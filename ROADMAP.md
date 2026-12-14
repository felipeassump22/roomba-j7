# Sapphire Project — Technical Roadmap (`ROADMAP.md`)

> **Goal:** Independent technological continuity, deep algorithmic auditing, simulation-validated optimization, and safe community research for the iRobot Roomba j7 (`sapphire`, firmware `24.29.3`).  
> **Guiding Constraint:** No physical jailbreaking, no flashing of modified firmware, no weakening of physical safety systems, and no publication of proprietary binaries/pseudocode.

---

## Milestone 0 — Environment, Preservation & Reconnaissance (COMPLETED)
- [x] Audit host workstation (Windows 11 x64 + WSL2 Ubuntu 24.04) and install/validate full RE toolchain (REA 6.9.0, Ghidra 12.2 + JDK 25, PyGhidra 3.2.0, Binwalk 2.3.3, Unblob 26.11.26, Radare2 6.2.6, SquashFS Tools 4.6.1, Capstone 5.0.7, QEMU 8.2.2 user-mode, `readelf`/`objdump`/`gdb-multiarch`/`cppcheck`).
- [x] Research 8 ecosystem repositories (`rea`, `irobot-firmware-archive`, `roomba_rest980`, `dorita980`, `ha_roomba_plus`, `roombapy`, `Valetudo`, `ghidra`) with SPDX license audit and applicability matrix.
- [x] Verify & preserve immutable `sapphire-24.29.03.signed` (SHA-256 `017dbfa45785...`, RSA-4096 outer + 13 inner signatures verified) and verify `24.29.6` availability status.
- [x] Extract all 13 `Otps` partitions, Linux 4.14.162 kernel + QCS404 DTB + 4,949 `IKCONFIG` options (via REA), SquashFS rootfs (15,984 entries), 258 `brewst` ROS 2 definitions, ML configs, and 79,538 demangled C++ symbols.
- [x] Build SHA-256-cached incremental PyGhidra headless decompilation pipeline and execute initial decompilation runs (`ota_manager`, `libmobility-plugins.so`).

## Milestone 1 — First Navigation & Mobility Algorithmic Audit (IN PROGRESS / NEXT)
- [ ] Run targeted incremental headless decompilation on **Tier-1 navigation slices** in `cleantrack` (using a cached persistent Ghidra project `reverse-engineering/ghidra/cleantrack.gpr` with selective auto-analysis):
  - Slice 1A: `SlipPlugin` + `WheelsPlugin` + `MousePlugin` + `ImuPlugin` (already decompiled from `libmobility-plugins.so`!) + kinematics slip/odometry fusion in `cleantrack`.
  - Slice 1B: `ApriltagDock` + `DockTracking::DockCalculator` + `Undock` (including confirming impact of `AD_NO_DOCK == AD_MISALIGNED == 4` and `turn_in_place_angle_rad = 3.1514`).
  - Slice 1C: `TrajectoryTree` / `PathFollower` / `bfw::PathFollowerBehaviorTracker` / `walle` / `snake` (redundant pathing, wall-follow oscillation, obstacle recovery loops).
  - Slice 1D: `slam::GraphSLAM` + `slam::ObsValidator` + `slam::VisualOdometryMono` + conditional map merge (`effective_comp_id` vs `real_comp_id`).
- [ ] Execute parallel multi-agent audit (SLAM, Planning, Vision/RL, Mobility/Safety) + independent Verifier cross-check against AArch64 disassembly.
- [ ] Publish verified `audits/AUDIT_01_NAVIGATION_REPORT.md` with reproducible evidence ledger.

## Milestone 2 — Offline Kinematics, Map & Navigation Simulation Harness
- [ ] Build a clean-room Python/C++ 2D kinematic & sensor-replay simulator in `simulation/` adhering to the observed `brewst` interfaces (`DeadReckoningPose`, `WheelTicks`, `MouseRaw`, `SlipStatus`, `TrajectoryTree`, `ElevationGrid`, `ApriltagDetection`).
- [ ] Reproduce verified Milestone 1 algorithmic findings (e.g., docking servo stop-reason collision, rank-coverage inefficiencies, slip threshold oscillation, KOZ boundary edge cases) in deterministic unit/simulation tests (`tests/`).
- [ ] Benchmark clean-room candidate algorithmic improvements (coverage efficiency, path smoothness, localization robustness, battery/time reduction) quantitatively in simulation.

## Milestone 3 — Differential Firmware & Vision/ML Pipeline Analysis
- [ ] Perform safe read-only differential analysis between `sapphire-24.29.03.signed` and archived historical `sapphire` builds (`23.53.06`, `24.29.01`, `24.29.02`) plus sibling QCS40x `stingray-24.29.06.signed` (to understand Error 352 and navigation regressions/fixes across releases).
- [ ] Inspect TFLite / SNPE inference post-processing (`inference::*`, `projector-config.json`, `ODOA_BBOX`, `RLWheelDropReflex`, `rl-threshold-traversal`) for false-positive avoidance zones and stuck-recovery loops.
- [ ] Document local telemetry/diagnostic capture workflows using `pschmitt/roombapy >= 2.0.2` (read-only local MQTT/TLS monitoring on port `8883`) to correlate real-world Roomba j7 behavior with static findings.

## Milestone 4 — Clean-Room Open Robotics Continuity & Community Tooling
- [ ] Develop clean-room open-source modules (e.g., `brewst`-compatible message analyzers, map/mission visualizers, local telemetry dashboards, and simulation-proven navigation algorithm proposals).
- [ ] Maintain strict legal/safety separation: zero proprietary iRobot code or binaries in public commits; all algorithmic work documented as clean-room specifications and simulations.
- [ ] Track long-term hardware continuity research (standard ROS 2 Jazzy/Humble portability, open-source vSLAM/Nav2 equivalents, and safe non-destructive research standards).
