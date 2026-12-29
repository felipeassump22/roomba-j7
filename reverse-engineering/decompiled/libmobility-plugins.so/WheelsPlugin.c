/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : WheelsPlugin::init
// Address  : 0x005ea9f0 (size: 7528 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__cxa_allocate_exception, <EXTERNAL>::__cxa_throw, <EXTERNAL>::__dynamic_cast, <EXTERNAL>::operator.delete, <EXTERNAL>::operator.new, <EXTERNAL>::rcl_service_get_default_options, <EXTERNAL>::rclcpp::QoS::get_rmw_qos_profile, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw
// ============================================================================

/* WheelsPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void __thiscall
WheelsPlugin::init(WheelsPlugin *this,long *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  shared_ptr_conflict *psVar2;
  QoS *pQVar3;
  undefined1 auVar4 [8];
  code *pcVar5;
  undefined1 auVar6 [16];
  char cVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code **ppcVar13;
  long *plVar14;
  long lVar15;
  runtime_error *prVar16;
  invalid_argument *piVar17;
  PublisherOptionsWithAllocator *pPVar18;
  undefined8 *puVar19;
  code *pcVar20;
  int iVar21;
  code *pcVar22;
  Aggregator *pAVar23;
  long *plVar24;
  long *plVar25;
  code *pcVar26;
  code *pcVar27;
  undefined1 auVar28 [16];
  code **local_540;
  code *local_530;
  code *local_528;
  long local_520;
  undefined1 auStack_4e8 [16];
  undefined1 auStack_4d8 [8];
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [8];
  WheelsPlugin *local_4b8;
  code **local_4b0;
  long lStack_4a8;
  QoSInitialization local_4a0 [16];
  code *local_490;
  code *local_488;
  shared_ptr_conflict *local_480;
  long local_478;
  undefined1 local_470 [16];
  long *local_460;
  long local_458;
  long local_450 [2];
  QoS *local_440;
  code *pcStack_438;
  code *local_430;
  undefined1 *local_428;
  undefined1 local_420 [8];
  code *pcStack_418;
  undefined1 *local_410;
  undefined1 *puStack_408;
  byte local_400;
  long *local_3e8;
  code *pcStack_3e0;
  long local_3d8;
  undefined8 uStack_3d0;
  byte local_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined1 local_390 [8];
  undefined1 *puStack_388;
  long lStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  code *local_308;
  code *pcStack_300;
  undefined8 local_2f8;
  undefined1 local_2f0 [16];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  long local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  code *local_220;
  code *pcStack_218;
  code *local_210;
  code *pcStack_208;
  code *local_200;
  code *pcStack_1f8;
  Aggregator *local_1f0;
  code *pcStack_1e8;
  undefined1 *local_1e0;
  undefined1 *local_1d8;
  ulong local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  code *pcStack_168;
  code *local_160;
  undefined8 local_158;
  undefined1 local_150 [16];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  code *local_80;
  code *pcStack_78;
  code *local_70;
  code *pcStack_68;
  code *local_60;
  code *pcStack_58;
  code *local_50;
  code *pcStack_48;
  undefined1 auStack_40 [32];
  byte local_20;
  code *local_10;
  code *pcStack_8;
  
  lVar9 = param_3[1];
  *(undefined8 *)(this + 8) = *param_3;
  lVar8 = *(long *)(this + 0x10);
  if (lVar9 != lVar8) {
    if (lVar9 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar9 + 8);
        lVar8 = *(long *)(this + 0x10);
      }
      else {
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
      }
    }
    if (lVar8 != 0) {
      FUN_004ba770();
    }
    *(long *)(this + 0x10) = lVar9;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((QoS *)&local_1f0);
  pcVar27 = pcStack_1e8;
  pAVar23 = local_1f0;
  local_1f0 = (Aggregator *)0x0;
  pcStack_1e8 = (code *)0x0;
  lVar9 = *(long *)(this + 0x20);
  *(code **)(this + 0x20) = pcVar27;
  *(Aggregator **)(this + 0x18) = pAVar23;
  if ((lVar9 != 0) && (FUN_004ba770(), pcStack_1e8 != (code *)0x0)) {
    FUN_004ba770();
  }
  lVar8 = *(long *)(this + 0x30);
  lVar9 = *(long *)(*param_2 + 0x38);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(*param_2 + 0x30);
  if (lVar9 != lVar8) {
    if (lVar9 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar9 + 8);
        lVar8 = *(long *)(this + 0x30);
      }
      else {
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
      }
    }
    if (lVar8 != 0) {
      FUN_004ba770();
    }
    *(long *)(this + 0x30) = lVar9;
  }
  local_390._0_4_ = 0x7c;
  FUN_005b9bb0((QoS *)&local_1f0,(SensorDataQoS *)local_390,param_5);
  pAVar23 = *(Aggregator **)(this + 0x38);
  *(Aggregator **)(this + 0x38) = local_1f0;
  local_1f0 = (Aggregator *)0x0;
  if (pAVar23 != (Aggregator *)0x0) {
    FUN_004b5600(pAVar23 + 0x10);
    vstat::Aggregator::~Aggregator(pAVar23);
    operator_delete(pAVar23,0x30);
    pAVar23 = local_1f0;
    if (local_1f0 != (Aggregator *)0x0) {
      FUN_004b5600(local_1f0 + 0x10);
      vstat::Aggregator::~Aggregator(pAVar23);
      operator_delete(pAVar23,0x30);
    }
  }
  lVar9 = *param_2;
  FUN_005b2490((shared_ptr_conflict *)&local_3e8,"integrated_wheel_ticks");
                    /* try { // try from 005eab70 to 005eab8f has its CatchHandler @ 005ecaa4 */
  _local_420 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)local_390,(QoSInitialization *)local_420);
  pPVar18 = (PublisherOptionsWithAllocator *)0x1;
  local_1f0 = (Aggregator *)DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (undefined1 *)0x0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 1;
  uStack_178 = 0;
  local_180 = 0;
  pcStack_168 = (code *)0x0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = (code)0x0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_160 = (code *)local_150;
                    /* try { // try from 005eac24 to 005eac27 has its CatchHandler @ 005ecaa0 */
  rclcpp::detail::
  create_publisher<brewst::msg::WheelTicks_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::WheelTicks_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar9 + 0x70),(shared_ptr_conflict *)(lVar9 + 0x70),
             (shared_ptr_conflict *)&local_3e8,(string *)local_390,(QoS *)&local_1f0,
             (PublisherOptionsWithAllocator *)0x1);
  pcVar27 = pcStack_438;
  pQVar3 = local_440;
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  lVar9 = *(long *)(this + 0xc0);
  *(code **)(this + 0xc0) = pcVar27;
  *(QoS **)(this + 0xb8) = pQVar3;
  if (lVar9 != 0) {
    FUN_004ba770();
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_3e8 != &local_3d8) {
    operator_delete(local_3e8,local_3d8 + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490((shared_ptr_conflict *)&local_3e8,"measured_wheel_vels");
                    /* try { // try from 005eac90 to 005eacab has its CatchHandler @ 005eca98 */
  auVar28 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  _local_420 = auVar28;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)local_390,(QoSInitialization *)local_420);
  local_1f0 = (Aggregator *)DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (undefined1 *)0x0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 1;
  uStack_178 = 0;
  local_180 = 0;
  pcStack_168 = (code *)0x0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = (code)0x0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_160 = (code *)local_150;
                    /* try { // try from 005ead3c to 005ead3f has its CatchHandler @ 005eca94 */
  rclcpp::detail::
  create_publisher<brewst::msg::WheelVels_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::WheelVels_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar9 + 0x70),(shared_ptr_conflict *)(lVar9 + 0x70),
             (shared_ptr_conflict *)&local_3e8,(string *)local_390,(QoS *)&local_1f0,pPVar18);
  pcVar27 = pcStack_438;
  pQVar3 = local_440;
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  lVar9 = *(long *)(this + 0xd0);
  *(code **)(this + 0xd0) = pcVar27;
  *(QoS **)(this + 200) = pQVar3;
  if (lVar9 != 0) {
    FUN_004ba770();
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_3e8 != &local_3d8) {
    operator_delete(local_3e8,local_3d8 + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490((shared_ptr_conflict *)&local_3e8,"commanded_vels_ramped");
                    /* try { // try from 005eada4 to 005eadbf has its CatchHandler @ 005ec734 */
  auVar28 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  _local_420 = auVar28;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)local_390,(QoSInitialization *)local_420);
  local_1f0 = (Aggregator *)DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (undefined1 *)0x0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 1;
  uStack_178 = 0;
  local_180 = 0;
  pcStack_168 = (code *)0x0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = (code)0x0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_160 = (code *)local_150;
                    /* try { // try from 005eae50 to 005eae53 has its CatchHandler @ 005ec730 */
  rclcpp::detail::
  create_publisher<brewst::msg::WheelVels_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::WheelVels_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar9 + 0x70),(shared_ptr_conflict *)(lVar9 + 0x70),
             (shared_ptr_conflict *)&local_3e8,(string *)local_390,(QoS *)&local_1f0,pPVar18);
  pcVar27 = pcStack_438;
  pQVar3 = local_440;
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  lVar9 = *(long *)(this + 0xe0);
  *(code **)(this + 0xe0) = pcVar27;
  *(QoS **)(this + 0xd8) = pQVar3;
  if (lVar9 != 0) {
    FUN_004ba770();
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_3e8 != &local_3d8) {
    operator_delete(local_3e8,local_3d8 + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490((shared_ptr_conflict *)&local_3e8,"hazard_reactor_seq_num");
                    /* try { // try from 005eaeb8 to 005eaed3 has its CatchHandler @ 005ec728 */
  auVar28 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  _local_420 = auVar28;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)local_390,(QoSInitialization *)local_420);
  local_1f0 = (Aggregator *)DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (undefined1 *)0x0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 1;
  uStack_178 = 0;
  local_180 = 0;
  pcStack_168 = (code *)0x0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = (code)0x0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_160 = (code *)local_150;
                    /* try { // try from 005eaf64 to 005eaf67 has its CatchHandler @ 005ec708 */
  rclcpp::detail::
  create_publisher<brewst::msg::HazardReactorSeqNum_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::HazardReactorSeqNum_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar9 + 0x70),(shared_ptr_conflict *)(lVar9 + 0x70),
             (shared_ptr_conflict *)&local_3e8,(string *)local_390,(QoS *)&local_1f0,pPVar18);
  pcVar27 = pcStack_438;
  pQVar3 = local_440;
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  lVar9 = *(long *)(this + 0xf0);
  *(code **)(this + 0xf0) = pcVar27;
  *(QoS **)(this + 0xe8) = pQVar3;
  if (lVar9 != 0) {
    FUN_004ba770();
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_3e8 != &local_3d8) {
    operator_delete(local_3e8,local_3d8 + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490((shared_ptr_conflict *)&local_3e8,"wheels_status");
                    /* try { // try from 005eafcc to 005eafe7 has its CatchHandler @ 005ecb10 */
  auVar28 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  _local_420 = auVar28;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)local_390,(QoSInitialization *)local_420);
  local_1f0 = (Aggregator *)DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (undefined1 *)0x0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = 1;
  uStack_178 = 0;
  local_180 = 0;
  pcStack_168 = (code *)0x0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = (code)0x0;
  uStack_138 = 0;
  local_140 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_160 = (code *)local_150;
                    /* try { // try from 005eb078 to 005eb07b has its CatchHandler @ 005ecb0c */
  rclcpp::detail::
  create_publisher<brewst::msg::WheelStatus_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::WheelStatus_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar9 + 0x70),(shared_ptr_conflict *)(lVar9 + 0x70),
             (shared_ptr_conflict *)&local_3e8,(string *)local_390,(QoS *)&local_1f0,pPVar18);
  pcVar27 = pcStack_438;
  pQVar3 = local_440;
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  lVar9 = *(long *)(this + 0x100);
  *(code **)(this + 0x100) = pcVar27;
  *(QoS **)(this + 0xf8) = pQVar3;
  if (lVar9 != 0) {
    FUN_004ba770();
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_3e8 != &local_3d8) {
    operator_delete(local_3e8,local_3d8 + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490(&local_460,"wheels_command");
                    /* try { // try from 005eb0e0 to 005eb103 has its CatchHandler @ 005ecb04 */
  local_4a0 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_3e8,local_4a0);
  local_4b8 = this;
  FUN_005ba6a0((QoS *)&local_1f0);
  pcStack_78 = (code *)0x0;
  local_80 = (code *)0x0;
  pcStack_68 = (code *)0x0;
  local_70 = (code *)0x0;
  pcStack_58 = (code *)0x0;
  local_60 = (code *)0x0;
                    /* try { // try from 005eb12c to 005eb12f has its CatchHandler @ 005ecafc */
  FUN_005d1ea0(&local_490);
  pcVar26 = local_488;
  pcVar27 = local_490;
  local_530 = local_490;
  local_528 = local_488;
  if (local_488 != (code *)0x0) {
    FUN_004c8a30();
  }
  local_480 = *(shared_ptr_conflict **)(lVar9 + 0x70);
  local_478 = *(long *)(lVar9 + 0x78);
  if (local_478 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,local_478 + 8);
    }
    else {
      *(int *)(local_478 + 8) = *(int *)(local_478 + 8) + 1;
    }
  }
                    /* try { // try from 005eb170 to 005eb173 has its CatchHandler @ 005ecb20 */
  plVar10 = (long *)(**(code **)(*(long *)local_480 + 0x30))();
  if ((int)local_140 == 1) {
    puStack_388 = pcVar26;
    local_390 = (undefined1  [8])pcVar27;
    if (pcVar26 != (code *)0x0) {
LAB_005ec2a0:
      auVar28 = ZEXT816(0);
      auVar6 = ZEXT816(0);
      if (*PTR___libc_single_threaded_00834c00 != '\0') goto LAB_005ec17c;
LAB_005ec350:
      auVar28 = auVar6;
      local_390 = (undefined1  [8])local_530;
      puStack_388 = local_528;
      FUN_007f4fb0(1,pcVar26 + 8);
      goto LAB_005ec18c;
    }
    auVar28 = ZEXT816(0);
    pcStack_418 = (code *)0x0;
  }
  else {
    if ((int)local_140 == 2) {
                    /* try { // try from 005eb190 to 005eb193 has its CatchHandler @ 005ec76c */
      cVar7 = (**(code **)(*plVar10 + 0x98))();
      if (cVar7 == '\0') {
        puStack_388 = pcVar26;
        local_390 = (undefined1  [8])pcVar27;
        if (pcVar26 != (code *)0x0) goto LAB_005ec2a0;
        auVar28 = ZEXT816(0);
        pcStack_418 = (code *)0x0;
        goto LAB_005eb1b8;
      }
    }
    else if ((int)local_140 != 0) {
      prVar16 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005ec804 to 005ec807 has its CatchHandler @ 005ec830 */
      std::runtime_error::runtime_error(prVar16,"Unrecognized EnableTopicStatistics value");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec81c to 005ec81f has its CatchHandler @ 005ec828 */
      __cxa_throw(prVar16,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
    }
    if (local_118 < 1) {
      piVar17 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005ec788 to 005ec78b has its CatchHandler @ 005ec868 */
      FUN_004b75a0((SensorDataQoS *)local_390,local_118);
                    /* try { // try from 005ec79c to 005ec79f has its CatchHandler @ 005ec860 */
      FUN_004b8c00((QoSInitialization *)local_420,
                   "topic_stats_options.publish_period must be greater than 0, specified value of ",
                   (SensorDataQoS *)local_390);
                    /* try { // try from 005ec7b0 to 005ec7b3 has its CatchHandler @ 005ec870 */
      FUN_005b9af0((string *)&local_440,(QoSInitialization *)local_420,&DAT_00320e38);
                    /* try { // try from 005ec7bc to 005ec7bf has its CatchHandler @ 005ec838 */
      std::invalid_argument::invalid_argument(piVar17,(string *)&local_440);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec7ec to 005ec7ef has its CatchHandler @ 005ec820 */
      __cxa_throw(piVar17,PTR_typeinfo_00834b90,PTR__invalid_argument_00834b88);
    }
    pcStack_300 = (code *)local_2f0;
    local_390 = (undefined1  [8])DAT_0032f668;
    puStack_388 = (undefined1 *)0x0;
    lStack_380 = 0;
    local_378 = 0;
    local_370 = 0;
    uStack_368 = 0;
    uStack_360 = 0;
    local_358 = 0;
    local_350 = 0;
    uStack_348 = 0;
    local_340 = 0;
    local_338 = 0;
    local_330 = 0;
    local_328 = 1;
    uStack_318 = 0;
    local_320 = 0;
    local_308 = (code *)0x0;
    uStack_310 = 0;
    local_2f8 = 0;
    local_2f0[0] = (code)0x0;
    uStack_2d8 = 0;
    local_2e0 = 0;
    local_2d0 = 0;
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    uStack_2a0 = 0;
    local_2a8 = 0;
    uStack_290 = 0;
    local_298 = 0;
    uStack_280 = 0;
    local_288 = 0;
                    /* try { // try from 005ebfdc to 005ebfdf has its CatchHandler @ 005ec89c */
    FUN_005c3c50(&local_480,&uStack_138,(shared_ptr_conflict *)&local_3e8,(SensorDataQoS *)local_390
                );
    FUN_004ba890((SensorDataQoS *)local_390);
                    /* try { // try from 005ebff4 to 005ebff7 has its CatchHandler @ 005ec898 */
    plVar10 = (long *)(**(code **)(*(long *)local_480 + 0x30))();
                    /* try { // try from 005ec000 to 005ec003 has its CatchHandler @ 005ec894 */
    local_390 = (undefined1  [8])(**(code **)(*plVar10 + 0x10))();
                    /* try { // try from 005ec01c to 005ec01f has its CatchHandler @ 005ec878 */
    FUN_005ea1e0((QoSInitialization *)local_420,auStack_4c0,(SensorDataQoS *)local_390,local_470);
    auVar28 = _local_420;
    puVar1 = PTR___libc_single_threaded_00834c00;
    pcVar22 = pcStack_418;
    auVar4 = local_420;
    if (pcStack_418 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        lVar9 = (long)pcStack_418 + 0xc;
        FUN_007f4fb0(1);
        if (*puVar1 == '\0') {
          FUN_007f4fb0(1,lVar9);
          goto LAB_005ec048;
        }
        iVar21 = *(int *)((long)pcVar22 + 0xc);
      }
      else {
        iVar21 = *(int *)((long)pcStack_418 + 0xc) + 1;
      }
      *(int *)((long)pcVar22 + 0xc) = iVar21 + 1;
    }
LAB_005ec048:
                    /* try { // try from 005ec054 to 005ec057 has its CatchHandler @ 005ecc40 */
    uVar11 = (**(code **)(*(long *)local_480 + 0x38))();
    lVar9 = local_118 * 1000000;
    _local_390 = auVar28;
    if (pcVar22 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,(long)pcVar22 + 0xc);
      }
      else {
        *(int *)((long)pcVar22 + 0xc) = *(int *)((long)pcVar22 + 0xc) + 1;
      }
    }
    pcStack_418 = local_160;
    local_420 = (undefined1  [8])pcStack_168;
    if (local_160 != (code *)0x0) {
      FUN_004c8a30();
    }
                    /* try { // try from 005ec0bc to 005ec0db has its CatchHandler @ 005ecc08 */
    uVar12 = (**(code **)(*(long *)local_480 + 0x30))();
    FUN_005d55e0((string *)&local_440,lVar9,(SensorDataQoS *)local_390,
                 (QoSInitialization *)local_420,uVar12,uVar11);
    if (pcStack_418 != (code *)0x0) {
      FUN_004ba770();
    }
    if (puStack_388 != (undefined1 *)0x0) {
      FUN_004c7a10();
    }
    pQVar3 = local_440;
    local_390 = (undefined1  [8])local_440;
    puStack_388 = pcStack_438;
    if (pcStack_438 != (code *)0x0) {
      FUN_004c8a30();
    }
    *(QoS **)((long)auVar4 + 0x80) = pQVar3;
    FUN_004ba820((long)auVar4 + 0x88,&puStack_388);
    if ((code *)puStack_388 != (code *)0x0) {
      FUN_004ba770();
    }
    if (pcStack_438 != (code *)0x0) {
      FUN_004ba770();
    }
    if (pcVar22 != (code *)0x0) {
      FUN_004c7a10(pcVar22);
      FUN_004c7a10(pcVar22);
    }
    if (local_470._8_8_ != 0) {
      FUN_004ba770();
    }
    puStack_388 = pcVar26;
    local_390 = (undefined1  [8])pcVar27;
    if (pcVar26 != (code *)0x0) {
      auVar6 = auVar28;
      if (*PTR___libc_single_threaded_00834c00 == '\0') goto LAB_005ec350;
LAB_005ec17c:
      puStack_388 = pcVar26;
      local_390 = (undefined1  [8])pcVar27;
      *(int *)(pcVar26 + 8) = *(int *)(pcVar26 + 8) + 1;
    }
LAB_005ec18c:
    lVar9 = auVar28._8_8_;
    pcStack_418 = (code *)lVar9;
    if (lVar9 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        _local_420 = auVar28;
        FUN_007f4fb0(1,lVar9 + 8);
        auVar28._8_8_ = lVar9;
        auVar28._0_8_ = local_420;
      }
      else {
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
      }
    }
  }
LAB_005eb1b8:
  local_420 = auVar28._0_8_;
                    /* try { // try from 005eb1d0 to 005eb1d3 has its CatchHandler @ 005ecbd4 */
  FUN_005c5940((string *)&local_440,&local_4b8,(QoS *)&local_1f0,(SensorDataQoS *)local_390,
               (QoSInitialization *)local_420);
  if (pcStack_418 != (code *)0x0) {
    FUN_004ba770();
  }
  if ((code *)puStack_388 != (code *)0x0) {
    FUN_004ba770();
  }
                    /* try { // try from 005eb1f4 to 005eb21f has its CatchHandler @ 005ecbcc */
  plVar10 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
  if (plVar10[1] == *plVar10) {
    puStack_388 = pcStack_3e0;
    local_390 = (undefined1  [8])local_3e8;
    local_378 = uStack_3d0;
    lStack_380 = local_3d8;
    uStack_368 = uStack_3c0;
    uStack_360 = uStack_3b8;
    local_358 = uStack_3b0;
    uStack_348 = uStack_3a0;
    local_350 = local_3a8;
    local_340 = local_398;
  }
  else {
    (**(code **)(*(long *)local_480 + 0x40))((QoSInitialization *)local_420,local_480,&local_460,0);
                    /* try { // try from 005eb224 to 005eb227 has its CatchHandler @ 005ecb18 */
    plVar10 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
    if (plVar10[1] != *plVar10) {
                    /* try { // try from 005ec598 to 005ec59b has its CatchHandler @ 005ecb18 */
      std::runtime_error::runtime_error
                ((runtime_error *)local_390,
                 "passed non-default qos overriding options without providing a parameters interface"
                );
      prVar16 = (runtime_error *)__cxa_allocate_exception(0x10);
      std::runtime_error::runtime_error(prVar16,(runtime_error *)local_390);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec5c4 to 005ec5c7 has its CatchHandler @ 005ec630 */
      __cxa_throw(prVar16,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
    }
    puStack_388 = pcStack_3e0;
    local_390 = (undefined1  [8])local_3e8;
    local_378 = uStack_3d0;
    lStack_380 = local_3d8;
    local_340 = local_398;
    uStack_368 = uStack_3c0;
    local_358 = uStack_3b0;
    uStack_360 = uStack_3b8;
    uStack_348 = uStack_3a0;
    local_350 = local_3a8;
    if (local_420 != (undefined1  [8])&local_410) {
      operator_delete((void *)local_420,(ulong)(local_410 + 1));
    }
  }
                    /* try { // try from 005eb294 to 005eb297 has its CatchHandler @ 005ecbcc */
  (**(code **)(*(long *)local_480 + 0x20))
            (&local_4b0,local_480,&local_460,(string *)&local_440,(SensorDataQoS *)local_390);
  psVar2 = local_480;
  pcVar27 = *(code **)(*(long *)local_480 + 0x28);
  local_470._8_8_ = lStack_4a8;
  local_470._0_8_ = local_4b0;
  if (lStack_4a8 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_4a8 + 8);
    }
    else {
      *(int *)(lStack_4a8 + 8) = *(int *)(lStack_4a8 + 8) + 1;
    }
  }
  pcStack_418 = local_160;
  local_420 = (undefined1  [8])pcStack_168;
  if (local_160 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,local_160 + 8);
    }
    else {
      *(int *)(local_160 + 8) = *(int *)(local_160 + 8) + 1;
    }
  }
                    /* try { // try from 005eb310 to 005eb313 has its CatchHandler @ 005ec73c */
  (*pcVar27)(psVar2,(QoSInitialization *)local_470,(QoSInitialization *)local_420);
  if (pcStack_418 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_470._8_8_ != 0) {
    FUN_004ba770();
  }
  lVar8 = lStack_4a8;
  local_520 = lStack_4a8;
  lVar9 = 0;
  if (local_4b0 == (code **)0x0) {
LAB_005ec1b4:
    local_520 = 0;
LAB_005eb374:
    if (lVar8 != 0) {
      FUN_004ba770(lVar8);
    }
  }
  else {
    lVar9 = __dynamic_cast(local_4b0,PTR_typeinfo_00835398,PTR_typeinfo_008369b0,0);
    if (lVar9 == 0) goto LAB_005ec1b4;
    if (lVar8 != 0) {
      FUN_004c8a30(lVar8);
      lVar8 = lStack_4a8;
      goto LAB_005eb374;
    }
  }
  if (local_430 != (code *)0x0) {
    (*local_430)((string *)&local_440,(string *)&local_440,3);
  }
  if (auVar28._8_8_ != 0) {
    FUN_004ba770(auVar28._8_8_);
  }
  if (local_478 != 0) {
    FUN_004ba770();
  }
  if (pcVar26 != (code *)0x0) {
    FUN_004ba770(pcVar26);
  }
  lVar8 = *(long *)(this + 0x110);
  *(long *)(this + 0x108) = lVar9;
  *(long *)(this + 0x110) = local_520;
  if (lVar8 != 0) {
    FUN_004ba770();
  }
  if (local_488 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004bae40((QoS *)&local_1f0);
  if (local_460 != local_450) {
    operator_delete(local_460,local_450[0] + 1);
  }
  lVar9 = *param_2;
  FUN_005b2490(&local_460,"wheels_current_limits");
                    /* try { // try from 005eb424 to 005eb43f has its CatchHandler @ 005ecc00 */
  auVar28 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c610);
  local_4a0 = (QoSInitialization  [16])auVar28;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_3e8,local_4a0);
  FUN_005ba6a0((SensorDataQoS *)local_390);
  pcStack_218 = (code *)0x0;
  local_220 = (code *)0x0;
  pcStack_208 = (code *)0x0;
  local_210 = (code *)0x0;
  pcStack_1f8 = (code *)0x0;
  local_200 = (code *)0x0;
                    /* try { // try from 005eb458 to 005eb45b has its CatchHandler @ 005ecbf8 */
  FUN_005d20c0(&local_490);
  pcVar27 = local_488;
  if (local_488 != (code *)0x0) {
    FUN_004c8a30(local_488);
  }
  local_480 = *(shared_ptr_conflict **)(lVar9 + 0x70);
  local_478 = *(long *)(lVar9 + 0x78);
  if (local_478 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,local_478 + 8);
    }
    else {
      *(int *)(local_478 + 8) = *(int *)(local_478 + 8) + 1;
    }
  }
                    /* try { // try from 005eb4a0 to 005eb4a3 has its CatchHandler @ 005ecb28 */
  plVar10 = (long *)(**(code **)(*(long *)local_480 + 0x30))();
  if ((int)local_2e0 == 1) {
    local_540 = (code **)0x0;
    pcVar26 = (code *)0x0;
    if (pcVar27 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 != '\0') goto LAB_005eb704;
LAB_005ec2d8:
      FUN_007f4fb0(1,pcVar27 + 8);
      goto LAB_005eb710;
    }
  }
  else {
    if ((int)local_2e0 == 2) {
                    /* try { // try from 005eb4c0 to 005eb4c3 has its CatchHandler @ 005ecd64 */
      cVar7 = (**(code **)(*plVar10 + 0x98))();
      if (cVar7 != '\0') goto LAB_005eb4d0;
      if (pcVar27 == (code *)0x0) {
        pcVar26 = (code *)0x0;
        local_540 = (code **)0x0;
        goto LAB_005eb730;
      }
      pcVar26 = (code *)0x0;
      local_540 = (code **)0x0;
LAB_005eb6f4:
      if (*PTR___libc_single_threaded_00834c00 == '\0') goto LAB_005ec2d8;
LAB_005eb704:
      *(int *)(pcVar27 + 8) = *(int *)(pcVar27 + 8) + 1;
    }
    else {
      if ((int)local_2e0 != 0) {
        prVar16 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005ec1d4 to 005ec1d7 has its CatchHandler @ 005ecb38 */
        std::runtime_error::runtime_error(prVar16,"Unrecognized EnableTopicStatistics value");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec1ec to 005ec1ef has its CatchHandler @ 005ecb30 */
        __cxa_throw(prVar16,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
      }
LAB_005eb4d0:
      if (local_2b8 < 1) {
        piVar17 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005ec8c0 to 005ec8c3 has its CatchHandler @ 005ecae8 */
        FUN_004b75a0((QoS *)&local_1f0,local_2b8);
                    /* try { // try from 005ec8d4 to 005ec8d7 has its CatchHandler @ 005ecae0 */
        FUN_004b8c00((QoSInitialization *)local_420,
                     "topic_stats_options.publish_period must be greater than 0, specified value of "
                     ,(QoS *)&local_1f0);
                    /* try { // try from 005ec8e8 to 005ec8eb has its CatchHandler @ 005ecad8 */
        FUN_005b9af0((string *)&local_440,(QoSInitialization *)local_420,&DAT_00320e38);
                    /* try { // try from 005ec8f4 to 005ec8f7 has its CatchHandler @ 005ecaac */
        std::invalid_argument::invalid_argument(piVar17,(string *)&local_440);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec924 to 005ec927 has its CatchHandler @ 005ecaf4 */
        __cxa_throw(piVar17,PTR_typeinfo_00834b90,PTR__invalid_argument_00834b88);
      }
      local_1f0 = (Aggregator *)DAT_0032f668;
      pcStack_1e8 = (code *)0x0;
      local_1e0 = (undefined1 *)0x0;
      local_1d8 = (undefined1 *)0x0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      local_1b0 = 0;
      uStack_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_190 = 0;
      local_188 = 1;
      uStack_178 = 0;
      local_180 = 0;
      pcStack_168 = (code *)0x0;
      local_170 = 0;
      local_158 = 0;
      local_150[0] = (code)0x0;
      uStack_138 = 0;
      local_140 = 0;
      local_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      local_110 = 0;
      uStack_100 = 0;
      local_108 = 0;
      uStack_f0 = 0;
      local_f8 = 0;
      uStack_e0 = 0;
      local_e8 = 0;
      local_160 = (code *)local_150;
                    /* try { // try from 005eb56c to 005eb56f has its CatchHandler @ 005ec944 */
      FUN_005c3c50((QoSInitialization *)local_470,&local_480,&uStack_2d8,
                   (shared_ptr_conflict *)&local_3e8,(QoS *)&local_1f0);
      FUN_004ba890((QoS *)&local_1f0);
                    /* try { // try from 005eb584 to 005eb587 has its CatchHandler @ 005ec928 */
      plVar10 = (long *)(**(code **)(*(long *)local_480 + 0x30))();
                    /* try { // try from 005eb590 to 005eb593 has its CatchHandler @ 005ecaf0 */
      local_1f0 = (Aggregator *)(**(code **)(*plVar10 + 0x10))();
                    /* try { // try from 005eb5a8 to 005eb5ab has its CatchHandler @ 005ecd00 */
      FUN_005ea8d0((QoSInitialization *)local_420,auStack_4e8,(QoS *)&local_1f0,
                   (QoSInitialization *)local_470);
      pcVar26 = pcStack_418;
      auVar4 = local_420;
      puVar1 = PTR___libc_single_threaded_00834c00;
      local_540 = (code **)local_420;
      if (pcStack_418 != (code *)0x0) {
        if (*PTR___libc_single_threaded_00834c00 == '\0') {
          pcVar22 = pcStack_418 + 0xc;
          FUN_007f4fb0(1);
          if (*puVar1 == '\0') {
            FUN_007f4fb0(1,pcVar22);
            goto LAB_005eb5d8;
          }
          iVar21 = *(int *)(pcVar26 + 0xc);
        }
        else {
          iVar21 = *(int *)(pcStack_418 + 0xc) + 1;
        }
        *(int *)(pcVar26 + 0xc) = iVar21 + 1;
      }
LAB_005eb5d8:
                    /* try { // try from 005eb5e4 to 005eb5e7 has its CatchHandler @ 005ecb48 */
      uVar11 = (**(code **)(*(long *)local_480 + 0x38))();
      lVar9 = local_2b8 * 1000000;
      local_1f0 = (Aggregator *)auVar4;
      pcStack_1e8 = pcVar26;
      if (pcVar26 != (code *)0x0) {
        if (*PTR___libc_single_threaded_00834c00 == '\0') {
          FUN_007f4fb0(1,pcVar26 + 0xc);
        }
        else {
          *(int *)(pcVar26 + 0xc) = *(int *)(pcVar26 + 0xc) + 1;
        }
      }
      pcStack_418 = pcStack_300;
      local_420 = (undefined1  [8])local_308;
      if (pcStack_300 != (code *)0x0) {
        FUN_004c8a30();
      }
                    /* try { // try from 005eb650 to 005eb66f has its CatchHandler @ 005ec9fc */
      uVar12 = (**(code **)(*(long *)local_480 + 0x30))();
      FUN_005d5180((string *)&local_440,lVar9,(QoS *)&local_1f0,(QoSInitialization *)local_420,
                   uVar12,uVar11);
      if (pcStack_418 != (code *)0x0) {
        FUN_004ba770();
      }
      if (pcStack_1e8 != (code *)0x0) {
        FUN_004c7a10();
      }
      pQVar3 = local_440;
      local_1f0 = (Aggregator *)local_440;
      pcStack_1e8 = pcStack_438;
      if (pcStack_438 != (code *)0x0) {
        FUN_004c8a30();
      }
      *(QoS **)((long)auVar4 + 0x80) = pQVar3;
      FUN_004ba820((code *)((long)auVar4 + 0x88),&pcStack_1e8);
      if (pcStack_1e8 != (code *)0x0) {
        FUN_004ba770();
      }
      if (pcStack_438 != (code *)0x0) {
        FUN_004ba770();
      }
      if (pcVar26 != (code *)0x0) {
        FUN_004c7a10(pcVar26);
        FUN_004c7a10(pcVar26);
      }
      if (local_470._8_8_ != 0) {
        FUN_004ba770();
      }
      if (pcVar27 != (code *)0x0) goto LAB_005eb6f4;
    }
LAB_005eb710:
    if (pcVar26 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,pcVar26 + 8);
      }
      else {
        *(int *)(pcVar26 + 8) = *(int *)(pcVar26 + 8) + 1;
      }
    }
  }
LAB_005eb730:
                    /* try { // try from 005eb738 to 005eb73b has its CatchHandler @ 005eccc4 */
  FUN_004d0290((QoSInitialization *)local_470,(SensorDataQoS *)local_390);
  pcStack_1e8 = (code *)0x0;
  local_1e0 = &LAB_005b22d0;
  local_1d8 = &LAB_005bd050;
  local_420 = (undefined1  [8])0x0;
  pcStack_418 = (code *)0x0;
  local_410 = (undefined1 *)0x0;
  puStack_408 = (undefined1 *)0x0;
  local_400 = 0;
  local_1f0 = (Aggregator *)this;
  FUN_005b43f0((string *)&local_440,(QoSInitialization *)local_420);
  local_420 = (undefined1  [8])0x0;
  pcStack_418 = (code *)0x0;
  local_410 = (undefined1 *)0x0;
  puStack_408 = local_1d8;
  if (local_1e0 != (undefined1 *)0x0) {
    local_410 = local_1e0;
    local_420 = (undefined1  [8])local_1f0;
    pcStack_418 = pcStack_1e8;
  }
  local_400 = 8;
  local_1d0 = CONCAT71(local_1d0._1_7_,8);
  local_440 = (QoS *)&local_1f0;
                    /* try { // try from 005eb7b0 to 005eb7b3 has its CatchHandler @ 005eccd0 */
  FUN_005b89d0((string *)&local_440,(QoSInitialization *)local_420);
                    /* try { // try from 005eb7d0 to 005eb7d3 has its CatchHandler @ 005eccc4 */
  (**(code **)(PTR__S_vtable_008365d0 + (local_1d0 & 0xff) * 8))(auStack_4d0,(QoS *)&local_1f0);
                    /* try { // try from 005eb7dc to 005eb7df has its CatchHandler @ 005eccf8 */
  FUN_004ce8f0((QoS *)&local_1f0,(SensorDataQoS *)local_390);
  pcStack_78 = pcStack_218;
  local_80 = local_220;
  if (pcStack_218 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_218 + 8);
    }
    else {
      *(int *)(pcStack_218 + 8) = *(int *)(pcStack_218 + 8) + 1;
    }
  }
  pcStack_68 = pcStack_208;
  local_70 = local_210;
  if (pcStack_208 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_208 + 8);
    }
    else {
      *(int *)(pcStack_208 + 8) = *(int *)(pcStack_208 + 8) + 1;
    }
  }
  pcStack_58 = pcStack_1f8;
  local_60 = local_200;
  if (pcStack_1f8 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_1f8 + 8);
    }
    else {
      *(int *)(pcStack_1f8 + 8) = *(int *)(pcStack_1f8 + 8) + 1;
    }
  }
  local_50 = local_490;
  pcStack_48 = pcVar27;
  if (pcVar27 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcVar27 + 8);
    }
    else {
      *(int *)(pcVar27 + 8) = *(int *)(pcVar27 + 8) + 1;
    }
  }
  local_20 = local_400;
  local_440 = (QoS *)auStack_40;
                    /* try { // try from 005eb8bc to 005eb8bf has its CatchHandler @ 005ecd28 */
  (**(code **)(PTR__S_vtable_00836760 + (ulong)local_400 * 8))
            ((string *)&local_440,(QoSInitialization *)local_420);
  local_10 = (code *)local_540;
  pcStack_8 = pcVar26;
  if (pcVar26 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcVar26 + 8);
    }
    else {
      *(int *)(pcVar26 + 8) = *(int *)(pcVar26 + 8) + 1;
    }
  }
  local_440 = (QoS *)0x0;
  pcStack_438 = (code *)0x0;
  local_430 = (code *)0x0;
  local_428 = (undefined1 *)0x0;
                    /* try { // try from 005eb8f8 to 005eb8fb has its CatchHandler @ 005ec958 */
  ppcVar13 = operator_new(0x1f0);
                    /* try { // try from 005eb904 to 005eb907 has its CatchHandler @ 005ec9e0 */
  FUN_004ce8f0(ppcVar13,(QoS *)&local_1f0);
  ppcVar13[0x2f] = pcStack_78;
  ppcVar13[0x2e] = local_80;
  if (pcStack_78 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_78 + 8);
    }
    else {
      *(int *)(pcStack_78 + 8) = *(int *)(pcStack_78 + 8) + 1;
    }
  }
  ppcVar13[0x31] = pcStack_68;
  ppcVar13[0x30] = local_70;
  if (pcStack_68 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_68 + 8);
    }
    else {
      *(int *)(pcStack_68 + 8) = *(int *)(pcStack_68 + 8) + 1;
    }
  }
  ppcVar13[0x33] = pcStack_58;
  ppcVar13[0x32] = local_60;
  if (pcStack_58 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_58 + 8);
    }
    else {
      *(int *)(pcStack_58 + 8) = *(int *)(pcStack_58 + 8) + 1;
    }
  }
  pcVar5 = pcStack_48;
  pcVar22 = local_50;
  local_4b0 = ppcVar13 + 0x36;
  pcVar20 = *(code **)(PTR__S_vtable_00836760 + (ulong)local_20 * 8);
  *(byte *)(ppcVar13 + 0x3a) = local_20;
  local_50 = (code *)0x0;
  pcStack_48 = (code *)0x0;
  ppcVar13[0x35] = pcVar5;
  ppcVar13[0x34] = pcVar22;
                    /* try { // try from 005eb9d8 to 005eb9db has its CatchHandler @ 005ecb80 */
  (*pcVar20)(&local_4b0,auStack_40);
  local_430 = FUN_005c5250;
  local_428 = &LAB_005e7ed0;
  pcVar22 = *(code **)(PTR__S_vtable_008365d0 + (ulong)local_20 * 8);
  ppcVar13[0x3d] = pcStack_8;
  ppcVar13[0x3c] = local_10;
  local_440 = (QoS *)ppcVar13;
  (*pcVar22)(&local_4b0,auStack_40);
  if (pcStack_48 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004bae40((QoS *)&local_1f0);
                    /* try { // try from 005eba4c to 005eba4f has its CatchHandler @ 005eccc4 */
  (**(code **)(PTR__S_vtable_008365d0 + (ulong)local_400 * 8))
            (auStack_4d8,(QoSInitialization *)local_420);
  if (local_470._8_8_ != 0) {
    FUN_004ba770();
  }
  if (pcVar26 != (code *)0x0) {
    FUN_004ba770(pcVar26);
  }
  if (pcVar27 != (code *)0x0) {
    FUN_004ba770(pcVar27);
  }
                    /* try { // try from 005eba7c to 005ebaa7 has its CatchHandler @ 005ecbbc */
  plVar10 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
  if (plVar10[1] == *plVar10) {
    pcStack_1e8 = pcStack_3e0;
    local_1f0 = (Aggregator *)local_3e8;
    local_1d8 = (undefined1 *)uStack_3d0;
    local_1e0 = (undefined1 *)local_3d8;
    uStack_1c8 = uStack_3c0;
    uStack_1c0 = uStack_3b8;
    local_1b8 = uStack_3b0;
    uStack_1a8 = uStack_3a0;
    local_1b0 = local_3a8;
    local_1a0 = local_398;
  }
  else {
    (**(code **)(*(long *)local_480 + 0x40))((QoSInitialization *)local_420,local_480,&local_460,0);
                    /* try { // try from 005ebaac to 005ebaaf has its CatchHandler @ 005ecd5c */
    plVar10 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
    if (plVar10[1] != *plVar10) {
                    /* try { // try from 005ec5d4 to 005ec5d7 has its CatchHandler @ 005ecd5c */
      std::runtime_error::runtime_error
                ((runtime_error *)&local_1f0,
                 "passed non-default qos overriding options without providing a parameters interface"
                );
      prVar16 = (runtime_error *)__cxa_allocate_exception(0x10);
      std::runtime_error::runtime_error(prVar16,(runtime_error *)&local_1f0);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005ec600 to 005ec603 has its CatchHandler @ 005ec694 */
      __cxa_throw(prVar16,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
    }
    pcStack_1e8 = pcStack_3e0;
    local_1f0 = (Aggregator *)local_3e8;
    local_1d8 = (undefined1 *)uStack_3d0;
    local_1e0 = (undefined1 *)local_3d8;
    local_1a0 = local_398;
    uStack_1c8 = uStack_3c0;
    local_1b8 = uStack_3b0;
    uStack_1c0 = uStack_3b8;
    uStack_1a8 = uStack_3a0;
    local_1b0 = local_3a8;
    if (local_420 != (undefined1  [8])&local_410) {
      operator_delete((void *)local_420,(ulong)(local_410 + 1));
    }
  }
                    /* try { // try from 005ebb14 to 005ebb17 has its CatchHandler @ 005ecbbc */
  (**(code **)(*(long *)local_480 + 0x20))
            (&local_4b0,local_480,&local_460,(string *)&local_440,(QoS *)&local_1f0);
  psVar2 = local_480;
  pcVar22 = *(code **)(*(long *)local_480 + 0x28);
  local_470._8_8_ = lStack_4a8;
  local_470._0_8_ = local_4b0;
  if (lStack_4a8 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_4a8 + 8);
    }
    else {
      *(int *)(lStack_4a8 + 8) = *(int *)(lStack_4a8 + 8) + 1;
    }
  }
  pcStack_418 = pcStack_300;
  local_420 = (undefined1  [8])local_308;
  if (pcStack_300 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcStack_300 + 8);
    }
    else {
      *(int *)(pcStack_300 + 8) = *(int *)(pcStack_300 + 8) + 1;
    }
  }
                    /* try { // try from 005ebb8c to 005ebb8f has its CatchHandler @ 005ecc88 */
  (*pcVar22)(psVar2,(QoSInitialization *)local_470,(QoSInitialization *)local_420);
  if (pcStack_418 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_470._8_8_ != 0) {
    FUN_004ba770();
  }
  lVar9 = lStack_4a8;
  local_540 = local_4b0;
  local_528 = (code *)lStack_4a8;
  if (local_4b0 == (code **)0x0) {
LAB_005ec264:
    local_528 = (code *)0x0;
LAB_005ebbf0:
    if (lVar9 != 0) {
      FUN_004ba770(lVar9);
    }
  }
  else {
    local_540 = (code **)__dynamic_cast(local_4b0,PTR_typeinfo_00835398,PTR_typeinfo_008369b8,0);
    if (local_540 == (code **)0x0) goto LAB_005ec264;
    if (lVar9 != 0) {
      FUN_004c8a30(lVar9);
      lVar9 = lStack_4a8;
      goto LAB_005ebbf0;
    }
  }
  if (local_430 != (code *)0x0) {
    (*local_430)((string *)&local_440,(string *)&local_440,3);
  }
  if (pcVar26 != (code *)0x0) {
    FUN_004ba770(pcVar26);
  }
  if (local_478 != 0) {
    FUN_004ba770();
  }
  if (pcVar27 != (code *)0x0) {
    FUN_004ba770(pcVar27);
  }
  lVar9 = *(long *)(this + 0x120);
  *(code ***)(this + 0x118) = local_540;
  *(code **)(this + 0x120) = local_528;
  if (lVar9 != 0) {
    FUN_004ba770();
  }
  if (local_488 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004bae40((SensorDataQoS *)local_390);
  if (local_460 != local_450) {
    operator_delete(local_460,local_450[0] + 1);
  }
  puVar19 = (undefined8 *)*param_2;
  plVar10 = (long *)*puVar19;
  lVar9 = puVar19[1];
  if (lVar9 != 0) {
    FUN_004c8a30(lVar9);
    puVar19 = (undefined8 *)*param_2;
  }
  lVar8 = puVar19[0xb];
  plVar24 = (long *)puVar19[10];
  if (lVar8 != 0) {
    FUN_004c8a30(lVar8);
  }
                    /* try { // try from 005ebcc4 to 005ebcc7 has its CatchHandler @ 005eccb8 */
  FUN_005b2490((string *)&local_440,"wheels_enable");
                    /* try { // try from 005ebcd0 to 005ebcf3 has its CatchHandler @ 005ecd6c */
  local_470 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0034c668);
  rclcpp::ServicesQoS::ServicesQoS((ServicesQoS *)local_390,(QoSInitialization *)local_470);
  puVar19 = (undefined8 *)rclcpp::QoS::get_rmw_qos_profile();
  pcStack_418 = (code *)0x0;
  local_410 = &LAB_005b2290;
  puStack_408 = &LAB_005c3600;
  local_400 = 1;
  local_420 = (undefined1  [8])this;
                    /* try { // try from 005ebd1c to 005ebd47 has its CatchHandler @ 005ecd74 */
  rcl_service_get_default_options((QoS *)&local_1f0);
  pcStack_1e8 = (code *)puVar19[1];
  local_1f0 = (Aggregator *)*puVar19;
  local_1d8 = (undefined1 *)puVar19[3];
  local_1e0 = (undefined1 *)puVar19[2];
  uStack_1c8 = puVar19[5];
  local_1d0 = puVar19[4];
  local_1b8 = puVar19[7];
  uStack_1c0 = puVar19[6];
  uStack_1a8 = puVar19[9];
  local_1b0 = puVar19[8];
  local_1a0 = puVar19[10];
  plVar14 = operator_new(0x150);
  puVar1 = PTR_vtable_00835e60;
  plVar14[1] = 0x100000001;
  plVar25 = plVar14 + 2;
  *plVar14 = (long)(puVar1 + 0x10);
  local_460 = plVar10;
  local_458 = lVar9;
  if (lVar9 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar9 + 8);
    }
    else {
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
  }
  local_3c8 = local_400;
  local_480 = (shared_ptr_conflict *)&local_3e8;
                    /* try { // try from 005ebdc4 to 005ebdc7 has its CatchHandler @ 005ecd04 */
  (**(code **)(PTR__S_vtable_00835cb8 + (ulong)local_400 * 8))
            (&local_480,(QoSInitialization *)local_420);
                    /* try { // try from 005ebddc to 005ebddf has its CatchHandler @ 005ecc4c */
  FUN_0055c870(plVar25,&local_460,(string *)&local_440,(shared_ptr_conflict *)&local_3e8,
               (QoS *)&local_1f0);
                    /* try { // try from 005ebdf8 to 005ebdfb has its CatchHandler @ 005ecd54 */
  (**(code **)(PTR__S_vtable_00835b18 + (ulong)local_3c8 * 8))
            (local_4a0,(shared_ptr_conflict *)&local_3e8);
  if (local_458 != 0) {
    FUN_004ba770();
  }
  if ((plVar14[0x22] == 0) || (*(int *)(plVar14[0x22] + 8) == 0)) {
    plVar14[0x21] = (long)plVar25;
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,(long)plVar14 + 0xc);
    }
    else {
      *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
    }
    if (plVar14[0x22] != 0) {
      FUN_004c7a10();
    }
    plVar14[0x22] = (long)plVar14;
  }
  if (lVar9 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar9 + 8);
    }
    else {
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    }
  }
                    /* try { // try from 005ebe48 to 005ebe4b has its CatchHandler @ 005eca34 */
  cVar7 = (**(code **)(*plVar10 + 0x90))();
  if (cVar7 != '\0') {
                    /* try { // try from 005ec1f4 to 005ec1f7 has its CatchHandler @ 005eca34 */
    FUN_00570f70(plVar25);
  }
  if (lVar9 != 0) {
    FUN_004ba770(lVar9);
  }
  puVar1 = PTR___libc_single_threaded_00834c00;
  local_3e8 = plVar25;
  pcStack_3e0 = (code *)plVar14;
  if (*PTR___libc_single_threaded_00834c00 == '\0') {
    FUN_007f4fb0(1,plVar14 + 1);
    pcVar27 = *(code **)(*plVar24 + 0x18);
    if (*puVar1 == '\0') {
      FUN_007f4fb0(1,plVar14 + 1);
      goto LAB_005ebe94;
    }
    iVar21 = (int)plVar14[1];
  }
  else {
    iVar21 = (int)plVar14[1] + 1;
    pcVar27 = *(code **)(*plVar24 + 0x18);
    *(int *)(plVar14 + 1) = iVar21;
  }
  *(int *)(plVar14 + 1) = iVar21 + 1;
LAB_005ebe94:
  local_460 = (long *)0x0;
  local_458 = 0;
                    /* try { // try from 005ebea4 to 005ebea7 has its CatchHandler @ 005ecb54 */
  (*pcVar27)(plVar24,(shared_ptr_conflict *)&local_3e8,&local_460);
  if (local_458 != 0) {
    FUN_004ba770();
  }
  if (pcStack_3e0 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004ba770(plVar14);
                    /* try { // try from 005ebedc to 005ebedf has its CatchHandler @ 005ecd6c */
  (**(code **)(PTR__S_vtable_00835b18 + (ulong)local_400 * 8))
            (&local_4b0,(QoSInitialization *)local_420);
  lVar15 = *(long *)(this + 0x130);
  *(long **)(this + 0x128) = plVar25;
  *(long **)(this + 0x130) = plVar14;
  if (lVar15 != 0) {
    FUN_004ba770();
  }
  if (local_440 != (QoS *)&local_430) {
    operator_delete(local_440,(ulong)(local_430 + 1));
  }
  if (lVar8 != 0) {
    FUN_004ba770(lVar8);
  }
  if (lVar9 == 0) {
    return;
  }
  FUN_004ba770(lVar9);
  return;
}



// ============================================================================
// Function : WheelsPlugin::activate
// Address  : 0x005c55d0 (size: 660 bytes)
// Callers  : (none)
// Callees  : FUN_00523460, FUN_005267e0, FUN_005b9f40, FUN_005ba0d0, FUN_005ba380, FUN_005ba510, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* WheelsPlugin::activate() */

void __thiscall WheelsPlugin::activate(WheelsPlugin *this)

{
  vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
  *pvVar1;
  undefined8 *puVar2;
  WheelsPlugin *pWVar3;
  undefined8 uVar4;
  WheelsPlugin **local_58;
  WheelsPlugin *local_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  WheelsPlugin *local_28;
  undefined8 uStack_20;
  undefined1 *local_18;
  undefined1 *puStack_10;
  byte local_8;
  
  uStack_20 = 0;
  local_18 = &LAB_005b2450;
  puStack_10 = &LAB_005ecea0;
  local_8 = 0;
  local_28 = this;
                    /* try { // try from 005c5610 to 005c5613 has its CatchHandler @ 005c58e8 */
  local_50 = (WheelsPlugin *)FUN_005b9f40(*(undefined8 *)(this + 8),&local_28);
  pvVar1 = (vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
            *)(this + 0x40);
  puVar2 = *(undefined8 **)(this + 0x48);
  if (puVar2 == *(undefined8 **)(this + 0x50)) {
                    /* try { // try from 005c581c to 005c581f has its CatchHandler @ 005c58e8 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,&local_50);
  }
  else {
    *puVar2 = local_50;
    *(undefined8 **)(this + 0x48) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_008364a8 + (ulong)local_8 * 8))(&local_50,&local_28);
  uStack_20 = 0;
  local_18 = &LAB_005b2410;
  puStack_10 = &LAB_005ed270;
  local_8 = 0;
  local_28 = this;
                    /* try { // try from 005c5670 to 005c5673 has its CatchHandler @ 005c58a4 */
  local_50 = (WheelsPlugin *)FUN_005ba0d0(*(undefined8 *)(this + 8),&local_28);
  puVar2 = *(undefined8 **)(this + 0x48);
  if (puVar2 == *(undefined8 **)(this + 0x50)) {
                    /* try { // try from 005c582c to 005c582f has its CatchHandler @ 005c58a4 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,&local_50);
  }
  else {
    *puVar2 = local_50;
    *(undefined8 **)(this + 0x48) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00836498 + (ulong)local_8 * 8))(&local_50,&local_28);
  uStack_20 = 0;
  local_18 = &LAB_005b23d0;
  puStack_10 = &LAB_005cd4b0;
  local_8 = 0;
  local_28 = this;
                    /* try { // try from 005c56cc to 005c56cf has its CatchHandler @ 005c58d4 */
  local_50 = (WheelsPlugin *)FUN_005ba380(*(undefined8 *)(this + 8),&local_28);
  puVar2 = *(undefined8 **)(this + 0x48);
  if (puVar2 == *(undefined8 **)(this + 0x50)) {
                    /* try { // try from 005c583c to 005c583f has its CatchHandler @ 005c58d4 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,&local_50);
  }
  else {
    *puVar2 = local_50;
    *(undefined8 **)(this + 0x48) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00836488 + (ulong)local_8 * 8))(&local_50,&local_28);
  local_48 = 0;
  puStack_40 = &LAB_005b2390;
  local_38 = &LAB_005af970;
  local_30 = 0;
  local_8 = 0;
  uVar4 = *(undefined8 *)(this + 8);
  local_58 = &local_28;
  local_50 = this;
                    /* try { // try from 005c5738 to 005c573b has its CatchHandler @ 005c5864 */
  FUN_00523460(&local_58,&local_50);
                    /* try { // try from 005c5744 to 005c5747 has its CatchHandler @ 005c5910 */
  pWVar3 = (WheelsPlugin *)FUN_005267e0(uVar4,&local_28);
                    /* try { // try from 005c5764 to 005c5767 has its CatchHandler @ 005c58cc */
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_8 * 8))(&local_58,&local_28);
  puVar2 = *(undefined8 **)(this + 0x48);
  local_28 = pWVar3;
  if (puVar2 == *(undefined8 **)(this + 0x50)) {
                    /* try { // try from 005c584c to 005c584f has its CatchHandler @ 005c58cc */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,&local_28);
  }
  else {
    *puVar2 = pWVar3;
    *(undefined8 **)(this + 0x48) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_30 * 8))(&local_28,&local_50);
  uStack_20 = 0;
  local_18 = &LAB_005b2350;
  puStack_10 = &LAB_005ed420;
  local_8 = 0;
  local_28 = this;
                    /* try { // try from 005c57bc to 005c57bf has its CatchHandler @ 005c58fc */
  local_50 = (WheelsPlugin *)FUN_005ba510(*(undefined8 *)(this + 8),&local_28);
  puVar2 = *(undefined8 **)(this + 0x48);
  if (puVar2 == *(undefined8 **)(this + 0x50)) {
                    /* try { // try from 005c585c to 005c585f has its CatchHandler @ 005c58fc */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,&local_50);
  }
  else {
    *puVar2 = local_50;
    *(undefined8 **)(this + 0x48) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00836478 + (ulong)local_8 * 8))(&local_50,&local_28);
  this[0x58] = (WheelsPlugin)0x1;
  return;
}



// ============================================================================
// Function : WheelsPlugin::~WheelsPlugin
// Address  : 0x005ba760 (size: 256 bytes)
// Callers  : WheelsPlugin::~WheelsPlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, WheelsPlugin::deactivate, vstat::Aggregator::~Aggregator
// ============================================================================

/* WheelsPlugin::~WheelsPlugin() */

void __thiscall WheelsPlugin::~WheelsPlugin(WheelsPlugin *this)

{
  void *pvVar1;
  Aggregator *this_00;
  
  *(undefined **)this = PTR_vtable_00836590 + 0x10;
                    /* try { // try from 005ba77c to 005ba77f has its CatchHandler @ 005ba860 */
  deactivate(this);
  if (*(long *)(this + 0x130) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x120) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x110) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x100) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xf0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xe0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xd0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xc0) != 0) {
    FUN_004ba770();
  }
  pvVar1 = *(void **)(this + 0x40);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,*(long *)(this + 0x50) - (long)pvVar1);
  }
  this_00 = *(Aggregator **)(this + 0x38);
  if (this_00 != (Aggregator *)0x0) {
    if (*(code **)(this_00 + 0x20) != (code *)0x0) {
      (**(code **)(this_00 + 0x20))(this_00 + 0x10,this_00 + 0x10,3);
    }
    vstat::Aggregator::~Aggregator(this_00);
    operator_delete(this_00,0x30);
  }
  if (*(long *)(this + 0x30) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x20) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x10) == 0) {
    return;
  }
  FUN_004ba770();
  return;
}



// ============================================================================
// Function : WheelsPlugin::WheelsPlugin
// Address  : 0x005b9a30 (size: 124 bytes)
// Callers  : WheelsPlugin::WheelsPlugin
// Callees  : (none)
// ============================================================================

/* WheelsPlugin::WheelsPlugin() */

void __thiscall WheelsPlugin::WheelsPlugin(WheelsPlugin *this)

{
  WheelsPlugin *pWVar1;
  undefined *puVar2;
  WheelsPlugin *pWVar3;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar2 = PTR_vtable_00836590;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar2 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  this[0x5a] = (WheelsPlugin)0x0;
  *(undefined2 *)(this + 0x5c) = 0;
  pWVar3 = this + 0x60;
  do {
    *(undefined2 *)pWVar3 = 0;
    pWVar1 = pWVar3 + 8;
    *(undefined4 *)(pWVar3 + 4) = 0xdeadbeef;
    pWVar3 = pWVar1;
  } while (this + 0xb8 != pWVar1);
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  return;
}



// ============================================================================
// Function : WheelsPlugin::deactivate
// Address  : 0x005af8f0 (size: 116 bytes)
// Callers  : WheelsPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* WheelsPlugin::deactivate() */

void __thiscall WheelsPlugin::deactivate(WheelsPlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x48);
  this[0x58] = (WheelsPlugin)0x0;
  if (puVar1 != *(undefined8 **)(this + 0x40)) {
    puVar2 = *(undefined8 **)(this + 0x40);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 8) + 0x28))(*(long **)(this + 8),*puVar2);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0x40) == *(long *)(this + 0x48)) {
      return;
    }
    *(long *)(this + 0x48) = *(long *)(this + 0x40);
  }
  return;
}



// ============================================================================
// Function : WheelsPlugin::~WheelsPlugin
// Address  : 0x005ba940 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, WheelsPlugin::~WheelsPlugin
// ============================================================================

/* WheelsPlugin::~WheelsPlugin() */

void __thiscall WheelsPlugin::~WheelsPlugin(WheelsPlugin *this)

{
  ~WheelsPlugin(this);
  operator_delete(this,0x138);
  return;
}


