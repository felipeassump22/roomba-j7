# Sapphire Project — Agent Operating Manual (`AGENTS.md`)

This repository is structured for **multi-agent, evidence-driven reverse engineering, architectural analysis, and algorithmic auditing** of the iRobot Roomba j7 (`sapphire`, firmware `24.29.3`).

## 1. Hard Safety & Legal Boundaries (Non-Negotiable)
1. **No physical device modification:** Never jailbreak, root, or flash modified firmware onto a physical Roomba j7 in this phase.
2. **Never disable physical safety systems:** Cliff sensors, bumper switches, wheel-drop interlocks, stall protection, and the dedicated Safety MCU (`safety_d_EP1.bin.enc`) are strict safety invariants.
3. **Artifact storage & secret hygiene:** Never commit personal credentials, `.env` secrets, or local absolute user paths. Keep textual reverse engineering artifacts (`reverse-engineering/analysis/`, `symbols/`, `decompiled/`) in Git with repo-relative paths, and keep large binary artifacts (>100 MB: `.signed` firmware, extracted partitions/rootfs, and Ghidra databases) in the GitHub Release (`sapphire-24.29.03-artifacts`) rather than Git history.
4. **No hallucinated symbols or findings:** Every claim must cite a verifiable artifact (file path, SHA-256, ELF VA, demangled symbol, ROS 2 `.msg`/`.action`, or REA Evidence ID).
5. **Decompiled pseudocode != original source:** Never assume Ghidra C output is recompilable or semantically exact without checking AArch64 disassembly and `.rodata`.
6. **Zero-trust AI auditing:** An LLM-flagged issue is a *hypothesis* until independently verified via disassembly, math/geometry proof, or deterministic simulation test.

## 2. Environment & Tooling Conventions
- **Project Root:** `<PROJECT_ROOT>` (e.g. `sapphire-project/`)
- **Python RE Venv:** `.venv\Scripts\python.exe` (Windows) or `.venv/bin/python` (Linux) with `pyghidra`, `capstone`, `pyelftools`, `lief`, `cryptography`, `r2pipe`, `PySquashfsImage`, `pytest`.
- **Ghidra 12.2 + JDK 25:** Set `GHIDRA_INSTALL_DIR` to your Ghidra 12.x (`>=12.1`) installation root and `JAVA_HOME` to a 64-bit JDK 25 installation.
- **REA CLI (`rea-agents`):** Pass `--max-file-bytes 104857600` when inspecting `cleantrack` because it is 69.8 MB (> 64 MiB default budget).
- **Linux / WSL2 Ubuntu 24.04 RE Suite:** `unsquashfs 4.6.1`, `binwalk 2.3.3`, `unblob 26.11.26`, `r2 6.2.6`, `qemu-aarch64-static 8.2.2`, `qemu-arm-static 8.2.2`, GNU Binutils (`readelf`/`objdump`/`nm`/`c++filt`), `gdb-multiarch`, `gcc`/`g++`, `cppcheck`.

## 3. Token-Efficient Incremental Workflow for Agents
1. **Symbol Discovery First:** Search locally generated `reverse-engineering/symbols/*_dynsyms_demangled.txt` before opening Ghidra.
2. **Cached Headless Decompilation:** Use `tools/decompilation/decompile_incremental.py --filter "<regex>"` with per-binary Ghidra project names (`ota_manager`, `libmobility_plugins`, `cleantrack`). Results are SHA-256 cached in `reverse-engineering/decompiled/decompile_cache.json`.
3. **Interface-First Context:** Always read the relevant extracted ROS 2 `.msg`/`.srv`/`.action` definition from `firmware/extracted/rootfs/opt/irobot/cleantrack/share/brewst/` and ML configs from `models/*/inference-config.json` before auditing the C++ implementation.
4. **Specialist Delegation Roles:**
   - **RE Specialist:** ELF/symbol extraction, Ghidra/REA targeted decompilation, disassembly verification.
   - **Robotics / SLAM Auditor:** `slam::*`, `ceres`, `gtsam`, `mapping::*`, `roomseg::*`, `vis_edge_map::*`.
   - **Navigation & Planning Auditor:** `strategy::*`, `coverage::*`, `bfw::*`, `snake`, `walle`, `koz_overseer`, `MotionControl::*`, `docking::*`.
   - **Vision & ML Auditor:** `inference::*`, `ODOA` (SNPE YOLOX), `VSU` (SSD-MobileNetV3), `RLWheelDropReflex`, `rl-threshold-traversal`.
   - **Independent Verifier:** Cross-checks findings against raw AArch64 disassembly and writes deterministic simulation/unit tests in `simulation/` and `tests/`.
