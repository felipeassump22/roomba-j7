#!/usr/bin/env python3
"""Inventory SquashFS rootfs without requiring root or Linux mount."""
from __future__ import annotations

import json
import sys
from pathlib import Path
from PySquashfsImage import SquashFsImage


def main() -> int:
    sq = Path(sys.argv[1])
    out_json = Path(sys.argv[2])

    entries: list[dict] = []
    with SquashFsImage.from_file(str(sq)) as image:
        def walk(node, prefix: str = "") -> None:
            for c in node:
                p = f"{prefix}/{c.name}"
                kind = "dir" if c.is_dir else ("symlink" if c.is_symlink else "file")
                entries.append({"path": p, "kind": kind, "size": c.size})
                if c.is_dir:
                    walk(c, p)

        walk(image.root)

        for special in [
            "build.prop",
            "etc/os-release",
            "etc/version",
            "etc/irobot-release",
            "etc/hostname",
            "etc/fstab",
        ]:
            n = image.find(special)
            if n and not n.is_dir and not n.is_symlink:
                print(f"=== /{special} ===")
                print(n.read_bytes().decode("utf-8", "replace").strip())
                print()

    out_json.parent.mkdir(parents=True, exist_ok=True)
    out_json.write_text(json.dumps(entries, indent=2), encoding="utf-8")
    print(f"Total rootfs entries: {len(entries)}")

    opt_entries = [e for e in entries if e["path"].startswith("/opt/")]
    print(f"\n/opt entries ({len(opt_entries)}):")
    for e in opt_entries[:150]:
        print(f"  {e['kind']:7s} {e['size']:10d}  {e['path']}")
    if len(opt_entries) > 150:
        print(f"  ... ({len(opt_entries) - 150} more)")

    # Print /etc/systemd/system or /etc/init.d services
    svc = [
        e for e in entries
        if (e["path"].startswith("/etc/systemd/") or e["path"].startswith("/lib/systemd/system/") or e["path"].startswith("/etc/init.d/"))
        and e["kind"] != "dir"
    ]
    print(f"\nInit/Systemd service entries ({len(svc)}):")
    for e in svc[:100]:
        print(f"  {e['kind']:7s} {e['size']:10d}  {e['path']}")

    # Print /dsp and /firmware
    dsp_fw = [e for e in entries if (e["path"].startswith("/dsp/") or e["path"].startswith("/firmware/") or e["path"].startswith("/lib/firmware/")) and e["kind"] == "file"]
    print(f"\n/dsp & /firmware files ({len(dsp_fw)}):")
    for e in dsp_fw[:80]:
        print(f"  {e['size']:10d}  {e['path']}")

    kws = [
        "cleantrack", "slam", "vslam", "nav", "vision", "obstacle", "map", "path",
        "plan", "dock", "slip", "odom", "imu", "camera", "tflite", "onnx", "snpe",
        "qnn", "opencv", "ros", "dds", "fastdds", "cyclonedds", "lcm", "zmq",
        "protobuf", "mqtt", "ota", "swupdate", "mobility", "irobot", "sapphire",
        "sextant", "behavior", "mission", "vacuum", "motor", "cliff", "bumper"
    ]
    matches = [
        e for e in entries
        if any(k in e["path"].lower() for k in kws)
        and e["kind"] == "file"
        and not e["path"].startswith("/usr/share/zoneinfo")
        and not e["path"].startswith("/usr/share/terminfo")
    ]
    print(f"\nKeyword-matched files ({len(matches)}):")
    for e in sorted(matches, key=lambda x: -x["size"])[:120]:
        print(f"  {e['size']:10d}  {e['path']}")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
