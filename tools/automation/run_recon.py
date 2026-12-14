#!/usr/bin/env python3
"""
Sapphire Project — Reproducible Reconnaissance & Incremental Decompilation Runner

Orchestrates:
1. Otps OTA verification & extraction (skips if manifest already matches SHA-256)
2. SquashFS rootfs inventory generation
3. Targeted cached PyGhidra headless decompilation runs
4. Automated integrity test execution (pytest)
"""
from __future__ import annotations

import argparse
import os
import subprocess
import sys
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parents[2]
VENV_PYTHON = PROJECT_ROOT / ".venv" / "Scripts" / "python.exe"
VENV_PYTEST = PROJECT_ROOT / ".venv" / "Scripts" / "pytest.exe"


def run_step(cmd: list[str], env: dict[str, str] | None = None) -> None:
    print(f"\n>>> {' '.join(cmd)}")
    subprocess.run(cmd, check=True, env=env)


def main() -> int:
    parser = argparse.ArgumentParser(description="Run Sapphire Project reproducible RE pipeline.")
    parser.add_argument("--extract", action="store_true", help="Verify & extract Otps OTA partitions")
    parser.add_argument("--decompile-priority", action="store_true", help="Run cached headless decompilation on priority slices")
    parser.add_argument("--test", action="store_true", help="Run pytest integrity suite")
    args = parser.parse_args()

    if not (args.extract or args.decompile_priority or args.test):
        args.extract = True
        args.test = True

    env = os.environ.copy()
    env.setdefault("JAVA_HOME", r"C:\tools\jdk-25")
    env.setdefault("GHIDRA_INSTALL_DIR", r"C:\tools\ghidra_12.2_PUBLIC")

    signed = PROJECT_ROOT / "firmware" / "original" / "sapphire-24.29.03.signed"
    parts = PROJECT_ROOT / "firmware" / "extracted" / "partitions"
    manifest = PROJECT_ROOT / "firmware" / "manifests" / "otps_manifest.json"
    rootfs = PROJECT_ROOT / "firmware" / "extracted" / "rootfs"

    if args.extract:
        run_step(
            [
                str(VENV_PYTHON),
                str(PROJECT_ROOT / "tools" / "extraction" / "extract_otps.py"),
                str(signed),
                "-o",
                str(parts),
                "-m",
                str(manifest),
            ],
            env=env,
        )

    if args.decompile_priority:
        decompile_script = PROJECT_ROOT / "tools" / "decompilation" / "decompile_incremental.py"
        ghidra_dir = PROJECT_ROOT / "reverse-engineering" / "ghidra"
        out_dir = PROJECT_ROOT / "reverse-engineering" / "decompiled"

        targets = [
            (rootfs / "opt/irobot/bin/ota_manager", "ota_manager", None, 60),
            (
                rootfs / "opt/irobot/cleantrack/lib/libmobility-plugins.so",
                "libmobility_plugins",
                "SlipPlugin|WheelsPlugin|SafetyPlugin|ImuPlugin|MousePlugin|CliffPlugin|BumperPlugin|StallPlugin|WheelDropPlugin",
                80,
            ),
        ]
        for binary, proj_name, flt, max_fn in targets:
            cmd = [
                str(VENV_PYTHON),
                str(decompile_script),
                str(binary),
                "--project-dir",
                str(ghidra_dir),
                "--project-name",
                proj_name,
                "--output-dir",
                str(out_dir),
                "--max-functions",
                str(max_fn),
            ]
            if flt:
                cmd += ["--filter", flt]
            run_step(cmd, env=env)

    if args.test:
        run_step([str(VENV_PYTEST), str(PROJECT_ROOT / "tests")], env=env)

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
