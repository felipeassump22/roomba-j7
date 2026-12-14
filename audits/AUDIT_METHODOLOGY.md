# Sapphire Project — AI-Assisted Navigation & Firmware Audit Methodology

> **Scope & Safety Boundary:** Audits target **algorithmic correctness, numerical stability, state-machine consistency, robotic localization/SLAM accuracy, path-planning efficiency, energy usage, memory hygiene, concurrency safety, and fault-recovery quality**. Audits must **never** be used to develop exploits, bypass cryptographic signatures, disable physical safety systems (cliff/bumper/wheel-drop/safety MCU interlocks), or flash unverified code to physical hardware.

---

## 1. Core Epistemic Rules for Multi-Agent Audits

1. **Decompiled Pseudocode Is Not Ground Truth:** Ghidra C output infers types, structs, loop bounds, and inlined C++ templates. Every critical claim must be cross-checked against AArch64 disassembly (`objdump` / Ghidra Listing), `.rodata` constants, ROS 2 `brewst` `.msg`/`.srv`/`.action` schemas, or JSON model configs.
2. **Zero-Trust AI Verification:** An issue flagged by an LLM agent is a **hypothesis**, never a confirmed bug, until corroborated by:
   - Exact binary virtual address (VA) and demangled symbol name;
   - Verified control-flow / data-flow trace from decompilation + assembly;
   - Independent review by a second specialist agent (Verifier role);
   - Reproducible mathematical counterexample, unit test, or simulation test case.
3. **Token-Budgeted Incremental Context:** Agents must **never** ingest raw monolithic binaries or unindexed multi-megabyte dumps. Always start from:
   1. `reverse-engineering/symbols/*_dynsyms_demangled.txt` (symbol discovery),
   2. `reverse-engineering/decompiled/<binary>/index_*.json` (call graph + VA lookup),
   3. Targeted module `.c` files (`decompile_incremental.py --filter <regex>`).

---

## 2. Defect Taxonomy (12 Audit Categories)

| Code | Category | Robotics / Navigation Manifestations |
|---|---|---|
| `NAV-LOGIC` | Logic & State-Machine Bugs | Wrong enum/constant collisions (e.g., duplicate `AD_NO_DOCK=4` / `AD_MISALIGNED=4`), unreachable recovery branches, stuck state transitions. |
| `NAV-RACE` | Concurrency & Race Conditions | Unsynchronized shared state between ROS 2 `irobot_events_executor` callbacks, SLAM backend (`SLAMBackend`), and motion control threads; stale timestamps across `ClockSyncStats` (mobility MCU vs Linux AP). |
| `NAV-MEM` | Memory Leaks & Lifetime Hygiene | Unbounded growth of `GraphSLAM` nodes/keyframes, unpruned `TrajectoryNode` trees, orphaned `RefPose` anchors, dangling `std::function` callbacks. |
| `NAV-STATE` | Inconsistent World/Map State | Divergence between `real_comp_id` and `effective_comp_id` during conditional map merge, stale KOZ (`koz_overseer`) polygons after loop closure, desynchronized `CoverageStatesTracker`. |
| `NAV-LOOP` | Unnecessary Loops & Redundant Motion | Repeated rank re-traversals, oscillating wall-follow (`walle` / `BumpFollow`) reversals, redundant docking retries, excessive `DockSearch` spirals. |
| `NAV-PERF` | Computational Bottlenecks | Heavy CPU contention on QCS404 Cortex-A53 between `cleantrack` vSLAM/Ceres/GTSAM, TFLite CPU inference (`VSU`, `RL`), and `rosbag2`/telemetry; camera frame drops (`vstat_nav_cam_*_frame_drop_occurred`). |
| `NAV-MATH` | Mathematical & Numerical Errors | Angle wrapping errors (`(-pi, pi]` vs `unwrapped_yaw`), hardcoded approximations (e.g., `3.1514` vs $\pi$), singular covariance matrices in Ceres/GTSAM, division-by-zero in optical flow / least-squares docking servo. |
| `NAV-PLAN` | Path Planning Failures | Suboptimal A*/D*/grid costs in `OpenAreaPlanner` / `ComputePlan`, over-conservative obstacle inflation around `ODOA` detections, failing to find narrow doorway passages (`vis_edge_map::door_locator`). |
| `NAV-LOC` | Localization & Slippage Drift | Mis-tuned slip thresholds (`SetSlipThresholds`, `SlipPlugin`), mouse optical sensor (`MouseRaw.last_squal`) dropouts on dark/glossy floors, gyro ZRO bias (`gyro_bias_rps_z`) drift, false kidnapped detection (`LocalizationState::KIDNAPPED`). |
| `NAV-PWR` | Energy Inefficiency | Unnecessary high-power dock estimator (`DE_HIGH_POWER` = 4 threads) left active, redundant passes, suboptimal recharge-and-resume thresholds. |
| `NAV-REC` | Inadequate Error Recovery | Failure loops in `RLWheelDropReflex` / `rl-threshold-traversal`, incomplete cleanup on camera UVC reset (`CameraStatus.is_resetting`), failed relocalization fallback. |
| `NAV-SAFE` | Safety Invariant Preservation | Verifying that cliff, bumper, wheel-drop, stall, and `SafetyPlugin` interlocks remain strict invariants and are never weakened by navigation logic. |

---

## 3. Mandatory Finding Schema (`audits/findings/<ID>.md`)

Every audit finding **must** include all fields below:

```markdown
### [FINDING-ID] Concise Title
- **Category:** `NAV-MATH` (from taxonomy)
- **Subsystem:** e.g., `docking::ApriltagDock` / `slam::GraphSLAM`
- **Binary & SHA-256:** `/opt/irobot/cleantrack/bin/cleantrack` (`<sha256>`)
- **Location:** Symbol `<demangled_name>` @ VA `0x...` (or schema file path + line)
- **Evidence Type:** `observed-schema` | `observed-disasm` | `decompiled-pseudocode` | `inferred`
- **Confidence:** `High` | `Medium` | `Low` (with explicit justification)
- **Impact:** Functional / navigation / efficiency / reliability impact on Roomba j7
- **Technical Evidence:** Exact snippet (ROS2 `.msg`/`.action`, disassembly, or Ghidra pseudocode with VA annotations)
- **Limitations / Uncertainties:** What static analysis did NOT observe (e.g., runtime parameters, mobility MCU behavior)
- **Reproduction Hypothesis:** Exact scenario (floor type, pose, sensor sequence) expected to trigger the defect
- **Validation Plan:** Offline simulation (Python/C++ kinematic replay or unit test), mathematical proof, or controlled read-only log/telemetry correlation
```

---

## 4. Multi-Agent Audit Workflow

```mermaid
flowchart LR
    T[Triage & Symbol Selection] --> D[Incremental Headless Decompilation]
    D --> A1[Agent 1: SLAM & Localization Auditor]
    D --> A2[Agent 2: Planning & Coverage Auditor]
    D --> A3[Agent 3: Vision / ODOA / RL Auditor]
    D --> A4[Agent 4: Mobility & Safety Invariant Auditor]
    A1 & A2 & A3 & A4 --> V[Independent Verifier Agent]
    V -->|Disasm + Math Cross-Check| R[Consolidated Audit Report]
    R --> S[Simulation / Unit Test Validation]
```

1. **Orchestrator:** Selects bounded function slices (<15 functions per work package) from `reverse-engineering/symbols/` and runs `tools/decompilation/decompile_incremental.py` (cache-backed).
2. **Specialist Auditors (Parallel, Isolated Scope):** Receive ONLY their assigned `.c` module slice + relevant `brewst` `.msg`/`.action` definitions + JSON model configs.
3. **Independent Verifier:** Challenges every finding against raw AArch64 disassembly (`objdump`/`r2`/Ghidra) and rejects speculative or decompiler-artifact false positives.
4. **Simulation & Test Harness (`simulation/` & `tests/`):** Encodes confirmed algorithmic issues into reproducible kinematic/geometric test cases before proposing any algorithmic improvement.
