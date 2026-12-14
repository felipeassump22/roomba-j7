#!/usr/bin/env python3
"""
Sapphire Project — Incremental Headless Decompilation Pipeline (PyGhidra + Ghidra 12.2)

Features:
- Persistent Ghidra project caching per binary (avoids re-importing / re-analyzing)
- SHA-256 artifact tracking and per-target incremental decompilation cache
- Targeted regex/prefix filtering so huge binaries (e.g., cleantrack 70 MB) or
  plugin libraries (libmobility-plugins.so 7.5 MB) export only requested modules
- Emits agent-friendly per-module `.c` files + JSON symbol/xref index to minimize
  LLM token consumption during audits.
- Explicitly annotates all output as Ghidra decompiler pseudocode (NOT original source).
"""

from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import sys
import time
from collections import defaultdict
from datetime import datetime, timezone
from pathlib import Path


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fp:
        for chunk in iter(lambda: fp.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def slugify(name: str) -> str:
    return re.sub(r"[^A-Za-z0-9._-]+", "_", name).strip("_")[:80] or "misc"


def load_cache(cache_path: Path) -> dict:
    if cache_path.exists():
        return json.loads(cache_path.read_text(encoding="utf-8"))
    return {"schema_version": 1, "runs": {}}


def save_cache(cache_path: Path, data: dict) -> None:
    cache_path.parent.mkdir(parents=True, exist_ok=True)
    cache_path.write_text(json.dumps(data, indent=2), encoding="utf-8")


def main() -> int:
    parser = argparse.ArgumentParser(description="Incremental headless Ghidra decompilation via PyGhidra.")
    parser.add_argument("binary", type=Path, help="Path to target ELF binary")
    parser.add_argument("--project-dir", type=Path, required=True, help="Ghidra project directory")
    parser.add_argument("--project-name", type=str, default="sapphire", help="Ghidra project name")
    parser.add_argument("--output-dir", type=Path, required=True, help="Output directory for decompiled files")
    parser.add_argument("--filter", type=str, default=None, help="Regex matching function name or namespace to decompile")
    parser.add_argument("--max-functions", type=int, default=80, help="Maximum functions to decompile per run")
    parser.add_argument("--min-size", type=int, default=16, help="Minimum function byte size")
    parser.add_argument("--timeout", type=int, default=30, help="Per-function decompiler timeout (seconds)")
    parser.add_argument("--skip-analysis", action="store_true", help="Skip auto-analysis (use if already analyzed)")
    parser.add_argument("--force", action="store_true", help="Force re-export even if cache entry matches")
    args = parser.parse_args()

    binary_path = args.binary.resolve()
    if not binary_path.is_file():
        print(f"ERROR: Binary not found: {binary_path}", file=sys.stderr)
        return 2

    bin_sha256 = sha256_file(binary_path)
    run_key = f"{binary_path.name}:{bin_sha256[:12]}:{args.filter or 'ALL'}:{args.max_functions}:{args.min_size}"
    cache_path = args.output_dir / "decompile_cache.json"
    cache = load_cache(cache_path)

    if not args.force and run_key in cache["runs"]:
        prev = cache["runs"][run_key]
        if Path(prev["index_file"]).exists():
            print(f"[CACHE HIT] {run_key} -> {prev['index_file']} ({prev['decompiled_count']} functions)")
            return 0

    ghidra_dir = os.environ.get("GHIDRA_INSTALL_DIR", r"C:\tools\ghidra_12.2_PUBLIC")
    os.environ["GHIDRA_INSTALL_DIR"] = ghidra_dir
    if not os.environ.get("JAVA_HOME") and Path(r"C:\tools\jdk-25").exists():
        os.environ["JAVA_HOME"] = r"C:\tools\jdk-25"

    import pyghidra

    t0 = time.time()
    print(f"[START] PyGhidra headless on {binary_path.name} (sha256={bin_sha256[:16]}...)")
    args.project_dir.mkdir(parents=True, exist_ok=True)
    target_out = args.output_dir / slugify(binary_path.name)
    target_out.mkdir(parents=True, exist_ok=True)

    pyghidra.start(install_dir=ghidra_dir)

    from ghidra.app.decompiler import DecompInterface
    from ghidra.util.task import ConsoleTaskMonitor

    pat = re.compile(args.filter) if args.filter else None
    monitor = ConsoleTaskMonitor()

    records: list[dict] = []
    by_module: dict[str, list[tuple[dict, str]]] = defaultdict(list)

    with pyghidra.open_program(
        binary_path,
        project_location=args.project_dir,
        project_name=args.project_name,
        analyze=not args.skip_analysis,
    ) as flat_api:
        program = flat_api.getCurrentProgram()
        fm = program.getFunctionManager()
        decomp = DecompInterface()
        decomp.openProgram(program)

        candidates = []
        fn_iter = fm.getFunctions(True)
        while fn_iter.hasNext():
            fn = fn_iter.next()
            if fn.isExternal() or fn.isThunk():
                continue
            body_size = int(fn.getBody().getNumAddresses())
            if body_size < args.min_size:
                continue
            full_name = fn.getName(True)
            if pat and not pat.search(full_name):
                continue
            # Skip compiler/CRT boilerplate when unfiltered
            if not pat and (full_name.startswith(("_", "register_tm", "deregister_tm", "frame_dummy", "FUN_")) and body_size < 32):
                continue
            candidates.append((body_size, fn, full_name))

        # Prioritize larger / more substantial functions up to max_functions
        candidates.sort(key=lambda x: (-x[0], x[2]))
        selected = candidates[: args.max_functions]
        print(f"[SELECT] Matched {len(candidates)} candidate functions; decompiling top {len(selected)}...")

        for idx, (body_size, fn, full_name) in enumerate(selected, 1):
            entry = str(fn.getEntryPoint())
            res = decomp.decompileFunction(fn, args.timeout, monitor)
            c_code = ""
            ok = bool(res and res.decompileCompleted() and res.getDecompiledFunction())
            if ok:
                c_code = res.getDecompiledFunction().getC()
            else:
                err = res.getErrorMessage() if res else "no result"
                c_code = f"/* DECOMPILATION FAILED: {err} */\n"

            callers = sorted({c.getName(True) for c in fn.getCallingFunctions(monitor)})[:25]
            callees = sorted({c.getName(True) for c in fn.getCalledFunctions(monitor)})[:25]

            ns = fn.getParentNamespace().getName(True)
            module = slugify(ns if ns and ns != "Global" else "global")

            rec = {
                "name": full_name,
                "namespace": ns,
                "module": module,
                "entry_va": f"0x{entry}",
                "size_bytes": body_size,
                "decompiled_ok": ok,
                "callers_count": len(callers),
                "callees_count": len(callees),
                "callers": callers,
                "callees": callees,
            }
            records.append(rec)
            by_module[module].append((rec, c_code))

        decomp.dispose()

    written_files = []
    header_banner = (
        "/*\n"
        f" * Sapphire Project — Ghidra 12.2 Headless Decompilation Output\n"
        f" * Source Binary : {binary_path.name}\n"
        f" * Binary SHA-256: {bin_sha256}\n"
        f" * Generated UTC : {datetime.now(timezone.utc).isoformat()}\n"
        " * WARNING       : Decompiler pseudocode != original source code.\n"
        " *                 Types, variable names, and control flow are inferred.\n"
        " */\n\n"
    )

    for module, items in sorted(by_module.items()):
        c_path = target_out / f"{module}.c"
        chunks = [header_banner]
        for rec, code in items:
            chunks.append(
                f"// ============================================================================\n"
                f"// Function : {rec['name']}\n"
                f"// Address  : {rec['entry_va']} (size: {rec['size_bytes']} bytes)\n"
                f"// Callers  : {', '.join(rec['callers'][:8]) or '(none)'}\n"
                f"// Callees  : {', '.join(rec['callees'][:8]) or '(none)'}\n"
                f"// ============================================================================\n"
                f"{code}\n"
            )
        c_path.write_text("\n".join(chunks), encoding="utf-8")
        written_files.append(str(c_path))

    index_path = target_out / f"index_{slugify(args.filter or 'all')}.json"
    index_data = {
        "binary": str(binary_path),
        "binary_name": binary_path.name,
        "binary_sha256": bin_sha256,
        "filter": args.filter,
        "generated_utc": datetime.now(timezone.utc).isoformat(),
        "elapsed_seconds": round(time.time() - t0, 2),
        "decompiled_count": len(records),
        "modules": sorted(by_module.keys()),
        "files": written_files,
        "functions": records,
    }
    index_path.write_text(json.dumps(index_data, indent=2), encoding="utf-8")

    cache = load_cache(cache_path)
    cache["runs"][run_key] = {
        "binary_name": binary_path.name,
        "binary_sha256": bin_sha256,
        "filter": args.filter,
        "decompiled_count": len(records),
        "index_file": str(index_path),
        "updated_utc": datetime.now(timezone.utc).isoformat(),
    }
    save_cache(cache_path, cache)
    print(f"[DONE] Exported {len(records)} functions across {len(by_module)} modules in {index_data['elapsed_seconds']}s -> {index_path}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
