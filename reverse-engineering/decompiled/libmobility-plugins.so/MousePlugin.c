/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : MousePlugin::init
// Address  : 0x00584a40 (size: 1724 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::operator.new, <EXTERNAL>::rclcpp::ParameterValue::ParameterValue, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, <EXTERNAL>::std::__cxx11::string::_M_replace, <EXTERNAL>::std::__throw_length_error, FUN_004b8270
// ============================================================================

/* MousePlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void MousePlugin::init(long param_1,long *param_2,undefined8 *param_3,long param_4)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_210;
  long lStack_208;
  undefined1 local_200 [8];
  undefined8 local_1f8;
  double *local_1f0;
  undefined7 *local_1e0;
  long local_1d8;
  undefined7 local_1d0;
  char cStack_1c9;
  char local_1c8;
  char local_1c7;
  undefined5 uStack_1c6;
  undefined1 local_1c1;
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
  undefined8 *local_120;
  long lStack_118;
  code *local_110;
  undefined1 *local_108;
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
  undefined8 local_88;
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
  
  lVar12 = param_3[1];
  *(undefined8 *)(param_1 + 0x18) = *param_3;
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar12 != lVar3) {
    if (lVar12 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar12 + 8);
        lVar3 = *(long *)(param_1 + 0x20);
      }
      else {
        *(int *)(lVar12 + 8) = *(int *)(lVar12 + 8) + 1;
      }
    }
    if (lVar3 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x20) = lVar12;
  }
  lVar5 = *param_2;
  lVar3 = *(long *)(param_1 + 0x10);
  lVar12 = *(long *)(lVar5 + 0x48);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar5 + 0x40);
  if (lVar12 != lVar3) {
    if (lVar12 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar12 + 8);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar12 + 8) = *(int *)(lVar12 + 8) + 1;
      }
    }
    if (lVar3 != 0) {
      FUN_004ba770();
    }
    lVar5 = *param_2;
    *(long *)(param_1 + 0x10) = lVar12;
  }
  (**(code **)(**(long **)(lVar5 + 0x10) + 0x10))((QoS *)&local_120);
  lVar12 = lStack_118;
  puVar9 = local_120;
  local_120 = (undefined8 *)0x0;
  lStack_118 = 0;
  lVar3 = *(long *)(param_1 + 0x30);
  *(long *)(param_1 + 0x30) = lVar12;
  *(undefined8 **)(param_1 + 0x28) = puVar9;
  if ((lVar3 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  local_1d8 = 9;
  local_1d0 = s_mouse_raw_0031b320._0_7_;
  cStack_1c9 = s_mouse_raw_0031b320[7];
  local_1c7 = 0;
  lVar12 = *param_2;
  local_1c8 = s_mouse_raw_0031b320[8];
  local_1e0 = &local_1d0;
                    /* try { // try from 00584b64 to 00584b8b has its CatchHandler @ 0058519c */
  _local_200 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_003416c8);
  rclcpp::SensorDataQoS::SensorDataQoS((SensorDataQoS *)&local_1c0,(QoSInitialization *)local_200);
  local_90 = local_80;
  local_120 = (undefined8 *)DAT_0032f668;
  lStack_118 = 0;
  local_110 = (code *)0x0;
  local_108 = (undefined1 *)0x0;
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
  local_88 = 0;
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
                    /* try { // try from 00584c14 to 00584c17 has its CatchHandler @ 00585174 */
  rclcpp::detail::
  create_publisher<brewst::msg::MouseRaw_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::MouseRaw_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar12 + 0x70),(shared_ptr_conflict *)(lVar12 + 0x70),
             (shared_ptr_conflict *)&local_1e0,(string *)&local_1c0,(QoS *)&local_120,
             (PublisherOptionsWithAllocator *)&local_70);
  lVar12 = lStack_208;
  uVar15 = local_210;
  local_210 = 0;
  lStack_208 = 0;
  lVar3 = *(long *)(param_1 + 0x58);
  *(long *)(param_1 + 0x58) = lVar12;
  *(undefined8 *)(param_1 + 0x50) = uVar15;
  if (lVar3 != 0) {
    FUN_004ba770();
    if (lStack_208 != 0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_120);
  if (local_1e0 != &local_1d0) {
    operator_delete(local_1e0,CONCAT17(cStack_1c9,local_1d0) + 1);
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
                    /* try { // try from 00584cb8 to 00584cef has its CatchHandler @ 00585128 */
  std::__cxx11::string::_M_replace((ulong)&local_1c0,0,(char *)0x0,0x3161e0);
  local_1a0 = 0;
  std::__cxx11::string::_M_replace((ulong)&local_198,0,local_190,0x3161e0);
  std::__cxx11::string::_M_replace((ulong)&local_178,0,local_170,0x3161e0);
  local_200 = (undefined1  [8])0x0;
  local_1f8 = (double *)0x0;
  puVar9 = (undefined8 *)(param_4 + 0xc);
  uVar10 = (param_4 + 0x1c) - (long)puVar9;
  local_1f0 = (double *)0x0;
  uVar8 = (long)uVar10 >> 2;
  if (0x3ffffffffffffffc < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005850f8 to 005850fb has its CatchHandler @ 005851b0 */
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  uVar4 = uVar8 * 8;
  if (uVar8 == 0) {
    local_1f8 = (double *)0x0;
    local_200 = (undefined1  [8])0x0;
    local_1f0 = (double *)0x0;
    goto LAB_00584dc8;
  }
                    /* try { // try from 00584d28 to 00584d2b has its CatchHandler @ 005851b0 */
  local_200 = (undefined1  [8])operator_new(uVar4);
  local_1f0 = (double *)((long)local_200 + uVar8 * 8);
  local_1f8 = (double *)local_200;
  if (uVar10 == 0) goto LAB_00584dc8;
  uVar1 = uVar8;
  if ((long)uVar10 < 1) {
    uVar1 = 1;
  }
  if ((long)uVar10 < 0xd) {
    pdVar6 = (double *)local_200;
LAB_00584d94:
    lVar12 = 0;
    do {
      pdVar6[lVar12] = (double)*(float *)((long)puVar9 + lVar12 * 4);
      lVar12 = lVar12 + 1;
    } while (0 < (long)(uVar8 - lVar12));
  }
  else {
    puVar7 = puVar9;
    pdVar6 = (double *)local_200;
    do {
      uVar16 = puVar7[1];
      uVar15 = *puVar7;
      pdVar6[1] = (double)(float)((ulong)uVar15 >> 0x20);
      *pdVar6 = (double)(float)uVar15;
      pdVar6[3] = (double)(float)((ulong)uVar16 >> 0x20);
      pdVar6[2] = (double)(float)uVar16;
      pdVar6 = pdVar6 + 4;
      puVar7 = puVar7 + 2;
    } while (pdVar6 != (double *)((long)local_200 + (uVar1 & 0xfffffffffffffffc) * 8));
    uVar14 = uVar1 & 0xfffffffffffffffc;
    uVar8 = uVar8 - uVar14;
    puVar9 = (undefined8 *)((long)puVar9 + uVar14 * 4);
    pdVar6 = (double *)((long)local_200 + uVar14 * 8);
    if (uVar14 != uVar1) goto LAB_00584d94;
  }
  if ((long)uVar10 < 1) {
    uVar4 = 8;
  }
  local_1f8 = (double *)((long)local_200 + uVar4);
LAB_00584dc8:
  lStack_208 = *(long *)(param_1 + 0x10);
  local_210 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(uint *)(param_4 + 0x1c);
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
  local_1d8 = 9;
  local_1d0 = s_mouse_cal_00317918._0_7_;
  cStack_1c9 = s_mouse_cal_00317918[7];
  local_1c7 = 0;
  local_1c8 = s_mouse_cal_00317918[8];
  local_1e0 = &local_1d0;
                    /* try { // try from 00584e30 to 00584e33 has its CatchHandler @ 005851a8 */
  rclcpp::ParameterValue::ParameterValue((ParameterValue *)&local_120,(vector *)local_200);
                    /* try { // try from 00584e48 to 00584e4b has its CatchHandler @ 005851c0 */
  declare_parameter_if_not_declared
            (&local_210,(shared_ptr_conflict *)&local_1e0,(QoS *)&local_120,
             (SensorDataQoS *)&local_1c0,0);
  FUN_004b8270((QoS *)&local_120);
  if (local_1e0 != &local_1d0) {
    operator_delete(local_1e0,CONCAT17(cStack_1c9,local_1d0) + 1);
  }
  if (lStack_208 != 0) {
    FUN_004ba770();
  }
  lStack_208 = *(long *)(param_1 + 0x10);
  local_210 = *(undefined8 *)(param_1 + 8);
  local_158 = CONCAT11(local_158._1_1_,1);
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
  local_1d8 = 0xf;
  local_1d0._0_1_ = s_mouse_cal_valid_003116d8[0];
  local_1d0._1_1_ = s_mouse_cal_valid_003116d8[1];
  local_1d0._2_1_ = s_mouse_cal_valid_003116d8[2];
  local_1d0._3_1_ = s_mouse_cal_valid_003116d8[3];
  local_1d0._4_1_ = s_mouse_cal_valid_003116d8[4];
  local_1d0._5_1_ = s_mouse_cal_valid_003116d8[5];
  local_1d0._6_1_ = s_mouse_cal_valid_003116d8[6];
  local_1c1 = 0;
  cStack_1c9 = s_mouse_cal_valid_003116d8[7];
  local_1c8 = s_mouse_cal_valid_003116d8[8];
  local_1c7 = s_mouse_cal_valid_003116d8[9];
  uStack_1c6 = s_mouse_cal_valid_003116d8._10_5_;
  local_1e0 = &local_1d0;
                    /* try { // try from 00584ed8 to 00584edb has its CatchHandler @ 005851ec */
  rclcpp::ParameterValue::ParameterValue
            ((ParameterValue *)&local_120,(bool)((byte)(uVar2 >> 1) & 1));
                    /* try { // try from 00584ef0 to 00584ef3 has its CatchHandler @ 005851f4 */
  declare_parameter_if_not_declared
            (&local_210,(shared_ptr_conflict *)&local_1e0,(QoS *)&local_120,
             (SensorDataQoS *)&local_1c0,0);
  FUN_004b8270((QoS *)&local_120);
  if (local_1e0 != &local_1d0) {
    operator_delete(local_1e0,CONCAT17(cStack_1c9,local_1d0) + 1);
  }
  if (lStack_208 != 0) {
    FUN_004ba770();
  }
  plVar13 = *(long **)(param_1 + 8);
  pcVar11 = *(code **)(*plVar13 + 0x78);
  local_120 = (undefined8 *)0x0;
  lStack_118 = 0;
  local_110 = (code *)0x0;
  local_108 = (undefined1 *)0x0;
                    /* try { // try from 00584f38 to 00584f3b has its CatchHandler @ 005851f8 */
  local_120 = operator_new(0x18);
  *local_120 = PTR_set_mouse_calibration_00836080;
  local_120[1] = 0;
  local_120[2] = param_1;
  local_110 = FUN_00581710;
  local_108 = &LAB_00581600;
                    /* try { // try from 00584f74 to 00584f77 has its CatchHandler @ 005851e4 */
  (*pcVar11)((shared_ptr_conflict *)&local_1e0,plVar13,(QoS *)&local_120);
  lVar12 = local_1d8;
  puVar9 = *(undefined8 **)(param_1 + 0x68);
  if (puVar9 == *(undefined8 **)(param_1 + 0x70)) {
                    /* try { // try from 005850a0 to 005850a3 has its CatchHandler @ 005850fc */
    std::
    vector<std::shared_ptr<rclcpp::node_interfaces::OnSetParametersCallbackHandle>,std::allocator<std::shared_ptr<rclcpp::node_interfaces::OnSetParametersCallbackHandle>>>
    ::_M_realloc_insert<std::shared_ptr<rclcpp::node_interfaces::OnSetParametersCallbackHandle>>
              ((vector<std::shared_ptr<rclcpp::node_interfaces::OnSetParametersCallbackHandle>,std::allocator<std::shared_ptr<rclcpp::node_interfaces::OnSetParametersCallbackHandle>>>
                *)(param_1 + 0x60),puVar9,(shared_ptr_conflict *)&local_1e0);
  }
  else {
    *puVar9 = local_1e0;
    puVar9[1] = 0;
    local_1d8 = 0;
    puVar9[1] = lVar12;
    *(undefined8 **)(param_1 + 0x68) = puVar9 + 2;
    local_1e0 = (undefined7 *)0x0;
  }
  if (local_1d8 != 0) {
    FUN_004ba770();
  }
  if (local_110 != (code *)0x0) {
    (*local_110)((QoS *)&local_120,(QoS *)&local_120,3);
  }
  if (local_200 != (undefined1  [8])0x0) {
    operator_delete((void *)local_200,(long)local_1f0 - (long)local_200);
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
// Function : MousePlugin::set_mouse_calibration
// Address  : 0x005854c0 (size: 1276 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::_Unwind_Resume, <EXTERNAL>::operator.new, <EXTERNAL>::rclcpp::Parameter::as_double_array, <EXTERNAL>::rclcpp::Parameter::get_name[abi:cxx11], <EXTERNAL>::std::__cxx11::string::_M_dispose, <EXTERNAL>::std::__cxx11::string::_M_replace, <EXTERNAL>::std::__cxx11::string::compare, <EXTERNAL>::std::__exception_ptr::exception_ptr::_M_addref
// ============================================================================

/* MousePlugin::set_mouse_calibration(std::vector<rclcpp::Parameter,
   std::allocator<rclcpp::Parameter> > const&) */

void MousePlugin::set_mouse_calibration(vector *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  _Result_base *this;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *in_x1;
  undefined1 *in_x8;
  long lVar12;
  long lVar13;
  undefined8 **ppuVar14;
  undefined8 uVar15;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 *local_90;
  long *local_88;
  long *plStack_80;
  _Result_base *local_78;
  long **local_70;
  long local_68;
  undefined1 *puStack_60;
  undefined1 *local_58;
  byte local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  *(undefined1 **)(in_x8 + 8) = in_x8 + 0x18;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *in_x8 = 0;
  in_x8[0x18] = 0;
                    /* try { // try from 00585514 to 00585517 has its CatchHandler @ 00585a08 */
  std::__cxx11::string::_M_replace((ulong)(in_x8 + 8),0,(char *)0x0,0x3161e0);
  lVar10 = *in_x1;
  lVar11 = in_x1[1];
  *in_x8 = 1;
  lVar12 = (lVar11 - lVar10 >> 5) * 0x6db6db6db6db6db7;
  if (0 < lVar12 >> 2) {
    lVar12 = lVar10 + (lVar12 >> 2) * 0x380;
    do {
      pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
      iVar6 = std::__cxx11::string::compare(pcVar7);
      lVar13 = lVar10;
      if (iVar6 == 0) goto LAB_005855cc;
                    /* try { // try from 0058556c to 005855e3 has its CatchHandler @ 00585a10 */
      pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
      iVar6 = std::__cxx11::string::compare(pcVar7);
      lVar13 = lVar10 + 0xe0;
      if (iVar6 == 0) goto LAB_005855cc;
      pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
      iVar6 = std::__cxx11::string::compare(pcVar7);
      lVar13 = lVar10 + 0x1c0;
      if (iVar6 == 0) goto LAB_005855cc;
      pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
      iVar6 = std::__cxx11::string::compare(pcVar7);
      lVar13 = lVar10 + 0x2a0;
      if (iVar6 == 0) goto LAB_005855cc;
      lVar10 = lVar10 + 0x380;
    } while (lVar12 != lVar10);
    lVar12 = (lVar11 - lVar10 >> 5) * 0x6db6db6db6db6db7;
  }
  lVar13 = lVar10;
  if (lVar12 == 2) {
LAB_005858d0:
    pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
    iVar6 = std::__cxx11::string::compare(pcVar7);
    if (iVar6 != 0) {
      lVar10 = lVar13 + 0xe0;
LAB_005858ec:
      pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
      iVar6 = std::__cxx11::string::compare(pcVar7);
      lVar13 = lVar10;
      if (iVar6 != 0) {
        lVar13 = lVar11;
      }
    }
  }
  else if (lVar12 == 3) {
                    /* try { // try from 005858b8 to 005858f3 has its CatchHandler @ 00585a10 */
    pcVar7 = (char *)rclcpp::Parameter::get_name_abi_cxx11_();
    iVar6 = std::__cxx11::string::compare(pcVar7);
    if (iVar6 != 0) {
      lVar13 = lVar10 + 0xe0;
      goto LAB_005858d0;
    }
  }
  else {
    if (lVar12 == 1) goto LAB_005858ec;
    lVar13 = lVar11;
  }
LAB_005855cc:
  if (in_x1[1] == lVar13) {
    return;
  }
  local_88 = (long *)0x0;
  plStack_80 = operator_new(0x30);
  puVar3 = PTR_vtable_008351a8;
  plStack_80[1] = 0x100000001;
  puVar2 = PTR_vtable_00834a40;
  local_88 = plStack_80 + 2;
  *plStack_80 = (long)(puVar3 + 0x10);
  plStack_80[2] = (long)(puVar2 + 0x10);
  plStack_80[3] = 0;
  *(undefined4 *)(plStack_80 + 4) = 0;
  *(undefined1 *)((long)plStack_80 + 0x24) = 0;
  *(undefined4 *)(plStack_80 + 5) = 0;
                    /* try { // try from 00585628 to 0058562b has its CatchHandler @ 00585a80 */
  this = operator_new(0x18);
                    /* try { // try from 00585630 to 00585633 has its CatchHandler @ 00585a10 */
  std::__future_base::_Result_base::_Result_base(this);
  this[0x11] = (_Result_base)0x0;
  ppuVar14 = &local_90;
  *(undefined **)this = PTR_vtable_00835fd0 + 0x10;
  local_68 = 0;
  puStack_60 = &LAB_00581640;
  local_58 = &LAB_00582670;
  local_50 = 0;
  local_28 = local_28 & 0xffffffffffffff00;
  uVar15 = *(undefined8 *)(param_1 + 0x18);
  local_90 = &local_48;
  local_78 = this;
  local_70 = &local_88;
                    /* try { // try from 0058568c to 0058568f has its CatchHandler @ 00585a5c */
  FUN_00582b40(ppuVar14,&local_70);
                    /* try { // try from 00585698 to 0058569b has its CatchHandler @ 00585a38 */
  uVar15 = FUN_00585360(uVar15,&local_48);
                    /* try { // try from 005856b8 to 005856bb has its CatchHandler @ 00585a18 */
  (**(code **)(PTR__S_vtable_00835fa8 + (local_28 & 0xff) * 8))(ppuVar14,&local_48);
  (**(code **)(PTR__S_vtable_00835fa8 + (ulong)local_50 * 8))(&local_48,&local_70);
  local_8 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
                    /* try { // try from 005856e8 to 00585767 has its CatchHandler @ 00585a00 */
  puVar8 = (undefined8 *)rclcpp::Parameter::as_double_array();
  uStack_40 = CONCAT44((float)*(double *)*puVar8,(undefined4)uStack_40);
  plVar9 = (long *)rclcpp::Parameter::as_double_array();
  local_38 = CONCAT44(local_38._4_4_,(float)*(double *)(*plVar9 + 8));
  plVar9 = (long *)rclcpp::Parameter::as_double_array();
  local_38 = CONCAT44((float)*(double *)(*plVar9 + 0x10),(undefined4)local_38);
  plVar9 = (long *)rclcpp::Parameter::as_double_array();
  puVar8 = (undefined8 *)(CONCAT44(uStack_9c,local_a0) & 0xffffff00ffffffff);
  local_30 = CONCAT44(local_30._4_4_,(float)*(double *)(*plVar9 + 0x18));
  FUN_00582e90(&local_70,*(undefined8 *)(param_1 + 0x18),&local_48);
  local_98 = 0;
  if (local_70 == (long **)0x0) goto LAB_00585968;
                    /* try { // try from 00585778 to 0058577b has its CatchHandler @ 00585a98 */
  iVar6 = FUN_004cc160(local_70,&local_98);
  if (iVar6 == 0) {
    if (local_70 == (long **)0x0) goto LAB_0058594c;
                    /* try { // try from 00585878 to 0058587b has its CatchHandler @ 005859f0 */
    lVar11 = FUN_004b79b0();
    lVar10 = local_68;
    puVar8 = *(undefined8 **)(lVar11 + 8);
    if (puVar8 == (undefined8 *)0x0) {
      uVar1 = *(uint *)(lVar11 + 0x10);
      ppuVar14 = (undefined8 **)(ulong)uVar1;
      local_70 = (long **)0x0;
      local_68 = 0;
      if (lVar10 != 0) {
        FUN_004ba770();
        if (uVar1 != 0) {
          if (local_68 != 0) {
            FUN_004ba770(local_68);
          }
          *in_x8 = 0;
          goto LAB_005857f8;
        }
        goto LAB_00585784;
      }
      if (uVar1 != 0) {
        *in_x8 = 0;
        goto LAB_005857f8;
      }
      goto LAB_00585790;
    }
  }
  else {
LAB_00585784:
    if (local_68 != 0) {
      FUN_004ba770(local_68);
    }
LAB_00585790:
    plVar4 = plStack_80;
    plVar9 = local_88;
    if (plStack_80 != (long *)0x0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,plStack_80 + 1);
      }
      else {
        *(int *)(plStack_80 + 1) = (int)plStack_80[1] + 1;
      }
    }
    if (plVar9 == (long *)0x0) {
LAB_0058593c:
                    /* try { // try from 00585940 to 0058594b has its CatchHandler @ 005859cc */
      std::__throw_future_error(3);
    }
    else {
      cVar5 = FUN_007f4f80(1,(long)plVar9 + 0x14);
      if (cVar5 == '\0') {
                    /* try { // try from 005857d0 to 005857d3 has its CatchHandler @ 005859b4 */
        lVar10 = FUN_004b79b0(plVar9);
        if (*(long ***)(lVar10 + 8) == (long **)0x0) {
          cVar5 = *(char *)(lVar10 + 0x10);
          if (plVar4 != (long *)0x0) {
            FUN_004ba770(plVar4);
          }
          *in_x8 = cVar5 == '\0';
LAB_005857f8:
                    /* try { // try from 00585808 to 0058580b has its CatchHandler @ 00585a00 */
          (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),uVar15);
          FUN_00582fe0(&local_88);
          return;
        }
        local_70 = *(long ***)(lVar10 + 8);
        std::__exception_ptr::exception_ptr::_M_addref();
                    /* try { // try from 00585938 to 0058593b has its CatchHandler @ 005859d4 */
        std::rethrow_exception(&local_70);
        goto LAB_0058593c;
      }
    }
    std::__throw_future_error(1);
LAB_0058594c:
                    /* try { // try from 00585950 to 00585953 has its CatchHandler @ 005859f0 */
    std::__throw_future_error(3);
  }
  local_90 = puVar8;
  std::__exception_ptr::exception_ptr::_M_addref();
                    /* try { // try from 00585964 to 00585967 has its CatchHandler @ 00585970 */
  std::rethrow_exception(ppuVar14);
LAB_00585968:
                    /* try { // try from 0058596c to 0058596f has its CatchHandler @ 00585a98 */
  uVar15 = std::__throw_future_error(3);
                    /* catch() { ... } // from try @ 00585964 with catch @ 00585970 */
  if (local_90 != (undefined8 *)0x0) {
    std::__exception_ptr::exception_ptr::_M_release();
  }
  lVar10 = local_68;
  local_70 = (long **)0x0;
  local_68 = 0;
  if (lVar10 != 0) {
    FUN_004ba770();
  }
  if (local_68 != 0) {
    FUN_004ba770();
  }
  FUN_00582fe0(&local_88);
  std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar15);
}



// ============================================================================
// Function : MousePlugin::activate
// Address  : 0x00585aa0 (size: 212 bytes)
// Callers  : (none)
// Callees  : FUN_00582a80, FUN_00585200, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* MousePlugin::activate() */

void __thiscall MousePlugin::activate(MousePlugin *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_58;
  MousePlugin *pMStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_005816d0;
  local_38 = &LAB_0058c040;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 0x18);
  local_58 = local_28;
  pMStack_50 = this;
                    /* try { // try from 00585af0 to 00585af3 has its CatchHandler @ 00585b74 */
  FUN_00582a80(&local_58,&pMStack_50);
                    /* try { // try from 00585afc to 00585aff has its CatchHandler @ 00585bbc */
  uVar2 = FUN_00585200(uVar2,local_28);
                    /* try { // try from 00585b1c to 00585b1f has its CatchHandler @ 00585bb4 */
  (**(code **)(PTR__S_vtable_00835fb8 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x40);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x48)) {
                    /* try { // try from 00585b6c to 00585b93 has its CatchHandler @ 00585bb4 */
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
  (**(code **)(PTR__S_vtable_00835fb8 + (ulong)local_30 * 8))(local_28,&pMStack_50);
  return;
}



// ============================================================================
// Function : MousePlugin::~MousePlugin
// Address  : 0x005837c0 (size: 200 bytes)
// Callers  : MousePlugin::~MousePlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, MousePlugin::deactivate
// ============================================================================

/* MousePlugin::~MousePlugin() */

void __thiscall MousePlugin::~MousePlugin(MousePlugin *this)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined **)this = PTR_vtable_00836040 + 0x10;
                    /* try { // try from 005837e0 to 005837e3 has its CatchHandler @ 00583888 */
  deactivate(this);
  pvVar1 = *(void **)(this + 0x60);
  pvVar2 = *(void **)(this + 0x68);
  if (pvVar1 != pvVar2) {
    do {
      if (*(long *)((long)pvVar1 + 8) != 0) {
        FUN_004ba770();
      }
      pvVar1 = (void *)((long)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = *(void **)(this + 0x60);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2,*(long *)(this + 0x70) - (long)pvVar2);
  }
  if (*(long *)(this + 0x58) != 0) {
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
// Function : MousePlugin::deactivate
// Address  : 0x005811e0 (size: 108 bytes)
// Callers  : MousePlugin::deactivate
// Callees  : (none)
// ============================================================================

/* MousePlugin::deactivate() */

void __thiscall MousePlugin::deactivate(MousePlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x40);
  if (puVar1 != *(undefined8 **)(this + 0x38)) {
    puVar2 = *(undefined8 **)(this + 0x38);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 0x18) + 0x28))(*(long **)(this + 0x18),*puVar2);
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    if (*(long *)(this + 0x38) == *(long *)(this + 0x40)) {
      return;
    }
    *(long *)(this + 0x40) = *(long *)(this + 0x38);
  }
  return;
}



// ============================================================================
// Function : MousePlugin::MousePlugin
// Address  : 0x00582e00 (size: 48 bytes)
// Callers  : MousePlugin::MousePlugin
// Callees  : (none)
// ============================================================================

/* MousePlugin::MousePlugin() */

void __thiscall MousePlugin::MousePlugin(MousePlugin *this)

{
  undefined *puVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar1 = PTR_vtable_00836040;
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
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return;
}



// ============================================================================
// Function : MousePlugin::~MousePlugin
// Address  : 0x00583920 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, MousePlugin::~MousePlugin
// ============================================================================

/* MousePlugin::~MousePlugin() */

void __thiscall MousePlugin::~MousePlugin(MousePlugin *this)

{
  ~MousePlugin(this);
  operator_delete(this,0x78);
  return;
}


