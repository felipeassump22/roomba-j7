# Path Planning & Coverage Algorithms Research (`research/path-planning/`)

## Verified Firmware Components
- **High-Level Coverage & Room Strategies:**
  - `strategy::AreaClean` (64), `strategy::RoomsegHybridCoverageStrategy` (51), `strategy::RoomSegCoverageStrategy` (47), `strategy::fast_mapping` (47), `strategy::OpenAreaPlanner` (38), `strategy::CoverageStrategy` (31), `strategy::fast_cleaning` (27).
  - `coverage::CoverageStatesTracker` (87), `coverage::SubRegionPassTracker` (41), `coverage::RegionCoverageState` (29), `coverage::MapData` (28), `coverage::MultiRankTask` (26).
- **Global & Local Planning Interfaces:**
  - `ComputePlan.action`: start/target `PoseStamped`, `plan_through_unknown`, tolerances (`0.01 m`, `0.01 rad`) -> `nav_msgs/Path` + `planning_time`.
  - `TrajectoryTree.msg` & `TrajectoryNode.msg`: multi-step receding-horizon velocity search tree (`time_steps[]`, `nodes[]` with `position`, `velocity`, `cost`, `parent_id`, `transition_points[]`, `best_index`, `last_best_path[]`, `behavior_limits`).
  - `PathFollower.action` / `PathData.msg` / `PathFollowObstacle.msg` / `PathFollowerSettings.msg`: waypoint following with normalized goal-plane crossing (`goal_plane_norm`, `goal_side_of_line`, `check_plane_waypoint`), obstacle wall-follow retry tracking (`wf_tried_left`, `wf_tried_right`, `num_tries`), and KOZ enforcement (`started_in_koz`, `violated_kozs_ids`).
  - `BoxCoverage.action` (`ranks_width_m=0.2`, `max_box_side_m=8`), `StraightLineClean.action`, `SpotClean.action`, `Breadcrumbs.action`.

## Key Audit Questions
1. How does `TrajectoryTree` score obstacle proximity vs. path progress when `odoa_on=true`?
2. Under what conditions do `PathFollowObstacle` retries (`wf_tried_left`/`wf_tried_right`/`num_tries`) cause redundant wall-following loops?
3. How does `RoomsegHybridCoverageStrategy` partition sub-regions (`MultiRankTask`) and handle narrow furniture gaps without redundant passes?
