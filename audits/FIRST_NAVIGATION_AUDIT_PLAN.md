# Sapphire Project — First Navigation Algorithm Audit Plan (`FIRST_NAVIGATION_AUDIT_PLAN.md`)

> **Target Firmware:** `sapphire-24.29.03.signed` (`cleantrack` 69.8 MB AArch64 + `libmobility-plugins.so` 7.5 MB AArch64)  
> **Methodology:** [`AUDIT_METHODOLOGY.md`](./AUDIT_METHODOLOGY.md)

---

## 1. Audit Objectives
Conduct a rigorous, evidence-backed static and simulation audit of the Roomba j7's core navigation loops to uncover verified algorithmic defects, numerical inaccuracies, redundant pathing, localization drift causes, and docking/recovery inefficiencies—while verifying preservation of all physical safety invariants.

## 2. Preliminary Anomalies Already Observed in Ground-Truth Schemas (Seed Leads)
Before touching a single line of decompiled C++, direct inspection of plaintext ROS 2 `brewst` `.action` files already surfaced two concrete leads requiring binary verification:

1. **Seed Lead #1 (`NAV-LOGIC`) — Duplicate Stop Reason Constant in `ApriltagDock.action`:**
   - **Evidence:** `/opt/irobot/cleantrack/share/brewst/action/ApriltagDock.action` lines 17–18:
     ```text
     uint16 AD_NO_DOCK=4       # Could not see the dock from start possible
     uint16 AD_MISALIGNED=4    # The robot pose did not satisfy the starting conditions for servo
     ```
   - **Audit Question:** Does `Docking::DockingActions` / `DockTracking::DockCalculator` branch differently on `AD_NO_DOCK` vs `AD_MISALIGNED`, causing misaligned docking attempts to trigger full `DockSearch` or vice versa?
2. **Seed Lead #2 (`NAV-MATH`) — Hardcoded Undock Turn Angle `3.1514` rad in `Undock.action`:**
   - **Evidence:** `/opt/irobot/cleantrack/share/brewst/action/Undock.action` line 4:
     ```text
     float32 turn_in_place_angle_rad 3.1514
     ```
   - **Audit Question:** Is `3.1514` (~180.56°, +0.0098 rad over $\pi = 3.14159$) an intentional overshoot compensation for dock departure or a digit-transposition typo (`3.1415` -> `3.1514`), and does it bias initial post-undock heading/odometry?

---

## 3. Four Parallel Audit Work Packages (Bounded Scopes)

### Work Package A — Odometry, Slippage & Mobility Fusion (`libmobility-plugins.so` + `cleantrack`)
- **Targets:**
  - `libmobility-plugins.so` (already decompiled via PyGhidra): `SlipPlugin`, `WheelsPlugin`, `MousePlugin`, `ImuPlugin`, `ImuDCDPlugin`, `SafetyPlugin`, `StallPlugin`, `CliffPlugin`, `BumperPlugin`, `WheelDropPlugin`.
  - `cleantrack`: `DeadReckoningPose`, `ClockSyncStats` (mobility MCU <-> Linux timestamp offset/drift), `SetSlipThresholds` handling.
- **Audit Checklist:**
  - Verify slip threshold hysteresis (`high` / `low` uint8 bounds, `high <= low` validation?).
  - Check optical floor sensor (`MouseRaw.last_squal` dropout / `fatal_error`) fallback behavior on dark carpets/glossy tiles.
  - Check `ClockSyncStats` drift-rate division/overflow edge cases and timestamp alignment between IMU, wheel ticks, and camera frames.
  - Confirm `SafetyPlugin` interlocks cannot be bypassed by wheel velocity commands (`hzd_react_ignore_mask`).

### Work Package B — Visual-Inertial vSLAM, Graph Optimization & Relocalization (`cleantrack`)
- **Targets:**
  - `slam::VisualOdometryMono` (61 fns), `slam::ObsValidator` (123 fns), `slam::GraphSLAM` (`insert_node`, `relax_nodes`, `reduce_graph`, `split_edge`, `commit_up_to`), `slam::RefPoseMap`.
- **Audit Checklist:**
  - Audit `slam::vslam::bound_depth` and `MLDB_Extractor`/`BRIEF_Extractor` low-texture degradation handling.
  - Audit conditional map merge (`is_in_conditional_merge`, `effective_comp_id` vs `real_comp_id`) for map-frame jumps or orphaned `RefPoseAnchor` objects during relocalization.
  - Check `GraphSLAM::reduce_graph` memory bounds and `SLAMBackend` lock contention with `RobotPoseSnapshot` tail-motion fusion.

### Work Package C — Coverage Planning, Path Following & Keep-Out Zones (`cleantrack`)
- **Targets:**
  - `strategy::RoomsegHybridCoverageStrategy` (51 fns), `strategy::OpenAreaPlanner` (38 fns), `coverage::CoverageStatesTracker` (87 fns), `coverage::MultiRankTask` (26 fns), `bfw::PathFollowerBehaviorTracker` (27 fns), `snake` (`el_paso_rank_follower`), `walle` (`BumpFollow`, `PerimeterWallFollow`), `koz_overseer`.
- **Audit Checklist:**
  - Identify redundant rank passes or uncleaned slivers in `MultiRankTask` / `SubRegionPassTracker`.
  - Audit `PathData.goal_plane_norm` / `goal_side_of_line` waypoint advancement for missed-waypoint looping.
  - Audit `PathFollowObstacle` (`wf_tried_left`, `wf_tried_right`, `num_tries`) for wall-follow oscillation or premature abandonment around chair legs.
  - Audit `koz_overseer` (`started_in_koz`, `escape_koz`, dynamic `add_odoa_koz`) for trap states when an ODOA obstacle spawns inside/adjacent to a static KOZ.

### Work Package D — Docking Servo, Vision ODOA & RL Stuck Recovery (`cleantrack`)
- **Targets:**
  - `Docking::DockingActions`, `DockTracking::DockCalculator`, `ApriltagDock` servo (`AD_LEAST_SQUARE` -> `AD_CENTRAL` -> `AD_BLIND`), `SetDockEstimatorMode`.
  - `MotionControl::RLWheelDropReflex` (40 fns, MuJoCo SAC high-center escape) & `rl-threshold-traversal`.
  - `vis_edge_map::door_locator` (333 fns, RANSAC 3D doorway detection).
- **Audit Checklist:**
  - Verify Seed Lead #1 (`AD_NO_DOCK == AD_MISALIGNED == 4`) and Seed Lead #2 (`3.1514` rad undock turn) in compiled code.
  - Audit anti-windup clamping (`max_integral_error = 0.5`) and `AD_BLIND` dead-reckoning transition distance in `ApriltagDock`.
  - Audit `RLWheelDropReflex` observation normalization (`normalize_pitch_roll_val = 12.0`, `reverse_sf_order = true`) and retry/budget exhaustion to ensure it cannot oscillate indefinitely.
  - Audit `SetDockEstimatorMode` transitions to ensure `DE_HIGH_POWER` (4 threads) is promptly returned to `DE_OFF` / `DE_LOW_POWER` after docking/undocking.

---

## 4. Execution Schedule & Deliverables
1. **Batch 1 (Preparation):** Create persistent cached Ghidra project for `cleantrack` (`reverse-engineering/ghidra/cleantrack.gpr`) using `tools/decompilation/decompile_incremental.py` with targeted symbol filters for Work Packages A–D.
2. **Batch 2 (Parallel Audits):** Assign 4 specialist audit agents (one per Work Package) + 1 Independent Verifier agent.
3. **Batch 3 (Verification & Simulation):** Reject unverified hypotheses; encode confirmed findings into deterministic tests under `simulation/` and `tests/`; publish `audits/AUDIT_01_NAVIGATION_REPORT.md`.
