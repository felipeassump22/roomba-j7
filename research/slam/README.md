# vSLAM & Visual-Inertial Localization Research (`research/slam/`)

## Verified Firmware Components
- **Nonlinear Optimization Engines Linked into `cleantrack`:**
  - **Google Ceres Solver (`ceres::*`)** — 1,451 exported symbols
  - **GTSAM (`gtsam::*`, `gtsam::Pose3`)** — 1,018 exported symbols
- **iRobot vSLAM Subsystems:**
  - `slam::vslam` (246 symbols): `MLDB_Extractor`, `BRIEF_Extractor`, `bound_depth`, `CameraConfig`, `Frustum`, `LandmarkCreator`
  - `slam::GraphSLAM` (142 symbols): `insert_node`, `relax_nodes`, `split_edge`, `reduce_graph`, `commit_up_to`, `persist_node`, `add_component`
  - `slam::ConstraintGraph` (97 symbols), `slam::obs_validator` / `slam::ObsValidator` (123 symbols), `slam::VisualOdometryMono` (61 symbols), `slam::ba` (51 symbols — Bundle Adjustment), `slam::RefPoseMap` (24 symbols), `SLAMBackend` (161 symbols), `SLAM_State` (291 symbols).
- **Sensors Feeding Localization:**
  - Front 640x480 monocular UVC camera (Generalplus ISP `1b3f:8003`, `camera_calibration::CameraCalibration`)
  - Wheel encoders (`WheelTicks.msg`), Bosch **BMI088** 6-axis IMU (`ImuInfo.msg`, `ImuStatus.gyro_bias_rps_z`, `ImuIntegratedAccel.msg` for kidnapped detection), Optical floor-tracking sensor (`MouseRaw.msg` with `last_squal`).
- **ROS 2 `brewst` SLAM Interfaces:**
  - `SlamSnapshot`, `RobotPoseSnapshot` (global `map_t_base_link_estimated` + dead-reckoning tail `base_link_estimated_t_base_link_current`), `RefPose`, `RefPosesSnapshot` (supports `is_in_conditional_merge`, `effective_comp_id` vs `real_comp_id`), `OtherMapsSnapshot`, `SlamAnchor`, `SlamSystemOutput`, `LocalizationState` (`INIT=0`, `LOCALIZED=1`, `LOST=2`, `KIDNAPPED=3`), `GetOptimizedTrajectory.srv`, `AddSlamAnchor.srv`, `RemoveSlamAnchor.srv`.
