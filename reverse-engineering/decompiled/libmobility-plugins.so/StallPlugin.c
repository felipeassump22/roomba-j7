/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : StallPlugin::init
// Address  : 0x005a3880 (size: 1412 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::rcl_service_get_default_options, <EXTERNAL>::rclcpp::QoS::get_rmw_qos_profile, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, <EXTERNAL>::rclcpp::ServicesQoS::ServicesQoS, <EXTERNAL>::std::__cxx11::string::_M_create, FUN_004ba770
// ============================================================================

/* StallPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void StallPlugin::init(long param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  code *pcVar10;
  int iVar11;
  long *local_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  undefined8 local_1f0;
  long local_1e8;
  QoSInitialization local_1e0 [16];
  long local_1d0;
  long lStack_1c8;
  undefined1 local_1c0 [16];
  long local_1b0 [2];
  undefined1 **local_1a0;
  undefined8 uStack_198;
  undefined1 *local_190;
  undefined1 *local_188;
  byte local_180;
  SensorDataQoS aSStack_178 [88];
  long local_120;
  long lStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  PublisherOptionsWithAllocator *local_90;
  undefined8 uStack_88;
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
  
  lVar3 = param_3[1];
  *(undefined8 *)(param_1 + 8) = *param_3;
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar7) {
    if (lVar3 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar3 + 8);
        lVar7 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
    }
    if (lVar7 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x10) = lVar3;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((QoS *)&local_120);
  lVar7 = lStack_118;
  lVar3 = local_120;
  local_120 = 0;
  lStack_118 = 0;
  lVar8 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = lVar7;
  *(long *)(param_1 + 0x18) = lVar3;
  if ((lVar8 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  lVar8 = *param_2;
  lVar7 = *(long *)(param_1 + 0x30);
  lVar3 = *(long *)(lVar8 + 0x38);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar8 + 0x30);
  if (lVar3 != lVar7) {
    if (lVar3 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar3 + 8);
        lVar7 = *(long *)(param_1 + 0x30);
      }
      else {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
    }
    if (lVar7 != 0) {
      FUN_004ba770();
    }
    lVar8 = *param_2;
    *(long *)(param_1 + 0x30) = lVar3;
  }
  uStack_198 = 10;
  local_190 = (undefined1 *)s_stall_mask_00316da0._0_8_;
  local_188 = (undefined1 *)
              (CONCAT62((int6)((ulong)local_188 >> 0x10),s_stall_mask_00316da0._8_2_) &
              0xffffffffff00ffff);
  local_1a0 = &local_190;
                    /* try { // try from 005a39a0 to 005a39c3 has its CatchHandler @ 005a3ec0 */
  local_1c0 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_00344078);
  rclcpp::SensorDataQoS::SensorDataQoS(aSStack_178,(QoSInitialization *)local_1c0);
  local_90 = local_80;
  local_120 = DAT_0032f668;
  lStack_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 1;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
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
                    /* try { // try from 005a3a48 to 005a3a4b has its CatchHandler @ 005a3e90 */
  rclcpp::detail::
  create_publisher<brewst::msg::StallMask_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::StallMask_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar8 + 0x70),(shared_ptr_conflict *)(lVar8 + 0x70),
             (shared_ptr_conflict *)&local_1a0,(string *)aSStack_178,(QoS *)&local_120,local_90);
  lVar7 = lStack_1c8;
  lVar3 = local_1d0;
  local_1d0 = 0;
  lStack_1c8 = 0;
  lVar8 = *(long *)(param_1 + 0x60);
  *(long *)(param_1 + 0x60) = lVar7;
  *(long *)(param_1 + 0x58) = lVar3;
  if (lVar8 != 0) {
    FUN_004ba770();
    if (lStack_1c8 != 0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_120);
  if (local_1a0 != &local_190) {
    operator_delete(local_1a0,(ulong)(local_190 + 1));
  }
  puVar9 = (undefined8 *)*param_2;
  lStack_208 = puVar9[1];
  local_210 = (long *)*puVar9;
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
      puVar9 = (undefined8 *)*param_2;
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
  plVar2 = (long *)puVar9[10];
  lVar3 = puVar9[0xb];
  if (lVar3 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar3 + 8);
    }
    else {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
  }
  local_120 = 0x15;
  local_1c0._0_8_ = local_1b0;
                    /* try { // try from 005a3b00 to 005a3b03 has its CatchHandler @ 005a3eb4 */
  local_1c0._0_8_ = std::__cxx11::string::_M_create((ulong *)local_1c0,(ulong)&local_120);
  local_1b0[0] = local_120;
  lVar7 = CONCAT35(s_set_stall_sensitivity_0031cbb0._13_3_,s_set_stall_sensitivity_0031cbb0._8_5_);
  *(undefined8 *)local_1c0._0_8_ = s_set_stall_sensitivity_0031cbb0._0_8_;
  *(long *)(local_1c0._0_8_ + 8) = lVar7;
  *(ulong *)(local_1c0._0_8_ + 0xd) =
       CONCAT53(s_set_stall_sensitivity_0031cbb0._16_5_,s_set_stall_sensitivity_0031cbb0._13_3_);
  local_1c0._8_8_ = local_120;
  *(char *)(local_1c0._0_8_ + local_120) = '\0';
                    /* try { // try from 005a3b44 to 005a3b67 has its CatchHandler @ 005a3eac */
  local_1e0 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_003440d0);
  rclcpp::ServicesQoS::ServicesQoS((ServicesQoS *)aSStack_178,local_1e0);
  puVar9 = (undefined8 *)rclcpp::QoS::get_rmw_qos_profile();
  uStack_198 = 0;
  local_190 = &LAB_005950d0;
  local_188 = &LAB_00598840;
  local_180 = 1;
  local_1a0 = (undefined1 **)param_1;
                    /* try { // try from 005a3b90 to 005a3bd3 has its CatchHandler @ 005a3e7c */
  rcl_service_get_default_options((QoS *)&local_120);
  lStack_118 = puVar9[1];
  local_120 = *puVar9;
  local_108 = puVar9[3];
  uStack_110 = puVar9[2];
  uStack_f8 = puVar9[5];
  local_100 = puVar9[4];
  local_e8 = puVar9[7];
  uStack_f0 = puVar9[6];
  uStack_d8 = puVar9[9];
  local_e0 = puVar9[8];
  local_d0 = puVar9[10];
  FUN_0059db50(&local_200,&local_1f0,&local_210,(QoSInitialization *)local_1c0,
               (shared_ptr_conflict *)&local_1a0,(QoS *)&local_120);
  lVar8 = local_200;
  lVar7 = lStack_208;
  plVar5 = local_210;
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
                    /* try { // try from 005a3c08 to 005a3c0b has its CatchHandler @ 005a3e84 */
  cVar6 = (**(code **)(*plVar5 + 0x90))(plVar5);
  if (cVar6 != '\0') {
                    /* try { // try from 005a3d1c to 005a3d1f has its CatchHandler @ 005a3e84 */
    FUN_005a3300(lVar8);
  }
  if (lVar7 != 0) {
    FUN_004ba770(lVar7);
  }
  lVar8 = lStack_1f8;
  lVar7 = local_200;
  puVar4 = PTR___libc_single_threaded_00834c00;
  if ((local_200 == 0) || (lStack_1f8 == 0)) {
    lVar8 = 0;
    pcVar10 = *(code **)(*plVar2 + 0x18);
    local_1d0 = local_200;
    lStack_1c8 = 0;
  }
  else {
    lVar1 = lStack_1f8 + 8;
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1);
      pcVar10 = *(code **)(*plVar2 + 0x18);
      local_1d0 = lVar7;
      lStack_1c8 = lVar8;
      if (*puVar4 == '\0') {
        FUN_007f4fb0(1,lVar1);
        goto LAB_005a3c64;
      }
      iVar11 = *(int *)(lVar8 + 8);
    }
    else {
      iVar11 = *(int *)(lStack_1f8 + 8) + 1;
      pcVar10 = *(code **)(*plVar2 + 0x18);
      *(int *)(lStack_1f8 + 8) = iVar11;
    }
    lStack_1c8 = lVar8;
    local_1d0 = lVar7;
    *(int *)(lVar8 + 8) = iVar11 + 1;
  }
LAB_005a3c64:
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 005a3c74 to 005a3c77 has its CatchHandler @ 005a3e04 */
  (*pcVar10)(plVar2,&local_1d0,&local_1f0);
  if (local_1e8 != 0) {
    FUN_004ba770();
  }
  if (lStack_1c8 != 0) {
    FUN_004ba770();
  }
  if (lVar8 != 0) {
    FUN_004ba770(lVar8);
  }
                    /* try { // try from 005a3cb4 to 005a3cb7 has its CatchHandler @ 005a3eac */
  (**(code **)(PTR__S_vtable_00836270 + (ulong)local_180 * 8))
            (&local_1f0,(shared_ptr_conflict *)&local_1a0);
  lVar7 = *(long *)(param_1 + 0x70);
  *(long *)(param_1 + 0x70) = lStack_1f8;
  *(long *)(param_1 + 0x68) = local_200;
  if (lVar7 != 0) {
    FUN_004ba770();
  }
  if ((long *)local_1c0._0_8_ != local_1b0) {
    operator_delete((void *)local_1c0._0_8_,local_1b0[0] + 1);
  }
  if (lVar3 != 0) {
    FUN_004ba770(lVar3);
  }
  if (lStack_208 == 0) {
    return;
  }
  FUN_004ba770();
  return;
}



// ============================================================================
// Function : StallPlugin::activate
// Address  : 0x005991d0 (size: 220 bytes)
// Callers  : (none)
// Callees  : FUN_00596820, FUN_00598970, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* StallPlugin::activate() */

void __thiscall StallPlugin::activate(StallPlugin *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_58;
  StallPlugin *pSStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_00595110;
  local_38 = &LAB_005a4180;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pSStack_50 = this;
                    /* try { // try from 00599220 to 00599223 has its CatchHandler @ 005992ac */
  FUN_00596820(&local_58,&pSStack_50);
                    /* try { // try from 0059922c to 0059922f has its CatchHandler @ 005992f4 */
  uVar2 = FUN_00598970(uVar2,local_28);
                    /* try { // try from 0059924c to 0059924f has its CatchHandler @ 005992ec */
  (**(code **)(PTR__S_vtable_008361c8 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x40);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x48)) {
                    /* try { // try from 005992a4 to 005992cb has its CatchHandler @ 005992ec */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              ((vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
                *)(this + 0x38),puVar1,local_28);
  }
  else {
    *puVar1 = uVar2;
    *(undefined8 **)(this + 0x40) = puVar1 + 1;
  }
  (**(code **)(PTR__S_vtable_008361c8 + (ulong)local_30 * 8))(local_28,&pSStack_50);
  this[0x50] = (StallPlugin)0x1;
  return;
}



// ============================================================================
// Function : StallPlugin::~StallPlugin
// Address  : 0x00596a60 (size: 132 bytes)
// Callers  : StallPlugin::~StallPlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, StallPlugin::deactivate
// ============================================================================

/* StallPlugin::~StallPlugin() */

void __thiscall StallPlugin::~StallPlugin(StallPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00836210 + 0x10;
                    /* try { // try from 00596a7c to 00596a7f has its CatchHandler @ 00596ae4 */
  deactivate(this);
  if (*(long *)(this + 0x70) != 0) {
    FUN_004ba770();
  }
  if (*(long *)(this + 0x60) != 0) {
    FUN_004ba770();
  }
  pvVar1 = *(void **)(this + 0x38);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1,*(long *)(this + 0x48) - (long)pvVar1);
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
// Function : StallPlugin::deactivate
// Address  : 0x00594c20 (size: 96 bytes)
// Callers  : StallPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* StallPlugin::deactivate() */

void __thiscall StallPlugin::deactivate(StallPlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x40);
  if (puVar1 != *(undefined8 **)(this + 0x38)) {
    puVar2 = *(undefined8 **)(this + 0x38);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 8) + 0x28))(*(long **)(this + 8),*puVar2);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0x38) != *(long *)(this + 0x40)) {
      *(long *)(this + 0x40) = *(long *)(this + 0x38);
    }
  }
  this[0x50] = (StallPlugin)0x0;
  return;
}



// ============================================================================
// Function : StallPlugin::StallPlugin
// Address  : 0x005969e0 (size: 52 bytes)
// Callers  : StallPlugin::StallPlugin
// Callees  : (none)
// ============================================================================

/* StallPlugin::StallPlugin() */

void __thiscall StallPlugin::StallPlugin(StallPlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  puVar1 = PTR_vtable_00836210;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  this[0x50] = (StallPlugin)0x0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  return;
}



// ============================================================================
// Function : StallPlugin::~StallPlugin
// Address  : 0x00596b40 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, StallPlugin::~StallPlugin
// ============================================================================

/* StallPlugin::~StallPlugin() */

void __thiscall StallPlugin::~StallPlugin(StallPlugin *this)

{
  ~StallPlugin(this);
  operator_delete(this,0x78);
  return;
}


