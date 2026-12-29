/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : CliffPlugin::init
// Address  : 0x00525eb0 (size: 1692 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::rclcpp::ParameterValue::ParameterValue, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, <EXTERNAL>::std::__cxx11::string::_M_create, <EXTERNAL>::std::__cxx11::string::_M_replace, FUN_004b8270, FUN_004ba770
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x00526330) */
/* WARNING: Removing unreachable block (ram,0x00526458) */
/* CliffPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void CliffPlugin::init(long param_1,long *param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  _func_decltype_auto *p_Var4;
  PublisherOptionsWithAllocator *pPVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  QoSInitialization local_250 [16];
  long *local_240;
  long lStack_238;
  long local_230;
  ushort local_228;
  undefined1 local_226;
  char *local_218;
  long *local_210;
  undefined7 local_208;
  char cStack_201;
  char acStack_200 [7];
  undefined1 local_1f9;
  undefined1 *local_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined7 uStack_1af;
  undefined1 local_1a0;
  undefined1 *local_198;
  char *local_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined1 *local_178;
  char *local_170;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined2 local_158;
  void *local_150;
  undefined8 uStack_148;
  long local_140;
  void *local_138;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  long lStack_118;
  long local_110 [16];
  PublisherOptionsWithAllocator *local_90;
  undefined8 local_88;
  PublisherOptionsWithAllocator local_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar7 = param_3[1];
  *(undefined8 *)(param_1 + 8) = *param_3;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar7 != lVar3) {
    if (lVar7 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar7 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      }
    }
    if (lVar3 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x10) = lVar7;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((ParameterValue *)&local_120);
  lVar7 = lStack_118;
  plVar8 = local_120;
  local_120 = (long *)0x0;
  lStack_118 = 0;
  lVar3 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = lVar7;
  *(long **)(param_1 + 0x18) = plVar8;
  if ((lVar3 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_190 = (char *)0x0;
  local_188 = 0;
  local_170 = (char *)0x0;
  local_168 = 0;
  local_158 = 0;
  uStack_148 = 0;
  local_150 = (void *)0x0;
  local_138 = (void *)0x0;
  local_140 = 0;
  lStack_128 = 0;
  local_130 = 0;
  local_1c0 = &local_1b0;
  local_198 = &local_188;
  local_178 = &local_168;
                    /* try { // try from 00525fb4 to 00525feb has its CatchHandler @ 0052656c */
  std::__cxx11::string::_M_replace((ulong)&local_1c0,0,(char *)0x0,0x3161e0);
  local_1a0 = 0;
  std::__cxx11::string::_M_replace((ulong)&local_198,0,local_190,0x3161e0);
  std::__cxx11::string::_M_replace((ulong)&local_178,0,local_170,0x3161e0);
  local_158 = CONCAT11(local_158._1_1_,1);
  uVar1 = *(uint *)(param_4 + 0x1c);
  lStack_238 = *(long *)(*param_2 + 0x48);
  local_240 = *(long **)(*param_2 + 0x40);
  if (lStack_238 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_238 + 8);
    }
    else {
      *(int *)(lStack_238 + 8) = *(int *)(lStack_238 + 8) + 1;
    }
  }
  local_210 = (long *)0xf;
  local_208._0_1_ = s_cliff_cal_valid_0031fa40[0];
  local_208._1_1_ = s_cliff_cal_valid_0031fa40[1];
  local_208._2_1_ = s_cliff_cal_valid_0031fa40[2];
  local_208._3_1_ = s_cliff_cal_valid_0031fa40[3];
  local_208._4_1_ = s_cliff_cal_valid_0031fa40[4];
  local_208._5_1_ = s_cliff_cal_valid_0031fa40[5];
  local_208._6_1_ = s_cliff_cal_valid_0031fa40[6];
  local_1f9 = 0;
  cStack_201 = s_cliff_cal_valid_0031fa40[7];
  acStack_200[0] = s_cliff_cal_valid_0031fa40[8];
  acStack_200[1] = s_cliff_cal_valid_0031fa40[9];
  acStack_200[2] = s_cliff_cal_valid_0031fa40[10];
  acStack_200[3] = s_cliff_cal_valid_0031fa40[0xb];
  acStack_200[4] = s_cliff_cal_valid_0031fa40[0xc];
  acStack_200[5] = s_cliff_cal_valid_0031fa40[0xd];
  acStack_200[6] = s_cliff_cal_valid_0031fa40[0xe];
  local_218 = (char *)&local_208;
                    /* try { // try from 0052605c to 0052605f has its CatchHandler @ 0052654c */
  rclcpp::ParameterValue::ParameterValue
            ((ParameterValue *)&local_120,(bool)((byte)(uVar1 >> 4) & 1));
                    /* try { // try from 0052607c to 0052607f has its CatchHandler @ 005265f0 */
  declare_parameter_if_not_declared
            ((shared_ptr_conflict *)&local_240,(SensorDataQoS *)&local_218,
             (ParameterValue *)&local_120,&local_1c0,0);
  FUN_004b8270((ParameterValue *)&local_120);
  if (local_218 != (char *)&local_208) {
    operator_delete(local_218,CONCAT17(cStack_201,local_208) + 1);
  }
  if (lStack_238 != 0) {
    FUN_004ba770();
  }
  lStack_238 = *(long *)(*param_2 + 0x48);
  local_240 = *(long **)(*param_2 + 0x40);
  if (lStack_238 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_238 + 8);
    }
    else {
      *(int *)(lStack_238 + 8) = *(int *)(lStack_238 + 8) + 1;
    }
  }
  local_120 = (long *)0x10;
  local_218 = (char *)&local_208;
                    /* try { // try from 005260f4 to 005260f7 has its CatchHandler @ 00526604 */
  local_218 = (char *)std::__cxx11::string::_M_create((ulong *)&local_218,(ulong)&local_120);
  uVar2 = s_enable_cliff_raw_00312cb0._8_8_;
  local_208 = SUB87(local_120,0);
  cStack_201 = (char)((ulong)local_120 >> 0x38);
  *(undefined8 *)local_218 = s_enable_cliff_raw_00312cb0._0_8_;
  *(undefined8 *)(local_218 + 8) = uVar2;
  local_210 = local_120;
  local_218[(long)local_120] = '\0';
                    /* try { // try from 0052612c to 0052612f has its CatchHandler @ 00526634 */
  rclcpp::ParameterValue::ParameterValue((ParameterValue *)&local_120,false);
                    /* try { // try from 00526144 to 00526147 has its CatchHandler @ 0052660c */
  declare_parameter_if_not_declared
            ((shared_ptr_conflict *)&local_240,(SensorDataQoS *)&local_218,
             (ParameterValue *)&local_120,&local_1c0,0);
  FUN_004b8270((ParameterValue *)&local_120);
  if (local_218 != (char *)&local_208) {
    operator_delete(local_218,CONCAT17(cStack_201,local_208) + 1);
  }
  if (lStack_238 != 0) {
    FUN_004ba770();
  }
  plVar8 = *(long **)(*param_2 + 0x40);
  pcVar6 = *(code **)(*plVar8 + 0x48);
  local_120 = (long *)&DAT_00000010;
  local_218 = (char *)&local_208;
                    /* try { // try from 005261a0 to 005261a3 has its CatchHandler @ 00526670 */
  local_218 = (char *)std::__cxx11::string::_M_create((ulong *)&local_218,(ulong)&local_120);
  uVar2 = s_enable_cliff_raw_00312cb0._8_8_;
  local_208 = SUB87(local_120,0);
  cStack_201 = (char)((ulong)local_120 >> 0x38);
  *(undefined8 *)local_218 = s_enable_cliff_raw_00312cb0._0_8_;
  *(undefined8 *)(local_218 + 8) = uVar2;
  local_210 = local_120;
  local_218[(long)local_120] = '\0';
                    /* try { // try from 005261dc to 005261df has its CatchHandler @ 00526668 */
  (*pcVar6)((ParameterValue *)&local_120,plVar8,(SensorDataQoS *)&local_218);
                    /* try { // try from 005261e4 to 005261e7 has its CatchHandler @ 00526644 */
  p_Var4 = rclcpp::Parameter::get_value<bool>();
  *(char *)(param_1 + 0x44) = (char)p_Var4;
  FUN_004b8270(local_110 + 2);
  if (local_120 != local_110) {
    operator_delete(local_120,local_110[0] + 1);
  }
  if (local_218 != (char *)&local_208) {
    operator_delete(local_218,CONCAT17(cStack_201,local_208) + 1);
  }
  lVar7 = *param_2;
  lStack_238 = 10;
  local_230._0_1_ = s_cliff_mask_00317908[0];
  local_230._1_1_ = s_cliff_mask_00317908[1];
  local_230._2_1_ = s_cliff_mask_00317908[2];
  local_230._3_1_ = s_cliff_mask_00317908[3];
  local_230._4_1_ = s_cliff_mask_00317908[4];
  local_230._5_1_ = s_cliff_mask_00317908[5];
  local_230._6_1_ = s_cliff_mask_00317908[6];
  local_230._7_1_ = s_cliff_mask_00317908[7];
  local_226 = 0;
  local_228._0_1_ = s_cliff_mask_00317908[8];
  local_228._1_1_ = s_cliff_mask_00317908[9];
  local_240 = &local_230;
                    /* try { // try from 00526260 to 0052627f has its CatchHandler @ 0052663c */
  local_250 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_003354c0);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_218,local_250);
  local_120 = (long *)DAT_0032f668;
  lStack_118 = 0;
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_110[4] = 0;
  local_110[5] = 0;
  local_110[6] = 0;
  local_110[7] = 0;
  local_110[8] = 0;
  local_110[9] = 0;
  local_110[10] = 0;
  local_110[0xb] = 1;
  local_110[0xd] = 0;
  local_110[0xc] = 0;
  local_110[0xf] = 0;
  local_110[0xe] = 0;
  local_88 = 0;
  local_80[0] = (PublisherOptionsWithAllocator)0x0;
  uStack_68 = 0;
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = 0;
  pPVar5 = local_80;
  local_90 = local_80;
                    /* try { // try from 0052630c to 0052630f has its CatchHandler @ 005265c4 */
  rclcpp::detail::
  create_publisher<brewst::msg::CliffMask_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::CliffMask_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar7 + 0x70),(shared_ptr_conflict *)(lVar7 + 0x70),
             (shared_ptr_conflict *)&local_240,(string *)&local_218,(QoS *)&local_120,local_80);
  lVar7 = *(long *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = uStack_268;
  *(undefined8 *)(param_1 + 0x48) = local_270;
  if (lVar7 != 0) {
    FUN_004ba770();
  }
  FUN_004ba890((ParameterValue *)&local_120);
  if (local_240 != &local_230) {
    operator_delete(local_240,local_230 + 1);
  }
  if (*(char *)(param_1 + 0x44) != '\0') {
    lStack_238 = 9;
    local_230._0_1_ = s_cliff_raw_00316b28[0];
    local_230._1_1_ = s_cliff_raw_00316b28[1];
    local_230._2_1_ = s_cliff_raw_00316b28[2];
    local_230._3_1_ = s_cliff_raw_00316b28[3];
    local_230._4_1_ = s_cliff_raw_00316b28[4];
    local_230._5_1_ = s_cliff_raw_00316b28[5];
    local_230._6_1_ = s_cliff_raw_00316b28[6];
    local_230._7_1_ = s_cliff_raw_00316b28[7];
    lVar7 = *param_2;
    local_228 = (ushort)(byte)s_cliff_raw_00316b28[8];
    local_240 = &local_230;
                    /* try { // try from 00526390 to 005263ab has its CatchHandler @ 005265bc */
    auVar9 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_003354c0);
    local_250 = (QoSInitialization  [16])auVar9;
    rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_218,local_250);
    local_120 = (long *)DAT_0032f668;
    lStack_118 = 0;
    local_110[0] = 0;
    local_110[1] = 0;
    local_110[2] = 0;
    local_110[3] = 0;
    local_110[4] = 0;
    local_110[5] = 0;
    local_110[6] = 0;
    local_110[7] = 0;
    local_110[8] = 0;
    local_110[9] = 0;
    local_110[10] = 0;
    local_110[0xb] = 1;
    local_110[0xd] = 0;
    local_110[0xc] = 0;
    local_110[0xf] = 0;
    local_110[0xe] = 0;
    local_88 = 0;
    local_80[0] = (PublisherOptionsWithAllocator)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    uStack_30 = 0;
    local_38 = 0;
    uStack_20 = 0;
    local_28 = 0;
    uStack_10 = 0;
    local_18 = 0;
    local_90 = local_80;
                    /* try { // try from 00526434 to 00526437 has its CatchHandler @ 005265ec */
    rclcpp::detail::
    create_publisher<brewst::msg::IrIntensity_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::IrIntensity_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
              ((detail *)(lVar7 + 0x70),(shared_ptr_conflict *)(lVar7 + 0x70),
               (shared_ptr_conflict *)&local_240,(string *)&local_218,(QoS *)&local_120,pPVar5);
    lVar7 = *(long *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = uStack_258;
    *(undefined8 *)(param_1 + 0x58) = local_260;
    if (lVar7 != 0) {
      FUN_004ba770();
    }
    FUN_004ba890((ParameterValue *)&local_120);
    if (local_240 != &local_230) {
      operator_delete(local_240,local_230 + 1);
    }
  }
  if (local_138 != (void *)0x0) {
    operator_delete(local_138,lStack_128 - (long)local_138);
  }
  if (local_150 != (void *)0x0) {
    operator_delete(local_150,local_140 - (long)local_150);
  }
  if (local_178 != &local_168) {
    operator_delete(local_178,CONCAT71(uStack_167,local_168) + 1);
  }
  if (local_198 != &local_188) {
    operator_delete(local_198,CONCAT71(uStack_187,local_188) + 1);
  }
  if (local_1c0 != &local_1b0) {
    operator_delete(local_1c0,CONCAT71(uStack_1af,local_1b0) + 1);
  }
  return;
}



// ============================================================================
// Function : CliffPlugin::activate
// Address  : 0x00526aa0 (size: 564 bytes)
// Callers  : (none)
// Callees  : FUN_005233a0, FUN_00523460, FUN_00523520, FUN_00526680, FUN_005267e0, FUN_00526940, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* CliffPlugin::activate() */

void __thiscall CliffPlugin::activate(CliffPlugin *this)

{
  vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
  *pvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *local_58;
  CliffPlugin *pCStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_00521310;
  local_38 = &LAB_00532dc0;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pCStack_50 = this;
                    /* try { // try from 00526af0 to 00526af3 has its CatchHandler @ 00526d48 */
  FUN_005233a0(&local_58,&pCStack_50);
                    /* try { // try from 00526afc to 00526aff has its CatchHandler @ 00526db0 */
  uVar3 = FUN_00526680(uVar3,local_28);
                    /* try { // try from 00526b1c to 00526b1f has its CatchHandler @ 00526d14 */
  (**(code **)(PTR__S_vtable_008355e0 + (ulong)local_8 * 8))(&local_58,local_28);
  pvVar1 = (vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
            *)(this + 0x28);
  puVar2 = *(undefined8 **)(this + 0x30);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x38)) {
                    /* try { // try from 00526cbc to 00526cbf has its CatchHandler @ 00526d14 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x30) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_008355e0 + (ulong)local_30 * 8))(local_28,&pCStack_50);
  local_48 = 0;
  puStack_40 = &LAB_005212d0;
  local_38 = &LAB_00521430;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pCStack_50 = this;
                    /* try { // try from 00526b84 to 00526b87 has its CatchHandler @ 00526d20 */
  FUN_00523460(&local_58,&pCStack_50);
                    /* try { // try from 00526b90 to 00526b93 has its CatchHandler @ 00526cd4 */
  uVar3 = FUN_005267e0(uVar3,local_28);
                    /* try { // try from 00526bb0 to 00526bb3 has its CatchHandler @ 00526dfc */
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x30);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x38)) {
                    /* try { // try from 00526cac to 00526caf has its CatchHandler @ 00526dfc */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x30) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_30 * 8))(local_28,&pCStack_50);
  if (this[0x44] == (CliffPlugin)0x0) {
    return;
  }
  local_48 = 0;
  puStack_40 = &LAB_00521290;
  local_38 = &LAB_005330f0;
  local_30 = 0;
  local_8 = 0;
  uVar3 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pCStack_50 = this;
                    /* try { // try from 00526c30 to 00526c33 has its CatchHandler @ 00526d70 */
  FUN_00523520(&local_58,&pCStack_50);
                    /* try { // try from 00526c3c to 00526c3f has its CatchHandler @ 00526dd8 */
  uVar3 = FUN_00526940(uVar3,local_28);
                    /* try { // try from 00526c5c to 00526c5f has its CatchHandler @ 00526e08 */
  (**(code **)(PTR__S_vtable_008355c0 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar2 = *(undefined8 **)(this + 0x30);
  local_28[0] = uVar3;
  if (puVar2 == *(undefined8 **)(this + 0x38)) {
                    /* try { // try from 00526ccc to 00526ccf has its CatchHandler @ 00526e08 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              (pvVar1,puVar2,local_28);
  }
  else {
    *puVar2 = uVar3;
    *(undefined8 **)(this + 0x30) = puVar2 + 1;
  }
  (**(code **)(PTR__S_vtable_008355c0 + (ulong)local_30 * 8))(local_28,&pCStack_50);
  return;
}



// ============================================================================
// Function : CliffPlugin::~CliffPlugin
// Address  : 0x005238b0 (size: 120 bytes)
// Callers  : CliffPlugin::~CliffPlugin
// Callees  : <EXTERNAL>::operator.delete, CliffPlugin::deactivate, FUN_004ba770
// ============================================================================

/* CliffPlugin::~CliffPlugin() */

void __thiscall CliffPlugin::~CliffPlugin(CliffPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00835648 + 0x10;
                    /* try { // try from 005238cc to 005238cf has its CatchHandler @ 00523928 */
  deactivate(this);
  if (*(long *)(this + 0x60) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x50) != 0) {
    FUN_004ba770();
  }
  pvVar1 = *(void **)(this + 0x28);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,*(long *)(this + 0x38) - (long)pvVar1);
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
// Function : CliffPlugin::deactivate
// Address  : 0x00520c70 (size: 108 bytes)
// Callers  : CliffPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* CliffPlugin::deactivate() */

void __thiscall CliffPlugin::deactivate(CliffPlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x30);
  if (puVar1 != *(undefined8 **)(this + 0x28)) {
    puVar2 = *(undefined8 **)(this + 0x28);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 8) + 0x28))(*(long **)(this + 8),*puVar2);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0x28) == *(long *)(this + 0x30)) {
      return;
    }
    *(long *)(this + 0x30) = *(long *)(this + 0x28);
  }
  return;
}



// ============================================================================
// Function : CliffPlugin::CliffPlugin
// Address  : 0x00523840 (size: 48 bytes)
// Callers  : CliffPlugin::CliffPlugin
// Callees  : (none)
// ============================================================================

/* CliffPlugin::CliffPlugin() */

void __thiscall CliffPlugin::CliffPlugin(CliffPlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  puVar1 = PTR_vtable_00835648;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}



// ============================================================================
// Function : CliffPlugin::~CliffPlugin
// Address  : 0x00523980 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, CliffPlugin::~CliffPlugin
// ============================================================================

/* CliffPlugin::~CliffPlugin() */

void __thiscall CliffPlugin::~CliffPlugin(CliffPlugin *this)

{
  ~CliffPlugin(this);
  operator_delete(this,0x68);
  return;
}


