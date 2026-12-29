# Reverse Engineering Archive (`sapphire-24.29.03`)

This directory contains the complete static reverse engineering artifacts for the iRobot Roomba j7 (`sapphire`, firmware `24.29.03`).

## Stored Directly in Git

| Path | Contents | Files |
|---|---|---:|
| [`analysis/`](./analysis/) | REA binary hardening reports (`cleantrack`, `libmobility-plugins.so`, `local_manager`, `ota_manager`), REA ELF notes, kernel build config summary, ROS 2 `brewst` nav/SLAM interface dump, `cleantrack` navigation symbol map, and onboard ML model configs | 9 |
| [`symbols/`](./symbols/) | Complete demangled dynamic symbol tables (`cleantrack_dynsyms_demangled.txt`, `libmobility-plugins_dynsyms_demangled.txt`, `ota_manager_dynsyms_demangled.txt`) | 3 |
| [`decompiled/`](./decompiled/) | Ghidra 12.2 headless decompiled C outputs for `libmobility-plugins.so` plugins (`BumperPlugin.c`, `CliffPlugin.c`, `ImuPlugin.c`, `MousePlugin.c`, `SafetyPlugin.c`, `SlipPlugin.c`, `StallPlugin.c`, `WheelDropPlugin.c`, `WheelsPlugin.c`, `class_loader_impl.c`), `ota_manager/global.c`, and decompilation indexes/cache | 14 |

## Large Binary Archives (GitHub Release)

Because GitHub rejects individual Git objects larger than 100 MB, the full binary artifacts are published in the [`sapphire-24.29.03-artifacts`](https://github.com/felipeassump22/roomba-j7/releases/tag/sapphire-24.29.03-artifacts) GitHub Release:

- `sapphire-24.29.03.signed` — Original signed OTA firmware image (253,699,885 bytes)
- `firmware-partitions-sapphire-24.29.03.tar.gz` — All 13 extracted `Otps` partitions (`00_devcfg.elf` through `12_uefi_sec.elf`, kernel image/DTB, and `04_system.squashfs`)
- `firmware-rootfs-sapphire-24.29.03.tar.gz` — Extracted Linux SquashFS root filesystem (`cleantrack`, `libmobility-plugins.so`, ROS 2 `brewst` IDLs, onboard ML models, init scripts, and daemons)
- `ghidra-projects-sapphire-24.29.03.tar.gz` — Full Ghidra 12.2 project databases (`libmobility_plugins` and `ota_manager`)
- `SHA256SUMS.txt` — SHA-256 verification checksums for all release assets
