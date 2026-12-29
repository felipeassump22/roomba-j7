/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : libmobility-plugins.so
 * Binary SHA-256: 20037c3bc71ac2aa0ea3a0d48f7eeb7fe7c89f78ceebf0cbed71f0457850ff40
 * Generated UTC : 2026-12-14T13:44:43.370773+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : SafetyPlugin::incoming_safety_status
// Address  : 0x007717a0 (size: 3028 bytes)
// Callers  : SafetyPlugin::incoming_safety_status
// Callees  : <EXTERNAL>::get_microseconds, <EXTERNAL>::operator.delete, <EXTERNAL>::operator.new, <EXTERNAL>::rclcpp::Clock::get_clock_type, <EXTERNAL>::rclcpp::Clock::now, <EXTERNAL>::rclcpp::Duration::Duration, <EXTERNAL>::rclcpp::Duration::nanoseconds, <EXTERNAL>::rclcpp::PublisherBase::get_subscription_count
// ============================================================================

/* SafetyPlugin::incoming_safety_status(msi::SafetyStatus const&) */

void __thiscall SafetyPlugin::incoming_safety_status(SafetyPlugin *this,SafetyStatus *param_1)

{
  uint *puVar1;
  uint uVar2;
  SafetyStatus SVar3;
  Time TVar4;
  short sVar5;
  uint *puVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  void *pvVar12;
  float *pfVar13;
  undefined2 *puVar14;
  Time *pTVar15;
  Time *pTVar16;
  Time *extraout_x8;
  Time *extraout_x8_00;
  Time *extraout_x9;
  Time *extraout_x10;
  Time *pTVar17;
  Time *extraout_x11;
  Time *extraout_x11_00;
  Time *extraout_x12;
  Time *pTVar18;
  Time *pTVar19;
  Time *pTVar20;
  Time *pTVar21;
  uint *puVar22;
  Time *pTVar23;
  Time *pTVar24;
  Time *pTVar25;
  Time *pTVar26;
  Time *pTVar27;
  Time *pTVar28;
  Time *pTVar29;
  Time *unaff_x28;
  float fVar30;
  float unaff_s8;
  Time *local_98;
  Time *local_90;
  undefined *local_78;
  Time *local_70;
  Time *local_68;
  Time *local_60;
  Duration aDStack_58 [16];
  Time aTStack_48 [24];
  Time local_30 [24];
  undefined8 local_18;
  
  lVar8 = rclcpp::PublisherBase::get_subscription_count();
  if (lVar8 == 0) {
    return;
  }
  FUN_00763ad0(&local_60);
  lVar8 = *(long *)(this + 0x20);
  uVar2 = *(uint *)(param_1 + 0x10);
  pTVar25 = (Time *)(ulong)uVar2;
  if (lVar8 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lVar8 + 8);
    }
    else {
      *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
    }
  }
                    /* try { // try from 00771814 to 00771863 has its CatchHandler @ 007723dc */
  lVar9 = get_microseconds();
  rclcpp::Duration::Duration(aDStack_58,(long)(int)((int)(lVar9 / 1000) - uVar2) * 1000000);
  pTVar29 = local_30;
  rclcpp::Clock::now();
  uVar7 = rclcpp::Clock::get_clock_type();
                    /* try { // try from 0077187c to 0077187f has its CatchHandler @ 00772400 */
  rclcpp::Time::Time(aTStack_48,0,uVar7);
                    /* try { // try from 00771884 to 007718af has its CatchHandler @ 00772460 */
  lVar9 = rclcpp::Time::nanoseconds();
  lVar10 = rclcpp::Duration::nanoseconds();
  if (lVar10 < lVar9) {
    pTVar25 = (Time *)&local_18;
    rclcpp::Time::operator-(pTVar29,aDStack_58);
                    /* try { // try from 007718b8 to 007718bb has its CatchHandler @ 00772374 */
    rclcpp::Time::operator=(aTStack_48,pTVar25);
    rclcpp::Time::~Time(pTVar25);
  }
  rclcpp::Time::~Time(pTVar29);
                    /* try { // try from 007718d0 to 007718d3 has its CatchHandler @ 007723bc */
  uVar11 = rclcpp::Time::operator_cast_to_Time_(aTStack_48);
  *(undefined8 *)local_60 = uVar11;
  rclcpp::Time::~Time(aTStack_48);
  if (lVar8 != 0) {
    FUN_004ba770(lVar8);
  }
  pTVar28 = (Time *)(ulong)(byte)*param_1;
  local_98 = local_60;
  pTVar27 = local_60 + 0x28;
  pTVar23 = *(Time **)(local_60 + 0x30);
  pTVar26 = (Time *)(PTR_s_status_flag_00838dd0 + 0x20);
  pTVar24 = *(Time **)(local_60 + 0x28);
  pTVar21 = (Time *)PTR_s_status_flag_00838dd0;
  pTVar15 = pTVar23;
  if (pTVar26 == (Time *)PTR_s_status_flag_00838dd0) goto LAB_00771938;
LAB_00771920:
  if (((uint)pTVar28 & *(uint *)(pTVar21 + 8)) == 0) {
    pTVar21 = pTVar21 + 8;
    pTVar23 = pTVar15;
  }
  else {
    TVar4 = pTVar21[0xc];
    unaff_x28 = (Time *)(ulong)(byte)TVar4;
    if (*(Time **)(pTVar27 + 0x10) == pTVar15) goto LAB_00771ef0;
    pTVar23 = pTVar15 + 1;
    *pTVar15 = TVar4;
    pTVar21 = pTVar21 + 8;
    *(Time **)(pTVar27 + 8) = pTVar23;
  }
LAB_00771930:
  pTVar15 = pTVar23;
  if (pTVar26 != pTVar21) goto LAB_00771920;
LAB_00771938:
  pTVar27 = pTVar23 + -(long)pTVar24;
  if (pTVar27 == (Time *)0x0) {
    pvVar12 = (void *)0x0;
    lVar8 = 0;
    if (pTVar23 != pTVar24) goto LAB_00771964;
  }
  else {
    if ((long)pTVar27 < 0) goto LAB_007722e0;
                    /* try { // try from 0077194c to 00771c23 has its CatchHandler @ 007723d4 */
    pvVar12 = operator_new((ulong)pTVar27);
    pTVar24 = *(Time **)(local_98 + 0x28);
    if (pTVar24 != *(Time **)(local_98 + 0x30)) {
      lVar8 = (long)*(Time **)(local_98 + 0x30) - (long)pTVar24;
LAB_00771964:
      lVar9 = 0;
      do {
        *(Time *)((long)pvVar12 + lVar9) = pTVar24[lVar9];
        lVar9 = lVar9 + 1;
      } while (lVar8 != lVar9);
    }
    operator_delete(pvVar12,(ulong)pTVar27);
  }
  pTVar27 = local_60;
  uVar2 = *(uint *)(param_1 + 4);
  unaff_x28 = (Time *)(ulong)uVar2;
  pTVar26 = local_60 + 0x40;
  pTVar23 = *(Time **)(local_60 + 0x48);
  pTVar28 = (Time *)(PTR_s_sensor_flag_outdoor_00838dd8 + 0x90);
  for (pTVar25 = (Time *)PTR_s_sensor_flag_outdoor_00838dd8; pTVar28 != pTVar25;
      pTVar25 = pTVar25 + 8) {
    if ((uVar2 & *(uint *)(pTVar25 + 8)) != 0) {
      local_30[0] = pTVar25[0xc];
      if (*(Time **)(pTVar27 + 0x50) == pTVar23) {
                    /* try { // try from 00771f8c to 0077209f has its CatchHandler @ 007723d4 */
        std::
        vector<brewst::msg::SafetySensorFlag_<std::allocator<void>>,std::allocator<brewst::msg::SafetySensorFlag_<std::allocator<void>>>>
        ::_M_realloc_insert<brewst::msg::SafetySensorFlag_<std::allocator<void>>const&>
                  ((vector<brewst::msg::SafetySensorFlag_<std::allocator<void>>,std::allocator<brewst::msg::SafetySensorFlag_<std::allocator<void>>>>
                    *)pTVar26,pTVar23,pTVar29);
        pTVar23 = *(Time **)(pTVar27 + 0x48);
      }
      else {
        *pTVar23 = local_30[0];
        *(Time **)(pTVar27 + 0x48) = pTVar23 + 1;
        pTVar23 = pTVar23 + 1;
      }
    }
  }
  pTVar21 = *(Time **)(pTVar27 + 0x40);
  pTVar29 = pTVar23 + -(long)pTVar21;
  if (pTVar29 == (Time *)0x0) {
    pvVar12 = (void *)0x0;
    lVar8 = 0;
    if (pTVar21 != pTVar23) goto LAB_007719ec;
  }
  else {
    if ((long)pTVar29 < 0) goto LAB_007722e4;
    pvVar12 = operator_new((ulong)pTVar29);
    pTVar21 = *(Time **)(pTVar27 + 0x40);
    pTVar25 = *(Time **)(pTVar27 + 0x48);
    if (pTVar21 != pTVar25) {
      lVar8 = (long)pTVar25 - (long)pTVar21;
LAB_007719ec:
      lVar9 = 0;
      do {
        *(Time *)((long)pvVar12 + lVar9) = pTVar21[lVar9];
        lVar9 = lVar9 + 1;
      } while (lVar8 != lVar9);
    }
    operator_delete(pvVar12,(ulong)pTVar29);
  }
  pTVar24 = local_60;
  SVar3 = param_1[0xc];
  pTVar28 = (Time *)(ulong)(byte)SVar3;
  pTVar27 = (Time *)&local_18;
  pTVar26 = local_60 + 0x40;
  unaff_x28 = (Time *)(PTR_s_extended_sensor_flag_outdoor_00838de0 + 0x40);
  pTVar23 = *(Time **)(local_60 + 0x48);
  pTVar21 = (Time *)PTR_s_extended_sensor_flag_outdoor_00838de0;
LAB_00771a3c:
  do {
    pTVar29 = pTVar21;
    if (((uint)(byte)SVar3 & *(uint *)pTVar29) != 0) {
      local_18 = (Time *)CONCAT71(local_18._1_7_,pTVar29[4]);
      if (*(Time **)(pTVar24 + 0x50) != pTVar23) {
        pTVar21 = pTVar23 + 1;
        *pTVar23 = pTVar29[4];
        *(Time **)(pTVar24 + 0x48) = pTVar21;
        pTVar23 = pTVar21;
        pTVar21 = pTVar29 + 8;
        if (unaff_x28 == pTVar29 + 8) break;
        goto LAB_00771a3c;
      }
      std::
      vector<brewst::msg::SafetySensorFlag_<std::allocator<void>>,std::allocator<brewst::msg::SafetySensorFlag_<std::allocator<void>>>>
      ::_M_realloc_insert<brewst::msg::SafetySensorFlag_<std::allocator<void>>const&>
                ((vector<brewst::msg::SafetySensorFlag_<std::allocator<void>>,std::allocator<brewst::msg::SafetySensorFlag_<std::allocator<void>>>>
                  *)pTVar26,pTVar23,pTVar27);
      pTVar23 = *(Time **)(pTVar24 + 0x48);
    }
    pTVar21 = pTVar29 + 8;
  } while (unaff_x28 != pTVar29 + 8);
  pTVar29 = pTVar29 + 8;
  pTVar15 = *(Time **)(pTVar24 + 0x40);
  pTVar21 = pTVar23 + -(long)pTVar15;
  if (pTVar21 == (Time *)0x0) {
    pvVar12 = (void *)0x0;
    lVar8 = 0;
    if (pTVar23 != pTVar15) goto LAB_00771a9c;
  }
  else {
    if ((long)pTVar21 < 0) goto LAB_007722e8;
    pvVar12 = operator_new((ulong)pTVar21);
    pTVar15 = *(Time **)(pTVar24 + 0x40);
    if (pTVar15 != *(Time **)(pTVar24 + 0x48)) {
      lVar8 = (long)*(Time **)(pTVar24 + 0x48) - (long)pTVar15;
LAB_00771a9c:
      lVar9 = 0;
      do {
        *(Time *)((long)pvVar12 + lVar9) = pTVar15[lVar9];
        lVar9 = lVar9 + 1;
      } while (lVar8 != lVar9);
    }
    operator_delete(pvVar12,(ulong)pTVar21);
  }
  unaff_x28 = local_60;
  SVar3 = param_1[1];
  pTVar27 = local_60 + 0x58;
  pTVar26 = (Time *)(PTR_s_actuator_flag_outdoor_00838de8 + 0x28);
  pTVar23 = *(Time **)(local_60 + 0x60);
  pTVar24 = *(Time **)(local_60 + 0x58);
  pTVar28 = local_98;
  for (pTVar21 = (Time *)PTR_s_actuator_flag_outdoor_00838de8; local_98 = pTVar28,
      pTVar26 != pTVar21; pTVar21 = pTVar21 + 8) {
    pTVar25 = (Time *)(ulong)*(uint *)(pTVar21 + 8);
    pTVar15 = pTVar24;
    if (((uint)(byte)SVar3 & *(uint *)(pTVar21 + 8)) == 0) {
      pTVar16 = pTVar23;
    }
    else {
      TVar4 = pTVar21[0xc];
      pTVar29 = (Time *)(ulong)(byte)TVar4;
      if (*(Time **)(unaff_x28 + 0x68) == pTVar23) {
        pTVar25 = pTVar23 + -(long)pTVar24;
        if (pTVar25 == (Time *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("vector::_M_realloc_insert");
        }
        pTVar15 = pTVar25;
        if (pTVar25 == (Time *)0x0) {
          pTVar15 = (Time *)0x1;
        }
        local_98 = pTVar15 + (long)pTVar25;
        if (CARRY8((ulong)pTVar15,(ulong)pTVar25)) {
          local_98 = (Time *)0x7fffffffffffffff;
LAB_0077228c:
                    /* try { // try from 00772290 to 007722c3 has its CatchHandler @ 007723d4 */
          pTVar15 = operator_new((ulong)local_98);
          pTVar16 = pTVar15 + 1;
          pTVar17 = pTVar15 + (long)local_98;
          pTVar19 = *(Time **)(unaff_x28 + 0x68);
        }
        else {
          if (local_98 != (Time *)0x0) {
            if ((Time *)0x7fffffffffffffff < local_98) {
              local_98 = (Time *)0x7fffffffffffffff;
            }
            goto LAB_0077228c;
          }
          pTVar16 = (Time *)0x1;
          pTVar17 = (Time *)0x0;
          pTVar15 = (Time *)0x0;
          pTVar19 = pTVar23;
          local_98 = pTVar28;
        }
        pTVar15[(long)pTVar25] = TVar4;
        if (pTVar24 != pTVar23) {
          pTVar28 = pTVar15;
          pTVar16 = pTVar24;
          do {
            pTVar20 = pTVar16 + 1;
            *pTVar28 = *pTVar16;
            pTVar28 = pTVar28 + 1;
            pTVar16 = pTVar20;
          } while (pTVar20 != pTVar23);
          pTVar16 = pTVar15 + (long)(pTVar25 + 1);
        }
        if (pTVar24 != (Time *)0x0) {
          operator_delete(pTVar24,(long)pTVar19 - (long)pTVar24);
          local_98 = pTVar17;
          local_90 = pTVar15;
        }
        *(Time **)pTVar27 = pTVar15;
        *(Time **)(unaff_x28 + 0x60) = pTVar16;
        *(Time **)(unaff_x28 + 0x68) = pTVar17;
      }
      else {
        pTVar16 = pTVar23 + 1;
        *pTVar23 = TVar4;
        *(Time **)(unaff_x28 + 0x60) = pTVar16;
      }
    }
    pTVar23 = pTVar16;
    pTVar24 = pTVar15;
    pTVar28 = local_98;
  }
  pTVar28 = pTVar23 + -(long)pTVar24;
  if (pTVar28 == (Time *)0x0) {
    pvVar12 = (void *)0x0;
    lVar8 = 0;
    if (pTVar24 != pTVar23) goto LAB_00771b28;
  }
  else {
    if ((long)pTVar28 < 0) goto LAB_007722ec;
    pvVar12 = operator_new((ulong)pTVar28);
    pTVar24 = *(Time **)(unaff_x28 + 0x58);
    if (pTVar24 != *(Time **)(unaff_x28 + 0x60)) {
      lVar8 = (long)*(Time **)(unaff_x28 + 0x60) - (long)pTVar24;
LAB_00771b28:
      lVar9 = 0;
      do {
        *(Time *)((long)pvVar12 + lVar9) = pTVar24[lVar9];
        lVar9 = lVar9 + 1;
      } while (lVar8 != lVar9);
    }
    operator_delete(pvVar12,(ulong)pTVar28);
  }
  unaff_x28 = local_60;
  uVar2 = *(uint *)(param_1 + 8);
  pTVar26 = (Time *)(ulong)uVar2;
  pTVar28 = local_60 + 0x70;
  puVar1 = (uint *)(PTR_s_sensor_failure_00838df0 + 0xa0);
  puVar6 = (uint *)PTR_s_sensor_failure_00838df0;
  pTVar27 = *(Time **)(local_60 + 0x78);
  pTVar21 = *(Time **)(local_60 + 0x70);
LAB_00771b7c:
  do {
    puVar22 = puVar6;
    pTVar23 = pTVar27;
    pTVar25 = pTVar21;
    if ((uVar2 & *puVar22) != 0) {
      pTVar15 = *(Time **)(unaff_x28 + 0x80);
      TVar4 = *(Time *)(puVar22 + 1);
      pTVar29 = (Time *)(ulong)(byte)TVar4;
      if (pTVar27 != pTVar15) {
        pTVar23 = pTVar27 + 1;
        *pTVar27 = TVar4;
        *(Time **)(unaff_x28 + 0x78) = pTVar23;
        puVar6 = puVar22 + 2;
        pTVar27 = pTVar23;
        if (puVar1 == puVar22 + 2) break;
        goto LAB_00771b7c;
      }
      pTVar24 = pTVar27 + -(long)pTVar21;
      if (pTVar24 == (Time *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_realloc_insert");
      }
      pTVar25 = pTVar24;
      if (pTVar24 == (Time *)0x0) {
        pTVar25 = (Time *)0x1;
      }
      pTVar23 = pTVar25 + (long)pTVar24;
      if (CARRY8((ulong)pTVar25,(ulong)pTVar24)) {
        local_98 = (Time *)0x7fffffffffffffff;
LAB_007722bc:
        pTVar25 = operator_new((ulong)local_98);
        pTVar23 = pTVar25 + 1;
        pTVar16 = pTVar25 + (long)local_98;
        pTVar15 = *(Time **)(unaff_x28 + 0x80);
      }
      else {
        if (pTVar23 != (Time *)0x0) {
          if ((Time *)0x7fffffffffffffff < pTVar23) {
            pTVar23 = (Time *)0x7fffffffffffffff;
          }
          local_98 = pTVar23;
          goto LAB_007722bc;
        }
        pTVar23 = (Time *)0x1;
        pTVar16 = (Time *)0x0;
        pTVar25 = (Time *)0x0;
      }
      pTVar25[(long)pTVar24] = TVar4;
      if (pTVar21 != pTVar27) {
        pTVar27 = pTVar25;
        pTVar17 = pTVar21;
        do {
          pTVar23 = pTVar27;
          *pTVar23 = *pTVar17;
          pTVar27 = pTVar23 + 1;
          pTVar17 = pTVar17 + 1;
        } while (pTVar23 + 1 != pTVar25 + (long)pTVar24);
        pTVar23 = pTVar23 + 2;
      }
      if (pTVar21 != (Time *)0x0) {
        operator_delete(pTVar21,(long)pTVar15 - (long)pTVar21);
        local_98 = pTVar16;
        local_90 = pTVar25;
      }
      *(Time **)pTVar28 = pTVar25;
      *(Time **)(unaff_x28 + 0x78) = pTVar23;
      *(Time **)(unaff_x28 + 0x80) = pTVar16;
    }
    puVar6 = puVar22 + 2;
    pTVar27 = pTVar23;
    pTVar21 = pTVar25;
  } while (puVar1 != puVar22 + 2);
  pTVar21 = (Time *)(puVar22 + 2);
  pTVar27 = pTVar23 + -(long)pTVar25;
  if (pTVar27 != (Time *)0x0) {
    if (-1 < (long)pTVar27) {
      pvVar12 = operator_new((ulong)pTVar27);
      pTVar25 = *(Time **)(unaff_x28 + 0x70);
      if (pTVar25 != *(Time **)(unaff_x28 + 0x78)) {
        lVar8 = (long)*(Time **)(unaff_x28 + 0x78) - (long)pTVar25;
        goto LAB_00771bd4;
      }
      goto LAB_00771bec;
    }
    std::__throw_bad_alloc();
    pTVar17 = extraout_x8_00;
    pTVar19 = extraout_x9;
    pTVar16 = extraout_x11_00;
    pTVar23 = extraout_x12;
LAB_00771f50:
    if (pTVar24 != (Time *)0x0) {
      operator_delete(pTVar24,(long)pTVar19 - (long)pTVar24);
      local_90 = pTVar17;
    }
    pTVar21 = pTVar21 + 8;
    *(Time **)pTVar27 = pTVar17;
    *(Time **)(pTVar27 + 8) = pTVar23;
    *(Time **)(pTVar27 + 0x10) = pTVar16;
    pTVar24 = pTVar17;
    goto LAB_00771930;
  }
  pvVar12 = (void *)0x0;
  lVar8 = 0;
  if (pTVar25 != pTVar23) {
LAB_00771bd4:
    lVar9 = 0;
    do {
      *(Time *)((long)pvVar12 + lVar9) = pTVar25[lVar9];
      lVar9 = lVar9 + 1;
    } while (lVar8 != lVar9);
LAB_00771bec:
    operator_delete(pvVar12,(ulong)pTVar27);
  }
  unaff_s8 = 32767.0;
  pTVar29 = (Time *)(PTR_s_brake_conversion_bit_conversion_00838df8 + 0xc0);
  unaff_x28 = (Time *)(this + 0x7a);
  local_70 = (Time *)(this + 0xa2);
  local_78 = PTR_s_brake_conversion_bit_conversion_00838df8;
LAB_00771c1c:
  pTVar25 = operator_new(0x50);
  lVar8 = 0;
  sVar5 = *(short *)(unaff_x28 + 4);
  local_90 = pTVar25 + 8;
  *(undefined8 *)(pTVar25 + 0x10) = 0;
  *(undefined8 *)(pTVar25 + 8) = 0;
  pfVar13 = (float *)0x0;
  *(undefined8 *)(pTVar25 + 0x20) = 0;
  *(undefined8 *)(pTVar25 + 0x18) = 0;
  *(undefined8 *)(pTVar25 + 0x30) = 0;
  *(undefined8 *)(pTVar25 + 0x28) = 0;
  pTVar27 = pTVar25 + 0x38;
  *(undefined8 *)(pTVar25 + 0x40) = 0;
  *(undefined8 *)pTVar27 = 0;
  *(undefined8 *)(pTVar25 + 0x48) = 0;
  pTVar28 = pTVar25 + 0x20;
  *(undefined4 *)pTVar25 = 0;
  local_18 = (Time *)CONCAT44(local_18._4_4_,(float)(int)sVar5 / unaff_s8);
LAB_00771cd0:
                    /* try { // try from 00771cd8 to 00771d9f has its CatchHandler @ 00772408 */
  std::vector<float,std::allocator<float>>::_M_realloc_insert<float>
            ((vector<float,std::allocator<float>> *)local_90,pfVar13,&local_18);
  puVar14 = *(undefined2 **)(pTVar25 + 0x28);
  if (puVar14 != *(undefined2 **)(pTVar25 + 0x30)) goto LAB_00771c98;
  do {
    std::vector<short,std::allocator<short>>::_M_realloc_insert<short_const&>
              ((vector<short,std::allocator<short>> *)pTVar28,puVar14,unaff_x28 + lVar8);
    while( true ) {
      lVar8 = lVar8 + 2;
      if (lVar8 == 4) {
        pTVar21 = (Time *)(local_78 + 8);
        local_98 = (Time *)(ulong)*(uint *)(unaff_x28 + 10);
        pTVar23 = *(Time **)(pTVar25 + 0x40);
        *(int *)pTVar25 = (int)*(short *)(unaff_x28 + -2);
        pTVar26 = *(Time **)(pTVar25 + 0x38);
        pTVar15 = pTVar23;
        if (pTVar29 == pTVar21) goto LAB_00771d44;
        goto LAB_00771d28;
      }
      pfVar13 = *(float **)(pTVar25 + 0x10);
      fVar30 = (float)(int)*(short *)(unaff_x28 + 4 + lVar8) / unaff_s8;
      local_18._4_4_ = (undefined4)((ulong)local_18 >> 0x20);
      local_18 = (Time *)CONCAT44(local_18._4_4_,fVar30);
      if (pfVar13 == *(float **)(pTVar25 + 0x18)) goto LAB_00771cd0;
      *pfVar13 = fVar30;
      *(float **)(pTVar25 + 0x10) = pfVar13 + 1;
      puVar14 = *(undefined2 **)(pTVar25 + 0x28);
      if (puVar14 == *(undefined2 **)(pTVar25 + 0x30)) break;
LAB_00771c98:
      *puVar14 = *(undefined2 *)(unaff_x28 + lVar8);
      *(undefined2 **)(pTVar25 + 0x28) = puVar14 + 1;
    }
  } while( true );
LAB_00771ef0:
  pTVar25 = pTVar15 + -(long)pTVar24;
  if (pTVar25 == (Time *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  pTVar23 = pTVar25;
  if (pTVar25 == (Time *)0x0) {
    pTVar23 = (Time *)0x1;
  }
  pTVar16 = pTVar25 + (long)pTVar23;
  if (CARRY8((ulong)pTVar25,(ulong)pTVar23)) {
    local_90 = (Time *)0x7fffffffffffffff;
  }
  else {
    if (pTVar16 == (Time *)0x0) {
      pTVar23 = (Time *)0x1;
      pTVar16 = (Time *)0x0;
      pTVar17 = (Time *)0x0;
      pTVar19 = pTVar15;
      goto LAB_00771f24;
    }
    if ((Time *)0x7fffffffffffffff < pTVar16) {
      pTVar16 = (Time *)0x7fffffffffffffff;
    }
    local_90 = pTVar16;
  }
  pTVar17 = operator_new((ulong)local_90);
  pTVar23 = pTVar17 + 1;
  pTVar16 = pTVar17 + (long)local_90;
  pTVar19 = *(Time **)(pTVar27 + 0x10);
LAB_00771f24:
  pTVar17[(long)pTVar25] = TVar4;
  if (pTVar15 == pTVar24) goto LAB_00771f50;
  pTVar23 = pTVar17;
  pTVar20 = pTVar24;
  do {
    pTVar18 = pTVar20 + 1;
    *pTVar23 = *pTVar20;
    pTVar23 = pTVar23 + 1;
    pTVar20 = pTVar18;
  } while (pTVar18 != pTVar15);
  pTVar23 = pTVar17 + (long)(pTVar25 + 1);
  goto LAB_00771f50;
LAB_00771d28:
  if (((uint)local_98 & *(uint *)pTVar21) == 0) {
    pTVar21 = pTVar21 + 8;
    pTVar23 = pTVar15;
  }
  else {
    TVar4 = pTVar21[4];
    if (*(Time **)(pTVar27 + 0x10) == pTVar15) {
      pTVar24 = pTVar15 + -(long)pTVar26;
      if (pTVar24 == (Time *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00772370 to 00772373 has its CatchHandler @ 00772408 */
        std::__throw_length_error("vector::_M_realloc_insert");
      }
      pTVar23 = pTVar24;
      if (pTVar24 == (Time *)0x0) {
        pTVar23 = (Time *)0x1;
      }
      local_68 = pTVar24 + (long)pTVar23;
      if (CARRY8((ulong)pTVar24,(ulong)pTVar23)) {
        local_68 = (Time *)0x7fffffffffffffff;
      }
      else {
        if (local_68 == (Time *)0x0) {
          pTVar23 = (Time *)0x1;
          local_68 = (Time *)0x0;
          pTVar16 = (Time *)0x0;
          goto LAB_00772030;
        }
        if ((Time *)0x7fffffffffffffff < local_68) {
          local_68 = (Time *)0x7fffffffffffffff;
        }
      }
      pTVar16 = operator_new((ulong)local_68);
      pTVar23 = pTVar16 + 1;
      local_68 = pTVar16 + (long)local_68;
LAB_00772030:
      pTVar16[(long)pTVar24] = TVar4;
      if (pTVar26 == pTVar15) goto LAB_00772060;
      pTVar23 = pTVar16;
      pTVar17 = pTVar26;
      do {
        pTVar19 = pTVar17 + 1;
        *pTVar23 = *pTVar17;
        pTVar23 = pTVar23 + 1;
        pTVar17 = pTVar19;
      } while (pTVar19 != pTVar15);
      pTVar23 = pTVar16 + (long)(pTVar24 + 1);
      goto LAB_00772060;
    }
    pTVar23 = pTVar15 + 1;
    *pTVar15 = TVar4;
    pTVar21 = pTVar21 + 8;
    *(Time **)(pTVar27 + 8) = pTVar23;
  }
  while( true ) {
    pTVar15 = pTVar23;
    if (pTVar29 != pTVar21) goto LAB_00771d28;
LAB_00771d44:
    pTVar24 = pTVar23 + -(long)pTVar26;
    if (pTVar24 == (Time *)0x0) break;
    if (-1 < (long)pTVar24) {
      pvVar12 = operator_new((ulong)pTVar24);
      if (pTVar26 != pTVar23) goto LAB_00771d60;
      goto LAB_00771d7c;
    }
                    /* try { // try from 007722dc to 007722df has its CatchHandler @ 00772408 */
    std::__throw_bad_alloc();
LAB_007722e0:
                    /* try { // try from 007722e0 to 0077235b has its CatchHandler @ 007723d4 */
    std::__throw_bad_alloc();
LAB_007722e4:
    std::__throw_bad_alloc();
LAB_007722e8:
    std::__throw_bad_alloc();
LAB_007722ec:
    std::__throw_bad_alloc();
    pTVar16 = extraout_x8;
    local_68 = extraout_x10;
    pTVar23 = extraout_x11;
LAB_00772060:
    if (pTVar26 != (Time *)0x0) {
      operator_delete(pTVar26,(ulong)pTVar24);
    }
    pTVar21 = pTVar21 + 8;
    *(Time **)pTVar27 = pTVar16;
    *(Time **)(pTVar27 + 8) = pTVar23;
    *(Time **)(pTVar27 + 0x10) = local_68;
    pTVar26 = pTVar16;
  }
  pvVar12 = (void *)0x0;
  if (pTVar26 != pTVar23) {
LAB_00771d60:
    pTVar21 = (Time *)0x0;
    do {
      *(Time *)((long)pvVar12 + (long)pTVar21) = pTVar26[(long)pTVar21];
      pTVar21 = pTVar21 + 1;
    } while (pTVar21 != pTVar24);
LAB_00771d7c:
    operator_delete(pvVar12,(ulong)pTVar24);
  }
  pTVar26 = local_60;
  lVar8 = *(long *)(local_60 + 0x90);
  if (lVar8 == *(long *)(local_60 + 0x98)) {
                    /* try { // try from 007721d8 to 00772267 has its CatchHandler @ 00772408 */
    std::
    vector<brewst::msg::SafetyActuatorStatus_<std::allocator<void>>,std::allocator<brewst::msg::SafetyActuatorStatus_<std::allocator<void>>>>
    ::_M_realloc_insert<brewst::msg::SafetyActuatorStatus_<std::allocator<void>>const&>
              ((vector<brewst::msg::SafetyActuatorStatus_<std::allocator<void>>,std::allocator<brewst::msg::SafetyActuatorStatus_<std::allocator<void>>>>
                *)(local_60 + 0x88),lVar8,pTVar25);
  }
  else {
    FUN_00762e40(lVar8,pTVar25);
    *(long *)(pTVar26 + 0x90) = *(long *)(pTVar26 + 0x90) + 0x50;
  }
  pvVar12 = *(void **)(pTVar25 + 0x38);
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12,*(long *)(pTVar27 + 0x10) - (long)pvVar12);
  }
  pvVar12 = *(void **)(pTVar25 + 0x20);
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12,*(long *)(pTVar28 + 0x10) - (long)pvVar12);
  }
  pvVar12 = *(void **)(pTVar25 + 8);
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12,*(long *)(local_90 + 0x10) - (long)pvVar12);
  }
  operator_delete(pTVar25,0x50);
  pTVar25 = local_60;
  unaff_x28 = unaff_x28 + 0x14;
  if (local_70 == unaff_x28) {
    *(undefined2 *)(local_60 + 0xa0) = *(undefined2 *)(param_1 + 2);
    local_60 = (Time *)0x0;
    pTVar25[0xa2] = *(Time *)(param_1 + 0xd);
    local_18 = pTVar25;
                    /* try { // try from 00771e30 to 00771e33 has its CatchHandler @ 007723e8 */
    FUN_0076a220(*(undefined8 *)(this + 0x58),&local_18);
    pTVar25 = local_18;
    if (local_18 != (Time *)0x0) {
      FUN_00763090(local_18);
      operator_delete(pTVar25,0xa8);
    }
    pTVar25 = local_60;
    if (local_60 == (Time *)0x0) {
      return;
    }
    FUN_00763090(local_60);
    operator_delete(pTVar25,0xa8);
    return;
  }
  goto LAB_00771c1c;
}



// ============================================================================
// Function : SafetyPlugin::init
// Address  : 0x00770ee0 (size: 1364 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, <EXTERNAL>::rcl_service_get_default_options, <EXTERNAL>::rclcpp::QoS::get_rmw_qos_profile, <EXTERNAL>::rclcpp::QoSInitialization::from_rmw, <EXTERNAL>::rclcpp::SensorDataQoS::SensorDataQoS, <EXTERNAL>::rclcpp::ServicesQoS::ServicesQoS, FUN_004ba770, FUN_004ba890
// ============================================================================

/* SafetyPlugin::init(std::shared_ptr<NodeInterfaces>, std::shared_ptr<msi::IMobilitySystem>,
   msi::RobotConfigPacket const&, std::map<VstatConfig, std::function<void (unsigned int const*)>,
   std::less<VstatConfig>, std::allocator<std::pair<VstatConfig const, std::function<void (unsigned
   int const*)> > > > const&) */

void SafetyPlugin::init(long param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  code *pcVar11;
  int iVar12;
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
  char local_1b0 [6];
  char acStack_1aa [2];
  char acStack_1a8 [6];
  undefined1 local_1a2;
  char *local_1a0;
  undefined8 uStack_198;
  char local_190 [24];
  SensorDataQoS aSStack_178 [88];
  undefined8 local_120;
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
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar3 != lVar8) {
    if (lVar3 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar3 + 8);
        lVar8 = *(long *)(param_1 + 0x10);
      }
      else {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
    }
    if (lVar8 != 0) {
      FUN_004ba770();
    }
    *(long *)(param_1 + 0x10) = lVar3;
  }
  (**(code **)(**(long **)(*param_2 + 0x10) + 0x10))((QoS *)&local_120);
  lVar3 = lStack_118;
  uVar6 = local_120;
  local_120 = 0;
  lStack_118 = 0;
  lVar8 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = lVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  if ((lVar8 != 0) && (FUN_004ba770(), lStack_118 != 0)) {
    FUN_004ba770();
  }
  lVar10 = *param_2;
  lVar8 = *(long *)(param_1 + 0x30);
  lVar3 = *(long *)(lVar10 + 0x38);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar10 + 0x30);
  if (lVar3 != lVar8) {
    if (lVar3 != 0) {
      if (*PTR___libc_single_threaded_00834c00 == '\0') {
        FUN_007f4fb0(1,lVar3 + 8);
        lVar8 = *(long *)(param_1 + 0x30);
      }
      else {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
    }
    if (lVar8 != 0) {
      FUN_004ba770();
    }
    lVar10 = *param_2;
    *(long *)(param_1 + 0x30) = lVar3;
  }
  uStack_198 = 0xd;
  local_190[0] = s_safety_status_00323d40[0];
  local_190[1] = s_safety_status_00323d40[1];
  local_190[2] = s_safety_status_00323d40[2];
  local_190[3] = s_safety_status_00323d40[3];
  local_190[4] = s_safety_status_00323d40[4];
  local_190[0xd] = 0;
  local_190[5] = s_safety_status_00323d40[5];
  local_190[6] = s_safety_status_00323d40[6];
  local_190[7] = s_safety_status_00323d40[7];
  local_190[8] = s_safety_status_00323d40[8];
  local_190[9] = s_safety_status_00323d40[9];
  local_190[10] = s_safety_status_00323d40[10];
  local_190[0xb] = s_safety_status_00323d40[0xb];
  local_190[0xc] = s_safety_status_00323d40[0xc];
  local_1a0 = local_190;
                    /* try { // try from 00771000 to 00771023 has its CatchHandler @ 007714ec */
  local_1c0 = rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0037ca18);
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
                    /* try { // try from 007710a8 to 007710ab has its CatchHandler @ 007714d0 */
  rclcpp::detail::
  create_publisher<brewst::msg::SafetyStatus_<std::allocator<void>>,std::allocator<void>,rclcpp::Publisher<brewst::msg::SafetyStatus_<std::allocator<void>>,std::allocator<void>>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>,std::shared_ptr<rclcpp::node_interfaces::NodeTopicsInterface>>
            ((detail *)(lVar10 + 0x70),(shared_ptr_conflict *)(lVar10 + 0x70),
             (shared_ptr_conflict *)&local_1a0,(string *)aSStack_178,(QoS *)&local_120,local_90);
  lVar8 = lStack_1c8;
  lVar3 = local_1d0;
  local_1d0 = 0;
  lStack_1c8 = 0;
  lVar10 = *(long *)(param_1 + 0x60);
  *(long *)(param_1 + 0x60) = lVar8;
  *(long *)(param_1 + 0x58) = lVar3;
  if (lVar10 != 0) {
    FUN_004ba770();
    if (lStack_1c8 != 0) {
      FUN_004ba770();
    }
  }
  FUN_004ba890((QoS *)&local_120);
  if (local_1a0 != local_190) {
    operator_delete(local_1a0,CONCAT35(local_190._5_3_,local_190._0_5_) + 1);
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
  local_1c0._8_8_ = 0xe;
  local_1b0[0] = s_safety_control_00319fb8[0];
  local_1b0[1] = s_safety_control_00319fb8[1];
  local_1b0[2] = s_safety_control_00319fb8[2];
  local_1b0[3] = s_safety_control_00319fb8[3];
  local_1b0[4] = s_safety_control_00319fb8[4];
  local_1b0[5] = s_safety_control_00319fb8[5];
  local_1a2 = 0;
  acStack_1aa[0] = s_safety_control_00319fb8[6];
  acStack_1aa[1] = s_safety_control_00319fb8[7];
  acStack_1a8[0] = s_safety_control_00319fb8[8];
  acStack_1a8[1] = s_safety_control_00319fb8[9];
  acStack_1a8[2] = s_safety_control_00319fb8[10];
  acStack_1a8[3] = s_safety_control_00319fb8[0xb];
  acStack_1a8[4] = s_safety_control_00319fb8[0xc];
  acStack_1a8[5] = s_safety_control_00319fb8[0xd];
  local_1c0._0_8_ = local_1b0;
                    /* try { // try from 00771174 to 00771197 has its CatchHandler @ 007714c8 */
  local_1e0 = (QoSInitialization  [16])
              rclcpp::QoSInitialization::from_rmw((rmw_qos_profile_s *)&DAT_0037ca70);
  rclcpp::ServicesQoS::ServicesQoS((ServicesQoS *)aSStack_178,local_1e0);
  puVar9 = (undefined8 *)rclcpp::QoS::get_rmw_qos_profile();
  uStack_198 = 0;
  builtin_strncpy(local_190,"0\x17v",4);
  local_190[4] = '\0';
  local_190[5] = '\0';
  local_190[6] = '\0';
  local_190[7] = '\0';
  local_190[8] = '@';
  local_190[9] = 'Y';
  local_190[10] = 'v';
  local_190[0xb] = '\0';
  local_190[0xc] = '\0';
  local_190[0xd] = 0;
  local_190[0xe] = '\0';
  local_190[0xf] = '\0';
  local_190[0x10] = 1;
  local_1a0 = (char *)param_1;
                    /* try { // try from 007711c0 to 00771203 has its CatchHandler @ 007714c0 */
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
  FUN_0076afc0(&local_200,&local_1f0,&local_210,(QoSInitialization *)local_1c0,
               (shared_ptr_conflict *)&local_1a0,(QoS *)&local_120);
  lVar10 = local_200;
  lVar8 = lStack_208;
  plVar5 = local_210;
  if (lStack_208 != 0) {
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1,lStack_208 + 8);
    }
    else {
      *(int *)(lStack_208 + 8) = *(int *)(lStack_208 + 8) + 1;
    }
  }
                    /* try { // try from 00771238 to 0077123b has its CatchHandler @ 007714ac */
  cVar7 = (**(code **)(*plVar5 + 0x90))(plVar5);
  if (cVar7 != '\0') {
                    /* try { // try from 0077134c to 0077134f has its CatchHandler @ 007714ac */
    FUN_00770960(lVar10);
  }
  if (lVar8 != 0) {
    FUN_004ba770(lVar8);
  }
  lVar10 = lStack_1f8;
  lVar8 = local_200;
  puVar4 = PTR___libc_single_threaded_00834c00;
  if ((local_200 == 0) || (lStack_1f8 == 0)) {
    lVar10 = 0;
    pcVar11 = *(code **)(*plVar2 + 0x18);
    local_1d0 = local_200;
    lStack_1c8 = 0;
  }
  else {
    lVar1 = lStack_1f8 + 8;
    if (*PTR___libc_single_threaded_00834c00 == '\0') {
      FUN_007f4fb0(1);
      pcVar11 = *(code **)(*plVar2 + 0x18);
      local_1d0 = lVar8;
      lStack_1c8 = lVar10;
      if (*puVar4 == '\0') {
        FUN_007f4fb0(1,lVar1);
        goto LAB_00771294;
      }
      iVar12 = *(int *)(lVar10 + 8);
    }
    else {
      iVar12 = *(int *)(lStack_1f8 + 8) + 1;
      pcVar11 = *(code **)(*plVar2 + 0x18);
      *(int *)(lStack_1f8 + 8) = iVar12;
    }
    lStack_1c8 = lVar10;
    local_1d0 = lVar8;
    *(int *)(lVar10 + 8) = iVar12 + 1;
  }
LAB_00771294:
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 007712a4 to 007712a7 has its CatchHandler @ 00771434 */
  (*pcVar11)(plVar2,&local_1d0,&local_1f0);
  if (local_1e8 != 0) {
    FUN_004ba770();
  }
  if (lStack_1c8 != 0) {
    FUN_004ba770();
  }
  if (lVar10 != 0) {
    FUN_004ba770(lVar10);
  }
                    /* try { // try from 007712e4 to 007712e7 has its CatchHandler @ 007714c8 */
  (**(code **)(PTR__S_vtable_00838ce8 + (ulong)(byte)local_190[0x10] * 8))
            (&local_1f0,(shared_ptr_conflict *)&local_1a0);
  lVar8 = *(long *)(param_1 + 0x70);
  *(long *)(param_1 + 0x70) = lStack_1f8;
  *(long *)(param_1 + 0x68) = local_200;
  if (lVar8 != 0) {
    FUN_004ba770();
  }
  if ((char *)local_1c0._0_8_ != local_1b0) {
    operator_delete((void *)local_1c0._0_8_,CONCAT26(acStack_1aa,local_1b0) + 1);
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
// Function : SafetyPlugin::activate
// Address  : 0x00766660 (size: 384 bytes)
// Callers  : (none)
// Callees  : FUN_00762d20, FUN_00762de0, FUN_007663a0, FUN_00766500, std::vector<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>,std::allocator<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>>::_M_realloc_insert<std::_Rb_tree_const_iterator<std::pair<std::type_index_const,boost::any>>>
// ============================================================================

/* SafetyPlugin::activate() */

void __thiscall SafetyPlugin::activate(SafetyPlugin *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_58;
  SafetyPlugin *pSStack_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  byte local_30;
  undefined8 local_28 [4];
  byte local_8;
  
  local_48 = 0;
  puStack_40 = &LAB_007617b0;
  local_38 = &LAB_00772470;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pSStack_50 = this;
                    /* try { // try from 007666b0 to 007666b3 has its CatchHandler @ 00766820 */
  FUN_00762d20(&local_58,&pSStack_50);
                    /* try { // try from 007666bc to 007666bf has its CatchHandler @ 00766854 */
  uVar2 = FUN_007663a0(uVar2,local_28);
                    /* try { // try from 007666dc to 007666df has its CatchHandler @ 00766848 */
  (**(code **)(PTR__S_vtable_00838c30 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x40);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x48)) {
                    /* try { // try from 007667c8 to 007667cb has its CatchHandler @ 00766848 */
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
  (**(code **)(PTR__S_vtable_00838c30 + (ulong)local_30 * 8))(local_28,&pSStack_50);
  local_48 = 0;
  puStack_40 = &LAB_00761770;
  local_38 = &LAB_00763640;
  local_30 = 0;
  local_8 = 0;
  uVar2 = *(undefined8 *)(this + 8);
  local_58 = local_28;
  pSStack_50 = this;
                    /* try { // try from 00766744 to 00766747 has its CatchHandler @ 0076687c */
  FUN_00762de0(&local_58,&pSStack_50);
                    /* try { // try from 00766750 to 00766753 has its CatchHandler @ 007667e0 */
  uVar2 = FUN_00766500(uVar2,local_28);
                    /* try { // try from 00766770 to 00766773 has its CatchHandler @ 007668a4 */
  (**(code **)(PTR__S_vtable_00838c20 + (ulong)local_8 * 8))(&local_58,local_28);
  puVar1 = *(undefined8 **)(this + 0x40);
  local_28[0] = uVar2;
  if (puVar1 == *(undefined8 **)(this + 0x48)) {
                    /* try { // try from 007667d8 to 007667ff has its CatchHandler @ 007668a4 */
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
  (**(code **)(PTR__S_vtable_00838c20 + (ulong)local_30 * 8))(local_28,&pSStack_50);
  this[0x50] = (SafetyPlugin)0x1;
  return;
}



// ============================================================================
// Function : SafetyPlugin::~SafetyPlugin
// Address  : 0x00763b80 (size: 132 bytes)
// Callers  : SafetyPlugin::~SafetyPlugin
// Callees  : <EXTERNAL>::operator.delete, FUN_004ba770, SafetyPlugin::deactivate
// ============================================================================

/* SafetyPlugin::~SafetyPlugin() */

void __thiscall SafetyPlugin::~SafetyPlugin(SafetyPlugin *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00838c48 + 0x10;
                    /* try { // try from 00763b9c to 00763b9f has its CatchHandler @ 00763c04 */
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
// Function : SafetyPlugin::deactivate
// Address  : 0x00761110 (size: 116 bytes)
// Callers  : SafetyPlugin::deactivate
// Callees  : (none)
// ============================================================================

/* SafetyPlugin::deactivate() */

void __thiscall SafetyPlugin::deactivate(SafetyPlugin *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x40);
  this[0x50] = (SafetyPlugin)0x0;
  if (puVar1 != *(undefined8 **)(this + 0x38)) {
    puVar2 = *(undefined8 **)(this + 0x38);
    do {
      puVar3 = puVar2 + 1;
      (**(code **)(**(long **)(this + 8) + 0x28))(*(long **)(this + 8),*puVar2);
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
// Function : SafetyPlugin::incoming_safety_actuator_status
// Address  : 0x00763600 (size: 52 bytes)
// Callers  : SafetyPlugin::incoming_safety_actuator_status
// Callees  : (none)
// ============================================================================

/* SafetyPlugin::incoming_safety_actuator_status(msi::SafetyActuatorStatus const&) */

void __thiscall
SafetyPlugin::incoming_safety_actuator_status(SafetyPlugin *this,SafetyActuatorStatus *param_1)

{
  undefined8 uVar1;
  SafetyPlugin *pSVar2;
  
  if ((byte)param_1[0x10] < 2) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    pSVar2 = this + (ulong)(byte)param_1[0x10] * 0x14 + 0x78;
    *(undefined8 *)pSVar2 = *(undefined8 *)param_1;
    *(undefined8 *)(pSVar2 + 8) = uVar1;
    *(undefined4 *)(pSVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    return;
  }
  return;
}



// ============================================================================
// Function : SafetyPlugin::~SafetyPlugin
// Address  : 0x00763c60 (size: 28 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::operator.delete, SafetyPlugin::~SafetyPlugin
// ============================================================================

/* SafetyPlugin::~SafetyPlugin() */

void __thiscall SafetyPlugin::~SafetyPlugin(SafetyPlugin *this)

{
  ~SafetyPlugin(this);
  operator_delete(this,0xa0);
  return;
}


