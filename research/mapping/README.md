# Mapping, Room Segmentation & Persistence Research (`research/mapping/`)

## Verified Firmware Components
- **Occupancy, Property & Elevation Mapping:**
  - `mapping::GridManager` (186 symbols), `mapping::SpatialMapperCompound` (119), `mapping::ProbOccPropCellInternal` (49), `mapping::OccPropCellInternal` (24), `local_mapping::VoxelCellType` (30).
  - `ElevationGrid.msg` / `ElevationCell.msg` (`elevation_mm`, `standard_dev_tenth_of_mm`, bitflags `MOWED`, `CLIFF`, `STALL`, `DOCK`, `BUMP`, `GRASS`, `EXPLORED`, `BOUNDARY_WIRE`; rendered via `RenderGlobalElevationMap.srv` with cache age/ROI support).
- **Room Segmentation & 3D Doorway Detection:**
  - `roomseg::RoomSegMap` (123 symbols: `merge_rooms`, `rescue_door`, `join_pzs_ok`, `modify_zones`, `add_waypoints`), `roomseg::RegionGraph` (119), `roomclean::AnchoredRoomSegMap` (35).
  - `vis_edge_map::door_locator` (333 symbols) + `/opt/irobot/cleantrack/models/door-locator/door-locator-runtime-params.json`: Edge Drawing (`EDParams`), vanishing-point threshold (`30 px`), 3D line reconstruction (`depth 1.0–10.0 m`, `reproj err 10 px`), RANSAC plane refinement (`confidence 0.99`, `100 iters`), 3D line clustering (`angle thres 0.1745 rad` = 10°).
- **Semantic & RF Mapping:**
  - `semantic::MapManager` (100), `mapping::SemSegSubscriberProjector` (24), `mapping::APMappingManager` (28 — Wi-Fi coverage mapping), `mapping::DeviceMappingManager` (45).
- **Persistent Map Storage (`pmap`):**
  - `save_load::PMapManager` (50), `persistence::PMapManagerCleantrack` (37), `persistent::MapFileObjectStore` (37), `save_load::MapDatabaseManagerSQLite` (30), `MLEvent::PbPmap` (26).
  - Anchored geometry services: `CreateAnchoredPolygon.srv`, `GetAnchoredPolygons.srv`, `GetDockAnchor.srv`, `GetStartDockAnchor.srv`, `ControlTrajectoryMapping.srv`.
