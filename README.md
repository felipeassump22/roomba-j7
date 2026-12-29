<div align="center">

<img src="./docs/assets/banner.png" alt="Inside Roomba j7: Open Educational Project. Explore How It Works & Build Smart Cloud Automations" width="100%" />

<br />

# Inside Roomba j7 (`sapphire`)

An open educational study of how the Roomba j7 works, with analysis tools and practical ways to automate the robot using cloud services and smart home systems.

[![License: MIT](https://img.shields.io/badge/License-MIT-78BE20?style=for-the-badge&logo=open-source-initiative&logoColor=white)](./LICENSE)
[![Purpose: Educational](https://img.shields.io/badge/Purpose-Open%20Educational%20Study-5CA904?style=for-the-badge)](./ARCHITECTURE.md)
[![Automation](https://img.shields.io/badge/Cloud%20%26%20Local-Smart%20Automation-2E7D32?style=for-the-badge)](./RESEARCH.md)
[![Firmware Baseline](https://img.shields.io/badge/Study%20Baseline-24.29.3-1B2420?style=for-the-badge)](./firmware/manifests/otps_manifest.json)
[![Tests](https://img.shields.io/badge/Tests-pytest%20passing-78BE20?style=for-the-badge)](./tests/test_firmware_integrity.py)

<p>
  <a href="#-about-the-project">About</a> ·
  <a href="#-how-the-roomba-j7-works">How it works</a> ·
  <a href="#-cloud-automation-and-improvements">Cloud automation</a> ·
  <a href="#-what-we-found-in-firmware-24293">Findings</a> ·
  <a href="#-documentation-guide">Documentation</a> ·
  <a href="#-how-to-study-and-contribute">Contribute</a> ·
  <a href="#-roadmap">Roadmap</a>
</p>

</div>

## 🌱 About the project

This repository brings together an open educational study of the iRobot Roomba j7 (`j715020`, `sapphire` platform). It grew out of curiosity about how a household robot vacuum spots obstacles, maps a home, and chooses its route without relying on the cloud all the time.

The documentation and scripts are for two audiences. Robotics students can explore a real system built on ROS 2, computer vision, and reinforcement learning. If you own a j7, you can use what you learn to build your own automations through the cloud, Home Assistant, or your local network without modifying the original hardware.

> [!NOTE]
> All original documentation and scripts are available under the MIT license, so anyone can clone the repository, adapt the material, and propose improvements. Textual reverse engineering artifacts (`reverse-engineering/analysis/`, `symbols/`, and `decompiled/`) are stored directly in Git, while large binary archives exceeding GitHub's 100 MB file limit (`.signed` firmware, extracted partitions, extracted rootfs, and Ghidra 12.2 databases) are attached to the [`sapphire-24.29.03-artifacts`](https://github.com/felipeassump22/roomba-j7/releases/tag/sapphire-24.29.03-artifacts) GitHub Release. The project does not jailbreak the robot or install modified firmware on the physical device, and it leaves all factory safety and security mechanisms intact.

## 🧩 How the Roomba j7 works

<div align="center">
  <img src="./docs/assets/architecture-visual.png" alt="How Roomba j7 Works: Sensors & Motors, Smart Core, Vision & Mapping, Cloud & Automation" width="90%" />
</div>

<br />

The robot operates across four layers:

| Layer | Everyday role | Underlying technology |
|---|---|---|
| 1. Sensors and motors | Drives the wheels and detects drop-offs, bumper contact, carpets, dirt, and battery charge levels | Three dedicated controllers (Mobility, Safety, and Power), wheel encoders, a Bosch BMI088 gyroscope, and an optical floor sensor |
| 2. Smart core | Coordinates processes and sensors in real time | Qualcomm QCS404 processor (ARM64) running Linux 4.14 with a modular ROS 2 architecture |
| 3. Vision and mapping | Identifies obstacles ahead, maps the home, divides the map into rooms, and guides the robot back to its dock | Front-facing `640×480` camera with onboard AI for 19 obstacle classes, 85 types of objects and furniture, 8 room types, doorway detection, and visual docking |
| 4. Cloud and automation | Receives app commands, syncs maps, schedules cleaning sessions, and communicates with smart home systems | Wi-Fi and BLE, iRobot cloud APIs, and local MQTT/TLS (`port 8883`) compatible with Home Assistant |

## ☁️ Cloud automation and improvements

The Roomba j7 requires firmware digitally signed by iRobot (Secure Boot), so you can’t flash your own firmware onto the robot. That makes cloud services, smart home systems, and external orchestration the practical, safe way to improve its behavior today.

Community-maintained Home Assistant projects such as [`ha_roomba_plus`](https://github.com/johnnyh1975/ha_roomba_plus) (MIT) and [`pschmitt/roombapy`](https://github.com/pschmitt/roombapy) (MIT) already work with the j7. They combine fast MQTT commands over the local network with maps and favorites retrieved from the cloud.

This integration helps you work around common limitations of the official app. Cleaning the whole house in one go can drain the battery midway through a run and cause mapping errors to accumulate. You can schedule short sessions covering one or two rooms at a time instead. You can also pause cleaning during meetings, start a run only when nobody is home, or get an alert on your phone if the robot gets stuck.

Knowing what the camera actually recognizes (and what it misses) is especially useful when setting up keep-out zones and adjusting room lighting. Students and researchers can also use the architecture documented here to study ROS 2, vSLAM, coverage planning, and reinforcement learning in simulation.

## 🔬 What we found in firmware `24.29.3`

We verified all the data below directly against the `sapphire-24.29.03.signed` image.

| Item studied | Verified finding | Reference |
|---|---|---|
| OTA package partitions (`Otps`) | `13` partitions verified (RSA-4096 and SHA-256) | [`otps_manifest.json`](./firmware/manifests/otps_manifest.json) |
| Files in the Linux filesystem (`SquashFS`) | `15,984` entries cataloged | [`rootfs_inventory.json`](./firmware/manifests/rootfs_inventory.json) |
| Mapped C++ modules and functions | `79,538` symbols (`cleantrack` and `mobility-plugins`) | [`ARCHITECTURE.md`](./ARCHITECTURE.md) |
| ROS 2 message contracts (`brewst`) | `258` definitions (`.msg`, `.srv`, `.action`) | [`research/navigation/`](./research/navigation/README.md) |
| Onboard AI models | 19 obstacle classes, 85 furniture categories, 8 room types, and 2 RL policies | [`research/computer-vision/`](./research/computer-vision/README.md) |

### What the camera and AI recognize on the device

<details>
<summary>👁️ Complete list of obstacles, room types, and onboard AI models</summary>

1. Vision-based obstacle avoidance (YOLOX 640×480 with DSP acceleration via Qualcomm SNPE, 19 classes):
   `toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold`, plus the Sight-Touch classifier (`go` and `slow`).
2. Scene and furniture understanding (SSD-MobileNetV3 via TFLite, 85 objects and 8 room types):
   - Room types: `living_room`, `bedroom`, `kitchen`, `dining_room`, `hallway`, `bathroom`, `staircase`, `office`.
   - Examples of mapped furniture and features: `bed`, `sofa`, `toilet`, `table/dining`, `chair/*`, `doorway/open`, `doorway/closed`, `stairs/going_down`, `stairs/going_up`, `refrigerator`, `oven`, `dishwasher`, `washing_machine_or_dryer`.
3. Reinforcement learning for recovery (trained in the MuJoCo simulator and run via TFLite):
   - *High-center* recovery (`RLWheelDropReflex`): uses five frames of wheel, tilt, and bumper sensor history to continuously adjust wheel speeds and free the robot when it gets stuck on chair legs or bases.
   - Threshold traversal (`rl-threshold-traversal`): uses the history of the robot’s pose and wheel speeds to cross changes in floor height between rooms.
4. 3D doorway locator (`vis_edge_map::door_locator`): reconstructs lines geometrically in 3D to detect door openings.

</details>

<details>
<summary>🗺️ Technical diagram of the internal architecture (Mermaid)</summary>

```mermaid
flowchart TB
    subgraph HW["Hardware — Qualcomm QCS404/QCS40x + 3 Auxiliary MCUs"]
        SOC["Qualcomm QCS404 / QCS40x<br/>ARM64 Cortex-A53 + Hexagon DSP"]
        CAM["Front-facing UVC Camera 640×480<br/>Generalplus ISP (1b3f:8003)"]
        MCUS["Auxiliary MCUs (Mobility · Safety · Power) + Clean Base"]
    end

    subgraph OS["Linux 4.14.162 ARM64 + Connectivity"]
        MOSQ["Mosquitto MQTT 3.1.1 (TLS :8883)"]
        DAEMONS["connectivity_manager · local_manager · cloud_manager<br/>network_manager · bluetooth_manager · ota_manager · scheduler"]
    end

    subgraph CT["Robotics Stack — /opt/irobot/cleantrack/ (ROS 2 + FastDDS)"]
        MOBP["libmobility-plugins.so (8,217 symbols)<br/>Wheels · IMU BMI088 · Optical Sensor · Slippage · Safety"]
        VSLAM["vSLAM & Localization (Ceres + GTSAM GraphSLAM)<br/>VisualOdometryMono · MLDB/BRIEF · RefPoseMap · SQLite PMap"]
        MAP["Mapping & Doorways<br/>GridManager · ElevationGrid · RoomSegMap · door_locator 3D"]
        CV["On-Device Vision & ML<br/>SNPE DSP: YOLOX (19 obstacle classes) · TFLite CPU: VSU (85 objects) + RL MuJoCo"]
        PLAN["Planning, Coverage & Docking<br/>RoomsegHybrid · OpenAreaPlanner · TrajectoryTree · snake · walle · ApriltagDock"]
    end

    SOC --- OS
    CAM --> VSLAM & CV
    MCUS <--> MOBP
    DAEMONS <--> MOSQ
    MOSQ <--> CT
    MOBP <--> VSLAM & PLAN
    VSLAM & MAP & CV <--> PLAN
```

</details>

<details>
<summary>📦 OTA partitions in <code>sapphire-24.29.03.signed</code> and initial navigation findings</summary>

The OTA package contains 13 verified partitions: `DEVCFG`, `TZ`, `RPM`, `ABL`, `SYSTEM` (238.8 MB SquashFS), `KERNEL` (9.67 MB Android BootImg with Linux 4.14.162 ARM64 and 4,949 `IKCONFIG` options), `STUBL`, `CMNLIB`, `CMNLIB64`, `KM`, `PMIC`, `STORSEC`, and `UEFI_SEC`.

Reading the `brewst` ROS 2 definitions revealed two details worth checking during the first code audit:
1. In `ApriltagDock.action`, the stop codes `AD_NO_DOCK=4` and `AD_MISALIGNED=4` share the same value, `4`.
2. In `Undock.action`, the default turn angle when leaving the dock is set to `3.1514` rad instead of $\pi \approx 3.14159$.

The iRobot support page lists version `24.29.6` as a fix for Error 352, but no `sapphire-24.29.06.signed` package is available on the CDN or in the community archive. Only the related models `stingray-24.29.06` and `ruby-24.29.06` have public images, as detailed in [`RESEARCH.md`](./RESEARCH.md).

</details>

## 🗂️ Documentation guide

| File or folder | Contents |
|---|---|
| [`ARCHITECTURE.md`](./ARCHITECTURE.md) | Complete technical architecture, data flow from sensors to actuators, and Mermaid diagrams |
| [`RESEARCH.md`](./RESEARCH.md) | Analysis of 8 open-source projects in the ecosystem, SPDX licenses, and j7 compatibility |
| [`research/`](./research/navigation/README.md) | Notes by topic: [Navigation](./research/navigation/README.md), [vSLAM](./research/slam/README.md), [Mapping](./research/mapping/README.md), [Planning](./research/path-planning/README.md), and [Computer Vision](./research/computer-vision/README.md) |
| [`reverse-engineering/`](./reverse-engineering/README.md) | Complete reverse engineering archive: REA analysis JSONs, ROS 2 `brewst` interfaces, ML configs, demangled symbol dumps, Ghidra decompiled C outputs, and links to the [GitHub Release binary archives](https://github.com/felipeassump22/roomba-j7/releases/tag/sapphire-24.29.03-artifacts) |
| [`audits/`](./audits/AUDIT_METHODOLOGY.md) | [AI-assisted audit methodology](./audits/AUDIT_METHODOLOGY.md) and [Navigation Audit #1 Plan](./audits/FIRST_NAVIGATION_AUDIT_PLAN.md) |
| [`tools/`](./tools/extraction/extract_otps.py) | Scripts for OTA analysis (`extract_otps.py`), SquashFS inventory (`inventory_squashfs.py`), and headless decompilation with caching (`decompile_incremental.py`) |
| [`docs/ENVIRONMENT_INVENTORY.md`](./docs/ENVIRONMENT_INVENTORY.md) | Inventory of validated tools (Windows, WSL2 Ubuntu 24.04, Ghidra 12.2, and REA) |
| [`ROADMAP.md`](./ROADMAP.md) | Milestone plan (`M0` through `M4`) |
| [`AGENTS.md`](./AGENTS.md) | Operating guide for working with AI agents |

## 🛠️ How to study and contribute

You can clone the repository to read the manifests, run integrity tests, correct or expand the documentation, and add open cloud or automation integrations.

```powershell
# 1. Clone the repository
git clone https://github.com/felipeassump22/roomba-j7.git
cd roomba-j7

# 2. Create a Python virtual environment and install dependencies
python -m venv .venv
.\.venv\Scripts\pip.exe install -r requirements.txt

# 3. Validate the manifests and run integrity tests
.\.venv\Scripts\pytest.exe -v .\tests
```

<details>
<summary>⚙️ Commands for offline study using a local copy of the OTA file</summary>

Place your local copy at `firmware/original/sapphire-24.29.03.signed` (ignored by Git) and run the commands below:

```powershell
# Verify signatures and extract partitions locally
.\.venv\Scripts\python.exe .\tools\extraction\extract_otps.py `
  .\firmware\original\sapphire-24.29.03.signed `
  -o .\firmware\extracted\partitions `
  -m .\firmware\manifests\otps_manifest.json

# Extract SquashFS (Linux / WSL2)
unsquashfs -d firmware/extracted/rootfs firmware/extracted/partitions/04_system.squashfs

# Run incremental headless analysis with Ghidra 12.2 + PyGhidra (with SHA-256 caching)
.\.venv\Scripts\python.exe .\tools\decompilation\decompile_incremental.py `
  .\firmware\extracted\rootfs\opt\irobot\cleantrack\lib\libmobility-plugins.so `
  --project-dir .\reverse-engineering\ghidra `
  --project-name libmobility_plugins `
  --output-dir .\reverse-engineering\decompiled `
  --filter "SlipPlugin|WheelsPlugin|SafetyPlugin|ImuPlugin|MousePlugin|CliffPlugin|BumperPlugin|StallPlugin|WheelDropPlugin"
```

</details>

## 🗺️ Roadmap

| Phase | Status | Focus |
|---|---|---|
| M0: Initial study and architecture | ✅ Completed | Roomba j7 (`24.29.3`) architecture mapping, analysis scripts, open documentation, and tests. |
| M1: Navigation algorithm audit | 🔜 Next | Analysis of wheel slip, vSLAM, coverage planning, and docking. |
| M2: Automation and cloud services | ⏳ Planned | Open guides and modules for Home Assistant, cloud services, and local MQTT (micro-missions, telemetry, and alerts). |
| M3: Educational simulation | ⏳ Planned | Open Python simulator for testing navigation and coverage ideas without the physical robot. |

<div align="center">
  <sub>Educational project on home robotics · <a href="./LICENSE">MIT</a> License 🌿</sub>
</div>
