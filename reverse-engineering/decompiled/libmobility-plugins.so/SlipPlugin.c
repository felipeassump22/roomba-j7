/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : SlipPlugin::init
// Address  : 0x0058e840 (size: 488 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, FUN_004ba770, FUN_004ba890, FUN_007f4fb0, rclcpp::detail::create_publisher<brewst::msg::SlipStatus_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::SlipStatus_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x0058e9d4) */
/* SlipPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void SlipPlugin::init(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 uStack0000000000000000;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  QoSInitialization local_1a8 [16];
  char *local_198;
  undefined8 uStack_190;
  char local_188 [7];
  char cStack_181;
  char acStack_180 [7];
  undefined1 local_179;
  SensorDataQoS aSStack_178 [88];
  undefined8 local_120;
  long lStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar3 = param_3[1];
  *(undefined8 *)(param_1 + 8) = *param_3;
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar2) {
    if (lVar3 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar3 + 8);
        lVar2 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
    }
    if (lVar2 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x10) = lVar3;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((QoS *)&local_120);
  lVar3 = lStack_118;
  uVar1 = local_120;
  local_120 = 0;
  lStack_118 = 0;
  lVar2 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = lVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  if ((lVar2 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  lVar3 = *param_2;
  local_188[0] = s_slip_status_raw_00316d90[0];
  local_188[1] = s_slip_status_raw_00316d90[1];
  local_188[2] = s_slip_status_raw_00316d90[2];
  local_188[3] = s_slip_status_raw_00316d90[3];
  local_188[4] = s_slip_status_raw_00316d90[4];
  local_188[5] = s_slip_status_raw_00316d90[5];
  local_188[6] = s_slip_status_raw_00316d90[6];
  local_179 = 0;
  cStack_181 = s_slip_status_raw_00316d90[7];
  acStack_180[0] = s_slip_status_raw_00316d90[8];
  acStack_180[1] = s_slip_status_raw_00316d90[9];
  acStack_180[2] = s_slip_status_raw_00316d90[10];
  acStack_180[3] = s_slip_status_raw_00316d90[0xb];
  acStack_180[4] = s_slip_status_raw_00316d90[0xc];
  acStack_180[5] = s_slip_status_raw_00316d90[0xd];
  acStack_180[6] = s_slip_status_raw_00316d90[0xe];
  uStack_190 = 0xf;
  local_198 = local_188;
                    /* try { // try from 0058e914 to 0058e933 has its CatchHandler @ 0058ea28 */
  local_1a8 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_003423f8);
  rclcpp::SensorDataQoS::SensorDataQoS(aSStack_178,local_1a8);
  lStack_118 = 0;
  uStack_110 = 0;
  local_90 = local_80;
  local_120 = DAT_0032f668;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 1;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_80[0] = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = 0;
                    /* try { // try from 0058e9b0 to 0058e9b3 has its CatchHandler @ 0058ea34 */
  rclcpp::detail::
  create_publisher<brewst::msg::SlipStatus_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::SlipStatus_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar3 + 0x70),(shared_ptr_conflict *)(lVar3 + 0x70),
             (shared_ptr_conflict *)&local_198,(string *)aSStack_178,(QoS *)&local_120,
             (PublisherOptionsWithAllocator *)&uStack0000000000000000);
  lVar3 = *(long *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uStack_1b8;
  *(undefined8 *)(param_1 + 0x40) = local_1c0;
  if (lVar3 != 0) {
    FUN_004ba770();
  }
  FUN_004ba890((QoS *)&local_120);
  if (local_198 != local_188) {
    operator_delete(local_198,CONCAT17(cStack_181,local_188) + 1);
  }
  return;
}



// ============================================================================
// Function : SlipPlugin::activate
// Address  : 0x0058ea50 (size: 212 bytes)
// Callers  : (none)
// Callees  : FUN_00523460, FUN_005267e0, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* SlipPlugin::activate() */

void __thiscall SlipPlugin::activate(SlipPlugin *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_58;
  SlipPlugin *pSStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_0058c560;
  local_38 = &LAB_00594a60;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pSStack_50 = this;
                    /* try { // try from 0058eaa0 to 0058eaa3 has its CatchHandler @ 0058eb24 */
  FUN_00523460(&local_58,&pSStack_50);
                    /* try { // try from 0058eaac to 0058eaaf has its CatchHandler @ 0058eb6c */
  uVar2 = FUN_005267e0(uVar2,local_28);
                    /* try { // try from 0058eacc to 0058eacf has its CatchHandler @ 0058eb64 */
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x30);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x38)) {
                    /* try { // try from 0058eb1c to 0058eb43 has its CatchHandler @ 0058eb64 */
    std::
    vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
    ::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
              ((vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>
                *)(this + 0x28),puVar1,local_28);
  }
  else {
    *puVar1 = uVar2;
    *(undefined8 **)(this + 0x30) = puVar1 + 1;
  }
  (**(code **)(PTR__S_vtable_008355d0 + (ulong)local_30 * 8))(local_28,&pSStack_50);
  return;
}



// ============================================================================
// Function : SlipPlugin::deactivate
// Address  : 0x0058c360 (size: 108 bytes)
// Callers  : SlipPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* SlipPlugin::deactivate() */

void __thiscall SlipPlugin::deactivate(SlipPlugin *this)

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
// Function : SlipPlugin::~SlipPlugin
// Address  : 0x0058d2a0 (size: 108 bytes)
// Callers  : SlipPlugin::~SlipPlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, SlipPlugin::deactivate
// ============================================================================

/* SlipPlugin::~SlipPlugin() */

void __thiscall SlipPlugin::~SlipPlugin(SlipPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00836130 + 0x10;
                    /* try { // try from 0058d2bc to 0058d2bf has its CatchHandler @ 0058d30c */
  deactivate(this);
  if (*(long *)(this + 0x48) != 0) {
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
// Function : SlipPlugin::SlipPlugin
// Address  : 0x0058d230 (size: 36 bytes)
// Callers  : SlipPlugin::SlipPlugin
// Callees  : (none)
// ============================================================================

/* SlipPlugin::SlipPlugin() */

void __thiscall SlipPlugin::SlipPlugin(SlipPlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar1 = PTR_vtable_00836130;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}



// ============================================================================
// Function : SlipPlugin::~SlipPlugin
// Address  : 0x0058d350 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, SlipPlugin::~SlipPlugin
// ============================================================================

/* SlipPlugin::~SlipPlugin() */

void __thiscall SlipPlugin::~SlipPlugin(SlipPlugin *this)

{
  ~SlipPlugin(this);
  operator_delete(this,0x50);
  return;
}


