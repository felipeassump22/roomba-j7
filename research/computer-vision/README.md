# Computer Vision, PrecisionVision & On-Device ML Research (`research/computer-vision/`)

## Verified Inference Engine & Hardware Acceleration
- **Inference Engine:** iRobot Inference Engine v3.0 (`inference::*`, 225 symbols + `libinference-generated-proto.so` 2.3 MB)
- **Runtimes Shipped in `/opt/irobot/cleantrack/lib/`:**
  - **Qualcomm SNPE (`libSNPE.so`, 11.8 MB)** + Hexagon DSP skels (`libsnpe_dsp_v65/v66_domains_v2_skel.so`) for DSP-accelerated inference (`ADSP_LIBRARY_PATH`).
  - **TensorFlow Lite (`libirobot-tensorflowlite.so`, 7.76 MB)** for CPU inference.
  - **ZBar (`libzbar.so.0.2.0`)** + AprilTag detector for fiducial/dock recognition.

## Complete On-Device Model Inventory (`/opt/irobot/cleantrack/models/`)

| Subsystem | Model File | Size | Framework / Accel | Input Shape | Output / Taxonomy |
|---|---|---:|---|---|---|
| **Optical Avoidance (ODOA)** | `optical-avoidance/variant-1/inference-model.dlc` | 10.03 MB | SNPE / **DSP** | `1x480x640x3` | **YOLOX** (strides 8/16/32, `box_threshold=0.05`) — **19 obstacle classes**: `toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold` + **Sight-Touch (`ST_CLASSIFIER`: `go`/`slow`)**. |
| **Scene Understanding (VSU)** | `scene/irobot_objects_prod_vsu_v1/inference-model.tflite` | 4.99 MB | TFLite / **CPU** | `1x480x640x3` | **SSD-MobileNetV3** (`min_score=0.4`) — **85 household object classes** + **8 room classes** (`living_room`, `bedroom`, `kitchen`, `dining_room`, `hallway`, `bathroom`, `staircase`, `office`). Projected to 2D map via Mean-Shift + log-odds occlusion (`projector-config.json`). |
| **Clutter Classifier** | `clutter/variant-1/inference-model.tflite` | 30.9 KB | TFLite / **CPU** | `1x21x21x1` | Small CNN (`clutter` vs `no-clutter`, `irobot_clutter_v2`). |
| **High-Center Escape (RL)** | `high-center/{h_x_shaped,l2_w_bump_n_wd,sim2real,variant-1}/*.tflite` | 275 KB – 4.29 MB | TFLite / **CPU** (`ENGINE_RL`) | `1x35` (or `1x5`) | MuJoCo-trained **SAC RL policies**: 5 frames of `wheel_drop.mask`, `pitch`, `roll`, `bump.mask` -> continuous L/R wheel velocities `[-300, 300] mm/s`. |
| **Threshold Traversal (RL)** | `threshold-traverse/{TT-D80,TT-D80-RXY-CXY}/*.tflite` | 4.31 MB | TFLite / **CPU** (`ENGINE_RL`) | `1x45` | MuJoCo-trained RL policy: 5 frames of `x, y, pitch, roll, yaw`, measured/commanded wheel vels -> continuous wheel actions. |
| **Door Locator (Geometric)** | `door-locator/door-locator-runtime-params.json` | 2.1 KB | C++ (`vis_edge_map`) | 640x480 frames | Edge Drawing + vanishing point + 3D line reconstruction + RANSAC plane fitting. |
