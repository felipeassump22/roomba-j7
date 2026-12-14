# Navigation & Motion Control Research (`research/navigation/`)

## Verified Firmware Components (`sapphire-24.29.03.signed`)
- **Primary Binary:** `/opt/irobot/cleantrack/bin/cleantrack` (69.8 MB AArch64, 71,321 dynamic symbols)
- **Mobility Bridge:** `/opt/irobot/cleantrack/lib/libmobility-plugins.so` (7.5 MB AArch64, 8,217 dynamic symbols)
- **Key C++ Namespaces:**
  - `MotionControl::*` (448 symbols, incl. `RLWheelDropReflex` 40 symbols)
  - `bfw::*` (392 symbols, Behavior Framework, `PathFollowerBehaviorTracker`)
  - `walle::*` (230 symbols — wall-following & edge tracking)
  - `snake::*` (195 symbols — boustrophedon rank coverage, `el_paso_rank_follower`)
  - `koz_overseer::*` (168 symbols — Keep-Out Zones)
  - `docking::*` / `Docking::*` / `DockTracking::DockCalculator` (AprilTag + IR + BLE docking)
- **Key ROS 2 `brewst` Interfaces:**
  - Actions: `ApriltagDock`, `Dock`, `DockSearch`, `Undock`, `PathFollower`, `VelocityControl`, `VelocityOverride`, `WaypointControl`, `GradientControl`, `BumpFollow`, `PerimeterWallFollow`, `BoundaryFollow`, `Evade`, `GetStuckVW`, `MouseCalibration`, `SetWheelVelocities`.
  - Messages: `WheelCommand`, `WheelStatus`, `WheelTicks`, `WheelVels`, `WheelDrops`, `SlipStatus`, `StallMask`, `BumpMask`, `CliffMask`, `HazardVector`, `DeadReckoningPose`, `ClockSyncStats`, `DockEstimation`, `DockReport`, `DockedStatus`.
  - Services: `SetSlipThresholds`, `SetStallSensitivity`, `SetDockEstimatorMode`, `SafetyControl`, `HazardControl`, `UpdateControllerProperties`.

## Initial Audit Leads (Observed in Schemas)
1. `ApriltagDock.action`: `AD_NO_DOCK=4` and `AD_MISALIGNED=4` share identical enum value `4`.
2. `Undock.action`: `turn_in_place_angle_rad` defaults to `3.1514` rather than $\pi \approx 3.14159$.
3. `WheelCommand.msg`: carries `hzd_react_seq_num` and `hzd_react_ignore_mask` — must verify safety invariants prevent unintended hazard masking.
