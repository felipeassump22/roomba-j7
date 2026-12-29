/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : BumperPlugin::init
// Address  : 0x005108d0 (size: 988 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::rclcpp::ParameterValue::ParameterValue, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, <EXTERNAL>::std::__cxx11::string::_M_replace, FUN_004b8270, FUN_004ba770, FUN_004ba890
// ============================================================================

/* WARNING: Removing unreachable block (ram,0x00510a78) */
/* BumperPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void BumperPlugin::init(long param_1,long *param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 local_1f0 [16];
  undefined6 *local_1e0;
  undefined8 uStack_1d8;
  undefined6 local_1d0;
  undefined2 uStack_1ca;
  char local_1c8;
  char local_1c7;
  undefined4 uStack_1c6;
  undefined1 local_1c2;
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
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar4 = param_3[1];
  *(undefined8 *)(param_1 + 8) = *param_3;
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar3) {
    if (lVar4 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar4 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
      }
    }
    if (lVar3 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x10) = lVar4;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((QoS *)&local_120);
  lVar4 = lStack_118;
  uVar2 = local_120;
  local_120 = 0;
  lStack_118 = 0;
  lVar3 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = lVar4;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  if ((lVar3 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  uStack_1d8 = 9;
  local_1d0 = s_bump_mask_00310e00._0_6_;
  uStack_1ca = s_bump_mask_00310e00._6_2_;
  local_1c7 = 0;
  lVar4 = *param_2;
  local_1c8 = s_bump_mask_00310e00[8];
  local_1e0 = &local_1d0;
                    /* try { // try from 005109b0 to 005109d3 has its CatchHandler @ 00510cac */
  local_1f0 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_00331a40);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_1c0,(QoSInitialization *)local_1f0);
  local_90 = local_80;
  local_120 = DAT_0032f668;
  lStack_118 = 0;
  uStack_110 = 0;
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
  local_40 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = 0;
                    /* try { // try from 00510a54 to 00510a57 has its CatchHandler @ 00510d50 */
  rclcpp::detail::
  create_publisher<brewst::msg::BumpMask_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::BumpMask_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar4 + 0x70),(shared_ptr_conflict *)(lVar4 + 0x70),
             (shared_ptr_conflict *)&local_1e0,(string *)&local_1c0,(QoS *)&local_120,
             (PublisherOptionsWithAllocator *)&local_60);
  lVar4 = *(long *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uStack_1f8;
  *(undefined8 *)(param_1 + 0x40) = local_200;
  if (lVar4 != 0) {
    FUN_004ba770();
  }
  FUN_004ba890((QoS *)&local_120);
  if (local_1e0 != &local_1d0) {
    operator_delete(local_1e0,CONCAT26(uStack_1ca,local_1d0) + 1);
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
                    /* try { // try from 00510af8 to 00510b3b has its CatchHandler @ 00510ccc */
  std::__cxx11::string::_M_replace((ulong)&local_1c0,0,(char *)0x0,0x3161e0);
  local_1a0 = 0;
  std::__cxx11::string::_M_replace((ulong)&local_198,0,local_190,0x3161e0);
  std::__cxx11::string::_M_replace((ulong)&local_178,0,local_170,0x3161e0);
  local_158 = CONCAT11(local_158._1_1_,1);
  local_1f0._8_8_ = *(long *)(*param_2 + 0x48);
  local_1f0._0_8_ = *(undefined8 *)(*param_2 + 0x40);
  uVar1 = *(uint *)(param_4 + 0x1c);
  if (local_1f0._8_8_ != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,local_1f0._8_8_ + 8);
    }
    else {
      *(int *)(local_1f0._8_8_ + 8) = *(int *)(local_1f0._8_8_ + 8) + 1;
    }
  }
  uStack_1d8 = 0xe;
  local_1d0._0_1_ = s_bump_cal_valid_00314fa0[0];
  local_1d0._1_1_ = s_bump_cal_valid_00314fa0[1];
  local_1d0._2_1_ = s_bump_cal_valid_00314fa0[2];
  local_1d0._3_1_ = s_bump_cal_valid_00314fa0[3];
  local_1d0._4_1_ = s_bump_cal_valid_00314fa0[4];
  local_1d0._5_1_ = s_bump_cal_valid_00314fa0[5];
  local_1c2 = 0;
  uStack_1ca._0_1_ = s_bump_cal_valid_00314fa0[6];
  uStack_1ca._1_1_ = s_bump_cal_valid_00314fa0[7];
  local_1c8 = s_bump_cal_valid_00314fa0[8];
  local_1c7 = s_bump_cal_valid_00314fa0[9];
  uStack_1c6 = s_bump_cal_valid_00314fa0._10_4_;
  local_1e0 = &local_1d0;
                    /* try { // try from 00510bac to 00510baf has its CatchHandler @ 00510cc4 */
  rclcpp::ParameterValue::ParameterValue
            ((ParameterValue *)&local_120,(bool)((byte)(uVar1 >> 3) & 1));
                    /* try { // try from 00510bc4 to 00510bc7 has its CatchHandler @ 00510d1c */
  declare_parameter_if_not_declared
            ((QoSInitialization *)local_1f0,(shared_ptr_conflict *)&local_1e0,(QoS *)&local_120,
             (SensorDataQoS *)&local_1c0,0);
  FUN_004b8270((QoS *)&local_120);
  if (local_1e0 != &local_1d0) {
    operator_delete(local_1e0,CONCAT26(uStack_1ca,local_1d0) + 1);
  }
  if (local_1f0._8_8_ != 0) {
    FUN_004ba770();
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
// Function : BumperPlugin::activate
// Address  : 0x00510d70 (size: 212 bytes)
// Callers  : FUN_004fe190
// Callees  : FUN_0050f0a0, FUN_00510070, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* BumperPlugin::activate() */

void __thiscall BumperPlugin::activate(BumperPlugin *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_58;
  BumperPlugin *pBStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_0050e280;
  local_38 = &LAB_00517420;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pBStack_50 = this;
                    /* try { // try from 00510dc0 to 00510dc3 has its CatchHandler @ 00510e44 */
  FUN_0050f0a0(&local_58,&pBStack_50);
                    /* try { // try from 00510dcc to 00510dcf has its CatchHandler @ 00510e8c */
  uVar2 = FUN_00510070(uVar2,local_28);
                    /* try { // try from 00510dec to 00510def has its CatchHandler @ 00510e84 */
  (**(code **)(PTR__S_vtable_008353d8 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x30);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x38)) {
                    /* try { // try from 00510e3c to 00510e63 has its CatchHandler @ 00510e84 */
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
  (**(code **)(PTR__S_vtable_008353d8 + (ulong)local_30 * 8))(local_28,&pBStack_50);
  return;
}



// ============================================================================
// Function : BumperPlugin::deactivate
// Address  : 0x0050dfc0 (size: 108 bytes)
// Callers  : BumperPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* BumperPlugin::deactivate() */

void __thiscall BumperPlugin::deactivate(BumperPlugin *this)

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
// Function : BumperPlugin::~BumperPlugin
// Address  : 0x0050f1d0 (size: 108 bytes)
// Callers  : BumperPlugin::~BumperPlugin
// Callees  : <EXTERNAL>::operator.delete, BumperPlugin::deactivate, FUN_004ba770
// ============================================================================

/* BumperPlugin::~BumperPlugin() */

void __thiscall BumperPlugin::~BumperPlugin(BumperPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00835408 + 0x10;
                    /* try { // try from 0050f1ec to 0050f1ef has its CatchHandler @ 0050f23c */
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
// Function : BumperPlugin::BumperPlugin
// Address  : 0x0050f160 (size: 36 bytes)
// Callers  : BumperPlugin::BumperPlugin
// Callees  : (none)
// ============================================================================

/* BumperPlugin::BumperPlugin() */

void __thiscall BumperPlugin::BumperPlugin(BumperPlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar1 = PTR_vtable_00835408;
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
// Function : BumperPlugin::~BumperPlugin
// Address  : 0x0050f280 (size: 28 bytes)
// Callers  : FUN_004fec10
// Callees  : <EXTERNAL>::operator.delete, BumperPlugin::~BumperPlugin
// ============================================================================

/* BumperPlugin::~BumperPlugin() */

void __thiscall BumperPlugin::~BumperPlugin(BumperPlugin *this)

{
  ~BumperPlugin(this);
  operator_delete(this,0x50);
  return;
}


