# Sapphire Project — Validated Environment & Tool Inventory

> **Validated Date:** 2026-12-14  
> **Reference Host OS:** Windows 11 (`x86_64`) + WSL2 Ubuntu 24.04.5 LTS (`x86_64`)  
> **Reference Hardware:** Intel Core i5-1135G7 (4C/8T), 16 GB RAM

## Validated Toolchain Inventory

| Tool / Component | Version | Environment | Validation Result |
|---|---|---|---|
| **REA (Reverse Engineer Anything)** | `6.9.0` (Skill v62, 255 MCP tools) | Windows Host | `rea doctor --provider ghidra --json` -> `healthy: true`; generated verified Evidence records for kernel `IKCONFIG` and ELF hardening/notes (`cleantrack`, `libmobility-plugins.so`, `ota_manager`, `local_manager`). |
| **Ghidra + Headless Analyzer** | `12.2 PUBLIC` (`20261016`) | Windows Host (`GHIDRA_INSTALL_DIR`) | `analyzeHeadless.bat` & `decompile.exe` verified via REA & PyGhidra headless decompilation (`ota_manager` 60 fns in 20.6s; `libmobility-plugins.so` 65 fns / 10 modules in 193s). |
| **JDK (for Ghidra 12.2)** | OpenJDK Temurin `25.0.5.1 LTS` | Windows Host (`JAVA_HOME`) | Verified by `java -version` and REA `ghidra-java` check. |
| **PyGhidra** | `3.2.0` (`JPype1 1.8.1`) | Python `.venv` | Headless import, auto-analysis, SHA-256 caching, and C decompilation executed end-to-end. |
| **Python** | `3.12.10` (Win) / `3.12.3` (WSL2) | Both | Hosts `pyghidra`, `capstone`, `pyelftools`, `lief`, `cryptography`, `r2pipe`, `PySquashfsImage`, `pytest`. |
| **Capstone** | `5.0.7` (wheel `5.0.9`) | Python `.venv` | Validated via Python import check. |
| **ELF Analysis Tools (Python)** | `pyelftools 0.33`, `lief 1.0.0` | Python `.venv` | Parsed all 11 Qualcomm/TrustZone ELF partitions in `sapphire-24.29.03.signed`. |
| **ELF Analysis Tools (GNU)** | GNU Binutils `2.42` (`readelf`, `objdump`, `nm`, `strings`, `c++filt`), `gdb-multiarch 15.1` | WSL2 Ubuntu 24.04 | Extracted & demangled 79,538 C++ symbols across `cleantrack` and `libmobility-plugins.so`. |
| **SquashFS Tools** | `unsquashfs 4.6.1` (WSL2) + `PySquashfsImage 0.9.0` (Win) | Both | Extracted all 15,984 entries from `04_system.squashfs` (238.8 MB -> 504 MB rootfs). |
| **Binwalk** | `v2.3.3` | WSL2 Ubuntu 24.04 | Installed and version-validated. |
| **Unblob** | `26.11.26` | WSL2 Ubuntu 24.04 | Installed in `/opt/unblob-venv` with `p7zip-full`, `lz4`, `zstd`, `lzop`, `e2fsprogs`, `mtd-utils`. |
| **Radare2** | `6.2.6` (abi 174) + `r2pipe 2.1.0` | WSL2 + `.venv` | Installed from official `radareorg/radare2` release `.deb` and validated via `r2 -v`. |
| **QEMU User-Mode** | `qemu-aarch64-static 8.2.2`, `qemu-arm-static 8.2.2` | WSL2 Ubuntu 24.04 | Live-validated executing Sapphire's extracted AArch64 `/opt/irobot/bin/mosquitto -h` binary (`mosquitto 1.4.11`). |
| **Compilers & Static Analysis** | `gcc`/`g++ 13.3.0`, `cppcheck 2.13.0` | WSL2 Ubuntu 24.04 | Installed and version-validated. |
| **Cryptography & Testing** | `cryptography 51.0.1`, `pytest 9.2.0` | Python `.venv` | Verified RSA-4096/SHA-256 signatures of `sapphire-24.29.03.signed` + automated integrity tests. |
| **Node.js / Git / Docker** | Node `v26.12.1`, npm `11.20.0`, Git `2.56.1`, Docker `29.10.1` | Windows Host | Pre-installed and verified. |
