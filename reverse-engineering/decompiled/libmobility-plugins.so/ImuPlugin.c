/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : ImuPlugin::init
// Address  : 0x005737e0 (size: 7312 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__cxa_allocate_exception, <EXTERNAL>::__cxa_throw, <EXTERNAL>::__dynamic_cast, <EXTERNAL>::operator.delete, <EXTERNAL>::operator.new, <EXTERNAL>::rcl_service_get_default_options, <EXTERNAL>::rclcpp::ParameterValue::ParameterValue, <EXTERNAL>::rclcpp::QoS::get_rmw_qos_profile
// ============================================================================

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* ImuPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void ImuPlugin::init(code **param_1,long *param_2,long *param_3,long param_4)

{
  detail *this;
  long *plVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auVar4 [8];
  shared_ptr_conflict *psVar5;
  char cVar6;
  code *pcVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  runtime_error *prVar13;
  invalid_argument *this_00;
  long lVar14;
  code *pcVar15;
  PublisherOptionsWithAllocator *pPVar16;
  int iVar17;
  long lVar18;
  code *pcVar19;
  code **ppcVar20;
  long lVar21;
  undefined1 auVar22 [16];
  code **local_680;
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [8];
  undefined1 auStack_600 [24];
  undefined1 auStack_5e8 [8];
  long *local_5e0;
  code *pcStack_5d8;
  QoSInitialization local_5d0 [16];
  shared_ptr_conflict *local_5c0;
  long local_5b8;
  undefined1 local_5b0 [16];
  long local_5a0 [2];
  long *local_590;
  code *pcStack_588;
  code *local_580;
  undefined1 *puStack_578;
  code **local_570;
  code *pcStack_568;
  code *local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined1 local_510 [8];
  undefined8 uStack_508;
  code *local_500;
  undefined1 *local_4f8;
  ulong local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  code **local_4b0;
  code *pcStack_4a8;
  code *local_4a0;
  undefined1 *local_498;
  ulong local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  code *pcStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 *local_420;
  undefined8 uStack_418;
  undefined1 local_410 [16];
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  long *local_390;
  undefined8 uStack_388;
  long local_380 [3];
  long *local_368;
  undefined8 local_360;
  long local_358 [2];
  long *local_348;
  undefined8 local_340;
  long local_338 [2];
  undefined8 local_328;
  void *local_320;
  undefined8 local_318;
  long local_310;
  code **local_308;
  long lStack_300;
  long local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  char *local_2d8;
  undefined8 uStack_2d0;
  char local_2c8 [7];
  char acStack_2c1 [4];
  undefined1 local_2bd;
  long local_2b8;
  undefined1 *puStack_2b0;
  undefined8 local_2a8;
  undefined1 local_2a0 [16];
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined1 local_248 [16];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  long local_218;
  undefined8 uStack_210;
  long lStack_208;
  undefined8 local_200;
  long lStack_1f8;
  code **local_1f0;
  code *pcStack_1e8;
  code *local_1e0;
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
  undefined8 uStack_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [16];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  long lStack_58;
  shared_ptr_conflict *local_50;
  long lStack_48;
  undefined1 auStack_40 [32];
  byte local_20;
  code **local_10;
  code *pcStack_8;
  
  param_1[5] = (code *)*param_3;
  FUN_004ba820(param_1 + 6,param_3 + 1);
  lVar14 = *param_2;
  param_1[1] = *(code **)(lVar14 + 0x40);
  FUN_004ba820(param_1 + 2,lVar14 + 0x48);
  pPVar16 = *(PublisherOptionsWithAllocator **)(**(long **)(*param_2 + 0x10) + 0x10);
  (*(code *)pPVar16)((QoS *)&local_1f0);
  pcVar19 = pcStack_1e8;
  ppcVar20 = local_1f0;
  local_1f0 = (code **)0x0;
  pcStack_1e8 = (code *)0x0;
  pcVar7 = param_1[8];
  param_1[8] = pcVar19;
  param_1[7] = (code *)ppcVar20;
  if ((pcVar7 != (code *)0x0) && (FUN_004ba770(), pcStack_1e8 != (code *)0x0)) {
    FUN_004ba770();
  }
  lVar14 = *param_2;
  param_1[3] = *(code **)(lVar14 + 0x30);
  FUN_004ba820(param_1 + 4,lVar14 + 0x38);
  lVar14 = *param_2;
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"orientation");
                    /* try { // try from 005738b0 to 005738d3 has its CatchHandler @ 005756f0 */
  _local_510 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_390,(QoSInitialization *)local_510);
  local_1f0 = DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)0x0;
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
  uStack_168 = 0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = 0;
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
  local_160 = local_150;
                    /* try { // try from 0057396c to 0057396f has its CatchHandler @ 00575700 */
  rclcpp::detail::
  create_publisher<brewst::msg::Orientation_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::Orientation_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar14 + 0x70),(shared_ptr_conflict *)(lVar14 + 0x70),
             (shared_ptr_conflict *)&local_4b0,(string *)&local_390,(QoS *)&local_1f0,pPVar16);
  pcVar19 = pcStack_568;
  ppcVar20 = local_570;
  local_570 = (code **)0x0;
  pcStack_568 = (code *)0x0;
  pcVar7 = param_1[0xe];
  param_1[0xe] = pcVar19;
  param_1[0xd] = (code *)ppcVar20;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
    if (pcStack_568 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  lVar14 = *param_2;
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"imu_linear_accel");
                    /* try { // try from 005739d8 to 005739f3 has its CatchHandler @ 005756f8 */
  auVar22 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  _local_510 = auVar22;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_390,(QoSInitialization *)local_510);
  pPVar16 = (PublisherOptionsWithAllocator *)&local_80;
  local_1f0 = DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)0x0;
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
  uStack_168 = 0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = 0;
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
  local_160 = local_150;
                    /* try { // try from 00573a84 to 00573a87 has its CatchHandler @ 005756a0 */
  rclcpp::detail::
  create_publisher<brewst::msg::ImuLinearAccel_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::ImuLinearAccel_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar14 + 0x70),(shared_ptr_conflict *)(lVar14 + 0x70),
             (shared_ptr_conflict *)&local_4b0,(string *)&local_390,(QoS *)&local_1f0,pPVar16);
  pcVar19 = pcStack_568;
  ppcVar20 = local_570;
  local_570 = (code **)0x0;
  pcStack_568 = (code *)0x0;
  pcVar7 = param_1[0x10];
  param_1[0x10] = pcVar19;
  param_1[0xf] = (code *)ppcVar20;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
    if (pcStack_568 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  lVar14 = *param_2;
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"imu_status");
                    /* try { // try from 00573aec to 00573b07 has its CatchHandler @ 00575698 */
  auVar22 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  _local_510 = auVar22;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_390,(QoSInitialization *)local_510);
  local_1f0 = DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)0x0;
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
  uStack_168 = 0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = 0;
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
  local_160 = local_150;
                    /* try { // try from 00573b98 to 00573b9b has its CatchHandler @ 00575694 */
  rclcpp::detail::
  create_publisher<brewst::msg::ImuStatus_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::ImuStatus_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar14 + 0x70),(shared_ptr_conflict *)(lVar14 + 0x70),
             (shared_ptr_conflict *)&local_4b0,(string *)&local_390,(QoS *)&local_1f0,pPVar16);
  pcVar19 = pcStack_568;
  ppcVar20 = local_570;
  local_570 = (code **)0x0;
  pcStack_568 = (code *)0x0;
  pcVar7 = param_1[0x12];
  param_1[0x12] = pcVar19;
  param_1[0x11] = (code *)ppcVar20;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
    if (pcStack_568 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  lVar14 = *param_2;
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"imu_integrated_accel");
                    /* try { // try from 00573c00 to 00573c1b has its CatchHandler @ 0057568c */
  auVar22 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  _local_510 = auVar22;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_390,(QoSInitialization *)local_510);
  local_1f0 = DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)0x0;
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
  uStack_168 = 0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = 0;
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
  local_160 = local_150;
                    /* try { // try from 00573cac to 00573caf has its CatchHandler @ 0057541c */
  rclcpp::detail::
  create_publisher<brewst::msg::ImuIntegratedAccel_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::ImuIntegratedAccel_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar14 + 0x70),(shared_ptr_conflict *)(lVar14 + 0x70),
             (shared_ptr_conflict *)&local_4b0,(string *)&local_390,(QoS *)&local_1f0,pPVar16);
  pcVar19 = pcStack_568;
  ppcVar20 = local_570;
  local_570 = (code **)0x0;
  pcStack_568 = (code *)0x0;
  pcVar7 = param_1[0x14];
  param_1[0x14] = pcVar19;
  param_1[0x13] = (code *)ppcVar20;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
    if (pcStack_568 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  pPVar16 = (PublisherOptionsWithAllocator *)*param_2;
  this = (detail *)(pPVar16 + 0x70);
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"imu_angular_vel");
                    /* try { // try from 00573d14 to 00573d2f has its CatchHandler @ 005753a4 */
  auVar22 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  _local_510 = auVar22;
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_390,(QoSInitialization *)local_510);
  local_1f0 = DAT_0032f668;
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)0x0;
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
  uStack_168 = 0;
  local_170 = 0;
  local_158 = 0;
  local_150[0] = 0;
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
  local_160 = local_150;
                    /* try { // try from 00573dc0 to 00573dc3 has its CatchHandler @ 00575364 */
  rclcpp::detail::
  create_publisher<brewst::msg::ImuAngularVel_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::ImuAngularVel_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            (this,(shared_ptr_conflict *)this,(shared_ptr_conflict *)&local_4b0,(string *)&local_390
             ,(QoS *)&local_1f0,pPVar16);
  pcVar19 = pcStack_568;
  ppcVar20 = local_570;
  local_570 = (code **)0x0;
  pcStack_568 = (code *)0x0;
  pcVar7 = param_1[0x16];
  param_1[0x16] = pcVar19;
  param_1[0x15] = (code *)ppcVar20;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
    if (pcStack_568 != (code *)0x0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  lVar21 = *param_2;
  FUN_00539210((QoSInitialization *)local_5b0,"imu_motion_intent");
                    /* try { // try from 00573e28 to 00573e4b has its CatchHandler @ 0057535c */
  local_5d0 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d738);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_570,local_5d0);
  local_2c8[0] = s__statistics_00322c40[0];
  local_2c8[1] = s__statistics_00322c40[1];
  local_2c8[2] = s__statistics_00322c40[2];
  local_2c8[3] = s__statistics_00322c40[3];
  local_2c8[4] = s__statistics_00322c40[4];
  local_2c8[5] = s__statistics_00322c40[5];
  local_2c8[6] = s__statistics_00322c40[6];
  local_390 = (long *)0x0;
  uStack_388 = 0;
  local_380[0] = 0;
  local_380[1] = 0;
  local_2d8 = local_2c8;
  local_380[2] = 0;
  local_368 = (long *)0x0;
  puStack_2b0 = local_2a0;
  local_360 = 0;
  local_358[0] = 0;
  local_358[1] = 0;
  local_348 = (long *)0x0;
  local_340 = 0;
  local_258 = local_248;
  local_338[0] = 0;
  local_338[1] = 0;
  local_328 = 0;
  local_320 = (void *)0x0;
  local_318 = 0;
  local_310 = 1;
  lStack_300 = 0;
  local_308 = (code **)0x0;
  local_2f8 = 0x200000002;
  uStack_2e8 = 0;
  local_2f0 = 0;
  local_2e0 = 2;
  local_2bd = 0;
  local_2a0[0] = 0;
  uStack_2d0 = 0xb;
  local_2b8 = 1000;
  local_2a8 = 0;
  uStack_288 = 0;
  local_290 = 0;
  local_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  acStack_2c1[0] = s__statistics_00322c40[7];
  acStack_2c1[1] = s__statistics_00322c40[8];
  acStack_2c1[2] = s__statistics_00322c40[9];
  acStack_2c1[3] = s__statistics_00322c40[10];
  local_260 = 0;
  local_250 = 0;
  local_248[0] = 0;
  uStack_230 = 0;
  local_238 = 0;
  uStack_220 = 0;
  uStack_228 = 0;
  uStack_210 = 0;
  local_218 = 0;
  local_200 = 0;
  lStack_208 = 0;
  lStack_1f8 = 0;
                    /* try { // try from 00573f2c to 00573f2f has its CatchHandler @ 00575354 */
  FUN_0055bbb0(&local_5c0);
  lVar14 = local_5b8;
  if (local_5b8 != 0) {
    FUN_004c8a30();
  }
  plVar1 = *(long **)(lVar21 + 0x70);
  lVar21 = *(long *)(lVar21 + 0x78);
  if (lVar21 != 0) {
    FUN_004c8a30();
  }
                    /* try { // try from 00573f5c to 00573f5f has its CatchHandler @ 00575314 */
  plVar8 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
  if ((int)local_2e0 == 1) {
LAB_00573f88:
    local_680 = (code **)0x0;
    if (lVar14 != 0) {
      FUN_004c8a30();
    }
    pcVar19 = (code *)0x0;
  }
  else {
    if ((int)local_2e0 == 2) {
                    /* try { // try from 00573f7c to 00573f7f has its CatchHandler @ 00575484 */
      cVar6 = (**(code **)(*plVar8 + 0x98))();
      if (cVar6 == '\0') goto LAB_00573f88;
    }
    else if ((int)local_2e0 != 0) {
      prVar13 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005759f8 to 005759fb has its CatchHandler @ 00575a2c */
      std::runtime_error::runtime_error(prVar13,"Unrecognized EnableTopicStatistics value");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00575a10 to 00575a13 has its CatchHandler @ 00575a24 */
      __cxa_throw(prVar13,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
    }
    if (local_2b8 < 1) {
      this_00 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 005754a0 to 005754a3 has its CatchHandler @ 00575634 */
      FUN_004b75a0((QoS *)&local_1f0,local_2b8);
                    /* try { // try from 005754bc to 005754bf has its CatchHandler @ 00575618 */
      puVar12 = (undefined8 *)
                std::__cxx11::string::_M_replace((ulong)&local_1f0,0,(char *)0x0,0x316ad8);
      local_4b0 = (code **)*puVar12;
      if (local_4b0 == (code **)(puVar12 + 2)) {
        local_4a0 = (code *)puVar12[2];
        local_498 = (undefined1 *)puVar12[3];
        local_4b0 = &local_4a0;
      }
      else {
        local_4a0 = (code *)puVar12[2];
      }
      pcStack_4a8 = (code *)puVar12[1];
      *puVar12 = puVar12 + 2;
      puVar12[1] = 0;
      *(undefined1 *)(puVar12 + 2) = 0;
      if (0x3fffffffffffffffU - (long)pcStack_4a8 < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00575644 to 00575647 has its CatchHandler @ 00575658 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 00575518 to 0057551b has its CatchHandler @ 00575658 */
      puVar12 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_4b0,0x320e38);
      local_510 = (undefined1  [8])*puVar12;
      if (local_510 == (undefined1  [8])(puVar12 + 2)) {
        local_500 = (code *)puVar12[2];
        local_4f8 = (undefined1 *)puVar12[3];
        local_510 = (undefined1  [8])&local_500;
      }
      else {
        local_500 = (code *)puVar12[2];
      }
      uStack_508 = (code *)puVar12[1];
      *puVar12 = puVar12 + 2;
      puVar12[1] = 0;
      *(undefined1 *)(puVar12 + 2) = 0;
                    /* try { // try from 00575558 to 0057555b has its CatchHandler @ 00575674 */
      std::invalid_argument::invalid_argument(this_00,(string *)local_510);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00575588 to 0057558b has its CatchHandler @ 0057566c */
      __cxa_throw(this_00,PTR_typeinfo_00834b90,PTR__invalid_argument_00834b88);
    }
    local_420 = local_410;
    pcStack_4a8 = (code *)0x0;
    local_4a0 = (code *)0x0;
    local_498 = (undefined1 *)0x0;
    local_490 = 0;
    local_488 = 0;
    uStack_480 = 0;
    local_478 = 0;
    local_470 = 0;
    local_468 = 0;
    uStack_460 = 0;
    local_458 = 0;
    local_410[0] = 0;
    local_450 = 0;
    uStack_448 = 1;
    uStack_418 = 0;
    local_3f0 = 0;
    local_3e8 = 0;
    uStack_3e0 = 0;
    local_3d8 = 0;
    local_3d0 = 0;
    local_4b0 = DAT_0032f668;
    pcStack_438 = (code *)0x0;
    local_440 = 0;
    uStack_428 = 0;
    uStack_430 = 0;
    uStack_3f8 = 0;
    local_400 = 0;
    uStack_3c0 = 0;
    local_3c8 = 0;
    uStack_3b0 = 0;
    local_3b8 = 0;
    uStack_3a0 = 0;
    local_3a8 = 0;
    if (lVar21 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar21 + 8);
      }
      else {
        *(int *)(lVar21 + 8) = *(int *)(lVar21 + 8) + 1;
      }
    }
                    /* try { // try from 00574050 to 0057407b has its CatchHandler @ 00575384 */
    plVar8 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
    if (plVar8[1] == *plVar8) {
      uStack_508 = pcStack_568;
      local_510 = (undefined1  [8])local_570;
      local_4f8 = (undefined1 *)uStack_558;
      local_500 = local_560;
      uStack_4e8 = uStack_548;
      local_4f0 = local_550;
      uStack_4e0 = uStack_540;
      uStack_4d8 = uStack_538;
      uStack_4c8 = uStack_528;
      local_4d0 = local_530;
      local_4c0 = local_520;
    }
    else {
      (**(code **)(*plVar1 + 0x40))((QoS *)&local_1f0,plVar1,&local_2d8,0);
                    /* try { // try from 00574080 to 00574083 has its CatchHandler @ 005756a4 */
      plVar8 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
      if (plVar8[1] != *plVar8) {
                    /* try { // try from 005752dc to 005752df has its CatchHandler @ 005756a4 */
        std::runtime_error::runtime_error
                  ((runtime_error *)local_510,
                   "passed non-default qos overriding options without providing a parameters interface"
                  );
        prVar13 = (runtime_error *)__cxa_allocate_exception(0x10);
        std::runtime_error::runtime_error(prVar13,(runtime_error *)local_510);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00575308 to 0057530b has its CatchHandler @ 00575a14 */
        __cxa_throw(prVar13,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
      }
      uStack_508 = pcStack_568;
      local_510 = (undefined1  [8])local_570;
      local_4f8 = (undefined1 *)uStack_558;
      local_500 = local_560;
      local_4c0 = local_520;
      uStack_4e8 = uStack_548;
      local_4f0 = local_550;
      uStack_4d8 = uStack_538;
      uStack_4e0 = uStack_540;
      uStack_4c8 = uStack_528;
      local_4d0 = local_530;
      if (local_1f0 != &local_1e0) {
        operator_delete(local_1f0,(ulong)(local_1e0 + 1));
      }
    }
    pcVar19 = *(code **)(*plVar1 + 0x10);
                    /* try { // try from 005740e0 to 005740e3 has its CatchHandler @ 00575384 */
    FUN_004cdbc0((QoS *)&local_1f0,(shared_ptr_conflict *)&local_4b0);
    local_590 = (long *)0x0;
    pcStack_588 = (code *)0x0;
    local_580 = (code *)0x0;
    puStack_578 = (undefined1 *)0x0;
                    /* try { // try from 005740f0 to 005740f3 has its CatchHandler @ 00575744 */
    plVar8 = operator_new(0x118);
                    /* try { // try from 005740fc to 005740ff has its CatchHandler @ 005758a8 */
    FUN_004cdbc0(plVar8,(QoS *)&local_1f0);
    local_580 = FUN_004cdef0;
    puStack_578 = &LAB_004f06d0;
    local_590 = plVar8;
    FUN_004ba890((QoS *)&local_1f0);
                    /* try { // try from 0057413c to 0057413f has its CatchHandler @ 005757d4 */
    (*pcVar19)(&local_5e0,plVar1,&local_2d8,&local_590,(QoSInitialization *)local_510);
    if (local_580 != (code *)0x0) {
      (*local_580)(&local_590,&local_590,3);
    }
    pcVar19 = *(code **)(*plVar1 + 0x18);
    pcStack_588 = pcStack_5d8;
    local_590 = local_5e0;
    if (pcStack_5d8 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,pcStack_5d8 + 8);
      }
      else {
        *(int *)(pcStack_5d8 + 8) = *(int *)(pcStack_5d8 + 8) + 1;
      }
    }
    pcStack_1e8 = pcStack_438;
    local_1f0 = (code **)local_440;
    if (pcStack_438 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,pcStack_438 + 8);
      }
      else {
        *(int *)(pcStack_438 + 8) = *(int *)(pcStack_438 + 8) + 1;
      }
    }
                    /* try { // try from 005741c4 to 005741c7 has its CatchHandler @ 00575714 */
    (*pcVar19)(plVar1,&local_590,(QoS *)&local_1f0);
    if (pcStack_1e8 != (code *)0x0) {
      FUN_004ba770();
    }
    if (pcStack_588 != (code *)0x0) {
      FUN_004ba770();
    }
    pcVar19 = pcStack_5d8;
    if (local_5e0 == (long *)0x0) {
LAB_005750c8:
      local_590 = (long *)0x0;
      pcStack_588 = (code *)0x0;
      if (pcVar19 != (code *)0x0) {
LAB_005750d0:
        FUN_004ba770(pcVar19);
      }
    }
    else {
      local_590 = (long *)__dynamic_cast(local_5e0,PTR_typeinfo_00834ee0,PTR_typeinfo_008353b0,0);
      if (local_590 == (long *)0x0) goto LAB_005750c8;
      pcStack_588 = pcVar19;
      if (pcVar19 != (code *)0x0) {
        if (*PTR___libc_single_threaded_00834c00 != '\0') {
          *(int *)(pcVar19 + 8) = *(int *)(pcVar19 + 8) + 1;
          FUN_004ba770(pcVar19);
          goto LAB_00574238;
        }
        FUN_007f4fb0(1,pcVar19 + 8);
        pcVar19 = pcStack_5d8;
        if (pcStack_5d8 == (code *)0x0) goto LAB_00574238;
        goto LAB_005750d0;
      }
    }
LAB_00574238:
    if (lVar21 != 0) {
      FUN_004ba770();
    }
    FUN_004ba890((shared_ptr_conflict *)&local_4b0);
                    /* try { // try from 00574258 to 0057425b has its CatchHandler @ 005756b4 */
    plVar8 = (long *)(**(code **)(*plVar1 + 0x30))(plVar1);
                    /* try { // try from 00574264 to 00574267 has its CatchHandler @ 005756c0 */
    local_1f0 = (code **)(**(code **)(*plVar8 + 0x10))();
                    /* try { // try from 0057427c to 0057427f has its CatchHandler @ 005756c4 */
    FUN_005736c0((shared_ptr_conflict *)&local_4b0,auStack_618,(QoS *)&local_1f0,&local_590);
    pcVar19 = pcStack_4a8;
    ppcVar20 = local_4b0;
    puVar3 = PTR___libc_single_threaded_00834c00;
    local_680 = local_4b0;
    if (pcStack_4a8 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        pcVar7 = pcStack_4a8 + 0xc;
        FUN_007f4fb0(1);
        if (*puVar3 == '\0') {
          FUN_007f4fb0(1,pcVar7);
          goto LAB_005742b0;
        }
        iVar17 = *(int *)(pcVar19 + 0xc);
      }
      else {
        iVar17 = *(int *)(pcStack_4a8 + 0xc) + 1;
      }
      *(int *)(pcVar19 + 0xc) = iVar17 + 1;
    }
LAB_005742b0:
                    /* try { // try from 005742bc to 005742bf has its CatchHandler @ 005758cc */
    uVar9 = (**(code **)(*plVar1 + 0x38))(plVar1);
    lVar18 = local_2b8 * 1000000;
    local_1f0 = ppcVar20;
    pcStack_1e8 = pcVar19;
    if (pcVar19 != (code *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,pcVar19 + 0xc);
      }
      else {
        *(int *)(pcVar19 + 0xc) = *(int *)(pcVar19 + 0xc) + 1;
      }
    }
    pcStack_4a8 = (code *)lStack_300;
    local_4b0 = local_308;
    if (lStack_300 != 0) {
      FUN_004c8a30();
    }
                    /* try { // try from 00574328 to 00574343 has its CatchHandler @ 005753d8 */
    uVar10 = (**(code **)(*plVar1 + 0x30))(plVar1);
    FUN_00542fa0((QoSInitialization *)local_510,lVar18,(QoS *)&local_1f0,
                 (shared_ptr_conflict *)&local_4b0,uVar10,uVar9);
    if (pcStack_4a8 != (code *)0x0) {
      FUN_004ba770();
    }
    if (pcStack_1e8 != (code *)0x0) {
      FUN_004c7a10();
    }
    auVar4 = local_510;
    local_1f0 = (code **)local_510;
    pcStack_1e8 = uStack_508;
    if (uStack_508 != (code *)0x0) {
      FUN_004c8a30();
    }
    ppcVar20[0x10] = (code *)auVar4;
    FUN_004ba820(ppcVar20 + 0x11,&pcStack_1e8);
    if (pcStack_1e8 != (code *)0x0) {
      FUN_004ba770();
    }
    if (uStack_508 != (code *)0x0) {
      FUN_004ba770();
    }
    if (pcVar19 != (code *)0x0) {
      FUN_004c7a10(pcVar19);
      FUN_004c7a10(pcVar19);
    }
    if (pcStack_588 != (code *)0x0) {
      FUN_004ba770();
    }
    if (lVar14 != 0) {
      FUN_004c8a30();
    }
    if (pcVar19 != (code *)0x0) {
      FUN_004c8a30(pcVar19);
    }
  }
                    /* try { // try from 005743e4 to 005743e7 has its CatchHandler @ 005753ac */
  FUN_004d0290(&local_590,(SensorDataQoS *)&local_390);
  pcStack_1e8 = (code *)0x0;
  local_1e0 = (code *)&LAB_00539050;
  local_1d8 = &LAB_00542f10;
  local_4b0 = (code **)0x0;
  pcStack_4a8 = (code *)0x0;
  local_4a0 = (code *)0x0;
  local_498 = (undefined1 *)0x0;
  local_490 = local_490 & 0xffffffffffffff00;
  local_1f0 = param_1;
  FUN_0053aff0((QoSInitialization *)local_510,(shared_ptr_conflict *)&local_4b0);
  local_4b0 = (code **)0x0;
  pcStack_4a8 = (code *)0x0;
  local_4a0 = (code *)0x0;
  local_498 = local_1d8;
  if (local_1e0 != (code *)0x0) {
    local_4b0 = local_1f0;
    pcStack_4a8 = pcStack_1e8;
    local_4a0 = local_1e0;
  }
  local_490 = CONCAT71(local_490._1_7_,8);
  local_1d0 = CONCAT71(local_1d0._1_7_,8);
  local_510 = (undefined1  [8])&local_1f0;
                    /* try { // try from 00574470 to 00574473 has its CatchHandler @ 00575420 */
  FUN_0053f310((QoSInitialization *)local_510,(shared_ptr_conflict *)&local_4b0);
                    /* try { // try from 00574490 to 00574493 has its CatchHandler @ 005753ac */
  (**(code **)(PTR__S_vtable_008359b0 + (local_1d0 & 0xff) * 8))(auStack_600,(QoS *)&local_1f0);
                    /* try { // try from 0057449c to 0057449f has its CatchHandler @ 0057547c */
  FUN_004ce8f0((QoS *)&local_1f0,(SensorDataQoS *)&local_390);
  lStack_78 = local_218;
  local_80 = uStack_220;
  if (local_218 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,local_218 + 8);
    }
    else {
      *(int *)(local_218 + 8) = *(int *)(local_218 + 8) + 1;
    }
  }
  lStack_68 = lStack_208;
  local_70 = uStack_210;
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
  lStack_58 = lStack_1f8;
  local_60 = local_200;
  if (lStack_1f8 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_1f8 + 8);
    }
    else {
      *(int *)(lStack_1f8 + 8) = *(int *)(lStack_1f8 + 8) + 1;
    }
  }
  local_50 = local_5c0;
  lStack_48 = lVar14;
  if (lVar14 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar14 + 8);
    }
    else {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
  }
  local_20 = (byte)local_490;
  local_510 = (undefined1  [8])auStack_40;
                    /* try { // try from 0057457c to 0057457f has its CatchHandler @ 00575a78 */
  (**(code **)(PTR__S_vtable_00835b70 + (local_490 & 0xff) * 8))
            ((QoSInitialization *)local_510,(shared_ptr_conflict *)&local_4b0);
  local_10 = local_680;
  pcStack_8 = pcVar19;
  if (pcVar19 != (code *)0x0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcVar19 + 8);
    }
    else {
      *(int *)(pcVar19 + 8) = *(int *)(pcVar19 + 8) + 1;
    }
  }
  local_510 = (undefined1  [8])0x0;
  uStack_508 = (code *)0x0;
  local_500 = (code *)0x0;
  local_4f8 = (undefined1 *)0x0;
                    /* try { // try from 005745b8 to 005745bb has its CatchHandler @ 00575a9c */
  pvVar11 = operator_new(0x1f0);
                    /* try { // try from 005745c4 to 005745c7 has its CatchHandler @ 00575910 */
  FUN_004ce8f0(pvVar11,(QoS *)&local_1f0);
  *(long *)((long)pvVar11 + 0x178) = lStack_78;
  *(undefined8 *)((long)pvVar11 + 0x170) = local_80;
  if (lStack_78 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_78 + 8);
    }
    else {
      *(int *)(lStack_78 + 8) = *(int *)(lStack_78 + 8) + 1;
    }
  }
  *(long *)((long)pvVar11 + 0x188) = lStack_68;
  *(undefined8 *)((long)pvVar11 + 0x180) = local_70;
  if (lStack_68 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_68 + 8);
    }
    else {
      *(int *)(lStack_68 + 8) = *(int *)(lStack_68 + 8) + 1;
    }
  }
  *(long *)((long)pvVar11 + 0x198) = lStack_58;
  *(undefined8 *)((long)pvVar11 + 400) = local_60;
  if (lStack_58 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_58 + 8);
    }
    else {
      *(int *)(lStack_58 + 8) = *(int *)(lStack_58 + 8) + 1;
    }
  }
  lVar18 = lStack_48;
  psVar5 = local_50;
  local_5e0 = (long *)((long)pvVar11 + 0x1b0);
  pcVar7 = *(code **)(PTR__S_vtable_00835b70 + (ulong)local_20 * 8);
  local_50 = (shared_ptr_conflict *)0x0;
  lStack_48 = 0;
  *(byte *)((long)pvVar11 + 0x1d0) = local_20;
  *(long *)((long)pvVar11 + 0x1a8) = lVar18;
  *(shared_ptr_conflict **)((long)pvVar11 + 0x1a0) = psVar5;
                    /* try { // try from 0057469c to 0057469f has its CatchHandler @ 00575a3c */
  (*pcVar7)(&local_5e0,auStack_40);
  local_4f8 = &LAB_005723c0;
  local_500 = FUN_0054b7e0;
  pcVar7 = *(code **)(PTR__S_vtable_008359b0 + (ulong)local_20 * 8);
  *(code **)((long)pvVar11 + 0x1e8) = pcStack_8;
  *(code ***)((long)pvVar11 + 0x1e0) = local_10;
  local_510 = (undefined1  [8])pvVar11;
  (*pcVar7)(&local_5e0,auStack_40);
  if (lStack_48 != 0) {
    FUN_004ba770();
  }
  FUN_004bae40((QoS *)&local_1f0);
                    /* try { // try from 00574710 to 00574713 has its CatchHandler @ 005753ac */
  (**(code **)(PTR__S_vtable_008359b0 + (local_490 & 0xff) * 8))
            (auStack_608,(shared_ptr_conflict *)&local_4b0);
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  if (pcVar19 != (code *)0x0) {
    FUN_004ba770(pcVar19);
  }
  if (lVar14 != 0) {
    FUN_004ba770();
  }
                    /* try { // try from 00574740 to 0057476b has its CatchHandler @ 00575970 */
  plVar8 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
  if (plVar8[1] == *plVar8) {
    pcStack_1e8 = pcStack_568;
    local_1f0 = local_570;
    local_1d8 = (undefined1 *)uStack_558;
    local_1e0 = local_560;
    uStack_1c8 = uStack_548;
    local_1d0 = local_550;
    local_1b8 = uStack_538;
    uStack_1c0 = uStack_540;
    uStack_1a8 = uStack_528;
    local_1b0 = local_530;
    local_1a0 = local_520;
  }
  else {
    (**(code **)(*plVar1 + 0x40))
              ((shared_ptr_conflict *)&local_4b0,plVar1,(QoSInitialization *)local_5b0,0);
                    /* try { // try from 00574770 to 00574773 has its CatchHandler @ 00575978 */
    plVar8 = (long *)rclcpp::QosOverridingOptions::get_policy_kinds();
    if (plVar8[1] != *plVar8) {
                    /* try { // try from 005752a0 to 005752a3 has its CatchHandler @ 00575978 */
      std::runtime_error::runtime_error
                ((runtime_error *)&local_1f0,
                 "passed non-default qos overriding options without providing a parameters interface"
                );
      prVar13 = (runtime_error *)__cxa_allocate_exception(0x10);
      std::runtime_error::runtime_error(prVar13,(runtime_error *)&local_1f0);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005752cc to 005752cf has its CatchHandler @ 005759d0 */
      __cxa_throw(prVar13,PTR_typeinfo_00834968,PTR__runtime_error_00834960);
    }
    pcStack_1e8 = pcStack_568;
    local_1f0 = local_570;
    local_1e0 = local_560;
    local_1d8 = (undefined1 *)uStack_558;
    local_1a0 = local_520;
    uStack_1c8 = uStack_548;
    local_1d0 = local_550;
    local_1b8 = uStack_538;
    uStack_1c0 = uStack_540;
    uStack_1a8 = uStack_528;
    local_1b0 = local_530;
    if (local_4b0 != &local_4a0) {
      operator_delete(local_4b0,(ulong)(local_4a0 + 1));
    }
  }
                    /* try { // try from 005747d4 to 005747d7 has its CatchHandler @ 00575970 */
  (**(code **)(*plVar1 + 0x20))
            (&local_5e0,plVar1,(QoSInitialization *)local_5b0,(QoSInitialization *)local_510,
             (QoS *)&local_1f0);
  pcVar7 = *(code **)(*plVar1 + 0x28);
  pcStack_588 = pcStack_5d8;
  local_590 = local_5e0;
  if (pcStack_5d8 != (code *)0x0) {
    FUN_004c8a30();
  }
  pcStack_4a8 = (code *)lStack_300;
  local_4b0 = local_308;
  if (lStack_300 != 0) {
    FUN_004c8a30();
  }
                    /* try { // try from 00574820 to 00574823 has its CatchHandler @ 00575864 */
  (*pcVar7)(plVar1,&local_590,(shared_ptr_conflict *)&local_4b0);
  if (pcStack_4a8 != (code *)0x0) {
    FUN_004ba770();
  }
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  pcVar15 = pcStack_5d8;
  local_680 = (code **)pcStack_5d8;
  pcVar7 = (code *)0x0;
  if (local_5e0 == (long *)0x0) {
LAB_00575090:
    local_680 = (code **)0x0;
LAB_00574884:
    if (pcVar15 != (code *)0x0) {
      FUN_004ba770(pcVar15);
    }
  }
  else {
    pcVar7 = (code *)__dynamic_cast(local_5e0,PTR_typeinfo_00835398,PTR_typeinfo_00835e58,0);
    if (pcVar7 == (code *)0x0) goto LAB_00575090;
    if (pcVar15 != (code *)0x0) {
      FUN_004c8a30(pcVar15);
      pcVar15 = pcStack_5d8;
      goto LAB_00574884;
    }
  }
  if (local_500 != (code *)0x0) {
    (*local_500)((QoSInitialization *)local_510,(QoSInitialization *)local_510,3);
  }
  if (pcVar19 != (code *)0x0) {
    FUN_004ba770(pcVar19);
  }
  if (lVar21 != 0) {
    FUN_004ba770();
  }
  if (lVar14 != 0) {
    FUN_004ba770(lVar14);
  }
  pcVar19 = param_1[0x18];
  param_1[0x17] = pcVar7;
  param_1[0x18] = (code *)local_680;
  if (pcVar19 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_5b8 != 0) {
    FUN_004ba770();
  }
  FUN_004bae40((SensorDataQoS *)&local_390);
  if ((long *)local_5b0._0_8_ != local_5a0) {
    operator_delete((void *)local_5b0._0_8_,local_5a0[0] + 1);
  }
  puVar12 = (undefined8 *)*param_2;
  plVar1 = (long *)*puVar12;
  lVar14 = puVar12[1];
  if (lVar14 != 0) {
    FUN_004c8a30(lVar14);
    puVar12 = (undefined8 *)*param_2;
  }
  lVar21 = puVar12[0xb];
  plVar8 = (long *)puVar12[10];
  if (lVar21 != 0) {
    FUN_004c8a30(lVar21);
  }
                    /* try { // try from 00574954 to 00574957 has its CatchHandler @ 005757e8 */
  FUN_00539210((SensorDataQoS *)&local_570,"imu_reset");
                    /* try { // try from 00574960 to 0057497b has its CatchHandler @ 005757f0 */
  local_5b0 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d790);
  rclcpp::ServicesQoS::ServicesQoS((ServicesQoS *)&local_390,(QoSInitialization *)local_5b0);
  puVar12 = (undefined8 *)rclcpp::QoS::get_rmw_qos_profile();
  uStack_508 = (code *)0x0;
  local_500 = (code *)&LAB_00539010;
  local_4f8 = &LAB_00549cd0;
  local_4f0 = CONCAT71(local_4f0._1_7_,1);
  local_510 = (undefined1  [8])param_1;
                    /* try { // try from 005749a4 to 005749cf has its CatchHandler @ 005757f8 */
  rcl_service_get_default_options((QoS *)&local_1f0);
  pcStack_1e8 = (code *)puVar12[1];
  local_1f0 = (code **)*puVar12;
  local_1d8 = (undefined1 *)puVar12[3];
  local_1e0 = (code *)puVar12[2];
  uStack_1c8 = puVar12[5];
  local_1d0 = puVar12[4];
  local_1b8 = puVar12[7];
  uStack_1c0 = puVar12[6];
  uStack_1a8 = puVar12[9];
  local_1b0 = puVar12[8];
  local_1a0 = puVar12[10];
  pcVar19 = operator_new(0x150);
  puVar3 = PTR_vtable_00835318;
  *(long *)(pcVar19 + 8) = 0x100000001;
  pcVar7 = pcVar19 + 0x10;
  *(undefined **)pcVar19 = puVar3 + 0x10;
  local_590 = plVar1;
  pcStack_588 = (code *)lVar14;
  if (lVar14 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar14 + 8);
    }
    else {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
  }
  local_490 = CONCAT71(local_490._1_7_,(undefined1)local_4f0);
  local_5c0 = (shared_ptr_conflict *)&local_4b0;
                    /* try { // try from 00574a40 to 00574a43 has its CatchHandler @ 0057558c */
  (**(code **)(PTR__S_vtable_008350b8 + (local_4f0 & 0xff) * 8))
            (&local_5c0,(QoSInitialization *)local_510);
                    /* try { // try from 00574a58 to 00574a5b has its CatchHandler @ 005756c8 */
  FUN_004e6fe0(pcVar7,&local_590,(SensorDataQoS *)&local_570,(shared_ptr_conflict *)&local_4b0,
               (QoS *)&local_1f0);
                    /* try { // try from 00574a78 to 00574a7b has its CatchHandler @ 00575808 */
  (**(code **)(PTR__S_vtable_00834e78 + (local_490 & 0xff) * 8))
            (&local_5e0,(shared_ptr_conflict *)&local_4b0);
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  if ((*(long *)(pcVar19 + 0x110) == 0) || (*(int *)(*(long *)(pcVar19 + 0x110) + 8) == 0)) {
    *(code **)(pcVar19 + 0x108) = pcVar7;
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcVar19 + 0xc);
    }
    else {
      *(int *)(pcVar19 + 0xc) = *(int *)(pcVar19 + 0xc) + 1;
    }
    if (*(long *)(pcVar19 + 0x110) != 0) {
      FUN_004c7a10();
    }
    *(code **)(pcVar19 + 0x110) = pcVar19;
  }
  if (lVar14 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar14 + 8);
    }
    else {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
  }
                    /* try { // try from 00574ac8 to 00574acb has its CatchHandler @ 00575810 */
  cVar6 = (**(code **)(*plVar1 + 0x90))();
  if (cVar6 != '\0') {
                    /* try { // try from 00574f9c to 00574f9f has its CatchHandler @ 00575810 */
    FUN_00507b40(pcVar7);
  }
  if (lVar14 != 0) {
    FUN_004ba770(lVar14);
  }
  puVar3 = PTR___libc_single_threaded_00834c00;
  if (*PTR___libc_single_threaded_00834c00 == '\0') {
    FUN_007f4fb0(1,pcVar19 + 8);
    pcVar15 = *(code **)(*plVar8 + 0x18);
    if (*puVar3 != '\0') {
      iVar17 = *(int *)(pcVar19 + 8);
      goto LAB_00574b14;
    }
    local_4b0 = (code **)pcVar7;
    pcStack_4a8 = pcVar19;
    FUN_007f4fb0(1,pcVar19 + 8);
  }
  else {
    iVar17 = *(int *)(pcVar19 + 8) + 1;
    pcVar15 = *(code **)(*plVar8 + 0x18);
    *(int *)(pcVar19 + 8) = iVar17;
LAB_00574b14:
    *(int *)(pcVar19 + 8) = iVar17 + 1;
    local_4b0 = (code **)pcVar7;
    pcStack_4a8 = pcVar19;
  }
  local_590 = (long *)0x0;
  pcStack_588 = (code *)0x0;
                    /* try { // try from 00574b2c to 00574b2f has its CatchHandler @ 00575824 */
  (*pcVar15)(plVar8,(shared_ptr_conflict *)&local_4b0,&local_590);
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  if (pcStack_4a8 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004ba770(pcVar19);
                    /* try { // try from 00574b6c to 00574b6f has its CatchHandler @ 005757f0 */
  (**(code **)(PTR__S_vtable_00834e78 + (local_4f0 & 0xff) * 8))
            (auStack_5e8,(QoSInitialization *)local_510);
  pcVar15 = param_1[0x1a];
  param_1[0x19] = pcVar7;
  param_1[0x1a] = pcVar19;
  if (pcVar15 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_570 != &local_560) {
    operator_delete(local_570,(ulong)(local_560 + 1));
  }
  if (lVar21 != 0) {
    FUN_004ba770();
  }
  if (lVar14 != 0) {
    FUN_004ba770(lVar14);
  }
  puVar12 = (undefined8 *)*param_2;
  plVar1 = (long *)*puVar12;
  lVar14 = puVar12[1];
  if (lVar14 != 0) {
    FUN_004c8a30(lVar14);
    puVar12 = (undefined8 *)*param_2;
  }
  lVar21 = puVar12[0xb];
  plVar8 = (long *)puVar12[10];
  if (lVar21 != 0) {
    FUN_004c8a30(lVar21);
  }
                    /* try { // try from 00574c00 to 00574c03 has its CatchHandler @ 00575854 */
  FUN_00539210((SensorDataQoS *)&local_570,"imu_enable_planar_cal");
                    /* try { // try from 00574c0c to 00574c2f has its CatchHandler @ 0057574c */
  auVar22 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0033d790);
  local_5b0 = auVar22;
  rclcpp::ServicesQoS::ServicesQoS((ServicesQoS *)&local_390,(QoSInitialization *)local_5b0);
  puVar12 = (undefined8 *)rclcpp::QoS::get_rmw_qos_profile();
  uStack_508 = (code *)0x0;
  local_500 = (code *)&LAB_00538fd0;
  local_4f8 = &LAB_005498d0;
  local_4f0 = CONCAT71(local_4f0._1_7_,1);
  local_510 = (undefined1  [8])param_1;
                    /* try { // try from 00574c58 to 00574c83 has its CatchHandler @ 00575ae0 */
  rcl_service_get_default_options((QoS *)&local_1f0);
  pcStack_1e8 = (code *)puVar12[1];
  local_1f0 = (code **)*puVar12;
  local_1d8 = (undefined1 *)puVar12[3];
  local_1e0 = (code *)puVar12[2];
  uStack_1c8 = puVar12[5];
  local_1d0 = puVar12[4];
  local_1b8 = puVar12[7];
  uStack_1c0 = puVar12[6];
  uStack_1a8 = puVar12[9];
  local_1b0 = puVar12[8];
  local_1a0 = puVar12[10];
  pcVar19 = operator_new(0x150);
  puVar3 = PTR_vtable_00835e60;
  *(long *)(pcVar19 + 8) = 0x100000001;
  ppcVar20 = (code **)(pcVar19 + 0x10);
  *(undefined **)pcVar19 = puVar3 + 0x10;
  local_590 = plVar1;
  pcStack_588 = (code *)lVar14;
  if (lVar14 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar14 + 8);
    }
    else {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
  }
  local_490 = CONCAT71(local_490._1_7_,(undefined1)local_4f0);
  local_5c0 = (shared_ptr_conflict *)&local_4b0;
                    /* try { // try from 00574cf8 to 00574cfb has its CatchHandler @ 00575768 */
  (**(code **)(PTR__S_vtable_00835cb8 + (local_4f0 & 0xff) * 8))
            (&local_5c0,(QoSInitialization *)local_510);
                    /* try { // try from 00574d10 to 00574d13 has its CatchHandler @ 00575ab4 */
  FUN_0055c870(ppcVar20,&local_590,(SensorDataQoS *)&local_570,(shared_ptr_conflict *)&local_4b0,
               (QoS *)&local_1f0);
                    /* try { // try from 00574d30 to 00574d33 has its CatchHandler @ 00575a34 */
  (**(code **)(PTR__S_vtable_00835b18 + (local_490 & 0xff) * 8))
            (&local_5e0,(shared_ptr_conflict *)&local_4b0);
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  if ((*(long *)(pcVar19 + 0x110) == 0) || (*(int *)(*(long *)(pcVar19 + 0x110) + 8) == 0)) {
    *(code ***)(pcVar19 + 0x108) = ppcVar20;
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,pcVar19 + 0xc);
    }
    else {
      *(int *)(pcVar19 + 0xc) = *(int *)(pcVar19 + 0xc) + 1;
    }
    if (*(long *)(pcVar19 + 0x110) != 0) {
      FUN_004c7a10();
    }
    *(code **)(pcVar19 + 0x110) = pcVar19;
  }
  if (lVar14 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar14 + 8);
    }
    else {
      *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
    }
  }
                    /* try { // try from 00574d80 to 00574d83 has its CatchHandler @ 00575988 */
  cVar6 = (**(code **)(*plVar1 + 0x90))();
  if (cVar6 != '\0') {
                    /* try { // try from 00574fa8 to 00574fab has its CatchHandler @ 00575988 */
    FUN_00570f70(ppcVar20);
  }
  if (lVar14 != 0) {
    FUN_004ba770(lVar14);
  }
  puVar3 = PTR___libc_single_threaded_00834c00;
  if (*PTR___libc_single_threaded_00834c00 == '\0') {
    FUN_007f4fb0(1,pcVar19 + 8);
    pcVar7 = *(code **)(*plVar8 + 0x18);
    if (*puVar3 == '\0') {
      local_4b0 = ppcVar20;
      pcStack_4a8 = pcVar19;
      FUN_007f4fb0(1,pcVar19 + 8);
      goto LAB_00574dd0;
    }
    iVar17 = *(int *)(pcVar19 + 8);
  }
  else {
    iVar17 = *(int *)(pcVar19 + 8) + 1;
    pcVar7 = *(code **)(*plVar8 + 0x18);
    *(int *)(pcVar19 + 8) = iVar17;
  }
  *(int *)(pcVar19 + 8) = iVar17 + 1;
  local_4b0 = ppcVar20;
  pcStack_4a8 = pcVar19;
LAB_00574dd0:
  local_590 = (long *)0x0;
  pcStack_588 = (code *)0x0;
                    /* try { // try from 00574de0 to 00574de3 has its CatchHandler @ 005759a4 */
  (*pcVar7)(plVar8,(shared_ptr_conflict *)&local_4b0,&local_590);
  if (pcStack_588 != (code *)0x0) {
    FUN_004ba770();
  }
  if (pcStack_4a8 != (code *)0x0) {
    FUN_004ba770();
  }
  FUN_004ba770(pcVar19);
                    /* try { // try from 00574e1c to 00574e1f has its CatchHandler @ 0057574c */
  (**(code **)(PTR__S_vtable_00835b18 + (local_4f0 & 0xff) * 8))
            (auStack_5e8,(QoSInitialization *)local_510);
  pcVar7 = param_1[0x1c];
  param_1[0x1b] = (code *)ppcVar20;
  param_1[0x1c] = pcVar19;
  if (pcVar7 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_570 != &local_560) {
    operator_delete(local_570,(ulong)(local_560 + 1));
  }
  if (lVar21 != 0) {
    FUN_004ba770();
  }
  if (lVar14 != 0) {
    FUN_004ba770(lVar14);
  }
  FUN_004c9800((SensorDataQoS *)&local_390,0);
  uStack_508 = param_1[2];
  local_510 = (undefined1  [8])param_1[1];
  local_328 = CONCAT71(local_328._1_7_,1);
  uVar2 = *(undefined4 *)(param_4 + 0x1c);
  if (uStack_508 != (code *)0x0) {
    FUN_004c8a30();
  }
                    /* try { // try from 00574ea4 to 00574ea7 has its CatchHandler @ 005758a0 */
  FUN_00539210((shared_ptr_conflict *)&local_4b0,"imu.gyro_cal_valid");
                    /* try { // try from 00574eb0 to 00574eb3 has its CatchHandler @ 005758d8 */
  rclcpp::ParameterValue::ParameterValue((ParameterValue *)&local_1f0,(bool)((byte)uVar2 & 1));
                    /* try { // try from 00574ec8 to 00574ecb has its CatchHandler @ 005758e0 */
  declare_parameter_if_not_declared
            ((QoSInitialization *)local_510,(shared_ptr_conflict *)&local_4b0,(QoS *)&local_1f0,
             (SensorDataQoS *)&local_390,0);
  FUN_004b8270((QoS *)&local_1f0);
  if (local_4b0 != &local_4a0) {
    operator_delete(local_4b0,(ulong)(local_4a0 + 1));
  }
  if (uStack_508 != (code *)0x0) {
    FUN_004ba770();
  }
  if (local_308 != (code **)0x0) {
    operator_delete(local_308,local_2f8 - (long)local_308);
  }
  if (local_320 != (void *)0x0) {
    operator_delete(local_320,local_310 - (long)local_320);
  }
  if (local_348 != local_338) {
    operator_delete(local_348,local_338[0] + 1);
  }
  if (local_368 != local_358) {
    operator_delete(local_368,local_358[0] + 1);
  }
  if (local_390 != local_380) {
    operator_delete(local_390,local_380[0] + 1);
  }
  return;
}



// ============================================================================
// Function : ImuPlugin::activate
// Address  : 0x0054c2c0 (size: 1024 bytes)
// Callers  : (none)
// Callees  : FUN_00540390, FUN_00540450, FUN_00540510, FUN_005405d0, FUN_00540690, FUN_00540750, FUN_0054ba80, FUN_0054bbe0
// ============================================================================

/* ImuPlugin::activate() */

void __thiscall ImuPlugin::activate(ImuPlugin *this)

{
  vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
  *pvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *local_58;
  ImuPlugin *pIStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_005391d0;
  local_38 = &LAB_00575c10;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c310 to 0054c313 has its CatchHandler @ 0054c87c */
  FUN_00540690(&local_58,&pIStack_50);
                    /* try { // try from 0054c31c to 0054c31f has its CatchHandler @ 0054c854 */
  uVar3 = FUN_0054ba80(uVar3,local_28);
                    /* try { // try from 0054c33c to 0054c33f has its CatchHandler @ 0054c75c */
  (**(code **)(PTR__S_vtable_00835888 + (ulong)local_8 * 8))(&local_58,local_28);
  pvVar1 = (vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
            *)(this + 0x48);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c668 to 0054c66b has its CatchHandler @ 0054c75c */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835888 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  local_48 = 0;
  puStack_40 = &LAB_00539190;
  local_38 = &LAB_00575e50;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c3a4 to 0054c3a7 has its CatchHandler @ 0054c734 */
  FUN_00540450(&local_58,&pIStack_50);
                    /* try { // try from 0054c3b0 to 0054c3b3 has its CatchHandler @ 0054c70c */
  uVar3 = FUN_0054bbe0(uVar3,local_28);
                    /* try { // try from 0054c3d0 to 0054c3d3 has its CatchHandler @ 0054c700 */
  (**(code **)(PTR__S_vtable_00835878 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c678 to 0054c67b has its CatchHandler @ 0054c700 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835878 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  local_48 = 0;
  puStack_40 = &LAB_00539150;
  local_38 = &LAB_00576060;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c434 to 0054c437 has its CatchHandler @ 0054c7d0 */
  FUN_005405d0(&local_58,&pIStack_50);
                    /* try { // try from 0054c440 to 0054c443 has its CatchHandler @ 0054c8d8 */
  uVar3 = FUN_0054bd40(uVar3,local_28);
                    /* try { // try from 0054c460 to 0054c463 has its CatchHandler @ 0054c7f8 */
  (**(code **)(PTR__S_vtable_00835868 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c688 to 0054c68b has its CatchHandler @ 0054c7f8 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835868 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  local_48 = 0;
  puStack_40 = &LAB_00539110;
  local_38 = &LAB_00540bb0;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c4c4 to 0054c4c7 has its CatchHandler @ 0054c82c */
  FUN_00540750(&local_58,&pIStack_50);
                    /* try { // try from 0054c4d0 to 0054c4d3 has its CatchHandler @ 0054c804 */
  uVar3 = FUN_0054bea0(uVar3,local_28);
                    /* try { // try from 0054c4f0 to 0054c4f3 has its CatchHandler @ 0054c8cc */
  (**(code **)(PTR__S_vtable_00835858 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c698 to 0054c69b has its CatchHandler @ 0054c8cc */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835858 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  local_48 = 0;
  puStack_40 = &LAB_005390d0;
  local_38 = &LAB_00576230;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c554 to 0054c557 has its CatchHandler @ 0054c8a4 */
  FUN_00540390(&local_58,&pIStack_50);
                    /* try { // try from 0054c560 to 0054c563 has its CatchHandler @ 0054c6c0 */
  uVar3 = FUN_0054c000(uVar3,local_28);
                    /* try { // try from 0054c580 to 0054c583 has its CatchHandler @ 0054c7c4 */
  (**(code **)(PTR__S_vtable_00835848 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c6a8 to 0054c6ab has its CatchHandler @ 0054c7c4 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835848 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  local_48 = 0;
  puStack_40 = &LAB_00539090;
  local_38 = &LAB_00576410;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 0x28);
  local_58 = local_28;
  pIStack_50 = this;
                    /* try { // try from 0054c5e4 to 0054c5e7 has its CatchHandler @ 0054c79c */
  FUN_00540510(&local_58,&pIStack_50);
                    /* try { // try from 0054c5f0 to 0054c5f3 has its CatchHandler @ 0054c774 */
  uVar3 = FUN_0054c160(uVar3,local_28);
                    /* try { // try from 0054c610 to 0054c613 has its CatchHandler @ 0054c768 */
  (**(code **)(PTR__S_vtable_00835838 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x50);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x58)) {
                    /* try { // try from 0054c6b8 to 0054c6bb has its CatchHandler @ 0054c768 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x50) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_00835838 + (ulong)local_30 * 8))(local_28,&pIStack_50);
  this[0x60] = (ImuPlugin)0x1;
  return;
}



// ============================================================================
// Function : ImuPlugin::~ImuPlugin
// Address  : 0x00540bc0 (size: 216 bytes)
// Callers  : ImuPlugin::~ImuPlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, ImuPlugin::deactivate
// ============================================================================

/* ImuPlugin::~ImuPlugin() */

void __thiscall ImuPlugin::~ImuPlugin(ImuPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_008359a0 + 0x10;
                    /* try { // try from 00540bdc to 00540bdf has its CatchHandler @ 00540c98 */
  deactivate(this);
  if (*(long *)(this + 0xe0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xd0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xc0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xb0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0xa0) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x90) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x80) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x70) != 0) {
    FUN_004ba770();
  }
  pvVar1 = *(void **)(this + 0x48);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,*(long *)(this + 0x58) - (long)pvVar1);
  }
  if (*(long *)(this + 0x40) != 0) {
    FUN_004ba770();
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
// Function : ImuPlugin::deactivate
// Address  : 0x00537040 (size: 116 bytes)
// Callers  : ImuPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* ImuPlugin::deactivate() */

void __thiscall ImuPlugin::deactivate(ImuPlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x50);
  this[0x60] = (ImuPlugin)0x0;
  if (puVar1 != *(undefined8 **)(this + 0x48)) {
    puVar2 = *(undefined8 **)(this + 0x48);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 0x28) + 0x28))(*(long **)(this + 0x28),*puVar2);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0x48) == *(long *)(this + 0x50)) {
      return;
    }
    *(long *)(this + 0x50) = *(long *)(this + 0x48);
  }
  return;
}



// ============================================================================
// Function : ImuPlugin::ImuPlugin
// Address  : 0x00540890 (size: 72 bytes)
// Callers  : ImuPlugin::ImuPlugin
// Callees  : (none)
// ============================================================================

/* ImuPlugin::ImuPlugin() */

void __thiscall ImuPlugin::ImuPlugin(ImuPlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar1 = PTR_vtable_008359a0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  this[0x60] = (ImuPlugin)0x0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  return;
}



// ============================================================================
// Function : ImuPlugin::~ImuPlugin
// Address  : 0x00540d50 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, ImuPlugin::~ImuPlugin
// ============================================================================

/* ImuPlugin::~ImuPlugin() */

void __thiscall ImuPlugin::~ImuPlugin(ImuPlugin *this)

{
  ~ImuPlugin(this);
  operator_delete(this,0xe8);
  return;
}


