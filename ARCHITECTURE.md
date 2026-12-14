# Sapphire Project — Roomba j7 (`sapphire`) Technical Architecture

> [!NOTE]
> **Firmware Baseline:** `sapphire-24.29.03.signed` · SHA-256 `017dbfa4578541228c3503348e8d13920c3bf93351373d49faa087fe4ae43e0a`  
> **OS / Product:** `linux+sextant-7.37.0_release+Firmware-Production+247` (`Linux 4.14.162`, `aarch64`) · `24.29.3+2024-10-12-90de807ae9a+Firmware-Production+247`  
> **Evidence Basis:** Verified directly from extracted `Otps` OTA partitions, DTB (`qcom,qcs404-iot`), REA kernel config (`ev_4d50e0e1...`), SquashFS rootfs, 258 ROS 2 `brewst` IDLs, ML JSON configs, and **79,538 demangled C++ symbols**.

<p align="center">
  <img src="./docs/assets/architecture-visual.png" alt="Roomba j7 Exploded Architecture Stack" width="100%" />
</p>

---

## 1. High-Level System Architecture

```mermaid
flowchart TB
    subgraph HW["Hardware Layer (Qualcomm QCS40x / Sextant + Aux MCUs)"]
        SOC["Qualcomm QCS404/QCS40x SoC<br/>AArch64 Cortex-A53 + Hexagon DSP (CDSP/ADSP)"]
        WIFI["Qualcomm WCN3980<br/>Wi-Fi / BLE (AXG-Y1)"]
        CAM["Front UVC Camera + Generalplus ISP<br/>(USB 1b3f:8003, 640x480)"]
        MOB["Mobility MCU (EP1 / PP_EP2 / GD32F4)<br/>Encoders, BMI088 IMU, Optical Mouse, Wheels, Brushes"]
        SFT["Safety MCU (safety_d_EP1)<br/>Hardware Cliff/Wheel-Drop/Bumper Interlocks"]
        PWR["Power MCU (power_d_EP1)<br/>Battery Auth, Charging, BMS"]
        DOCK["Clean Base Dock MCU<br/>AprilTag Fiducials + IR + BLE + Evac"]
    end

    subgraph KERNEL["Linux Kernel & Boot Chain"]
        BOOT["Qualcomm Secure Boot<br/>SBL1 -> TZ/QSEE -> RPM/PMIC -> ABL/STUBL"]
        LIN["Linux 4.14.162 ARM64 SMP PREEMPT<br/>IKCONFIG=4949 opts, SELinux=off, StackProtector=Strong<br/>/sys/class/misc/tls-bridge (QSEE RSA)"]
    end

    subgraph CONN["Connectivity & Platform Daemons (/opt/irobot/bin/)"]
        MOSQ["mosquitto v1.4.11<br/>Local MQTT 3.1.1 TLS:8883"]
        CM["connectivity_manager"]
        LM["local_manager"]
        CLM["cloud_manager"]
        NM["network_manager"]
        BM["bluetooth_manager"]
        OTA["ota_manager + /usr/bin/sei.sh + ota-ckcert"]
        SCHED["scheduler / file_xfer_manager / manufacturing"]
    end

    subgraph CT["Robotics Stack (/opt/irobot/cleantrack/bin/cleantrack — 69.8 MB AArch64)"]
        direction TB
        ROS2["ROS 2 + eProsima FastDDS 2.6.4 + libirobot_events_executor<br/>(Custom 'brewst' Package: 258 .msg/.srv/.action)"]
        MOBP["libmobility-plugins.so (7.5 MB)<br/>Wheels, IMU, Mouse, Slip, Cliff, Bumper, Safety, Battery, Dock"]
        VSLAM["vSLAM & Localization<br/>VisualOdometryMono + MLDB/BRIEF + Ceres + GTSAM GraphSLAM<br/>RefPoseMap + Conditional Merge + PMapManager (SQLite)"]
        MAP["Mapping & RoomSeg<br/>GridManager + SpatialMapperCompound + ProbOccPropCell<br/>RoomSegMap + vis_edge_map::door_locator (3D RANSAC)"]
        CV["PrecisionVision & ML<br/>SNPE Hexagon DSP: YOLOX 640x480 (19 ODOA classes + Sight-Touch)<br/>TFLite CPU: SSD-MobileNetV3 (85 objects / 8 rooms) + Clutter CNN"]
        PLAN["Planning, Coverage & Behaviors<br/>strategy (AreaClean, RoomSegHybrid, OpenAreaPlanner)<br/>coverage (MultiRankTask) + snake + walle + koz_overseer + TrajectoryTree"]
        CTRL["Motion Control & RL Reflexes<br/>MotionControl + RLWheelDropReflex (MuJoCo SAC TFLite)<br/>rl-threshold-traversal (TFLite) + ApriltagDock / DockCalculator"]
        KVS["kvs-media-client (Amazon KVS WebRTC + x264)"]
    end

    BOOT --> LIN
    SOC --- LIN
    CAM -->|V4L2 / UVC| CV
    CAM -->|V4L2 / UVC| VSLAM
    MOB <-->|Packet Serial Protocol| MOBP
    SFT --- MOB
    PWR --- MOB
    DOCK -.->|IR / AprilTag / BLE| CTRL
    WIFI --- NM
    LIN --- MOSQ
    CM & LM & CLM & NM & BM & OTA & SCHED <--> MOSQ
    MOSQ <-->|MQTT Bridge| CT
    MOBP <--> ROS2
    VSLAM & MAP & CV & PLAN & CTRL <--> ROS2
    CV -->|SNPE / ADSP| SOC
    CV --> KVS
```

---

## 2. Boot Chain, Partitions & OTA Architecture (`Otps`)

`sapphire-24.29.03.signed` is an unencrypted iRobot `Otps` TLV container (`Generated with otagen v2.0`) signed with RSA-4096 / SHA-256 (`CN=Code Signing Cert 1 V2A, OU=HBU, O=iRobot Corporation`). Every embedded `Otim` carries its own `Otis` RSA-4096 signature and `Iexh` SHA-256 payload digest.

| Index | Key Type | Partition Role | Arch / Format | Size (Bytes) |
|---:|---|---|---|---:|
| 00 | `J` | `DEVCFG` | ELF64 AArch64 | 38,640 |
| 01 | `A` | `TZ` (TrustZone / QSEE) | ELF64 AArch64 | 1,601,536 |
| 02 | `B` | `RPM` (`RPM.BF`) | ELF32 ARM | 191,264 |
| 03 | `C` | `ABL` (Android Bootloader) | ELF32 ARM | 151,552 |
| 04 | `D` | `SYSTEM` (SquashFS 4.0 gzip, 15,984 entries) | SquashFS LE | 238,825,472 |
| 05 | `E` | `KERNEL` (`Image.gz` 24.4 MB + DTB 598 KB) | Android BootImg | 9,670,656 |
| 06 | `F` | `STUBL` (iRobot Stub Loader) | ELF32 ARM | 1,952,164 |
| 07 | `G` | `CMNLIB` (TrustZone common lib 32-bit) | ELF32 ARM | 393,896 |
| 08 | `H` | `CMNLIB64` (TrustZone common lib 64-bit) | ELF64 AArch64 | 511,492 |
| 09 | `K` | `KM` (Keymaster) | ELF64 AArch64 | 143,666 |
| 10 | `L` | `PMIC` | ELF32 ARM | 33,976 |
| 11 | `M` | `STORSEC` | ELF32 ARM | 20,477 |
| 12 | `N` | `UEFI_SEC` | ELF32 ARM | 128,879 |

### OTA Verification & Staging Flow (Verified from `/usr/bin/sei.sh` + `ota_manager`)
1. `ota_manager` receives OTA directives over local MQTT (`mosquitto`) and downloads the `.signed` image into `/data` (`OTA_DATA_PARTITION_GUID`).
2. `/usr/bin/sei.sh` checks the 4-byte magic (`Otps`, rejecting `#Otps` SEC packages), inspects bootloader eFuse status (`SBL1_TYPE`, `FUSE_STATUS`, `ENF_TYPE`), and invokes `ota-ckcert -d <file>` to validate the X.509 certificate (`ota-cert.der`) and metadata (`ota-cmnt.txt`: `ROBOT_TYPE=sapphire`, `BUILD_TYPE=PRODUCTION`, `ENF_TYPE=ENFORCE`).
3. Validated partition update descriptors (`ptns.bin`) are staged to `/dev/block/bootdevice/by-name/update` for `STUBL`/`ABL` to flash on reboot.
4. Auxiliary MCUs (Mobility, Safety, Power) and Clean Base Docks are updated independently by `cleantrack` (`MobilityFirmwareUpdate.action`, `SlaveFirmwareUpdate.action`) using encrypted `.enc` payloads inside `/opt/irobot/cleantrack/firmware/auxboard_firmware_sapphire.tar.gz`.

---

## 3. Process & Inter-Component Communication Topology

### Boot & Service Startup Sequence
1. **Hardware/Firmware Services:** `firmware-mount.service`, `dsp-mount.service`, `bt_firmware-mount.service`, `init_audio.service`, `wlan_daemon.service`.
2. **Connectivity Stack (`/usr/bin/start-connectivity.sh` via `connectivity.service`):**
   - Configures QSEE hardware RSA sysfs permissions (`/sys/class/misc/tls-bridge/*`).
   - Launches 10 daemons in strict order:
     `mosquitto` -> `connectivity_manager` -> `manufacturing` -> `network_manager` -> `local_manager` -> `bluetooth_manager` -> `cloud_manager` -> `ota_manager` -> `scheduler` -> `file_xfer_manager`.
   - Note: Any non-`mosquitto` daemon crash triggers a coordinated restart of all 9 connectivity daemons (`RESTART_ALL_CONN_BINARIES_ON_CRASH=true`), keeping `mosquitto` alive to avoid breaking `cleantrack`.
3. **Robotics Core (`cleantrack.service` -> `/opt/irobot/cleantrack/init-scripts/start-cleantrack.sh`):**
   - Waits up to 30s for `wlan0` (workaround for Wi-Fi / UVC camera boot race noted directly in script comments).
   - Powers on and flashes the Generalplus UVC camera ISP (`1b3f:8003`, GPIO 94/96) via `/usr/bin/camera-isp.sh` + `/usr/bin/isp-pgmr` using `/opt/irobot/firmware-camera-isp/project.bin`.
   - Sets `ADSP_LIBRARY_PATH="/opt/irobot/cleantrack/lib;/usr/lib/rfsa/adsp/"` (SNPE Hexagon DSP), `ROS2_FASTRTPS_CONFIG=/opt/irobot/cleantrack/config/fastdds-passive-unicast.xml`, `ulimit -r unlimited` (real-time threads), and starts `/opt/irobot/cleantrack/bin/cleantrack` as user `apps`.

### Communication Planes
- **Internal Robotics Bus:** **ROS 2** (`rclcpp`, `rclcpp_lifecycle`, `rclcpp_action`) over **eProsima FastDDS 2.6.4** (`fastdds-passive-unicast.xml` / localhost whitelist) scheduled by **`libirobot_events_executor.so`**, with `rosbag2` + MCAP + Zstd recording support.
- **Robotics <-> Platform Daemons:** Local **Mosquitto** MQTT 3.1.1 broker (TLS on TCP `8883` externally, localhost internally).
- **Linux AP <-> Auxiliary MCUs:** Framed serial packet protocol managed inside `libmobility-plugins.so` (`PktProtoStatsPlugin`, `ClockSyncStats.msg` tracking RTT, clock offset, and clock drift rate between Linux and Mobility MCU).

---

## 4. Deep-Dive: Navigation, vSLAM, Vision & Control Stack (`/opt/irobot/cleantrack/`)

### A. Sensor Fusion & Hardware Abstraction (`libmobility-plugins.so`, 8,217 symbols)
Bridges the Mobility, Safety, and Power MCUs to ROS 2 `brewst` topics:
- **Motion & Odometry:** `WheelsPlugin` (`wheels_command`, `wheels_status`, `integrated_wheel_ticks`, `measured_wheel_vels`, `commanded_vels_ramped`), `MousePlugin` (`mouse_raw` — optical floor-tracking sensor with `integrated_x/y` and `last_squal` surface quality), `ImuPlugin` / `ImuDCDPlugin` (Bosch **BMI088** 6-axis IMU publishing `imu_angular_vel`, `ImuLinearAccel`, `ImuStatus.gyro_bias_rps_z`, and kidnapped double-integrated accel).
- **Slippage & Stall:** `SlipPlugin` (`slip_status_raw`, `SetSlipThresholds.srv` high/low thresholds in Kinematics Engine), `StallPlugin` (`stall_mask`, `SetStallSensitivity.srv`).
- **Physical Safety & Hazards:** `SafetyPlugin` (`safety_status`, `safety_control`, actuator/sensor fault flags — backed by dedicated Safety MCU), `CliffPlugin` (`cliff_mask`, `cliff_raw`), `BumperPlugin` (`bump_mask`, `ImpactBump`), `WheelDropPlugin` (`wheels_drops`), `CarpetSensorsPlugin`, `DebrisPlugin`, `BinPlugin`, `BatteryPlugin` (incl. battery auth challenge/status), `DockPlugin` (`docked_status`, `DockComms`), `BrushPlugin`, `MagnavRXPlugin`.

### B. vSLAM & Visual-Inertial Localization (`slam::*`, `SLAMBackend`, `SLAM_State`, `ceres`, `gtsam`)
- **Front-End:** `slam::VisualOdometryMono` (61 symbols) + `slam::vslam` (246 symbols) using **MLDB** (`MLDB_Extractor`) and **BRIEF** (`BRIEF_Extractor`) binary feature descriptors on 640x480 monocular front-camera frames, validated by `slam::ObsValidator` / `slam::obs_validator` (123 symbols) and depth-bounded landmark creation (`slam::vslam::bound_depth`).
- **Back-End Optimization:** **Google Ceres Solver** (1,451 symbols) for bundle adjustment (`slam::ba`, 51 symbols) + **GTSAM** (1,018 symbols, `gtsam::Pose3`) + custom `slam::GraphSLAM` (142 symbols: `insert_node`, `relax_nodes`, `split_edge`, `reduce_graph`, `commit_up_to`) and `slam::ConstraintGraph` (97 symbols).
- **Reference-Pose Anchored World Model:**
  - `RefPose.msg` & `RefPosesSnapshot.msg` anchor map features, polygons (`CreateAnchoredPolygon.srv`), and docks (`GetDockAnchor.srv`) to nearest SLAM reference poses so loop closures automatically deform downstream maps without re-projecting raw sensor data.
  - Supports **conditional component merging** (`is_in_conditional_merge`, `effective_comp_id` vs `real_comp_id`) to relocalize into saved Persistent Maps (`save_load::PMapManager`, `save_load::MapDatabaseManagerSQLite`, `persistent::MapFileObjectStore`).
  - `RobotPoseSnapshot.msg` fuses delayed SLAM global pose (`map_t_base_link_estimated`) with high-rate dead-reckoning tail motion (`base_link_estimated_t_base_link_current`) and publishes `LocalizationState` (`INIT=0`, `LOCALIZED=1`, `LOST=2`, `KIDNAPPED=3`).

### C. Mapping, Room Segmentation & Door Detection
- **Occupancy & Elevation Grids:** `mapping::GridManager` (186 symbols), `mapping::SpatialMapperCompound` (119), `mapping::ProbOccPropCellInternal` (49), `local_mapping::VoxelCellType` (30), `ElevationGrid.msg` (per-cell `elevation_mm`, `standard_dev_tenth_of_mm`, flags for `CLIFF`, `STALL`, `DOCK`, `BUMP`, `EXPLORED`).
- **Wi-Fi / Device Mapping:** `mapping::APMappingManager` (28), `mapping::DeviceMappingManager` (45).
- **Room Segmentation & 3D Door Locator:** `roomseg::RoomSegMap` (123), `roomseg::RegionGraph` (119), `roomclean::AnchoredRoomSegMap` (35), and **`vis_edge_map::door_locator` (333 symbols)** implementing Edge Drawing (`EDParams`), vanishing-point filtering, 3D line reconstruction, RANSAC plane fitting, and 3D line clustering (`door-locator-runtime-params.json`).

### D. Computer Vision, Obstacle Avoidance & On-Device ML (`/opt/irobot/cleantrack/models/`)
All inference runs locally via `inference::*` (`libinference-generated-proto.so`) v3.0 engine:
1. **PrecisionVision / ODOA (`optical-avoidance/variant-1/inference-model.dlc`, 10.0 MB):** Quantized **YOLOX 640x480** running on **Qualcomm Hexagon DSP via `libSNPE.so`** with 3 FPN strides (8/16/32, `box_threshold=0.05`). Detects **19 obstacle classes** (`toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold`) plus a **Sight-Touch Classifier (`ST_CLASSIFIER`: `go` / `slow`)**.
2. **Visual Scene Understanding (`scene/irobot_objects_prod_vsu_v1/inference-model.tflite`, 5.0 MB):** **SSD-MobileNetV3** (640x480, CPU TFLite) detecting **85 household object classes** and **8 room classes**, projected into 2D map coordinates via Mean-Shift clustering and log-odds occlusion models (`projector-config.json`, `semantic::MapManager`, `mapping::SemSegSubscriberProjector`).
3. **Clutter Classifier (`clutter/variant-1/inference-model.tflite`, 30.9 KB):** Tiny 21x21 grayscale CNN (`clutter` vs `no-clutter`).
4. **MuJoCo-Trained RL Recovery Policies (`ENGINE_RL`, CPU TFLite):**
   - **High-Center Escape (`MotionControl::RLWheelDropReflex`, `models/high-center/`):** Takes 5 historical frames of `wheel_drop.mask`, `pitch`, `roll`, `bump.mask` (35-D vector) -> continuous left/right wheel velocities in `[-300, 300] mm/s` (SAC policy).
   - **Threshold Traversal (`models/threshold-traverse/`):** Takes 5 frames of `x, y, pitch, roll, yaw`, measured/commanded wheel vels (45-D vector) -> continuous wheel actions.

### E. Path Planning, Coverage, Behaviors & Docking
- **Coverage & Mission Strategies:** `strategy::AreaClean` (64), `strategy::RoomsegHybridCoverageStrategy` (51), `strategy::RoomSegCoverageStrategy` (47), `strategy::fast_mapping` (47), `strategy::OpenAreaPlanner` (38), `strategy::CoverageStrategy` (31), `strategy::fast_cleaning` (27), `coverage::CoverageStatesTracker` (87), `coverage::SubRegionPassTracker` (41), `coverage::MultiRankTask` (26).
- **Low-Level Behaviors & Local Trajectory Optimization:**
  - `bfw::PathFollowerBehaviorTracker` + `PathFollower.action` / `PathData.msg` / `ObstacleData.msg`
  - `TrajectoryTree.msg` / `TrajectoryNode.msg`: receding-horizon multi-step velocity tree search with cost scoring and `DriveLimitsConfig` constraints (`VelocityControlUpdate.msg` with `odoa_on` toggle).
  - `snake` (195 symbols — boustrophedon rank-following, `el_paso_rank_follower`), `walle` (230 symbols — wall/boundary following, `PerimeterWallFollow.action`, `BumpFollow.action`), `koz_overseer` (168 symbols — Keep-Out Zones).
- **Docking & Undocking:** `Docking::DockingActions`, `DockTracking::DockCalculator`, `ApriltagDock.action` (least-squares multi-tag servo -> central tag servo -> blind dead-reckoning), `SetDockEstimatorMode.srv` (`DE_OFF` / `DE_LOW_POWER` / `DE_HIGH_POWER` / `DE_STAND_STILL_POWER`), `ble_dock_comms::BleDockComms`, `Undock.action`.

---

## 5. Navigation & Sensor-to-Actuator Pipeline

```mermaid
flowchart LR
    subgraph SENSORS["Sensors & Aux MCUs"]
        ENC["Wheel Encoders<br/>(WheelTicks)"]
        IMU["Bosch BMI088 IMU<br/>(ImuAngularVel / ZRO Bias)"]
        MOUSE["Optical Floor Sensor<br/>(MouseRaw + last_squal)"]
        CAM["Front UVC Camera<br/>(640x480 RGB/YUV)"]
        SAFE["Cliff / Bumper / WheelDrop<br/>(Safety MCU Interlocks)"]
    end

    subgraph FUSION["Localization & Perception"]
        DR["Dead Reckoning & Slip<br/>(SlipPlugin / ClockSyncStats)"]
        VSLAM["vSLAM Frontend + Backend<br/>(MLDB/BRIEF + Ceres + GTSAM)"]
        ODOA["SNPE Hexagon DSP<br/>(YOLOX 19 Obstacles + Sight-Touch)"]
        VSU["TFLite CPU<br/>(SSD-MobileNetV3 85 Obj + 8 Rooms)"]
        DOOR["3D Door Locator<br/>(Edge Drawing + RANSAC)"]
    end

    subgraph DECISION["Mapping, Planning & Control"]
        MAP["Anchored RefPoseMap<br/>(GridManager + RoomSegMap + PMap)"]
        STRAT["Coverage & Path Planning<br/>(RoomsegHybrid + MultiRankTask + KOZ)"]
        TRAJ["Local Control & Docking<br/>(TrajectoryTree + snake + walle + ApriltagDock)"]
        RL["MuJoCo RL Reflexes<br/>(High-Center SAC + Threshold Traverse)"]
    end

    ENC & IMU & MOUSE --> DR
    DR & CAM --> VSLAM
    CAM --> ODOA & VSU & DOOR
    VSLAM & VSU & DOOR --> MAP
    MAP & ODOA --> STRAT
    STRAT --> TRAJ
    SAFE & DR --> RL
    TRAJ & RL -->|"WheelCommand (L/R vel + accel)"| ENC
```

## 6. Binary Hardening & Build Profile (REA Evidence)

Static inspection via REA CLI (`inspect_binary_hardening`, `inspect_elf_notes`) and `readelf`:
- Architecture: **AArch64 Little-Endian** (`ELF64`, Linux GNU/SYSV) for all user-space binaries in `/opt/irobot/bin` and `/opt/irobot/cleantrack/`.
- `cleantrack` is a non-PIE AArch64 executable (`ET_EXEC`) linked with `.gnu_debuglink` and **71,321 exported C++ dynamic symbols** (enabling high-fidelity symbol-guided reverse engineering without debug DWARF sections).
- Platform daemons (`/opt/irobot/bin/*`) are PIE AArch64 executables (`ET_DYN`).
- Kernel (`Linux 4.14.162`) has `CONFIG_SECCOMP_FILTER=y`, `CONFIG_CC_STACKPROTECTOR_STRONG=y`, and SELinux disabled (`noselinux`).
