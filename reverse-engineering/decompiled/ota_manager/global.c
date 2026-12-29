/*
 * Sapphire Project — Ghidra 12.2 Headless Decompilation Output
 * Source Binary : ota_manager
 * Binary SHA-256: 024361803d6e69b419fcf8ffc94cf413b15d9e6da1eed205f00df8f4b2f172a2
 * Generated UTC : 2026-12-14T13:45:05.149117+00:00
 * WARNING       : Decompiler pseudocode != original source code.
 *                 Types, variable names, and control flow are inferred.
 */


// ============================================================================
// Function : FUN_00105ea8
// Address  : 0x00105ea8 (size: 5748 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::BIO_ctrl, <EXTERNAL>::BIO_free, <EXTERNAL>::BIO_new, <EXTERNAL>::BIO_new_mem_buf, <EXTERNAL>::BIO_s_file, <EXTERNAL>::ERR_get_error, <EXTERNAL>::PEM_read_bio_RSA_PUBKEY, <EXTERNAL>::PEM_read_bio_X509
// ============================================================================

void FUN_00105ea8(void)

{
  long *plVar1;
  void *buf;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 *__ptr;
  long lVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  size_t sVar18;
  ssize_t sVar19;
  BIO *pBVar20;
  X509 *pXVar21;
  RSA *rsa;
  BIO_METHOD *pBVar22;
  ulong uVar23;
  char *pcVar24;
  undefined8 uVar25;
  ulong uVar26;
  int local_3f4;
  timespec *local_3f0;
  int local_3d0;
  timespec local_388;
  timespec local_378;
  undefined1 auStack_368 [256];
  undefined1 auStack_268 [92];
  undefined1 auStack_20c [164];
  undefined8 local_168 [4];
  char local_148 [40];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined2 local_10c;
  undefined1 local_10a;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)PTR___stack_chk_guard_00125f88;
  uVar12 = FUN_001037f0(0x125000,0);
  log_format(uVar12,0,"updater.c",0x705,"entering updater_main_loop()");
  DAT_00126268 = 0;
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  remove(&DAT_00126280);
  iVar9 = access("/opt/irobot/persistent/opt/irobot/ota_pending",0);
  if (iVar9 == 0) {
    uVar12 = FUN_001037f0();
    log_format(uVar12,2,"updater.c",0x715,"OTA Pending file exists");
    cVar8 = FUN_00103a38();
    if (cVar8 == '\0') {
      DAT_00126278 = 0x8d;
    }
    else {
      DAT_00126278 = 0;
      if (DAT_00126134 == '\0') {
        DAT_00126278 = 4;
      }
    }
  }
  pcVar13 = (char *)FUN_0010d608("product.boot.bl_type");
  if (pcVar13 != (char *)0x0) {
    iVar9 = strncmp(pcVar13,"OLD",3);
    if (((iVar9 != 0) && (iVar9 = strncmp(pcVar13,"DEV",3), iVar9 != 0)) &&
       (iVar9 = strncmp(pcVar13,"PROD",4), iVar9 != 0)) {
      uVar12 = FUN_001037f0();
      log_format(uVar12,4,"updater.c",0x72e,"Read %s for BOOTLOADER TYPE from the KVS",pcVar13);
      uVar12 = FUN_001037f0();
      log_format(uVar12,4,"updater.c",0x72f,
                 "ROBOT BOOTLOADER MISCONFIGURED. MANUAL RECOVERY REQUIRED. OTA UPDATES CANNOT BE ACCEPTED"
                );
      DAT_00126278 = 0x8e;
    }
    free(pcVar13);
  }
  FUN_00105988();
  if (DAT_00126278 == 0) {
    local_388.tv_sec = -1;
  }
  else {
    clock_gettime(4,&local_388);
    local_388.tv_sec = local_388.tv_sec + 600;
  }
  local_3f0 = &local_388;
  local_3f4 = 0;
  local_3d0 = 0;
  cVar8 = '\0';
  __ptr = (undefined8 *)thunk_FUN_0010b1a0(DAT_00126270);
  if (__ptr == (undefined8 *)0x0) goto LAB_00106238;
LAB_00106058:
  uVar12 = FUN_001037f0();
  log_format(uVar12,2,"updater.c",0x745,"rx message from UPDATER_MQ, %d bytes \n",
             *(undefined4 *)(__ptr + 1));
  uVar12 = FUN_001037f0();
  log_format(uVar12,1,"updater.c",0x746,"%.*s\n",*(undefined4 *)(__ptr + 1),*__ptr);
  piVar17 = (int *)*__ptr;
  uVar23 = __ptr[1];
  lVar14 = json_loadb(piVar17,uVar23,0,auStack_368);
  if (lVar14 != 0) {
    lVar15 = json_object_get(lVar14,"event");
    if ((lVar15 == 0) || (lVar16 = json_string_value(), lVar16 == 0)) {
      bVar4 = false;
    }
    else {
      pcVar13 = (char *)json_string_value(lVar15);
      iVar9 = strcmp("externalConnectionOpen",pcVar13);
      if (iVar9 == 0) {
        bVar4 = true;
        FUN_00105988();
      }
      else {
        uVar12 = FUN_001037f0();
        bVar4 = false;
        log_format(uVar12,3,"updater.c",0x3ff,"strcmp fail - unrecognized event");
      }
    }
    cVar6 = FUN_001052a8(lVar14);
    lVar15 = json_object_get(lVar14,"deploymentId");
    if (lVar15 != 0) {
      pcVar13 = (char *)json_string_value();
      iVar9 = strncmp("CANCEL",pcVar13,6);
      if (iVar9 == 0) {
        uVar12 = FUN_001037f0();
        bVar4 = true;
        log_format(uVar12,2,"updater.c",0x46f,"Received OTA Cancel Msg");
        puVar5 = PTR_DAT_00125f80;
        if (DAT_00126278 < 4) {
          if (DAT_00126278 == 3) {
            DAT_00126260 = 1;
          }
          aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125f80);
          DAT_00126130 = DAT_00126130 | 2;
          aos_pthread_cond_signal(*(undefined8 *)puVar5);
          aos_pthread_cond_mutex_unlock(*(undefined8 *)puVar5);
          puVar5 = PTR_DAT_00125fa0;
          iVar9 = aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125fa0);
          if (iVar9 == 0) {
            aos_pthread_cond_signal(*(undefined8 *)puVar5);
            aos_pthread_cond_mutex_unlock(*(undefined8 *)puVar5);
            uVar12 = FUN_001037f0();
            log_format(uVar12,2,"updater.c",0x176,
                       "Release conditional wait for retry -- pthread signal : [%02X]",DAT_00126130)
            ;
          }
          uVar12 = FUN_001037f0();
          bVar4 = true;
          log_format(uVar12,2,"updater.c",0x47e,"Cancel deployment requested");
        }
      }
    }
    lVar15 = json_object_get(lVar14,"event");
    if ((lVar15 != 0) && (lVar16 = json_string_value(), lVar16 != 0)) {
      pcVar13 = (char *)json_string_value(lVar15);
      iVar9 = strcmp("cleantrackConnected",pcVar13);
      if (iVar9 == 0) {
        if (DAT_00126134 == '\0') {
          pcVar13 = malloc(0x200);
          if (pcVar13 == (char *)0x0) {
            uVar12 = FUN_001037f0();
            log_format(uVar12,4,"updater.c",0x4aa,"malloc failed");
          }
          else {
            cVar7 = FUN_001046f0(0xc,"{\"get\":\"cleanMissionStatus\"}",pcVar13,0x200);
            if (cVar7 == -1) {
              uVar12 = FUN_001037f0();
              log_format(uVar12,4,"updater.c",0x4b0,"failed to get cleanMissionStatus from tsprime")
              ;
              free(pcVar13);
            }
            else {
              sVar18 = strlen(pcVar13);
              lVar15 = json_loadb(pcVar13,sVar18,0,auStack_268);
              if (lVar15 == 0) {
                free(pcVar13);
              }
              else {
                cVar7 = FUN_001052a8();
                if (cVar7 == '\0') {
                  uVar12 = FUN_001037f0();
                  log_format(uVar12,4,"updater.c",0x4bb,"failed to parse cleanMissionStatus");
                  cVar7 = cVar6;
                }
                cVar6 = cVar7;
                free(pcVar13);
                if (*(long *)(lVar15 + 8) != -1) {
                  plVar1 = (long *)(lVar15 + 8);
                  do {
                    lVar16 = *plVar1;
                    cVar7 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                    if (bVar3) {
                      *plVar1 = lVar16 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  if (lVar16 + -1 == 0) {
                    json_delete(lVar15);
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar12 = FUN_001037f0();
        log_format(uVar12,3,"updater.c",0x4c3,"strcmp fail - unrecognized event");
      }
    }
    if (*(long *)(lVar14 + 8) != -1) {
      plVar1 = (long *)(lVar14 + 8);
      do {
        lVar15 = *plVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar15 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (lVar15 + -1 == 0) {
        json_delete(lVar14);
      }
    }
    if (cVar6 == '\0') {
      if (bVar4) goto LAB_001061b0;
      goto LAB_00106288;
    }
    if (DAT_00126134 != '\0') goto LAB_001061b0;
    DAT_00126134 = '\x01';
    iVar9 = access("/opt/irobot/persistent/opt/irobot/ota_pending",0);
    if (iVar9 != 0) goto LAB_001061b0;
    if (DAT_00126278 == 0x8c || DAT_00126278 == 4) {
      DAT_00126278 = 0;
      FUN_00105988();
    }
    uVar12 = FUN_001037f0();
    log_format(uVar12,2,"updater.c",0x560,"Removing OTA Pending File if it exists");
    iVar9 = remove("/opt/irobot/persistent/opt/irobot/ota_pending");
    FUN_00103e10(iVar9);
LAB_00106300:
    DAT_00126050._0_4_ = 2;
    FUN_0010dd88(CONCAT44(DAT_00126050._4_4_,2),PTR_FUN_00125f78);
    goto LAB_001061b0;
  }
LAB_00106288:
  if (DAT_00126278 == 3) {
    lVar14 = json_loadb(piVar17,uVar23,0,0);
    if (lVar14 != 0) {
      piVar17 = (int *)json_object_get(lVar14,"installReady");
      if (((piVar17 != (int *)0x0) && (*piVar17 == 5)) && (DAT_0012627c != '\0')) {
        DAT_00126050._0_4_ = 2;
        FUN_0010dbd8(CONCAT44(DAT_00126050._4_4_,2),PTR_FUN_00125f78);
        if (DAT_00126278 == 3) {
          FUN_00105c50();
        }
      }
      if (*(long *)(lVar14 + 8) != -1) {
        plVar1 = (long *)(lVar14 + 8);
        do {
          lVar15 = *plVar1;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar15 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (lVar15 + -1 == 0) {
          json_delete(lVar14);
        }
      }
    }
    goto LAB_001061b0;
  }
  if (3 < DAT_00126278) {
    if (DAT_00126278 == 4) goto LAB_001061b0;
    if (DAT_00126278 - 0x6e < 2) goto LAB_00106300;
LAB_00106448:
    piVar17 = (int *)json_loadb(piVar17,uVar23 & 0xffffffff,0,auStack_268);
    if (piVar17 == (int *)0x0) {
      uVar12 = FUN_001037f0();
      log_format(uVar12,4,"updater.c",0x58a,"Input json not valid. json_loads error: %s",auStack_20c
                );
      uVar12 = FUN_001037f0();
      log_format(uVar12,2,"updater.c",0x762,"JSON parsing status while fetching deployment id : %d",
                 0);
      DAT_00126050._0_4_ = 2;
      FUN_0010dd88(CONCAT44(DAT_00126050._4_4_,2),PTR_FUN_00125f78);
      if (DAT_00126134 != '\0') {
        local_388.tv_sec = -1;
      }
    }
    else {
      if (*piVar17 == 0) {
        uVar12 = FUN_001037f0();
        log_format(uVar12,0,"updater.c",0x593,"JSON parsed successfully, looking for key: %s",
                   "deploymentId");
        lVar14 = json_object_get(piVar17,"deploymentId");
        if (lVar14 == 0) {
          uVar12 = FUN_001037f0();
          iVar9 = 0;
          log_format(uVar12,4,"updater.c",0x5a8,"Key %s does not have a value","deploymentId");
        }
        else {
          pcVar13 = (char *)json_string_value();
          iVar9 = 0;
          if (pcVar13 != (char *)0x0) {
            uVar12 = FUN_001037f0();
            log_format(uVar12,2,"updater.c",0x59a,"Found value:%s for key:%s",pcVar13,"deploymentId"
                      );
            sVar18 = strlen(pcVar13);
            if (0x1f < sVar18) {
              uVar12 = FUN_001037f0();
              lVar14 = sVar18 - 0x1f;
              sVar18 = 0x1f;
              log_format(uVar12,3,"updater.c",0x59e,"Truncating deploymentId by %u bytes",lVar14);
            }
            iVar9 = 1;
            __strncpy_chk(local_168,pcVar13,sVar18,0x20);
            *(undefined1 *)((long)local_168 + sVar18) = 0;
          }
        }
        uVar12 = FUN_001037f0();
        log_format(uVar12,0,"updater.c",0x5ab,"Looking for key: %s","parcelDeploymentId");
        lVar14 = json_object_get(piVar17,"parcelDeploymentId");
        if (lVar14 == 0) {
          uVar12 = FUN_001037f0();
          log_format(uVar12,4,"updater.c",0x5c6,"Key %s does not have a value","parcelDeploymentId")
          ;
        }
        else {
          lVar14 = json_object_get(lVar14,&DAT_0010f720);
          if (lVar14 != 0) {
            uVar12 = FUN_001037f0();
            log_format(uVar12,1,"updater.c",0x5b2,"Found value:%s for key:%s",lVar14,&DAT_0010f720);
            pcVar13 = (char *)json_string_value(lVar14);
            DAT_00126268 = 1;
            sVar18 = strlen(pcVar13);
            if (0x1f < sVar18) {
              uVar12 = FUN_001037f0();
              lVar14 = sVar18 - 0x1f;
              sVar18 = 0x1f;
              log_format(uVar12,3,"updater.c",0x5bc,"Truncating deploymentId by %u bytes",lVar14);
            }
            iVar9 = 1;
            __strncpy_chk(local_168,pcVar13,sVar18,0x20);
            *(undefined1 *)((long)local_168 + sVar18) = 0;
          }
        }
      }
      else {
        uVar12 = FUN_001037f0();
        iVar9 = 0;
        log_format(uVar12,4,"updater.c",0x58f,"Input json not an object");
      }
      if (*(long *)(piVar17 + 2) != -1) {
        plVar1 = (long *)(piVar17 + 2);
        do {
          lVar14 = *plVar1;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar14 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (lVar14 + -1 == 0) {
          json_delete(piVar17);
        }
      }
      uVar12 = FUN_001037f0();
      log_format(uVar12,2,"updater.c",0x762,"JSON parsing status while fetching deployment id : %d",
                 iVar9);
      DAT_00126050._0_4_ = 2;
      FUN_0010dd88(CONCAT44(DAT_00126050._4_4_,2),PTR_FUN_00125f78);
      if (DAT_00126134 != '\0') {
        local_388.tv_sec = -1;
      }
      if (iVar9 != 0) {
        uVar12 = FUN_001037f0();
        log_format(uVar12,2,"updater.c",0x76e,"OTA deployment id - [%s] received",local_168);
        FUN_00105d48(local_168);
        DAT_00126278 = 1;
        FUN_00105b58(1);
        DAT_00126138 = FUN_00105508(local_168);
        if (DAT_00126138 == 2) {
          DAT_00126278 = 3;
          DAT_0012627c = '\x01';
        }
LAB_00106564:
        clock_gettime(4,local_3f0);
        local_388.tv_sec = local_388.tv_sec + 0x3840;
      }
    }
    goto LAB_001061b0;
  }
  if (DAT_00126278 == 1) goto LAB_001061b0;
  if (DAT_00126278 != 2) goto LAB_00106448;
  lVar14 = json_loadb(piVar17,uVar23,0,0);
  if (lVar14 != 0) {
    if (*(long *)(lVar14 + 8) != -1) {
      plVar1 = (long *)(lVar14 + 8);
      do {
        lVar14 = *plVar1;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = lVar14 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (lVar14 + -1 == 0) {
        json_delete();
      }
    }
    goto LAB_001061b0;
  }
  uVar12 = FUN_001037f0();
  log_format(uVar12,0,"updater.c",0x639,"entering updater_parse_meta_package()");
  iVar9 = *piVar17;
  *PTR_DAT_00125fb8 = 0;
  if (iVar9 == 0x474b5061) {
    uVar12 = FUN_001037f0();
    log_format(uVar12,1,"updater.c",0x65b,"cert_size = %d",piVar17[0xe]);
    uVar12 = FUN_001037f0();
    log_format(uVar12,1,"updater.c",0x65c,"url_size = %d",piVar17[0xd]);
    uVar11 = piVar17[0xe];
    if (uVar11 == 0) {
      uVar12 = FUN_001037f0();
      uVar25 = 0x83;
      uVar11 = 0x83;
      log_format(uVar12,4,"updater.c",0x663,
                 "OTA metapackage parsing failed with bad cert data in metapackage header");
    }
    else {
      uVar2 = piVar17[0xd];
      if (uVar2 - 1 < 0xff) {
        iVar9 = open("/tmp/cert.pem",0x242,0x180);
        if (iVar9 != -1) {
          buf = (void *)((long)piVar17 + (ulong)uVar2 + 0x3c);
          uVar26 = 0;
          do {
            sVar19 = write(iVar9,(void *)((long)buf + uVar26),uVar11 - uVar26);
            uVar26 = uVar26 + sVar19;
          } while (uVar26 < uVar11 && sVar19 != -1);
          iVar10 = fdatasync(iVar9);
          if (iVar10 == -1) {
            uVar12 = FUN_001037f0();
            log_format(uVar12,3,"updater.c",0x5f0,"could not sync file data");
          }
          iVar9 = close(iVar9);
          if (sVar19 != -1) {
            pBVar20 = BIO_new_mem_buf(buf,piVar17[0xe]);
            if (pBVar20 == (BIO *)0x0) {
              uVar12 = FUN_001037f0();
              uVar23 = log_format(uVar12,4,"updater.c",0x60e,"Could not create BIO buf\n");
            }
            else {
              pXVar21 = PEM_read_bio_X509(pBVar20,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
              if (pXVar21 != (X509 *)0x0) {
                BIO_free(pBVar20);
                iVar9 = 0;
                *PTR_DAT_00125fb8 = 1;
                SHA256_Init((SHA256_CTX *)&DAT_00126300);
                SHA256_Update((SHA256_CTX *)&DAT_00126300,piVar17,
                              (ulong)(uint)((int)uVar23 - piVar17[3]));
                SHA256_Final((uchar *)&DAT_00126370,(SHA256_CTX *)&DAT_00126300);
                uVar11 = piVar17[2];
                memset(&local_108,0,0x100);
                do {
                  uStack_118 = 0;
                  local_110 = 0;
                  local_10c = 0;
                  local_148[0] = '\0';
                  local_148[1] = '\0';
                  local_148[2] = '\0';
                  local_148[3] = '\0';
                  local_148[4] = '\0';
                  local_148[5] = '\0';
                  local_148[6] = '\0';
                  local_148[7] = '\0';
                  local_148[8] = '\0';
                  local_148[9] = '\0';
                  local_148[10] = '\0';
                  local_148[0xb] = '\0';
                  local_148[0xc] = '\0';
                  local_148[0xd] = '\0';
                  local_148[0xe] = '\0';
                  local_148[0xf] = '\0';
                  local_148[0x10] = '\0';
                  local_148[0x11] = '\0';
                  local_148[0x12] = '\0';
                  local_148[0x13] = '\0';
                  local_148[0x14] = '\0';
                  local_148[0x15] = '\0';
                  local_148[0x16] = '\0';
                  local_148[0x17] = '\0';
                  local_148[0x18] = '\0';
                  local_148[0x19] = '\0';
                  local_148[0x1a] = '\0';
                  local_148[0x1b] = '\0';
                  local_148[0x1c] = '\0';
                  local_148[0x1d] = '\0';
                  local_148[0x1e] = '\0';
                  local_148[0x1f] = '\0';
                  local_148[0x20] = '\0';
                  local_148[0x21] = '\0';
                  local_148[0x22] = '\0';
                  local_148[0x23] = '\0';
                  local_148[0x24] = '\0';
                  local_148[0x25] = '\0';
                  local_148[0x26] = '\0';
                  local_148[0x27] = '\0';
                  uStack_120 = 0;
                  local_10a = 0;
                  if (iVar9 == 0) {
                    pBVar20 = BIO_new_mem_buf("-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEA6waX+2YygxAeHfhVNERZ\nwC8zPX5G45qf/3AdYMy5BXcCb+PTLEzVVvvdkypwNU6dvskg4+qBE3tQqRQg2sfo\nRqxci7cteDbV5ZGsNpCov6rGRPztneEQQXp/QozccID31xKWxY3rzhBE+W2delRB\nA5zgl80UwbtkkSYDFWGyeOkXtkxdOaBEc+RUViBvzav0BiJhuRloZWWp1vwL5LTg\nuWnqE+I3DAyfqIk3566vHxBwaURSFhQRWfevM9T5mwuP2apye31aIJUEPH8tn2yg\nuBCAqP5Nvy/UnFBAiQZ+OANSav6qKgtvXh82LpJp+s1issHDNOmrPN/XQ1aCF632\nnwIDAQAB\n-----END PUBLIC KEY-----\n"
                                              ,-1);
                    if (pBVar20 == (BIO *)0x0) {
                      uVar12 = FUN_001037f0();
                      log_format(uVar12,4,"updater.c",0x8fd,"Failed to create key BIO");
                      goto LAB_00107104;
                    }
LAB_00106ddc:
                    rsa = PEM_read_bio_RSA_PUBKEY(pBVar20,(RSA **)0x0,(undefined1 *)0x0,(void *)0x0)
                    ;
                    if (rsa != (RSA *)0x0) goto LAB_00106df8;
LAB_00106f3c:
                    uVar12 = FUN_001037f0();
                    log_format(uVar12,4,"updater.c",0x959,"Failed read BIO into RSA");
                  }
                  else {
                    iVar10 = access("/opt/irobot/persistent/opt/irobot/certs/eng.pubkey",0);
                    if (iVar10 == 0) {
                      uVar12 = FUN_001037f0();
                      log_format(uVar12,2,"updater.c",0x904,"Found %s in Certs directory",
                                 "eng.pubkey");
                      uStack_120 = CONCAT17(s__opt_irobot_persistent_opt_irobo_0010ff50[0x2f],
                                            s__opt_irobot_persistent_opt_irobo_0010ff50._40_7_);
                      local_148[0x20] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x20];
                      local_148[0x21] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x21];
                      local_148[0x22] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x22];
                      local_148[0x23] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x23];
                      local_148[0x24] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x24];
                      local_148[0x25] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x25];
                      local_148[0x26] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x26];
                      local_148[0x27] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x27];
                      local_148[0] = s__opt_irobot_persistent_opt_irobo_0010ff50[0];
                      local_148[1] = s__opt_irobot_persistent_opt_irobo_0010ff50[1];
                      local_148[2] = s__opt_irobot_persistent_opt_irobo_0010ff50[2];
                      local_148[3] = s__opt_irobot_persistent_opt_irobo_0010ff50[3];
                      local_148[4] = s__opt_irobot_persistent_opt_irobo_0010ff50[4];
                      local_148[5] = s__opt_irobot_persistent_opt_irobo_0010ff50[5];
                      local_148[6] = s__opt_irobot_persistent_opt_irobo_0010ff50[6];
                      local_148[7] = s__opt_irobot_persistent_opt_irobo_0010ff50[7];
                      local_148[8] = s__opt_irobot_persistent_opt_irobo_0010ff50[8];
                      local_148[9] = s__opt_irobot_persistent_opt_irobo_0010ff50[9];
                      local_148[10] = s__opt_irobot_persistent_opt_irobo_0010ff50[10];
                      local_148[0xb] = s__opt_irobot_persistent_opt_irobo_0010ff50[0xb];
                      local_148[0xc] = s__opt_irobot_persistent_opt_irobo_0010ff50[0xc];
                      local_148[0xd] = s__opt_irobot_persistent_opt_irobo_0010ff50[0xd];
                      local_148[0xe] = s__opt_irobot_persistent_opt_irobo_0010ff50[0xe];
                      local_148[0xf] = s__opt_irobot_persistent_opt_irobo_0010ff50[0xf];
                      local_148[0x10] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x10];
                      local_148[0x11] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x11];
                      local_148[0x12] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x12];
                      local_148[0x13] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x13];
                      local_148[0x14] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x14];
                      local_148[0x15] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x15];
                      local_148[0x16] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x16];
                      local_148[0x17] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x17];
                      local_148[0x18] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x18];
                      local_148[0x19] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x19];
                      local_148[0x1a] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1a];
                      local_148[0x1b] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1b];
                      local_148[0x1c] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1c];
                      local_148[0x1d] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1d];
                      local_148[0x1e] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1e];
                      local_148[0x1f] = s__opt_irobot_persistent_opt_irobo_0010ff50[0x1f];
                      uStack_118._0_3_ = s__opt_irobot_persistent_opt_irobo_0010ff50._48_3_;
                      pBVar22 = BIO_s_file();
                      pBVar20 = BIO_new(pBVar22);
                    }
                    else {
                      pcVar13 = "eng.pubkey";
                      iVar10 = FUN_0010d668("eng.pubkey");
                      if (iVar10 == 0) {
                        uVar12 = FUN_001037f0();
                        pcVar24 = "eng.pubkey";
                        uVar25 = 0x90d;
                      }
                      else {
                        pcVar13 = "product.eng.pubkey";
                        iVar10 = FUN_0010d668("product.eng.pubkey");
                        if (iVar10 != 0) {
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,4,"updater.c",0x91f,"No engineering pubkey found");
                          goto LAB_00107104;
                        }
                        uVar12 = FUN_001037f0();
                        pcVar24 = "product.eng.pubkey";
                        uVar25 = 0x916;
                      }
                      log_format(uVar12,2,"updater.c",uVar25,"Found %s in KVS",pcVar24);
                      __snprintf_chk(local_148,0x3f,iVar9,0x3f,"%s/%s",
                                     "/opt/irobot/persistent/opt/irobot/data/kvs",pcVar13);
                      pBVar22 = BIO_s_file();
                      pBVar20 = BIO_new(pBVar22);
                    }
                    if (pBVar20 == (BIO *)0x0) {
                      uVar12 = FUN_001037f0();
                      log_format(uVar12,4,"updater.c",0x926,"Failed to create key BIO");
LAB_00107104:
                      uVar12 = FUN_001037f0();
                      pBVar20 = (BIO *)0x0;
                      rsa = (RSA *)0x0;
                      log_format(uVar12,4,"updater.c",0x952,"Failed to fetch BIO");
                    }
                    else {
                      lVar14 = BIO_ctrl(pBVar20,0x6c,3,local_148);
                      if ((int)lVar14 != 0) goto LAB_00106ddc;
                      uVar12 = FUN_001037f0();
                      log_format(uVar12,4,"updater.c",0x92c,"Failed to read key file into BIO");
                      rsa = PEM_read_bio_RSA_PUBKEY
                                      (pBVar20,(RSA **)0x0,(undefined1 *)0x0,(void *)0x0);
                      if (rsa == (RSA *)0x0) goto LAB_00106f3c;
LAB_00106df8:
                      iVar10 = RSA_public_decrypt(0x100,(uchar *)((long)piVar17 +
                                                                 (ulong)uVar11 + 0x30),
                                                  (uchar *)&local_108,rsa,1);
                      if (iVar10 < 1) {
                        uVar12 = FUN_001037f0();
                        log_format(uVar12,4,"updater.c",0x965,
                                   "Signature decryption failed with key enum %d",iVar9);
                      }
                      else {
                        uVar12 = FUN_001037f0();
                        log_format(uVar12,2,"updater.c",0x960,"Decrypted %d bytes",iVar10);
                        if (((local_108 == DAT_00126370) && (local_100 == DAT_00126378)) &&
                           ((local_f8 == DAT_00126380 && (local_f0 == DAT_00126388)))) {
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,2,"updater.c",0x96c,
                                     "Used key enum %d to successfully decrypt signature",iVar9);
                          BIO_free(pBVar20);
                          RSA_free(rsa);
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,2,"updater.c",0x68a,
                                     "Signature verification SUCCESS on OTA metapackage");
                          puVar5 = PTR_DAT_00125fa8;
                          __memcpy_chk(PTR_DAT_00125fa8,piVar17 + 0xf,piVar17[0xd],0x100);
                          puVar5[(uint)piVar17[0xd]] = 0;
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,2,"updater.c",0x690,"url: %s",puVar5);
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,0,"updater.c",0x694,
                                     "exiting updater_parse_meta_package(), ota_status = %d",0);
                          uVar12 = FUN_001037f0();
                          log_format(uVar12,2,"updater.c",0x796,"OTA metapackage parsing succeeded")
                          ;
                          DAT_00126050._0_4_ = 2;
                          FUN_0010df38(CONCAT44(DAT_00126050._4_4_,2),PTR_FUN_00125f78);
                          DAT_00126278 = 3;
                          FUN_00105b58();
                          memset(&local_108,0,0x100);
                          FUN_001046f0(6,"{\"logWifiLinkInfo\": true}",&local_108,0x100);
                          puVar5 = PTR_DAT_00125f80;
                          aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125f80);
                          DAT_00126130 = 1;
                          aos_pthread_cond_signal(*(undefined8 *)puVar5);
                          aos_pthread_cond_mutex_unlock(*(undefined8 *)puVar5);
                          goto LAB_00106564;
                        }
                        uVar12 = FUN_001037f0();
                        log_format(uVar12,4,"updater.c",0x970,"Digests do not match");
                      }
                    }
                  }
                  BIO_free(pBVar20);
                  RSA_free(rsa);
                  if (iVar9 != 0) goto LAB_001073e8;
                  iVar9 = 1;
                } while( true );
              }
              uVar23 = ERR_get_error();
              uVar12 = FUN_001037f0();
              log_format(uVar12,4,"updater.c",0x616,"bad_cert error: %lu\n",uVar23);
              uVar11 = BIO_free(pBVar20);
              uVar23 = (ulong)uVar11;
            }
            uVar12 = FUN_001037f0(uVar23);
            uVar25 = 0x83;
            uVar11 = 0x83;
            log_format(uVar12,4,"updater.c",0x676,
                       "OTA metapackage parsing failed with bad certificate");
            goto LAB_00106aac;
          }
          uVar12 = FUN_001037f0(iVar9);
          log_format(uVar12,4,"updater.c",0x5f5,"cert file write failed, %ld bytes written",uVar26);
          *PTR_DAT_00125fb8 = 0;
        }
        uVar12 = FUN_001037f0();
        uVar25 = 0x83;
        uVar11 = 0x83;
        log_format(uVar12,4,"updater.c",0x670,
                   "OTA metapackage parsing failed with bad file system write");
      }
      else {
        uVar12 = FUN_001037f0();
        uVar25 = 0x83;
        uVar11 = 0x83;
        log_format(uVar12,4,"updater.c",0x669,
                   "OTA metapackage parsing failed with bad url in metapackage header");
      }
    }
  }
  else {
    uVar12 = FUN_001037f0();
    uVar25 = 0x83;
    uVar11 = 0x83;
    log_format(uVar12,4,"updater.c",0x656,"OTA metapackage parsing failed with bad magic number");
  }
  goto LAB_00106aac;
LAB_001073e8:
  uVar25 = 0x84;
  uVar12 = FUN_001037f0();
  uVar11 = 0x84;
  log_format(uVar12,4,"updater.c",0x685,"Signature verification FAILURE on OTA metapackage");
LAB_00106aac:
  uVar12 = FUN_001037f0();
  log_format(uVar12,0,"updater.c",0x694,"exiting updater_parse_meta_package(), ota_status = %d",
             uVar11);
  uVar12 = FUN_001037f0();
  log_format(uVar12,4,"updater.c",0x7af,"Sending ota_state %d",uVar11);
  DAT_00126278 = uVar11;
  FUN_00105b58(uVar25);
LAB_001061b0:
  free(__ptr);
  if (DAT_00126278 == 1) goto LAB_0010625c;
  do {
    if (DAT_00126278 == 3) {
      if (DAT_0012627c == '\0') {
        local_3f4 = 0;
        goto LAB_001061d8;
      }
      cVar6 = FUN_00104d90();
      if (cVar6 == '\0') {
        local_3f4 = 0;
      }
      else if (local_3d0 == 0) {
        iVar9 = FUN_001044f8();
        if ((iVar9 - 1U < 900) && (1 < DAT_00126138 - 1U)) {
          uVar12 = FUN_001037f0();
          local_3d0 = 0x14;
          log_format(uVar12,2,"updater.c",0x817,
                     "On dock, but there is a scheduled mission in the next 15 minutes");
        }
        else if (cVar8 == '\0') {
          if (local_3f4 < 6) {
            FUN_001043d0();
            local_3f4 = local_3f4 + 1;
            cVar8 = cVar6;
          }
          else if (DAT_00126278 == 3) {
            FUN_00105c50();
          }
        }
        else {
          cVar8 = '\0';
        }
      }
      else {
        local_3d0 = local_3d0 + -1;
      }
    }
LAB_001061cc:
    if (DAT_00126278 - 1 < 4) {
LAB_001061d8:
      uVar11 = DAT_00126278;
      if ((local_388.tv_sec != -1) &&
         (iVar9 = clock_gettime(4,&local_378), local_388.tv_sec <= local_378.tv_sec)) {
        if (DAT_00126134 == '\0') {
          uVar12 = FUN_001037f0(iVar9);
          log_format(uVar12,4,"updater.c",0x831,
                     "Timeout waiting for cleantrack to communicate in deployment state %d",
                     DAT_00126278);
          DAT_00126278 = 0x8c;
LAB_00106420:
          FUN_00105b58(DAT_00126278);
          clock_gettime(4,local_3f0);
          local_388.tv_sec = local_388.tv_sec + 600;
        }
        else if ((uVar11 & 0xfffffffd) == 1) {
          uVar12 = FUN_001037f0(iVar9);
          log_format(uVar12,4,"updater.c",0x83b,
                     "Timeout waiting for robot ready in deployment state %d",DAT_00126278);
          iVar9 = access(&DAT_00126280,0);
          if (iVar9 == 0) {
            remove(&DAT_00126280);
          }
          DAT_00126278 = 0x8a;
          FUN_00105b58(0x8a);
          clock_gettime(4,local_3f0);
          local_388.tv_sec = local_388.tv_sec + 0x3840;
        }
        else if (uVar11 == 2) {
          uVar12 = FUN_001037f0(iVar9);
          log_format(uVar12,4,"updater.c",0x848,
                     "Timeout waiting for the metapackage in deployment state %d",DAT_00126278);
          DAT_00126278 = 0x8b;
          goto LAB_00106420;
        }
      }
    }
    sleep(3);
    __ptr = (undefined8 *)thunk_FUN_0010b1a0(DAT_00126270);
    if (__ptr != (undefined8 *)0x0) goto LAB_00106058;
LAB_00106238:
    uVar12 = FUN_001037f0();
    log_format(uVar12,0,"updater.c",0x7e4,"Could not dequeue a message");
  } while (DAT_00126278 != 1);
LAB_0010625c:
  cVar6 = FUN_00104d90();
  if (cVar6 == '\0') {
  }
  else {
    uVar12 = FUN_001037f0();
    log_format(uVar12,2,"updater.c",0x7ee,"Robot is on dock. Ready to request metadata.");
    DAT_00126278 = 2;
    FUN_00105b58(2);
    clock_gettime(4,local_3f0);
    local_388.tv_sec = local_388.tv_sec + 600;
  }
  goto LAB_001061cc;
}



// ============================================================================
// Function : FUN_001079c8
// Address  : 0x001079c8 (size: 1724 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::SHA256_Final, <EXTERNAL>::SHA256_Init, <EXTERNAL>::__errno_location, <EXTERNAL>::__sprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::close, <EXTERNAL>::curl_easy_cleanup, <EXTERNAL>::curl_easy_init
// ============================================================================

void FUN_001079c8(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  long lVar20;
  size_t sVar21;
  char *pcVar22;
  int *piVar23;
  void *__ptr;
  undefined8 uVar24;
  ulong uVar25;
  undefined4 uVar26;
  ulong uVar27;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uVar19 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
  log_format(uVar19,2,"updater.c",0xae2,
             "Starting firmware package download with deployment state : %d",DAT_00126278);
  uVar19 = FUN_001037f0();
  log_format(uVar19,1,"updater.c",0xae3,"url=%s",param_1);
  lVar20 = curl_easy_init();
  if (lVar20 == 0) {
    uVar19 = FUN_001037f0();
    uVar27 = 0x85;
    log_format(uVar19,4,"updater.c",0xae6,"curl_easy_init_failed");
    goto LAB_00107d28;
  }
  iVar1 = curl_easy_setopt(lVar20,0x20,6);
  iVar2 = curl_easy_setopt(lVar20,0x2712,param_1);
  iVar3 = curl_easy_setopt(lVar20,0x4efb,&LAB_00105260);
  iVar4 = curl_easy_setopt(lVar20,0x2b,0);
  iVar5 = curl_easy_setopt(lVar20,0x272d,&local_40);
  iVar6 = curl_easy_setopt(lVar20,0x4e6f,0x104ef0);
  iVar7 = curl_easy_setopt(lVar20,0x4e2b,FUN_00107728);
  iVar8 = curl_easy_setopt(lVar20,0x2711,&local_40);
  iVar9 = curl_easy_setopt(lVar20,0x2722,"libcurl-agent/1.0");
  iVar10 = curl_easy_setopt(lVar20,0xd,0x2a30);
  iVar11 = curl_easy_setopt(lVar20,0x79,0);
  iVar12 = curl_easy_setopt(lVar20,0x14,300);
  iVar13 = curl_easy_setopt(lVar20,0x13,1);
  iVar14 = curl_easy_setopt(lVar20,99,1);
  iVar15 = curl_easy_setopt(lVar20,0x2d,1);
  if (*PTR_DAT_00125fb8 == '\0') {
    if (iVar15 != 0 ||
        ((iVar13 != 0 || iVar14 != 0) ||
        ((iVar11 != 0 || iVar12 != 0) ||
        ((iVar9 != 0 || iVar10 != 0) ||
        ((iVar7 != 0 || iVar8 != 0) ||
        ((iVar5 != 0 || iVar6 != 0) || ((iVar3 != 0 || iVar4 != 0) || (iVar1 != 0 || iVar2 != 0)))))
        ))) {
LAB_00107dc8:
      uVar19 = FUN_001037f0();
      pcVar22 = "curl_easy_setopt failed";
      uVar24 = 0xb26;
LAB_00107ddc:
      log_format(uVar19,4,"updater.c",uVar24,pcVar22);
      uVar27 = 0x85;
      curl_easy_cleanup(lVar20);
      goto LAB_00107d28;
    }
  }
  else {
    __ptr = malloc(0x12);
    if (__ptr == (void *)0x0) {
      uVar19 = FUN_001037f0();
      pcVar22 = "malloc failed";
      uVar24 = 0xb16;
      goto LAB_00107ddc;
    }
    __sprintf_chk(__ptr,1,0x12,"%s/%s",&LAB_001106a8,"cert.pem");
    iVar17 = curl_easy_setopt(lVar20,0x2766,&DAT_001106b0);
    iVar18 = curl_easy_setopt(lVar20,0x2751,__ptr);
    free(__ptr);
    if ((iVar15 != 0 ||
        ((iVar13 != 0 || iVar14 != 0) ||
        ((iVar11 != 0 || iVar12 != 0) ||
        ((iVar9 != 0 || iVar10 != 0) ||
        ((iVar7 != 0 || iVar8 != 0) ||
        ((iVar5 != 0 || iVar6 != 0) || ((iVar3 != 0 || iVar4 != 0) || (iVar1 != 0 || iVar2 != 0)))))
        ))) || (iVar17 != 0 || iVar18 != 0)) goto LAB_00107dc8;
  }
  sVar21 = strlen(param_2);
  pcVar22 = malloc(sVar21 + 0xf);
  if (pcVar22 == (char *)0x0) {
    uVar19 = FUN_001037f0();
    uVar27 = 0x85;
    log_format(uVar19,4,"updater.c",0xb2c,"malloc failed");
  }
  else {
    __sprintf_chk(pcVar22,1,0xffffffffffffffff,"%s/%s",param_2,"update.ota");
    piVar23 = __errno_location();
    *piVar23 = 0;
    iVar1 = open(pcVar22,0x242,0x1f8);
    local_18 = CONCAT44(iVar1,(undefined4)local_18);
    free(pcVar22);
    if (iVar1 < 0) {
      uVar19 = FUN_001037f0();
      log_format(uVar19,4,"updater.c",0xb37,"fw open failed");
      uVar16 = 0x70;
      if (*piVar23 != 0x1c) {
        uVar16 = 0x85;
      }
      uVar27 = (ulong)uVar16;
    }
    else {
      uVar16 = SHA256_Init((SHA256_CTX *)&DAT_00126300);
      uVar25 = (ulong)uVar16;
      iVar1 = 0;
      iVar2 = 0;
      do {
        uVar19 = FUN_001037f0(uVar25);
        log_format(uVar19,2,"updater.c",0xb45,"Starting OTA File Download...");
        uVar16 = curl_easy_perform(lVar20);
        if (uVar16 == 0) {
          uVar19 = FUN_001037f0();
          uVar27 = 0;
          log_format(uVar19,2,"updater.c",0xb78,"Downloading completed.");
          uVar19 = FUN_001037f0();
          log_format(uVar19,2,"updater.c",0xb79,"%lu bytes received, %lu bytes written",local_30,
                     local_28);
          uVar19 = FUN_001037f0();
          log_format(uVar19,1,"updater.c",0xb7a,"callback count %lu",local_40);
          break;
        }
        uVar19 = FUN_001037f0();
        uVar24 = curl_easy_strerror(uVar16);
        uVar25 = log_format(uVar19,4,"updater.c",0xb48,
                            "curl_easy_perform() failed with error %d: %s",uVar16,uVar24);
        if (uVar16 != 0x1c) {
          if (uVar16 < 0x1d) {
            if (uVar16 == 0x12) goto LAB_00107f34;
            if (uVar16 == 0x17) {
              uVar27 = local_18 & 0xffffffff;
            }
            else {
              if (uVar16 != 6) goto LAB_00107e4c;
              iVar1 = iVar1 + 1;
              DAT_00126150 = '\x01';
              uVar19 = FUN_001037f0();
              log_format(uVar19,2,"updater.c",0xb60,"download resume from %d: offset",local_28);
              curl_easy_setopt(lVar20,0x15,local_28);
              uVar25 = FUN_00104c78(iVar1,5);
              uVar27 = uVar25 & 0xffffffff;
              if ((int)uVar25 == 0x86) {
                uVar19 = FUN_001037f0();
                uVar24 = curl_easy_strerror(6);
                log_format(uVar19,4,"updater.c",0xb65,
                           "curl_easy_perform(): max download attempts reached %d: %s",6,uVar24);
                goto LAB_00107e6c;
              }
            }
            goto LAB_00107e50;
          }
          if (uVar16 == 0x38) {
            uVar27 = 0x85;
          }
          else if (uVar16 == 0x3c) {
            uVar27 = 0x81;
          }
          else {
            if (uVar16 != 0x2a) {
LAB_00107e4c:
              uVar27 = (ulong)(uVar16 + 1000);
              goto LAB_00107e50;
            }
            uVar27 = 0x96;
          }
LAB_00107e6c:
          remove(&DAT_00126280);
          break;
        }
LAB_00107f34:
        iVar2 = iVar2 + 1;
        DAT_00126150 = '\x01';
        uVar19 = FUN_001037f0();
        log_format(uVar19,2,"updater.c",0xb6d,"download resume from %d: offset",local_28);
        curl_easy_setopt(lVar20,0x15,local_28);
        uVar26 = 600;
        if (iVar2 != 1) {
          uVar26 = 0x708;
        }
        uVar25 = FUN_00104c78(iVar2,uVar26);
        uVar27 = uVar25 & 0xffffffff;
        if ((int)uVar25 == 0x86) {
          uVar19 = FUN_001037f0();
          uVar24 = curl_easy_strerror(uVar16);
          log_format(uVar19,4,"updater.c",0xb73,
                     "curl_easy_perform(): max download attempts reached %d: %s",uVar16,uVar24);
          goto LAB_00107e6c;
        }
LAB_00107e50:
        if ((int)uVar27 != 0) goto LAB_00107e6c;
      } while (DAT_00126150 != '\0');
    }
    DAT_00126150 = '\0';
    SHA256_Final((uchar *)&DAT_00126370,(SHA256_CTX *)&DAT_00126300);
    curl_easy_cleanup(lVar20);
    curl_global_cleanup();
    if (-1 < (long)local_18) {
      close(local_18._4_4_);
    }
  }
LAB_00107d28:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar27);
  }
  return;
}



// ============================================================================
// Function : FUN_00109330
// Address  : 0x00109330 (size: 1036 bytes)
// Callers  : log_format
// Callees  : <EXTERNAL>::__fprintf_chk, <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__syslog_chk, <EXTERNAL>::__vsnprintf_chk, <EXTERNAL>::clock_gettime, <EXTERNAL>::fwrite, <EXTERNAL>::memset
// ============================================================================

void FUN_00109330(long param_1,uint param_2,undefined8 param_3,undefined4 param_4,ulong *param_5)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  FILE *__s;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong local_c70;
  ulong uStack_c68;
  ulong local_c60;
  ulong uStack_c58;
  ulong local_c48;
  ulong uStack_c40;
  ulong local_c38;
  ulong uStack_c30;
  timespec local_c28;
  ulong local_c18;
  ulong uStack_c10;
  char acStack_c08 [1024];
  undefined1 auStack_808 [1024];
  char acStack_408 [1024];
  long local_8;
  
  iVar4 = (int)param_5[3];
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  uVar8 = param_5[1];
  plVar11 = (long *)*param_5;
  memset(acStack_c08,0,0x400);
  memset(auStack_808,0,0x400);
  if (iVar4 < 0) {
    iVar10 = iVar4 + 8;
    if (iVar10 < 1) {
      plVar12 = (long *)(uVar8 + (long)iVar4);
      plVar9 = plVar11;
      goto LAB_001093bc;
    }
    plVar9 = (long *)((long)plVar11 + 0xfU & 0xfffffffffffffff8);
    lVar13 = *plVar11;
    if (param_2 != 2) goto LAB_001093c8;
LAB_001095b4:
    pcVar7 = "INFO";
  }
  else {
    plVar9 = (long *)((long)plVar11 + 0xfU & 0xfffffffffffffff8);
    plVar12 = plVar11;
    iVar10 = iVar4;
LAB_001093bc:
    lVar13 = *plVar12;
    if (param_2 == 2) goto LAB_001095b4;
LAB_001093c8:
    if (param_2 < 3) {
      if (param_2 == 0) {
        pcVar7 = "VERBOSE";
      }
      else {
        pcVar7 = "DBG";
        if (param_2 != 1) {
          pcVar7 = "<BAD LOG LEVEL>";
        }
      }
    }
    else if (param_2 == 3) {
      pcVar7 = "WARN";
    }
    else {
      pcVar7 = "ERROR";
      if (param_2 != 4) {
        pcVar7 = "<BAD LOG LEVEL>";
      }
    }
  }
  uVar8 = __snprintf_chk(auStack_808,0x400,1,0x400,"[%s] (%s:%d)",pcVar7,param_3,param_4);
  *param_5 = (ulong)plVar9;
  *(int *)(param_5 + 3) = iVar10;
  local_c48 = *param_5;
  uStack_c40 = param_5[1];
  local_c38 = param_5[2];
  uStack_c30 = param_5[3];
  if (lVar13 != 0) {
    local_c70 = local_c48;
    uStack_c68 = uStack_c40;
    local_c60 = local_c38;
    uStack_c58 = uStack_c30;
    local_c28.tv_sec = local_c48;
    local_c28.tv_nsec = uStack_c40;
    local_c18 = local_c38;
    uStack_c10 = uStack_c30;
    uVar8 = __vsnprintf_chk(acStack_c08,0x400,1,0x400,lVar13,&local_c70);
    if ((int)uVar8 < 0) {
      uVar8 = __fprintf_chk(*(undefined8 *)PTR_stderr_00125ff0,1,"[ERROR:%s@line-%d] error returned"
                            ,"src/log.c",0x179);
    }
  }
  if (param_1 == 0) {
    if (param_2 < 5) {
      uVar8 = __syslog_chk(*(undefined4 *)(&DAT_00111138 + (ulong)param_2 * 4),1,"%s %s\n",
                           auStack_808,acStack_c08);
    }
    else {
      uVar8 = __syslog_chk(2,1,"%s %s\n",auStack_808,acStack_c08);
    }
  }
  else if (*(uint *)(param_1 + 8) <= param_2) {
    memset(acStack_408,0,0x400);
    uVar2 = (uint)*(byte *)(param_1 + 0x20);
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      iVar4 = clock_gettime(4,&local_c28);
      if (iVar4 == 0) {
        sVar5 = strlen(acStack_408);
        __snprintf_chk(acStack_408 + sVar5,0x400 - sVar5,1,0xffffffffffffffff,"%ld.%09ld ",
                       local_c28.tv_sec,local_c28.tv_nsec);
        uVar2 = (uint)*(byte *)(param_1 + 0x20);
      }
      else {
        __fprintf_chk(*(undefined8 *)PTR_stderr_00125ff0,1,
                      "[ERROR:%s@line-%d] %s returned an error\n","src/log.c",0x1c3,"log_printf");
        uVar2 = (uint)*(byte *)(param_1 + 0x20);
      }
    }
    sVar5 = strlen(acStack_408);
    pcVar7 = acStack_408 + sVar5;
    sVar5 = 0x400 - sVar5;
    if ((uVar2 >> 4 & 1) != 0) {
      __snprintf_chk(pcVar7,sVar5,1,0xffffffffffffffff,"%s ",auStack_808);
      sVar6 = strlen(acStack_408);
      sVar5 = 0x400 - sVar6;
      pcVar7 = acStack_408 + sVar6;
    }
    uVar2 = snprintf(pcVar7,sVar5,"%s",acStack_c08);
    uVar8 = (ulong)uVar2;
    if ((*(byte *)(param_1 + 0x20) >> 1 & 1) != 0) {
      uVar3 = 2;
      if (param_2 < 5) {
        uVar3 = *(undefined4 *)(&DAT_00111138 + (ulong)param_2 * 4);
      }
      uVar8 = __syslog_chk(uVar3,1,"%s",acStack_408);
    }
    __s = *(FILE **)(param_1 + 0x10);
    if (__s == (FILE *)0x0) {
      if ((*(byte *)(param_1 + 0x20) >> 2 & 1) == 0) goto LAB_00109464;
      sVar5 = strlen(acStack_408);
    }
    else {
      sVar5 = strlen(acStack_408);
      uVar8 = fwrite(acStack_408,sVar5,1,__s);
      if ((*(byte *)(param_1 + 0x20) >> 2 & 1) == 0) goto LAB_00109464;
    }
    puVar1 = PTR_stdout_00125fc8;
    fwrite("\n",1,1,*(FILE **)PTR_stdout_00125fc8);
    uVar8 = fwrite(acStack_408,sVar5,1,*(FILE **)puVar1);
  }
LAB_00109464:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}



// ============================================================================
// Function : FUN_00103a38
// Address  : 0x00103a38 (size: 984 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::fclose, <EXTERNAL>::fgets, <EXTERNAL>::fopen, <EXTERNAL>::free, <EXTERNAL>::fseek, <EXTERNAL>::ftell, <EXTERNAL>::malloc, <EXTERNAL>::strlen
// ============================================================================

char FUN_00103a38(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  FILE *__stream;
  size_t sVar5;
  ulong uVar6;
  char *pcVar7;
  size_t sVar8;
  char *__s;
  
  cVar1 = FUN_0010c890("/opt/irobot/persistent/opt/irobot/target_product_version_string",
                       "/opt/irobot/persistent/opt/irobot/ota_pending");
  if (cVar1 == '\0') {
    uVar4 = FUN_001037f0();
    __s = (char *)0x0;
    cVar1 = '\x01';
    log_format(uVar4,2,"target_version.c",0x11f,"%s file does not correspond to this OTA attempt",
               "target_product_version_string");
    goto LAB_00103a98;
  }
  __stream = fopen("/opt/irobot/persistent/opt/irobot/target_product_version_string","r");
  if (__stream == (FILE *)0x0) {
    uVar4 = FUN_001037f0();
    uVar6 = log_format(uVar4,4,"target_version.c",0xdf,"Could not open %s file",
                       "/opt/irobot/persistent/opt/irobot/target_product_version_string");
  }
  else {
    iVar2 = fseek(__stream,0,2);
    if (iVar2 == 0) {
      sVar5 = ftell(__stream);
      if (sVar5 == 0xffffffffffffffff) {
        uVar4 = FUN_001037f0();
        log_format(uVar4,4,"target_version.c",0xec,"Failed to read the length of the %s file",
                   "/opt/irobot/persistent/opt/irobot/target_product_version_string");
        uVar3 = fclose(__stream);
        uVar6 = (ulong)uVar3;
      }
      else {
        iVar2 = fseek(__stream,0,0);
        if (iVar2 == 0) {
          __s = malloc(sVar5);
          if (__s != (char *)0x0) {
            pcVar7 = fgets(__s,(int)sVar5,__stream);
            if (pcVar7 == (char *)0x0) {
              uVar4 = FUN_001037f0();
              log_format(uVar4,4,"target_version.c",0xff,"Could not read the contents of %s file",
                         "/opt/irobot/persistent/opt/irobot/target_product_version_string");
            }
            else {
              sVar5 = strlen(__s);
              FUN_0010c490(__s,sVar5 & 0xffffffff);
              uVar4 = FUN_001037f0();
              log_format(uVar4,2,"target_version.c",0x105,"Read %s from the %s file",__s,
                         "/opt/irobot/persistent/opt/irobot/target_product_version_string");
            }
            iVar2 = fclose(__stream);
            pcVar7 = (char *)FUN_00109ea0(iVar2);
            if (pcVar7 == (char *)0x0) {
              uVar4 = FUN_001037f0();
              cVar1 = '\0';
              log_format(uVar4,4,"target_version.c",0x180,
                         "Could not get current product version string");
LAB_00103a98:
              free(__s);
              return cVar1;
            }
            sVar5 = strlen(__s);
            iVar2 = strncmp("unknown",__s,sVar5);
            if (iVar2 == 0) {
              uVar4 = FUN_001037f0();
              log_format(uVar4,3,"target_version.c",0x186,"OTA file did not have packet info");
            }
            else {
              sVar8 = strlen(pcVar7);
              if (sVar8 < sVar5) {
                sVar5 = sVar8;
              }
              iVar2 = strncmp(pcVar7,__s,sVar5);
              if (iVar2 != 0) {
                uVar4 = FUN_001037f0();
                cVar1 = '\0';
                log_format(uVar4,4,"target_version.c",0x18d,"Current product version string %s",
                           pcVar7);
                uVar4 = FUN_001037f0();
                log_format(uVar4,4,"target_version.c",0x18e,"did not match target version string %s"
                           ,__s);
                uVar4 = FUN_001037f0();
                sVar5 = strlen(__s);
                log_format(uVar4,4,"target_version.c",399,"read_buff len %d",sVar5);
                goto LAB_00103a98;
              }
            }
            uVar4 = FUN_001037f0();
            log_format(uVar4,2,"target_version.c",0x195,"Successfully verified product version!");
            free(__s);
            return cVar1;
          }
          uVar4 = FUN_001037f0();
          log_format(uVar4,4,"target_version.c",0xf9,"Failed to allocate buffer to read the %s",
                     "/opt/irobot/persistent/opt/irobot/target_product_version_string");
          uVar3 = fclose(__stream);
          uVar6 = (ulong)uVar3;
        }
        else {
          uVar4 = FUN_001037f0();
          log_format(uVar4,4,"target_version.c",0xf2,
                     "Failed to fseek() to the beginning of the %s file",
                     "/opt/irobot/persistent/opt/irobot/target_product_version_string");
          uVar3 = fclose(__stream);
          uVar6 = (ulong)uVar3;
        }
      }
    }
    else {
      uVar4 = FUN_001037f0();
      log_format(uVar4,4,"target_version.c",0xe5,"Failed to fseek() to the end of the %s file",
                 "/opt/irobot/persistent/opt/irobot/target_product_version_string");
      uVar3 = fclose(__stream);
      uVar6 = (ulong)uVar3;
    }
  }
  uVar4 = FUN_001037f0(uVar6);
  log_format(uVar4,4,"target_version.c",0x127,"Failed to read TARGET_PRODUCT_VERSION_STRING_FILE");
  free((void *)0x0);
  return '\0';
}



// ============================================================================
// Function : FUN_00104eec
// Address  : 0x00104eec (size: 884 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__errno_location, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::free, <EXTERNAL>::strncasecmp, <EXTERNAL>::strtol, FUN_001037f0, FUN_0010a4f8, FUN_0010a6b0
// ============================================================================

void FUN_00104eec(char *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char *__nptr;
  int *piVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  undefined4 local_14;
  char *local_10;
  long local_8;
  
  uVar7 = param_2 * param_3;
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  uVar2 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
  log_format(uVar2,1,"updater.c",0x9f0,"Got %zu bytes in the header callback",uVar7);
  uVar2 = FUN_001037f0();
  log_format(uVar2,1,"updater.c",0x9f1,"%.*s\r\n",uVar7 & 0xffffffff,param_1);
  iVar1 = strncasecmp("Content-Length:",param_1,0xf);
  if (iVar1 != 0) goto LAB_00105034;
  cVar6 = param_1[0xf];
  param_1 = param_1 + 0xf;
  iVar1 = 0;
  if (cVar6 != '\r' && cVar6 != '\n') {
    do {
      if (cVar6 != ' ') {
        if (9 < (byte)(cVar6 - 0x30)) break;
        iVar1 = (uint)(byte)(cVar6 - 0x30) + iVar1 * 10;
      }
      param_1 = param_1 + 1;
      cVar6 = *param_1;
    } while (cVar6 != '\n' && cVar6 != '\r');
  }
  uVar2 = FUN_001037f0();
  log_format(uVar2,2,"updater.c",0xa12,"Size of OTA download is %d bytes",iVar1);
  if (DAT_00126150 == '\0') {
    *(long *)(param_4 + 8) = (long)iVar1;
  }
  else if (*(long *)(param_4 + 8) == 0) {
    *(long *)(param_4 + 8) = (long)iVar1;
    uVar2 = FUN_001037f0();
    log_format(uVar2,2,"updater.c",0xa1f,"Firmware size updated with [%d]",iVar1);
  }
  if (iVar1 == 0) {
    uVar2 = FUN_001037f0();
    uVar7 = 0;
    log_format(uVar2,4,"updater.c",0xa25,"Package has a 0 byte length. ABORTING");
    *(undefined4 *)(param_4 + 0x28) = 0x80;
    goto LAB_00105034;
  }
  uVar2 = FUN_001037f0();
  log_format(uVar2,2,"updater.c",0x9b2,"Command is %s, block size is %d",&DAT_00126160,1);
  lVar3 = FUN_0010a4f8(&DAT_00126160,"r");
  if (lVar3 == 0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0x9b5,"Failed to aos_popen() %s",&DAT_00126160);
  }
  else {
    local_14 = 0;
    __nptr = (char *)FUN_0010c728(lVar3,&local_14);
    if (__nptr == (char *)0x0) {
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"updater.c",0x9bc,"Failed to read the output of %s",&DAT_00126160);
    }
    else {
      piVar4 = __errno_location();
      local_10 = (char *)0x0;
      *piVar4 = 0;
      lVar5 = strtol(__nptr,&local_10,10);
      if ((*piVar4 != 0x22) && (__nptr != local_10)) {
        uVar2 = FUN_001037f0();
        log_format(uVar2,2,"updater.c",0x9ca,"Free space on the partition is %ld",lVar5);
        FUN_0010a6b0(lVar3);
        free(__nptr);
        if (-1 < lVar5) {
          if (lVar5 < iVar1) {
            uVar2 = FUN_001037f0();
            uVar7 = 0;
            log_format(uVar2,4,"updater.c",0xa34,
                       "Not enough space in the partition to download the update");
            *(undefined4 *)(param_4 + 0x28) = 0x70;
          }
          goto LAB_00105034;
        }
        goto LAB_001051b4;
      }
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"updater.c",0x9c5,
                 "strol() failed to convert the check free space command to an integer");
    }
    FUN_0010a6b0(lVar3);
    free(__nptr);
  }
LAB_001051b4:
  uVar2 = FUN_001037f0();
  log_format(uVar2,3,"updater.c",0xa2e,"Unable to determine how much space is in the partition");
LAB_00105034:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



// ============================================================================
// Function : FUN_00108ef0
// Address  : 0x00108ef0 (size: 716 bytes)
// Callers  : log_format
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__vfprintf_chk, <EXTERNAL>::__vsyslog_chk, <EXTERNAL>::memset
// ============================================================================

void FUN_00108ef0(long param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [1024];
  long local_8;
  
  iVar2 = *(int *)(param_5 + 3);
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  puVar1 = (undefined8 *)*param_5;
  lVar4 = param_5[1];
  memset(auStack_408,0,0x400);
  if (iVar2 < 0) {
    iVar7 = iVar2 + 8;
    if (0 < iVar7) {
      puVar6 = (undefined8 *)((long)puVar1 + 0xfU & 0xfffffffffffffff8);
      puVar9 = (undefined1 *)*puVar1;
      goto joined_r0x0010912c;
    }
    puVar8 = (undefined8 *)(lVar4 + iVar2);
    puVar6 = puVar1;
  }
  else {
    puVar6 = (undefined8 *)((long)puVar1 + 0xfU & 0xfffffffffffffff8);
    puVar8 = puVar1;
    iVar7 = iVar2;
  }
  puVar9 = (undefined1 *)*puVar8;
joined_r0x0010912c:
  if (param_2 == 2) {
    pcVar5 = "INFO";
  }
  else if (param_2 < 3) {
    if (param_2 == 0) {
      pcVar5 = "VERBOSE";
    }
    else {
      pcVar5 = "DBG";
      if (param_2 != 1) {
        pcVar5 = "<BAD LOG LEVEL>";
      }
    }
  }
  else if (param_2 == 3) {
    pcVar5 = "WARN";
  }
  else {
    pcVar5 = "ERROR";
    if (param_2 != 4) {
      pcVar5 = "<BAD LOG LEVEL>";
    }
  }
  iVar2 = __snprintf_chk(auStack_408,0x400,1,0x400,"[%s] (%s:%d) %s",pcVar5,param_3,param_4,puVar9);
  if (iVar2 < 0x401) {
    puVar9 = auStack_408;
  }
  if (param_1 == 0) {
    uVar3 = 2;
    if (param_2 < 5) {
      uVar3 = *(undefined4 *)(&DAT_00111138 + (ulong)param_2 * 4);
    }
    *param_5 = puVar6;
    *(int *)(param_5 + 3) = iVar7;
    local_470 = *param_5;
    uStack_468 = param_5[1];
    local_460 = param_5[2];
    uStack_458 = param_5[3];
    local_428 = local_470;
    uStack_420 = uStack_468;
    local_418 = local_460;
    uStack_410 = uStack_458;
    __vsyslog_chk(uVar3,1,puVar9,&local_470);
  }
  else if (*(uint *)(param_1 + 8) <= param_2) {
    if ((*(byte *)(param_1 + 0x20) >> 1 & 1) != 0) {
      *param_5 = puVar6;
      *(int *)(param_5 + 3) = iVar7;
      uVar3 = 2;
      local_470 = *param_5;
      uStack_468 = param_5[1];
      local_460 = param_5[2];
      uStack_458 = param_5[3];
      if (param_2 < 5) {
        uVar3 = *(undefined4 *)(&DAT_00111138 + (ulong)param_2 * 4);
      }
      local_448 = local_470;
      uStack_440 = uStack_468;
      local_438 = local_460;
      uStack_430 = uStack_458;
      local_428 = local_470;
      uStack_420 = uStack_468;
      local_418 = local_460;
      uStack_410 = uStack_458;
      __vsyslog_chk(uVar3,1,puVar9,&local_470);
    }
    lVar4 = *(long *)(param_1 + 0x10);
    if (lVar4 != 0) {
      *param_5 = puVar6;
      *(int *)(param_5 + 3) = iVar7;
      local_470 = *param_5;
      uStack_468 = param_5[1];
      local_460 = param_5[2];
      uStack_458 = param_5[3];
      local_448 = local_470;
      uStack_440 = uStack_468;
      local_438 = local_460;
      uStack_430 = uStack_458;
      local_428 = local_470;
      uStack_420 = uStack_468;
      local_418 = local_460;
      uStack_410 = uStack_458;
      __vfprintf_chk(lVar4,1,puVar9,&local_470);
    }
    if ((*(byte *)(param_1 + 0x20) >> 2 & 1) != 0) {
      *param_5 = puVar6;
      *(int *)(param_5 + 3) = iVar7;
      local_470 = *param_5;
      uStack_468 = param_5[1];
      local_460 = param_5[2];
      uStack_458 = param_5[3];
      local_448 = local_470;
      uStack_440 = uStack_468;
      local_438 = local_460;
      uStack_430 = uStack_458;
      local_428 = local_470;
      uStack_420 = uStack_468;
      local_418 = local_460;
      uStack_410 = uStack_458;
      __vfprintf_chk(*(undefined8 *)PTR_stdout_00125fc8,1,puVar9,&local_470);
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_00107728
// Address  : 0x00107728 (size: 668 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::fdatasync, <EXTERNAL>::strncmp, <EXTERNAL>::write, FUN_001037f0, FUN_00107628, log_format
// ============================================================================

size_t FUN_00107728(int *param_1,long param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  ulong uVar4;
  size_t __n;
  
  __n = param_2 * param_3;
  if (*param_4 == 0) {
    if (*param_1 == 0x474b5061) {
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"updater.c",0xa7f,
                 "Unsupported file type - firmware should not be an aspen package");
      *(undefined4 *)(param_4 + 5) = 0x87;
      return 0;
    }
    iVar1 = strncmp((char *)param_1,"Otps",4);
    if (iVar1 == 0) {
      uVar2 = FUN_001037f0();
      log_format(uVar2,2,"updater.c",0xa86,"OTA package has proper prefix for secure boot format");
      DAT_00126390 = 0;
    }
    else {
      iVar1 = strncmp((char *)param_1,"#Otps",5);
      if (iVar1 == 0) {
        uVar2 = FUN_001037f0();
        log_format(uVar2,2,"updater.c",0xa8d,
                   "OTA package has proper prefix: cloud-deployable SEI file");
        DAT_00126390 = 0;
      }
      else {
        iVar1 = strncmp((char *)param_1,"070702",6);
        if (iVar1 != 0) {
          uVar2 = FUN_001037f0();
          log_format(uVar2,4,"updater.c",0xaa8,"Unrecognized firmware package header - *.%s",param_1
                     ,5);
          *(undefined4 *)(param_4 + 5) = 0x87;
          return 0;
        }
        uVar2 = FUN_001037f0();
        log_format(uVar2,2,"updater.c",0xa94,"OTA package has proper prefix for .swu format");
        DAT_00126390 = 0;
      }
    }
  }
  param_4[2] = param_4[2] + __n;
  sVar3 = write(*(int *)((long)param_4 + 0x2c),param_1,__n);
  if (0 < (int)sVar3) {
    param_4[3] = param_4[3] + (long)(int)sVar3;
  }
  iVar1 = fdatasync(*(int *)((long)param_4 + 0x2c));
  if (iVar1 == -1) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,3,"updater.c",0xab8,"could not sync file data");
    uVar4 = param_4[1];
  }
  else {
    uVar4 = param_4[1];
  }
  if (uVar4 == 0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0xabd,
               "\nCannot download the firmware as the firmware_size is zero\n");
    *(undefined4 *)(param_4 + 5) = 0x82;
    return 0;
  }
  iVar1 = (int)(((float)(ulong)param_4[2] * 100.0) / (float)uVar4);
  if (DAT_00126390 != iVar1) {
    DAT_00126390 = iVar1;
    uVar2 = FUN_001037f0();
    log_format(uVar2,2,"updater.c",0xac6,"Firmware download is [%u%%] complete",DAT_00126390);
    FUN_00107628(DAT_00126390);
  }
  *param_4 = *param_4 + 1;
  return __n;
}



// ============================================================================
// Function : FUN_0010bc50
// Address  : 0x0010bc50 (size: 660 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__errno_location, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::execl, <EXTERNAL>::fork, <EXTERNAL>::waitpid, FUN_001037f0, log_format
// ============================================================================

void FUN_0010bc50(long param_1,long param_2,uint *param_3)

{
  __pid_t _Var1;
  undefined8 uVar2;
  uint *puVar3;
  uint uVar4;
  uint local_c;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if (param_2 == 0 || param_1 == 0) {
    uVar2 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
    log_format(uVar2,4,"aos_misc.c",0x36,"\nInvalid Arguments");
    uVar2 = 0xffffffff;
  }
  else {
    _Var1 = fork();
    if (_Var1 < 0) {
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"aos_misc.c",0x40,
                 "\nMODULE : %s, CMD (%s) is not executed due to error in FORK(pid = %d) ",param_1,
                 param_2,_Var1);
      uVar2 = 0xffffffff;
      if (param_3 != (uint *)0x0) {
        *param_3 = 0xffffffff;
      }
    }
    else {
      if (_Var1 == 0) {
        execl("/bin/sh","sh",&DAT_00111e00,param_2,0);
      }
      _Var1 = waitpid(_Var1,(int *)&local_c,0);
      if ((local_c & 0x7f) == 0) {
        uVar4 = local_c >> 8 & 0xff;
        if (uVar4 == 0) {
          uVar2 = FUN_001037f0(_Var1);
          log_format(uVar2,1,"aos_misc.c",0x52,
                     "\nMODULE : %s CMD (%s) SUCCESS with status = %d, ret = %d",param_1,param_2,0,
                     local_c);
          uVar2 = 0;
        }
        else if (uVar4 == 0x4e) {
          uVar2 = FUN_001037f0(_Var1);
          log_format(uVar2,4,"aos_misc.c",0x58,
                     "\nMODULE : %s CMD (%s) faced CONFIG ERROR with status = %d, ret = %d",param_1,
                     param_2,0x4e,local_c);
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = FUN_001037f0(_Var1);
          log_format(uVar2,4,"aos_misc.c",0x5e,
                     "\nMODULE : %s CMD (%s) failed with status = %d, ret = %d",param_1,param_2,
                     local_c >> 8 & 0xff,local_c);
          uVar4 = local_c >> 8 & 0xff;
          uVar2 = 0xffffffff;
        }
      }
      else {
        puVar3 = (uint *)__errno_location();
        if (*puVar3 == 10) {
          uVar2 = FUN_001037f0();
          log_format(uVar2,4,"aos_misc.c",0x67,
                     "\nMODULE : %s system(%s) failed due to ECHILD error with ret = %d",param_1,
                     param_2,local_c);
          uVar4 = 10;
        }
        else {
          uVar2 = FUN_001037f0();
          log_format(uVar2,4,"aos_misc.c",0x6c,
                     "\nMODULE : %s system(%s) failed with err = %d, ret = %d",param_1,param_2,
                     *puVar3,local_c);
          uVar4 = *puVar3;
        }
        uVar2 = 0xffffffff;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar4;
      }
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



// ============================================================================
// Function : FUN_001047b8
// Address  : 0x001047b8 (size: 644 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::calloc, <EXTERNAL>::free, <EXTERNAL>::json_delete, <EXTERNAL>::json_loads, <EXTERNAL>::json_unpack, <EXTERNAL>::mqtt_app_publish
// ============================================================================

void FUN_001047b8(void)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  void *__ptr;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_38;
  char local_30 [40];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_38 = 0;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_30[0x20] = '\0';
  local_30[0x21] = '\0';
  local_30[0x22] = '\0';
  local_30[0x23] = '\0';
  local_30[0x24] = '\0';
  local_30[0x25] = '\0';
  __ptr = calloc(0x100,1);
  if (__ptr == (void *)0x0) {
    uVar8 = FUN_001037f0();
    log_format(uVar8,4,"updater_mqtt.c",0x112,"calloc failed");
  }
  else {
    cVar3 = FUN_001046f0(0xe,"{\"get\":\"loggerIP\"}",__ptr,0x100);
    if (cVar3 == -1) {
      uVar8 = FUN_001037f0();
      log_format(uVar8,4,"updater_mqtt.c",0x118,"failed to get the logger ip from file_xfer_manager"
                );
    }
    else {
      lVar6 = json_loads(__ptr,0,0);
      if (lVar6 != 0) {
        iVar4 = json_unpack(lVar6,"{s:s}","loggerIP",&local_38);
        if (iVar4 == -1) {
          uVar8 = FUN_001037f0();
          log_format(uVar8,4,"updater_mqtt.c",0x124,"json_unpack fail");
LAB_0010499c:
          uVar8 = FUN_001037f0();
          log_format(uVar8,4,"updater_mqtt.c",0x13a,
                     "Failed to update logger info after the DART ota");
        }
        else {
          uVar5 = __snprintf_chk(local_30,0x26,1,0x26,"{\"updateLoggerInfo\":\"%s\"}",local_38);
          if (0x25 < uVar5) {
            uVar8 = FUN_001037f0();
            log_format(uVar8,4,"updater_mqtt.c",300,"snprintf() failed");
            goto LAB_0010499c;
          }
          sVar7 = strlen(local_30);
          iVar4 = mqtt_app_publish(DAT_00126110,"robot/logger",local_30,sVar7 & 0xffffffff);
          if (iVar4 != 0) {
            uVar8 = FUN_001037f0();
            log_format(uVar8,4,"updater_mqtt.c",0x132,"failed to publish %s to topic %s",local_30,
                       "robot/logger");
            goto LAB_0010499c;
          }
        }
        if (*(long *)(lVar6 + 8) != -1) {
          plVar1 = (long *)(lVar6 + 8);
          do {
            lVar9 = *plVar1;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar2) {
              *plVar1 = lVar9 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (lVar9 + -1 == 0) {
            json_delete(lVar6);
          }
        }
        goto LAB_0010492c;
      }
      uVar8 = FUN_001037f0();
      log_format(uVar8,4,"updater_mqtt.c",0x11e,"json_loads fail");
    }
  }
  uVar8 = FUN_001037f0();
  log_format(uVar8,4,"updater_mqtt.c",0x13a,"Failed to update logger info after the DART ota");
LAB_0010492c:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  free(__ptr);
  return;
}



// ============================================================================
// Function : FUN_00103f38
// Address  : 0x00103f38 (size: 628 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::firr_complete_transfer, <EXTERNAL>::firr_get_req_handle_using_topic, <EXTERNAL>::firr_handle_set_log_level_request, <EXTERNAL>::free, <EXTERNAL>::get_firr_message_type, <EXTERNAL>::json_delete, <EXTERNAL>::json_loads
// ============================================================================

void FUN_00103f38(undefined8 param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined1 auStack_c [4];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  cVar3 = get_firr_message_type
                    (DAT_00126120,*(undefined8 *)(param_3 + 8),auStack_c,
                     PTR___stack_chk_guard_00125f88,0);
  if (cVar3 == '\0') {
    lVar8 = firr_get_req_handle_using_topic(DAT_00126120,*(undefined8 *)(param_3 + 8));
    if (lVar8 == 0) {
      lVar8 = json_loads(*(undefined8 *)(param_3 + 0x10),0,0);
      if (lVar8 == 0) {
        uVar7 = FUN_001037f0();
        log_format(uVar7,4,"updater_mqtt.c",0x70,"Invalid JSON\n");
      }
      else {
        lVar9 = json_object_get(lVar8,"set_log_level");
        uVar7 = DAT_00126120;
        if (lVar9 == 0) {
          uVar7 = FUN_001037f0();
          log_format(uVar7,4,"updater_mqtt.c",0x7a,
                     "unsupported firr message or timed out response for firr request\n");
        }
        else {
          uVar10 = FUN_001037f0();
          cVar3 = firr_handle_set_log_level_request(uVar7,uVar10,*(undefined8 *)(param_3 + 8),lVar9)
          ;
          if (cVar3 != '\0') {
            uVar7 = FUN_001037f0();
            log_format(uVar7,4,"updater_mqtt.c",0x77,"firr_handle_set_log_level_request failed\n");
          }
        }
        if (*(long *)(lVar8 + 8) != -1) {
          plVar1 = (long *)(lVar8 + 8);
          do {
            lVar9 = *plVar1;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar2) {
              *plVar1 = lVar9 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (lVar9 + -1 == 0) {
            json_delete(lVar8);
          }
        }
      }
    }
    else {
      firr_complete_transfer(lVar8,*(undefined8 *)(param_3 + 0x10));
      pcVar11 = *(char **)(param_3 + 8);
      sVar5 = strlen(pcVar11);
      pvVar6 = (void *)FUN_0010ac98(pcVar11,sVar5 + 1,*(undefined8 *)(param_3 + 0x10),
                                    (long)*(int *)(param_3 + 0x18));
      cVar3 = thunk_FUN_0010afc0(*(undefined8 *)PTR_DAT_00125fc0,pvVar6);
      if (cVar3 != '\0') {
        uVar7 = FUN_001037f0();
        log_format(uVar7,4,"updater_mqtt.c",0x69,
                   "Error queueing message from topic TOPIC_CREME_UPDATER_EVENTS for FIRR Request");
        free(pvVar6);
      }
    }
  }
  else {
    pcVar11 = *(char **)(param_3 + 8);
    iVar4 = strcmp(pcVar11,"creme/updater/events");
    if (iVar4 == 0) {
      sVar5 = strlen(pcVar11);
      pvVar6 = (void *)FUN_0010ac98(pcVar11,sVar5 + 1,*(undefined8 *)(param_3 + 0x10),
                                    (long)*(int *)(param_3 + 0x18));
      cVar3 = thunk_FUN_0010afc0(*(undefined8 *)PTR_DAT_00125fc0,pvVar6);
      if (cVar3 != '\0') {
        uVar7 = FUN_001037f0();
        log_format(uVar7,4,"updater_mqtt.c",0x85,
                   "Error queueing message from topic TOPIC_CREME_UPDATER_EVENTS");
        free(pvVar6);
      }
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_00103800
// Address  : 0x00103800 (size: 568 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::free, <EXTERNAL>::malloc, <EXTERNAL>::strlen, FUN_001037f0, FUN_0010a4f8, FUN_0010a6b0
// ============================================================================

void FUN_00103800(char *param_1)

{
  int iVar1;
  size_t sVar2;
  void *__ptr;
  undefined8 uVar3;
  long lVar4;
  char *__s;
  undefined4 local_c;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  sVar2 = strlen(param_1);
  __ptr = malloc(sVar2 + 0x49);
  if (__ptr == (void *)0x0) {
    uVar3 = FUN_001037f0();
    log_format(uVar3,4,"target_version.c",0x9b,"malloc() failed!!");
  }
  else {
    iVar1 = __snprintf_chk(__ptr,sVar2 + 0x48,1,0xffffffffffffffff,
                           "strings -a %s | grep \"UPDATE_FILE=\" | cut -c 13- | rev | cut -c 5- | rev"
                           ,param_1);
    if (iVar1 < 0 || sVar2 + 0x48 <= (ulong)(long)iVar1) {
      uVar3 = FUN_001037f0();
      log_format(uVar3,4,"target_version.c",0xa2,"snprintf() output truncated or other output error"
                );
    }
    else {
      uVar3 = FUN_001037f0();
      log_format(uVar3,2,"target_version.c",0xa6,"Command to extract target string is %s",__ptr);
      lVar4 = FUN_0010a4f8(__ptr,"r");
      if (lVar4 == 0) {
        uVar3 = FUN_001037f0();
        log_format(uVar3,4,"target_version.c",0xab,"Could not aos_popen() version_string_cmd");
      }
      else {
        local_c = 0;
        __s = (char *)FUN_0010c728(lVar4,&local_c);
        FUN_0010a6b0(lVar4);
        if (__s == (char *)0x0) {
          uVar3 = FUN_001037f0();
          log_format(uVar3,4,"target_version.c",0xb7,
                     "Unable to extract the version string from the ota package, using \'unknown\'")
          ;
          iVar1 = FUN_0010b590("/opt/irobot/persistent/opt/irobot/target_product_version_string",
                               "unknown",7);
          if (iVar1 != 0) {
            uVar3 = FUN_001037f0();
            log_format(uVar3,4,"target_version.c",0xba,
                       "Could not create target_product_version_string_file");
          }
        }
        else {
          uVar3 = FUN_001037f0();
          log_format(uVar3,2,"target_version.c",0xbf,"read %s from ota package",__s);
          sVar2 = strlen(__s);
          iVar1 = FUN_0010b590("/opt/irobot/persistent/opt/irobot/target_product_version_string",__s
                               ,sVar2 & 0xffffffff);
          if (iVar1 != 0) {
            uVar3 = FUN_001037f0();
            log_format(uVar3,4,"target_version.c",0xc3,
                       "Could not create target_product_version_string_file");
          }
          free(__s);
        }
      }
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  free(__ptr);
  return;
}



// ============================================================================
// Function : FUN_00104a40
// Address  : 0x00104a40 (size: 564 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::aos_pthread_cond_destroy, <EXTERNAL>::aos_pthread_cond_init, <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::aos_pthread_cond_wait, <EXTERNAL>::firr_lib_init, <EXTERNAL>::mqtt_app_create, <EXTERNAL>::mqtt_app_exit
// ============================================================================

undefined8 FUN_00104a40(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  DAT_00126110 = mqtt_app_create("updater");
  if (DAT_00126110 == 0) {
    uVar4 = FUN_001037f0();
    log_format(uVar4,4,"updater_mqtt.c",0x1ad,"Failed to create local mqtt application");
  }
  else {
    iVar3 = mqtt_app_init(DAT_00126110,&PTR_s_updater_debug_00126030,FUN_00103f38);
    if (iVar3 == 0) {
      DAT_00126118 = aos_pthread_cond_init();
      if (DAT_00126118 == 0) {
        uVar4 = FUN_001037f0();
        log_format(uVar4,4,"updater_mqtt.c",0x1bd,"aos_phread_cond_init failed");
        return 0;
      }
      iVar3 = mqtt_app_register_on_connect_cb(DAT_00126110,FUN_00103e70);
      if (iVar3 == 0) {
        cVar2 = FUN_001041b0(FUN_00103e50,0,"mqtt_app_thd");
        lVar1 = DAT_00126110;
        if (cVar2 != '\0') {
          uVar4 = FUN_001037f0();
          DAT_00126120 = firr_lib_init(0x103ec8,lVar1,uVar4);
          if (DAT_00126120 == 0) {
            uVar4 = FUN_001037f0();
            log_format(uVar4,4,"updater_mqtt.c",0x15a,"firr_lib_init failed \n");
            uVar4 = FUN_001037f0();
            log_format(uVar4,4,"updater_mqtt.c",0x1d2,"Firr init failed \n");
            mqtt_app_exit(DAT_00126110);
            return 0xffffffff;
          }
          uVar4 = FUN_001037f0();
          log_format(uVar4,2,"updater_mqtt.c",0x1d8,"Waiting for Updater MQTT to connect");
          aos_pthread_cond_mutex_lock(DAT_00126118);
          aos_pthread_cond_wait(DAT_00126118);
          aos_pthread_cond_mutex_unlock(DAT_00126118);
          aos_pthread_cond_destroy(DAT_00126118);
          uVar4 = FUN_001037f0();
          log_format(uVar4,2,"updater_mqtt.c",0x1da,"Updater MQTT to initialization complete");
          return 0;
        }
        uVar4 = FUN_001037f0();
        pcVar6 = "Failed to create mqtt thread";
        uVar5 = 0x1ca;
      }
      else {
        uVar4 = FUN_001037f0();
        pcVar6 = "mqtt_app_register_on_connect_cb failed\n";
        uVar5 = 0x1c2;
      }
    }
    else {
      uVar4 = FUN_001037f0();
      pcVar6 = "Failed to initiliaze local mqtt application";
      uVar5 = 0x1b4;
    }
    log_format(uVar4,4,"updater_mqtt.c",uVar5,pcVar6);
    mqtt_app_exit(DAT_00126110);
  }
  return 0xffffffff;
}



// ============================================================================
// Function : FUN_0010b740
// Address  : 0x0010b740 (size: 532 bytes)
// Callers  : FUN_0010b958, FUN_0010d548
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__xstat, <EXTERNAL>::close, <EXTERNAL>::open, <EXTERNAL>::read, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

void FUN_0010b740(char *param_1,char *param_2,ulong *param_3)

{
  int iVar1;
  ssize_t sVar2;
  size_t sVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 auStack_88 [48];
  long local_58;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if ((param_2 == (char *)0x0 || param_3 == (ulong *)0x0) || param_1 == (char *)0x0) {
    uVar4 = FUN_001037f0(0);
    uVar7 = 0xffffffff;
    log_format(uVar4,4,"aos_kvs.c",0xc4,"Invalid inputs");
  }
  else {
    iVar1 = __xstat(0,param_1,(stat *)auStack_88);
    if (iVar1 == 0) {
      if (*param_3 < local_58 + 1U) {
        *param_3 = local_58 + 1U;
        uVar7 = 0xffffffff;
        uVar4 = FUN_001037f0();
        log_format(uVar4,4,"aos_kvs.c",0xd4,"Destination size too small");
      }
      else {
        iVar1 = open(param_1,0);
        if (iVar1 < 0) {
          uVar4 = FUN_001037f0();
          uVar7 = 0xffffffff;
          log_format(uVar4,4,"aos_kvs.c",0xda,"Failed to open file: %s",param_1);
          *param_3 = 0;
        }
        else {
          sVar2 = read(iVar1,param_2,*param_3);
          if (sVar2 < 1) {
            uVar4 = FUN_001037f0();
            uVar7 = 0xffffffff;
            log_format(uVar4,4,"aos_kvs.c",0xed,"Failed to read file: %s",param_1);
            *param_3 = 0;
          }
          else {
            iVar5 = (int)sVar2 + -1;
            pcVar6 = param_2 + iVar5;
            if ((-1 < iVar5) && (param_2[iVar5] == '\r' || param_2[iVar5] == '\n')) {
              do {
                iVar5 = iVar5 + -1;
                pcVar6 = pcVar6 + -1;
                if (iVar5 == -1) {
                  pcVar6 = param_2 + -1;
                  goto LAB_0010b820;
                }
              } while (*pcVar6 == '\n' || *pcVar6 == '\r');
              pcVar6 = param_2 + iVar5;
            }
LAB_0010b820:
            pcVar6[1] = '\0';
            sVar3 = strlen(param_2);
            *param_3 = sVar3 + 1;
            uVar7 = 0;
          }
          close(iVar1);
        }
      }
    }
    else {
      *param_3 = 0;
      uVar7 = 0xffffffff;
      uVar4 = FUN_001037f0();
      log_format(uVar4,4,"aos_kvs.c",0xcd,"Failed to get file status");
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



// ============================================================================
// Function : FUN_001044f8
// Address  : 0x001044f8 (size: 504 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::firr_alloc_req_handle, <EXTERNAL>::firr_free_req_handle, <EXTERNAL>::firr_transfer, <EXTERNAL>::json_delete, <EXTERNAL>::json_integer_value, <EXTERNAL>::json_loads, <EXTERNAL>::json_object_get
// ============================================================================

void FUN_001044f8(void)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_208 [92];
  undefined1 auStack_1ac [164];
  undefined1 auStack_108 [256];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  memset(auStack_108,0,0x100);
  lVar5 = firr_alloc_req_handle(DAT_00126120);
  if (lVar5 == 0) {
    uVar6 = FUN_001037f0();
    log_format(uVar6,4,"updater_mqtt.c",0xd9,"firr_alloc_req_handle failed");
  }
  else {
    cVar3 = firr_transfer(lVar5,7,9,"{\"get\":\"nextCleaning\"}",auStack_108,0x100,0);
    if (cVar3 == '\0') {
      uVar6 = FUN_001037f0();
      log_format(uVar6,1,"updater_mqtt.c",0xe4,"Firr response %s",auStack_108);
      lVar7 = json_loads(auStack_108,0,auStack_208);
      if (lVar7 == 0) {
        uVar6 = FUN_001037f0();
        log_format(uVar6,4,"updater_mqtt.c",0xeb,
                   "Failed parsing JSON in FIRR response because of error %s",auStack_1ac);
      }
      else {
        lVar8 = json_object_get(lVar7,"nextCleaning");
        if (lVar8 != 0) {
          uVar4 = json_integer_value();
          if (*(long *)(lVar7 + 8) != -1) {
            plVar1 = (long *)(lVar7 + 8);
            do {
              lVar8 = *plVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar2) {
                *plVar1 = lVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar8 + -1 == 0) {
              json_delete(lVar7);
            }
          }
          goto LAB_0010461c;
        }
        if (*(long *)(lVar7 + 8) != -1) {
          plVar1 = (long *)(lVar7 + 8);
          do {
            lVar8 = *plVar1;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar2) {
              *plVar1 = lVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (lVar8 + -1 == 0) {
            json_delete(lVar7);
          }
        }
      }
    }
    else {
      uVar6 = FUN_001037f0();
      log_format(uVar6,4,"updater_mqtt.c",0xe0,"firr_transfer failed");
    }
  }
  uVar4 = 0;
LAB_0010461c:
  firr_free_req_handle(lVar5);
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



// ============================================================================
// Function : FUN_001052a8
// Address  : 0x001052a8 (size: 496 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::clock_gettime, <EXTERNAL>::json_object_get, <EXTERNAL>::json_string_value, <EXTERNAL>::strcmp, <EXTERNAL>::strlen, <EXTERNAL>::strncmp
// ============================================================================

bool FUN_001052a8(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  char *__s2;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    uVar5 = FUN_001037f0();
    log_format(uVar5,4,"updater.c",0x41e,"Received a NULL json_msg");
    return false;
  }
  lVar2 = json_object_get(param_1,"cleanMissionStatus");
  if (lVar2 == 0) {
    return false;
  }
  lVar3 = json_object_get(lVar2,"phase");
  __s = (char *)json_string_value();
  if (__s == (char *)0x0 || lVar3 == 0) {
    return true;
  }
  aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125f80);
  sVar4 = strlen(__s);
  sVar4 = (size_t)(int)sVar4;
  iVar1 = strncmp("charge",__s,sVar4);
  if (((iVar1 == 0) || (iVar1 = strncmp("refill",__s,sVar4), iVar1 == 0)) ||
     (iVar1 = strncmp("evac",__s,sVar4), iVar1 == 0)) {
    lVar2 = json_object_get(lVar2,"cycle");
    __s2 = (char *)json_string_value();
    if (lVar2 == 0 || __s2 == (char *)0x0) goto LAB_001053e0;
    iVar1 = strcmp("none",__s2);
    if (iVar1 == 0) {
      if (DAT_00126140 == 0) {
        iVar1 = clock_gettime(4,(timespec *)&DAT_00126140);
        uVar5 = FUN_001037f0(iVar1);
        log_format(uVar5,2,"updater.c",0x438,"On dock at time %zu",DAT_00126140);
      }
      goto LAB_001053e0;
    }
    DAT_00126140 = 0;
    DAT_00126148 = 0;
    uVar5 = FUN_001037f0();
    uVar6 = 0x43e;
  }
  else {
    DAT_00126140 = 0;
    DAT_00126148 = 0;
    uVar5 = FUN_001037f0();
    uVar6 = 0x445;
  }
  log_format(uVar5,2,"updater.c",uVar6,"Off dock");
LAB_001053e0:
  aos_pthread_cond_mutex_unlock(*(undefined8 *)PTR_DAT_00125f80);
  return __s != (char *)0x0 && lVar3 != 0;
}



// ============================================================================
// Function : FUN_00109ea0
// Address  : 0x00109ea0 (size: 464 bytes)
// Callers  : FUN_00103a38
// Callees  : <EXTERNAL>::__ctype_b_loc, <EXTERNAL>::__errno_location, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::pthread_mutex_lock, <EXTERNAL>::pthread_mutex_unlock, <EXTERNAL>::sleep, <EXTERNAL>::strlen, FUN_001037f0
// ============================================================================

void FUN_00109ea0(void)

{
  long lVar1;
  byte *__s;
  ushort **ppuVar2;
  undefined8 uVar3;
  int *piVar4;
  size_t sVar5;
  int iVar6;
  int local_c;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00126398);
  if (DAT_001263c8 == '\0') {
    iVar6 = 0;
    do {
      lVar1 = FUN_0010a4f8("sudo version | grep \"Product Version: \" | sed s/\"^.*: \"//","r");
      if (lVar1 == 0) {
        uVar3 = FUN_001037f0();
        piVar4 = __errno_location();
        log_format(uVar3,4,"aos_product_version_string.c",0x45,
                   "aos_popen() for version failed with errno [%d]",*piVar4);
        sleep(3);
      }
      else {
        local_c = 0;
        __s = (byte *)FUN_0010c728(lVar1,&local_c);
        if (((__s != (byte *)0x0) && (0 < local_c)) &&
           (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*__s] >> 3 & 1) != 0)) {
          sVar5 = strlen((char *)__s);
          FUN_0010c490(__s,sVar5 & 0xffffffff);
          uVar3 = FUN_001037f0();
          log_format(uVar3,2,"aos_product_version_string.c",0x36,
                     "Parsed version string %s from aos_popen command",__s);
          DAT_001263c8 = '\x01';
          DAT_001263d0 = __s;
          FUN_0010a6b0(lVar1);
          break;
        }
        uVar3 = FUN_001037f0();
        log_format(uVar3,4,"aos_product_version_string.c",0x3e,
                   "Error while reading data from a terminated input stream of unknown length. Retry Count [%d]"
                   ,iVar6);
        FUN_0010a6b0(lVar1);
        sleep(3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126398);
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(DAT_001263d0);
  }
  return;
}



// ============================================================================
// Function : FUN_00109be0
// Address  : 0x00109be0 (size: 456 bytes)
// Callers  : FUN_00109be0
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__vfprintf_chk, <EXTERNAL>::abort, <EXTERNAL>::fputc, <EXTERNAL>::strlen, FUN_001037f0, FUN_00109be0, FUN_0010a4f8
// ============================================================================

void FUN_00109be0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined4 local_15c;
  long local_158;
  undefined1 *local_130;
  undefined1 *puStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = PTR_stderr_00125ff0;
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_1 != 0) {
    local_120 = auStack_40;
    uStack_118 = 0xffffff80ffffffc8;
    local_130 = (undefined1 *)register0x00000008;
    puStack_128 = (undefined1 *)register0x00000008;
    __vfprintf_chk(*(undefined8 *)PTR_stderr_00125ff0,1,param_1,&local_130);
    fputc(10,*(FILE **)puVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar2 = FUN_00109be0("%s: assertion failed: (msg) != NULL (src/log.c, line 634)","log_die");
  local_158 = *(long *)PTR___stack_chk_guard_00125f88;
  pcVar4 = "get_lang.sh -lve | grep EXTRA_LANGUAGE_PACK_ID | cut -d \'=\' -f2";
  if (cVar2 == '\0') {
    pcVar4 = "get_lang.sh -lve | grep LANGUAGE_PACK_ID | cut -d \'=\' -f2";
  }
  lVar3 = FUN_0010a4f8(pcVar4,"r",0);
  if (lVar3 == 0) {
    uVar6 = FUN_001037f0();
    pcVar4 = (char *)0x0;
    log_format(uVar6,4,"aos_product_version_string.c",0x6d,"aos_popen() for lang pack ID failed");
  }
  else {
    local_15c = 0;
    pcVar4 = (char *)FUN_0010c728(lVar3,&local_15c);
    if (pcVar4 != (char *)0x0) {
      sVar5 = strlen(pcVar4);
      FUN_0010c490(pcVar4,sVar5 & 0xffffffff);
      uVar6 = FUN_001037f0();
      log_format(uVar6,2,"aos_product_version_string.c",0x67,
                 "Parsed lang ID string %s from aos_popen command",pcVar4);
    }
    FUN_0010a6b0(lVar3);
  }
  if (local_158 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar4);
  }
  return;
}



// ============================================================================
// Function : FUN_00105508
// Address  : 0x00105508 (size: 444 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::__ctype_b_loc, <EXTERNAL>::strlen, <EXTERNAL>::strncmp, FUN_001037f0, log_format
// ============================================================================

undefined8 FUN_00105508(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  
  DAT_00126264 = 0;
  sVar3 = strlen(param_1);
  if ((sVar3 == 0x10) && (iVar2 = strncmp(param_1,"USER",4), iVar2 == 0)) {
    ppuVar5 = __ctype_b_loc();
    pbVar6 = (byte *)(param_1 + 4);
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      if (((*ppuVar5)[bVar1] >> 0xb & 1) == 0) goto LAB_00105530;
    } while ((byte *)(param_1 + 0x10) != pbVar6);
    uVar4 = FUN_001037f0();
    log_format(uVar4,2,"updater.c",0x3aa,"Deployment is a User initiated update");
    uVar4 = 1;
  }
  else {
LAB_00105530:
    iVar2 = strncmp(param_1,"LOCAL",5);
    if (iVar2 == 0) {
      uVar4 = FUN_001037f0();
      log_format(uVar4,2,"updater.c",0x3b5,"Deployment is a Local update");
      return 2;
    }
    if (DAT_00126268 == '\0') {
      iVar2 = strncmp(param_1,"LGROTA",6);
      if (iVar2 == 0) {
        DAT_00126264 = 1;
        uVar4 = FUN_001037f0();
        log_format(uVar4,2,"updater.c",0x3bf,"Deployment is for LOGGER update");
        return 0;
      }
      iVar2 = strncmp(param_1,"MLMOTA",6);
      if (iVar2 != 0) {
        return 0;
      }
    }
    DAT_00126264 = 2;
    uVar4 = FUN_001037f0();
    log_format(uVar4,2,"updater.c",0x3c7,"Deployment is for ML Model update");
    uVar4 = 0;
  }
  return uVar4;
}



// ============================================================================
// Function : FUN_0010a4f8
// Address  : 0x0010a4f8 (size: 436 bytes)
// Callers  : FUN_00103800, FUN_00104eec, FUN_00109be0, FUN_00109da8, FUN_00109ea0, FUN_0010cb58
// Callees  : <EXTERNAL>::__errno_location, <EXTERNAL>::popen, <EXTERNAL>::pthread_mutex_lock, <EXTERNAL>::pthread_mutex_unlock, <EXTERNAL>::strerror, FUN_001037f0, log_format
// ============================================================================

FILE * FUN_0010a4f8(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  
  pFVar6 = (FILE *)0x0;
  if (param_1 != (char *)0x0 && param_2 != (char *)0x0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00126418);
    if (iVar1 != 0) {
      uVar3 = FUN_001037f0();
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pcVar5 = strerror(iVar1);
      log_format(uVar3,4,"aos_system_utils.c",0x4e,
                 "Failed to acquire mutex to execute popen with errno [%d]:%s ",iVar1,pcVar5);
      return (FILE *)0x0;
    }
    pFVar6 = popen(param_1,param_2);
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126418);
    if (pFVar6 == (FILE *)0x0) {
      uVar3 = FUN_001037f0(iVar1);
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pcVar5 = strerror(iVar1);
      log_format(uVar3,4,"aos_system_utils.c",0x48,"popen failed with errno [%d]:%s ",iVar1,pcVar5);
      iVar1 = *piVar4;
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001263e0);
      if (iVar2 == 0) {
        DAT_00126410 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001263e0);
      }
      else {
        uVar3 = FUN_001037f0();
        log_format(uVar3,4,"aos_system_utils.c",0x25,"Failed to acquire mutex for popen_status ");
      }
    }
    else {
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001263e0);
      if (iVar1 != 0) {
        uVar3 = FUN_001037f0();
        log_format(uVar3,4,"aos_system_utils.c",0x25,"Failed to acquire mutex for popen_status ");
        return pFVar6;
      }
      DAT_00126410 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001263e0);
    }
  }
  return pFVar6;
}



// ============================================================================
// Function : FUN_0010dbd8
// Address  : 0x0010dbd8 (size: 428 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::free, <EXTERNAL>::json_delete, <EXTERNAL>::json_dumps, <EXTERNAL>::json_pack, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

undefined4 FUN_0010dbd8(ulong param_1,code *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *__s;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  
  if (param_2 == (code *)0x0) {
    uVar7 = FUN_001037f0();
    uVar9 = 0xffffffff;
    __s = (char *)0x0;
    log_format(uVar7,4,"upload_logs_utils.c",0x23,"invalid mqtt_send_func_t passed in");
  }
  else {
    lVar5 = json_pack("{s:{s:s,s:i,s:i}}","fileXfer",&DAT_001125c0,"stop-log-upload","reason-id",
                      param_1,"application-id",param_1 >> 0x20);
    if (lVar5 == 0) {
      uVar7 = FUN_001037f0();
      uVar9 = 0xffffffff;
      __s = (char *)0x0;
      log_format(uVar7,4,"upload_logs_utils.c",0x2f,"json_pack() failed");
    }
    else {
      __s = (char *)json_dumps(lVar5,0);
      if (__s == (char *)0x0) {
        uVar7 = FUN_001037f0();
        uVar9 = 0xffffffff;
        log_format(uVar7,4,"upload_logs_utils.c",0x35,"Failed to create string from JSON");
      }
      else {
        sVar6 = strlen(__s);
        iVar4 = (*param_2)("filexfer/cmd",__s,sVar6 & 0xffffffff);
        if (iVar4 == -1) {
          uVar7 = FUN_001037f0();
          log_format(uVar7,4,"upload_logs_utils.c",0x3a,"Error forwarding %s to %s",__s,
                     "filexfer/cmd");
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = 0;
        }
      }
      if (*(long *)(lVar5 + 8) != -1) {
        plVar1 = (long *)(lVar5 + 8);
        do {
          lVar8 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = lVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar8 + -1 == 0) {
          json_delete(lVar5);
          free(__s);
          return uVar9;
        }
      }
    }
  }
  free(__s);
  return uVar9;
}



// ============================================================================
// Function : FUN_0010dd88
// Address  : 0x0010dd88 (size: 428 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::free, <EXTERNAL>::json_delete, <EXTERNAL>::json_dumps, <EXTERNAL>::json_pack, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

undefined4 FUN_0010dd88(ulong param_1,code *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *__s;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  
  if (param_2 == (code *)0x0) {
    uVar7 = FUN_001037f0();
    uVar9 = 0xffffffff;
    __s = (char *)0x0;
    log_format(uVar7,4,"upload_logs_utils.c",0x51,"invalid mqtt_send_func_t passed in");
  }
  else {
    lVar5 = json_pack("{s:{s:s,s:i,s:i}}","fileXfer",&DAT_001125c0,"allow-log-upload","reason-id",
                      param_1,"application-id",param_1 >> 0x20);
    if (lVar5 == 0) {
      uVar7 = FUN_001037f0();
      uVar9 = 0xffffffff;
      __s = (char *)0x0;
      log_format(uVar7,4,"upload_logs_utils.c",0x5d,"json_pack() failed");
    }
    else {
      __s = (char *)json_dumps(lVar5,0);
      if (__s == (char *)0x0) {
        uVar7 = FUN_001037f0();
        uVar9 = 0xffffffff;
        log_format(uVar7,4,"upload_logs_utils.c",99,"Failed to create string from JSON");
      }
      else {
        sVar6 = strlen(__s);
        iVar4 = (*param_2)("filexfer/cmd",__s,sVar6 & 0xffffffff);
        if (iVar4 == -1) {
          uVar7 = FUN_001037f0();
          log_format(uVar7,4,"upload_logs_utils.c",0x68,"Error forwarding %s to %s",__s,
                     "filexfer/cmd");
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = 0;
        }
      }
      if (*(long *)(lVar5 + 8) != -1) {
        plVar1 = (long *)(lVar5 + 8);
        do {
          lVar8 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = lVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar8 + -1 == 0) {
          json_delete(lVar5);
          free(__s);
          return uVar9;
        }
      }
    }
  }
  free(__s);
  return uVar9;
}



// ============================================================================
// Function : FUN_0010df38
// Address  : 0x0010df38 (size: 428 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::free, <EXTERNAL>::json_delete, <EXTERNAL>::json_dumps, <EXTERNAL>::json_pack, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

undefined4 FUN_0010df38(ulong param_1,code *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *__s;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  
  if (param_2 == (code *)0x0) {
    uVar7 = FUN_001037f0();
    uVar9 = 0xffffffff;
    __s = (char *)0x0;
    log_format(uVar7,4,"upload_logs_utils.c",0x80,"invalid mqtt_send_func_t passed in");
  }
  else {
    lVar5 = json_pack("{s:{s:s,s:i,s:i}}","fileXfer",&DAT_001125c0,"allow-only-wifi-log-upload",
                      "reason-id",param_1,"application-id",param_1 >> 0x20);
    if (lVar5 == 0) {
      uVar7 = FUN_001037f0();
      uVar9 = 0xffffffff;
      __s = (char *)0x0;
      log_format(uVar7,4,"upload_logs_utils.c",0x8c,"json_pack() failed");
    }
    else {
      __s = (char *)json_dumps(lVar5,0);
      if (__s == (char *)0x0) {
        uVar7 = FUN_001037f0();
        uVar9 = 0xffffffff;
        log_format(uVar7,4,"upload_logs_utils.c",0x92,"Failed to create string from JSON");
      }
      else {
        sVar6 = strlen(__s);
        iVar4 = (*param_2)("filexfer/cmd",__s,sVar6 & 0xffffffff);
        if (iVar4 == -1) {
          uVar7 = FUN_001037f0();
          log_format(uVar7,4,"upload_logs_utils.c",0x97,"Error forwarding %s to %s",__s,
                     "filexfer/cmd");
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = 0;
        }
      }
      if (*(long *)(lVar5 + 8) != -1) {
        plVar1 = (long *)(lVar5 + 8);
        do {
          lVar8 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = lVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar8 + -1 == 0) {
          json_delete(lVar5);
          free(__s);
          return uVar9;
        }
      }
    }
  }
  free(__s);
  return uVar9;
}



// ============================================================================
// Function : FUN_0010a1e8
// Address  : 0x0010a1e8 (size: 396 bytes)
// Callers  : FUN_00105760
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::pthread_attr_destroy, <EXTERNAL>::pthread_attr_init, <EXTERNAL>::pthread_attr_setdetachstate, <EXTERNAL>::pthread_create, <EXTERNAL>::pthread_setname_np, <EXTERNAL>::strlen, FUN_001037f0
// ============================================================================

void FUN_0010a1e8(pthread_t *param_1,__start_routine *param_2,void *param_3,char *param_4)

{
  pthread_t *__newthread;
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  pthread_t pStack_50;
  pthread_attr_t pStack_48;
  long local_8;
  
  __newthread = &pStack_50;
  if (param_1 != (pthread_t *)0x0) {
    __newthread = param_1;
  }
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  iVar1 = pthread_attr_init(&pStack_48);
  if (iVar1 != 0) {
    uVar4 = FUN_001037f0();
    log_format(uVar4,4,"pthread_utils.c",0x26,"Failed to initialize thread attributes");
    uVar2 = 0xffffffff;
    goto LAB_0010a284;
  }
  iVar1 = pthread_attr_setdetachstate(&pStack_48,1);
  if (iVar1 == 0) {
    sVar3 = strlen(param_4);
    if (0xf < sVar3) {
      uVar4 = FUN_001037f0();
      log_format(uVar4,4,"pthread_utils.c",0x33,"Thread name too long");
      uVar2 = 0xffffffff;
      goto LAB_0010a284;
    }
    iVar1 = pthread_create(__newthread,&pStack_48,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = pthread_setname_np(*__newthread,param_4);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar4 = FUN_001037f0();
        log_format(uVar4,4,"pthread_utils.c",0x42,"Failed to name thread");
        uVar2 = 0xffffffff;
      }
      goto LAB_0010a284;
    }
    uVar4 = FUN_001037f0();
    pcVar6 = "Failed to create thread";
    uVar5 = 0x3a;
  }
  else {
    uVar4 = FUN_001037f0();
    pcVar6 = "Failed to set thread detached state";
    uVar5 = 0x2d;
  }
  log_format(uVar4,4,"pthread_utils.c",uVar5,pcVar6);
  pthread_attr_destroy(&pStack_48);
  uVar2 = 0xffffffff;
LAB_0010a284:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



// ============================================================================
// Function : FUN_0010b37c
// Address  : 0x0010b37c (size: 392 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::mkdir, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

void FUN_0010b37c(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    iVar2 = (int)sVar4;
    if (iVar2 < 0x40) {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      if (-1 < iVar2) {
        lVar6 = 1;
        pcVar7 = (char *)&local_48;
        do {
          cVar1 = param_1[lVar6];
          *pcVar7 = param_1[lVar6 + -1];
          pcVar7[1] = '\0';
          if (cVar1 == '/' || (int)lVar6 == iVar2) {
            iVar3 = mkdir((char *)&local_48,0x1ed);
            if (iVar3 != 0) {
              uVar5 = FUN_001037f0();
              log_format(uVar5,4,"aos_kvs.c",0x43,"Could not create kvs store. Error: %d",iVar3);
              uVar5 = 0xffffffff;
              goto LAB_0010b46c;
            }
            if (param_1[lVar6] == '\0') goto LAB_0010b458;
            if (param_1[lVar6] == '/') {
              cVar1 = param_1[lVar6 + 1];
              goto joined_r0x0010b454;
            }
          }
          else {
joined_r0x0010b454:
            if (cVar1 == '\0') {
LAB_0010b458:
              uVar5 = 0;
              goto LAB_0010b46c;
            }
          }
          lVar6 = lVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while ((sVar4 & 0xffffffff) + 2 != lVar6);
        uVar5 = 0xffffffff;
        goto LAB_0010b46c;
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0010b46c:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



// ============================================================================
// Function : FUN_001091c0
// Address  : 0x001091c0 (size: 368 bytes)
// Callers  : FUN_00109740
// Callees  : <EXTERNAL>::__fprintf_chk, <EXTERNAL>::calloc, <EXTERNAL>::fopen, <EXTERNAL>::free, <EXTERNAL>::openlog, <EXTERNAL>::setvbuf
// ============================================================================

undefined8 *
FUN_001091c0(char *param_1,undefined4 param_2,undefined8 param_3,uint param_4,uint param_5,
            uint param_6,uint param_7,uint param_8)

{
  undefined8 *__ptr;
  FILE *pFVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  __ptr = calloc(1,0x28);
  if (__ptr == (undefined8 *)0x0) {
    __fprintf_chk(*(undefined8 *)PTR_stderr_00125ff0,1,"[ERROR:%s@line-%d] malloc failed\n",
                  "src/log.c",0x72);
    return (undefined8 *)0x0;
  }
  *__ptr = param_1;
  *(undefined4 *)(__ptr + 1) = param_2;
  __ptr[3] = param_3;
  uVar2 = *(byte *)(__ptr + 4) & 0xffffffe0 |
          param_4 & 1 | (param_5 & 1) << 1 | (param_6 & 1) << 2 | (param_7 & 1) << 3 |
          (param_8 & 1) << 4;
  *(char *)(__ptr + 4) = (char)uVar2;
  if ((param_5 & 1) == 0) {
    if ((param_6 & 1) != 0) {
LAB_00109264:
      setvbuf(*(FILE **)PTR_stdout_00125fc8,(char *)0x0,1,0);
      if ((*(byte *)(__ptr + 4) >> 3 & 1) == 0) {
        return __ptr;
      }
      goto LAB_00109288;
    }
  }
  else {
    openlog(param_1,9,0x18);
    uVar2 = (uint)*(byte *)(__ptr + 4);
    if ((*(byte *)(__ptr + 4) >> 2 & 1) != 0) goto LAB_00109264;
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return __ptr;
  }
LAB_00109288:
  pFVar1 = fopen((char *)__ptr[3],"a");
  __ptr[2] = pFVar1;
  puVar3 = __ptr;
  if ((pFVar1 == (FILE *)0x0) && ((*(byte *)(__ptr + 4) & 6) == 0)) {
    __fprintf_chk(*(undefined8 *)PTR_stderr_00125ff0,1,
                  "[ERROR:%s@line-%d] Unable to open file (%s) for write\n","src/log.c",0x8e,
                  __ptr[3]);
    puVar3 = (undefined8 *)0x0;
    free(__ptr);
  }
  return puVar3;
}



// ============================================================================
// Function : FUN_0010c728
// Address  : 0x0010c728 (size: 360 bytes)
// Callers  : FUN_00103800, FUN_00104eec, FUN_00109be0, FUN_00109da8, FUN_00109ea0
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::fgets, <EXTERNAL>::free, <EXTERNAL>::realloc, <EXTERNAL>::strcpy, <EXTERNAL>::strlen, FUN_001037f0, log_format
// ============================================================================

void FUN_0010c728(FILE *param_1,int *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  void *__ptr;
  char local_48 [64];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  local_48[0x32] = '\0';
  local_48[0x33] = '\0';
  local_48[0x34] = '\0';
  local_48[0x35] = '\0';
  local_48[0x36] = '\0';
  local_48[0x37] = '\0';
  local_48[0x38] = '\0';
  local_48[0x39] = '\0';
  local_48[0x3a] = '\0';
  local_48[0x3b] = '\0';
  local_48[0x3c] = '\0';
  local_48[0x3d] = '\0';
  local_48[0x3e] = '\0';
  local_48[0x3f] = '\0';
  if (param_1 == (FILE *)0x0 || param_2 == (int *)0x0) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = (void *)0x0;
    iVar6 = 1;
    while (pcVar5 = fgets(local_48,0x40,param_1), pcVar5 != (char *)0x0) {
      sVar2 = strlen(local_48);
      uVar3 = FUN_001037f0();
      iVar1 = iVar6 + (int)sVar2;
      log_format(uVar3,2,"aos_misc.c",0x232,"Read %s from stream",local_48);
      pvVar4 = realloc(__ptr,(long)iVar1);
      if (pvVar4 == (void *)0x0) {
        uVar3 = FUN_001037f0();
        log_format(uVar3,4,"aos_misc.c",0x235,"realloc() failed");
        free(__ptr);
        goto LAB_0010c868;
      }
      strcpy((char *)((long)pvVar4 + (long)iVar6 + -1),local_48);
      __ptr = pvVar4;
      iVar6 = iVar1;
    }
    if (__ptr == (void *)0x0) {
LAB_0010c868:
      __ptr = (void *)0x0;
      *param_2 = 0;
    }
    else {
      *param_2 = iVar6;
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__ptr);
  }
  return;
}



// ============================================================================
// Function : FUN_0010d994
// Address  : 0x0010d994 (size: 356 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::free, <EXTERNAL>::memset, <EXTERNAL>::strlen, FUN_001037f0, FUN_0010c018, log_format
// ============================================================================

void FUN_0010d994(long *param_1)

{
  size_t sVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  char local_10;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if (param_1 == (long *)0x0) {
    uVar2 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
    uVar3 = 0;
    log_format(uVar2,4,"aos_kvs_helper.c",0x17c,"Input robot id string is NULL");
  }
  else {
    uVar3 = 0;
    memset(&local_30,0x30,0x21);
    local_10 = '\0';
    sVar1 = strlen((char *)param_1);
    if ((sVar1 - 0x10 & 0xffffffffffffffef) == 0) {
      if (*param_1 == local_30) {
        if (param_1[1] == local_28) {
          if (((param_1[2] == local_20) && (param_1[3] == local_18)) &&
             ((char)param_1[4] == local_10)) {
            uVar2 = FUN_001037f0();
            log_format(uVar2,4,"aos_kvs_helper.c",0x187,"Invalid robot id of all 0\'s");
            goto LAB_0010da18;
          }
        }
      }
      __ptr = (void *)FUN_0010c018(param_1);
      if (__ptr == (void *)0x0) {
        uVar2 = FUN_001037f0();
        uVar3 = 0;
        log_format(uVar2,4,"aos_kvs_helper.c",0x18d,"Robot id not hex string");
      }
      else {
        uVar3 = 1;
        free(__ptr);
      }
    }
  }
LAB_0010da18:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



// ============================================================================
// Function : FUN_00105d48
// Address  : 0x00105d48 (size: 352 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::strlen, FUN_001037f0, FUN_00105ae0, log_format
// ============================================================================

void FUN_00105d48(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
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
  long local_8;
  
  local_88 = 0;
  uStack_80 = 0;
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (param_1 != 0) {
    if (DAT_00126268 == '\0') {
      iVar1 = __snprintf_chk(&local_88,0x80,1,0x80,"{\"%s\":\"%s\"}","deploymentId",param_1);
    }
    else {
      iVar1 = __snprintf_chk(&local_88,0x80,1,0x80,"{\"%s\":{\"%s\":\"%s\"}}","parcelDeploymentId",
                             &DAT_0010f720,param_1);
    }
    if (iVar1 - 1U < 0x7f) {
      uVar2 = FUN_001037f0();
      log_format(uVar2,1,"updater.c",0x8bd,"%s",&local_88);
      sVar3 = strlen((char *)&local_88);
      FUN_00105ae0(&local_88,sVar3);
    }
    else {
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"updater.c",0x8b9,"snprintf failed with %d",iVar1);
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_00104d90
// Address  : 0x00104d90 (size: 348 bytes)
// Callers  : FUN_00105498, FUN_00105ea8
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::clock_gettime, FUN_001037f0, FUN_0010d668, log_format
// ============================================================================

void FUN_00104d90(void)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  timespec local_18;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  iVar1 = clock_gettime(4,&local_18);
  cVar3 = DAT_00126134;
  if (DAT_00126134 == '\0') {
    uVar2 = FUN_001037f0(iVar1);
    cVar3 = '\x01';
    log_format(uVar2,2,"updater.c",0x356,
               "is_robot_on_dock : SUCCESS, check ignored due to cleantrack failure ");
    goto LAB_00104e94;
  }
  iVar1 = FUN_0010d668("eng.ota.battery_check_disable");
  if (iVar1 == 0) {
LAB_00104df8:
    uVar2 = FUN_001037f0();
    lVar4 = 0;
    log_format(uVar2,1,"updater.c",0x35f,"is_robot_on_dock : min_time=0 , dep_type = %d ",
               DAT_00126138);
  }
  else {
    lVar4 = 300;
    if (DAT_00126138 - 1U < 2) goto LAB_00104df8;
  }
  aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125f80);
  if ((DAT_00126140 == 0) || (local_18.tv_sec < DAT_00126140 + lVar4)) {
    uVar2 = FUN_001037f0();
    cVar3 = '\0';
    log_format(uVar2,4,"updater.c",0x36b,
               " is_robot_on_dock : FAIL, min_time=%ld ,last_time=%ld, time_now=%ld ",lVar4,
               DAT_00126140,local_18.tv_sec);
  }
  aos_pthread_cond_mutex_unlock(*(undefined8 *)PTR_DAT_00125f80);
LAB_00104e94:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar3);
  }
  return;
}



// ============================================================================
// Function : FUN_00105988
// Address  : 0x00105988 (size: 344 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::__sprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::strlen, FUN_001037f0, FUN_00104368, FUN_001043f0, log_format
// ============================================================================

void FUN_00105988(void)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  char local_48 [64];
  long local_8;
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  local_48[0x32] = '\0';
  local_48[0x33] = '\0';
  local_48[0x34] = '\0';
  local_48[0x35] = '\0';
  local_48[0x36] = '\0';
  local_48[0x37] = '\0';
  local_48[0x38] = '\0';
  local_48[0x39] = '\0';
  local_48[0x3a] = '\0';
  local_48[0x3b] = '\0';
  local_48[0x3c] = '\0';
  local_48[0x3d] = '\0';
  local_48[0x3e] = '\0';
  local_48[0x3f] = '\0';
  if (DAT_00126268 == '\0') {
    __sprintf_chk(local_48,1,0x40,"{\"%s\":%d}","deploymentState",DAT_00126278);
  }
  else {
    __sprintf_chk(local_48,1,0x40,"{\"%s\":{\"%s\":%d}}","parcelDeploymentState",&DAT_0010f720,
                  DAT_00126278);
  }
  uVar2 = FUN_001037f0();
  log_format(uVar2,1,"updater.c",0x86b,"Publishing %s on updater/events",local_48);
  sVar3 = strlen(local_48);
  iVar1 = FUN_00104368(local_48,sVar3 & 0xffffffff);
  if (iVar1 != 0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0x86f,"failed to publish deployment state");
  }
  sVar3 = strlen(local_48);
  iVar1 = FUN_001043f0(local_48,sVar3 & 0xffffffff);
  if (iVar1 != 0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0x874,"deployment_state_publish() failed");
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_0010afc0
// Address  : 0x0010afc0 (size: 344 bytes)
// Callers  : FUN_0010ad84
// Callees  : <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::aos_pthread_cond_signal, <EXTERNAL>::malloc, FUN_001037f0, log_format
// ============================================================================

undefined8 FUN_0010afc0(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_1 == (long *)0x0 || param_2 == 0) {
    uVar3 = FUN_001037f0();
    log_format(uVar3,4,"thread_safe_queue.c",0x7b,"invalid param\n");
    uVar3 = 0xffffffff;
  }
  else {
    plVar2 = malloc(0x10);
    if (plVar2 == (long *)0x0) {
      uVar3 = FUN_001037f0();
      log_format(uVar3,4,"thread_safe_queue.c",0x21,"cannot calloc memory for the queue\n");
      uVar3 = FUN_001037f0();
      log_format(uVar3,4,"thread_safe_queue.c",0x80,"create_node() failed\n");
      uVar3 = 0xffffffff;
    }
    else {
      aos_pthread_cond_mutex_lock(param_1[1]);
      *plVar2 = param_2;
      plVar2[1] = 0;
      lVar4 = *param_1;
      *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
      if (lVar4 == 0) {
        uVar3 = FUN_001037f0();
        log_format(uVar3,0,"thread_safe_queue.c",0x8b,"Adding to the head!\n");
        *param_1 = (long)plVar2;
      }
      else {
        lVar1 = *(long *)(lVar4 + 8);
        if (*(long *)(lVar4 + 8) != 0) {
          while( true ) {
            lVar4 = lVar1;
            if (*(long *)(lVar4 + 8) == 0) break;
            lVar1 = *(long *)(lVar4 + 8);
          }
        }
        uVar3 = FUN_001037f0();
        log_format(uVar3,0,"thread_safe_queue.c",0x91,"Adding to the tail!\n");
        *(long **)(lVar4 + 8) = plVar2;
      }
      aos_pthread_cond_signal(param_1[1]);
      aos_pthread_cond_mutex_unlock(param_1[1]);
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ============================================================================
// Function : FUN_001041b0
// Address  : 0x001041b0 (size: 336 bytes)
// Callers  : FUN_00104300, FUN_00104a40
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::pthread_attr_init, <EXTERNAL>::pthread_attr_setdetachstate, <EXTERNAL>::pthread_create, <EXTERNAL>::pthread_setname_np, FUN_001037f0, log_format
// ============================================================================

void FUN_001041b0(__start_routine *param_1,void *param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  pthread_t local_50;
  pthread_attr_t pStack_48;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  iVar1 = pthread_attr_init(&pStack_48);
  if (iVar1 == 0) {
    iVar1 = pthread_attr_setdetachstate(&pStack_48,1);
    if (iVar1 == 0) {
      iVar1 = pthread_create(&local_50,&pStack_48,param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = pthread_setname_np(local_50,param_3);
        uVar2 = 1;
        if (iVar1 != 0) {
          uVar2 = FUN_001037f0();
          log_format(uVar2,4,"updater_mqtt.c",0x38,"Failed to name thread");
          uVar2 = 0;
        }
      }
      else {
        uVar2 = FUN_001037f0();
        log_format(uVar2,4,"updater_mqtt.c",0x31,"Failed to create thread");
        uVar2 = 0;
      }
    }
    else {
      uVar2 = FUN_001037f0();
      log_format(uVar2,4,"updater_mqtt.c",0x2a,"Failed to set thread detached state");
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater_mqtt.c",0x23,"Failed to initialize thread attributes");
    uVar2 = 0;
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



// ============================================================================
// Function : FUN_0010d2d0
// Address  : 0x0010d2d0 (size: 336 bytes)
// Callers  : FUN_0010d548
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__xstat, <EXTERNAL>::strlen, <EXTERNAL>::strncmp, FUN_001037f0, log_format
// ============================================================================

void FUN_0010d2d0(char *param_1)

{
  char *__s;
  int iVar1;
  long lVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  undefined1 auStack_88 [48];
  int local_58;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if (param_1 == (char *)0x0) {
    uVar4 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
    log_format(uVar4,4,"aos_kvs_helper.c",0x66,"Empty filename");
    lVar2 = 0;
  }
  else {
    iVar1 = __xstat(0,param_1,(stat *)auStack_88);
    if (iVar1 == 0) {
      lVar2 = (long)local_58;
    }
    else {
      sVar3 = strlen(param_1);
      if (((0x2a < sVar3) &&
          (iVar1 = strncmp(param_1,"/opt/irobot/persistent/opt/irobot/data/kvs",0x2a), iVar1 == 0))
         && (__s = param_1 + 0x2b, __s != (char *)0x0)) {
        ppuVar5 = &PTR_s_robot_beacon_scan_enabled_001260b0;
        sVar3 = strlen(__s);
        do {
          iVar1 = strncmp(__s,*ppuVar5,sVar3);
          if (iVar1 == 0) {
            lVar2 = 0;
            goto LAB_0010d310;
          }
          ppuVar5 = ppuVar5 + 1;
        } while (ppuVar5 != (undefined **)&DAT_00126100);
      }
      uVar4 = FUN_001037f0();
      log_format(uVar4,4,"aos_kvs_helper.c",0x6d,"Failed to stat file %s",param_1);
      lVar2 = 0;
    }
  }
LAB_0010d310:
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar2);
  }
  return;
}



// ============================================================================
// Function : FUN_0010cdac
// Address  : 0x0010cdac (size: 332 bytes)
// Callers  : (none)
// Callees  : FUN_001037f0, FUN_0010cb58, log_format
// ============================================================================

undefined1 FUN_0010cdac(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  
  if (DAT_00126074 == '\0') {
    return DAT_0012644b;
  }
  cVar1 = FUN_0010cb58(PTR_LAB_00126098);
  cVar2 = FUN_0010cb58(PTR_s_amethyst_001260a0);
  cVar3 = FUN_0010cb58(PTR_s_topaz_001260a8);
  DAT_0012644b = (cVar1 != '\0' || cVar2 != '\0') || cVar3 != '\0';
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      if (cVar3 == '\0') {
        uVar4 = FUN_001037f0();
        log_format(uVar4,1,"aos_misc.c",0x359,"Robot is NOT flint");
      }
      else {
        uVar4 = FUN_001037f0();
        log_format(uVar4,1,"aos_misc.c",0x356,"Robot type: %s",PTR_s_topaz_001260a8);
      }
    }
    else {
      uVar4 = FUN_001037f0();
      log_format(uVar4,1,"aos_misc.c",0x353,"Robot type: %s",PTR_s_amethyst_001260a0);
    }
  }
  else {
    uVar4 = FUN_001037f0();
    log_format(uVar4,1,"aos_misc.c",0x350,"Robot type: %s",PTR_LAB_00126098);
  }
  DAT_00126074 = 0;
  return DAT_0012644b;
}



// ============================================================================
// Function : FUN_0010d014
// Address  : 0x0010d014 (size: 324 bytes)
// Callers  : (none)
// Callees  : FUN_0010cb58
// ============================================================================

char FUN_0010d014(void)

{
  char cVar1;
  
  cVar1 = DAT_00126078;
  if (DAT_00126078 == '\0') {
    return DAT_0012644f;
  }
  if (DAT_00126071 != '\0') {
    DAT_00126448 = FUN_0010cb58(PTR_s_lewis_00126080);
  }
  DAT_00126071 = 0;
  if (DAT_00126448 == '\0') {
    DAT_00126071 = 0;
    if (DAT_00126072 != '\0') {
      DAT_00126449 = FUN_0010cb58(PTR_s_sapphire_00126088);
    }
    DAT_00126072 = '\0';
    if (DAT_00126449 == '\0') {
      if (DAT_00126075 != '\0') {
        DAT_0012644c = FUN_0010cb58(PTR_s_amethyst_001260a0);
        DAT_00126075 = '\0';
      }
      if (DAT_0012644c == '\0') {
        if (DAT_00126077 == '\0') {
          cVar1 = DAT_0012644e;
        }
        else {
          DAT_0012644e = FUN_0010cb58(PTR_LAB_00126098);
          DAT_00126077 = '\0';
          cVar1 = DAT_0012644e;
        }
      }
    }
  }
  DAT_0012644f = cVar1;
  DAT_00126078 = 0;
  return cVar1;
}



// ============================================================================
// Function : FUN_00105760
// Address  : 0x00105760 (size: 316 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::aos_pthread_cond_init, FUN_001037f0, FUN_001056c8, FUN_0010a1e8, log_format
// ============================================================================

undefined4 FUN_00105760(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_001037f0();
  log_format(uVar2,0,"updater.c",0x110,"entering updater_init()");
  lVar3 = aos_pthread_cond_init();
  *(long *)PTR_DAT_00125f80 = lVar3;
  if (lVar3 == 0) {
    uVar2 = FUN_001037f0();
    uVar4 = 0;
    log_format(uVar2,4,"updater.c",0x114,"aos_pthread_cond_init failed");
  }
  else {
    lVar3 = aos_pthread_cond_init();
    *(long *)PTR_DAT_00125fa0 = lVar3;
    if (lVar3 == 0) {
      uVar2 = FUN_001037f0();
      uVar4 = 0;
      log_format(uVar2,4,"updater.c",0x118,"aos_pthread_cond_init failed");
    }
    else {
      iVar1 = FUN_001056c8();
      if (iVar1 == 0) {
        iVar1 = FUN_0010a1e8(0,&LAB_00108088,0,"worker_thread");
        uVar4 = 0;
        if (iVar1 != 0) {
          uVar2 = FUN_001037f0();
          uVar4 = 0xffffffff;
          log_format(uVar2,4,"updater.c",0x123,"Could not start updater work thread");
        }
      }
      else {
        uVar2 = FUN_001037f0();
        uVar4 = 0xffffffff;
        log_format(uVar2,4,"updater.c",0x11d,"Could not initialize message queue");
      }
    }
  }
  uVar2 = FUN_001037f0();
  log_format(uVar2,0,"updater.c",0x12f,"exiting updater_init(), ret = %d",uVar4);
  return uVar4;
}



// ============================================================================
// Function : FUN_0010c018
// Address  : 0x0010c018 (size: 312 bytes)
// Callers  : FUN_0010d994
// Callees  : <EXTERNAL>::free, <EXTERNAL>::malloc, <EXTERNAL>::strlen
// ============================================================================

byte * FUN_0010c018(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  size_t sVar3;
  byte *__ptr;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  
  sVar3 = strlen((char *)param_1);
  uVar1 = (uint)sVar3 & 0xff;
  __ptr = malloc((long)(int)((uVar1 >> 1) + 1));
  if (__ptr != (byte *)0x0) {
    if (((sVar3 & 0xff) == 0) || (uVar4 = (uint)*param_1, *param_1 == 0)) {
      *__ptr = 0;
    }
    else {
      pbVar5 = __ptr;
      do {
        uVar6 = uVar4 - 0x30;
        if (9 < (uVar6 & 0xff)) {
          if ((uVar4 - 0x61 & 0xff) < 6) {
            uVar6 = uVar4 - 0x57;
          }
          else {
            if (5 < (uVar4 - 0x41 & 0xff)) goto LAB_0010c120;
            uVar6 = uVar4 - 0x37;
          }
        }
        bVar2 = param_1[1];
        bVar7 = bVar2 - 0x30;
        if (bVar7 < 10) {
LAB_0010c0bc:
          *pbVar5 = bVar7 | (byte)(uVar6 << 4);
        }
        else {
          if (5 < (byte)(bVar2 + 0x9f)) {
            if (5 < (byte)(bVar2 + 0xbf)) {
LAB_0010c120:
              *pbVar5 = 0;
              free(__ptr);
              return (byte *)0x0;
            }
            bVar7 = bVar2 - 0x37;
            goto LAB_0010c0bc;
          }
          *pbVar5 = bVar2 + 0xa9 | (byte)(uVar6 << 4);
        }
        if (pbVar5 + 1 == __ptr + (ulong)(uVar1 - 1 & 0xff) + 1) {
          __ptr[(ulong)(uVar1 - 1 & 0xff) + 1] = 0;
          return __ptr;
        }
        pbVar5 = pbVar5 + 1;
        uVar4 = (uint)param_1[2];
        param_1 = param_1 + 2;
      } while (uVar4 != 0);
      *pbVar5 = 0;
    }
  }
  return __ptr;
}



// ============================================================================
// Function : FUN_0010d85c
// Address  : 0x0010d85c (size: 312 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::chown, <EXTERNAL>::free, <EXTERNAL>::getgrnam, <EXTERNAL>::getpwnam, FUN_001037f0, FUN_0010b2a8, log_format
// ============================================================================

undefined4 FUN_0010d85c(void)

{
  __uid_t __owner;
  __gid_t __group;
  int iVar1;
  char *__file;
  passwd *ppVar2;
  group *pgVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  __file = (char *)FUN_0010b2a8();
  if (__file == (char *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    ppVar2 = getpwnam("root");
    if (ppVar2 == (passwd *)0x0) {
      uVar4 = FUN_001037f0();
      uVar5 = 0xffffffff;
      log_format(uVar4,4,"aos_kvs_helper.c",0x14e,"Failed to get uid");
    }
    else {
      __owner = ppVar2->pw_uid;
      pgVar3 = getgrnam("apps");
      if (pgVar3 == (group *)0x0) {
        uVar4 = FUN_001037f0();
        uVar5 = 0xffffffff;
        log_format(uVar4,4,"aos_kvs_helper.c",0x155,"Failed to get gid for %s",&DAT_00112130);
      }
      else {
        __group = pgVar3->gr_gid;
        iVar1 = chown(__file,__owner,__group);
        if (iVar1 == -1) {
          uVar4 = FUN_001037f0();
          log_format(uVar4,4,"aos_kvs_helper.c",0x15b,"chown fail for uid %d, gid %d",__owner,
                     __group);
          uVar5 = 0xffffffff;
        }
        else {
          uVar4 = FUN_001037f0();
          uVar5 = 0;
          log_format(uVar4,1,"aos_kvs_helper.c",0x15e,"chown succeeded for uid %d, gid %d",__owner,
                     __group);
        }
      }
    }
    free(__file);
  }
  return uVar5;
}



// ============================================================================
// Function : log_set_level_using_str
// Address  : 0x001098d8 (size: 312 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::strcmp, <EXTERNAL>::strlen
// ============================================================================

undefined8 log_set_level_using_str(long param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  if (param_1 == 0 || param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar2 = strlen(param_2);
  if (sVar2 == 3) {
    iVar1 = strcmp("err",param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = 4;
      return 0;
    }
    iVar1 = strcmp("dbg",param_2);
    uVar3 = 0xffffffff;
    if (iVar1 == 0) {
      uVar3 = 0;
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  else if (sVar2 == 4) {
    iVar1 = strcmp("warn",param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = 3;
      return 0;
    }
    iVar1 = strcmp("info",param_2);
    uVar3 = 0xffffffff;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = 2;
      return 0;
    }
  }
  else if ((sVar2 == 7) && (iVar1 = strcmp("verbose",param_2), iVar1 == 0)) {
    uVar3 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



// ============================================================================
// Function : FUN_0010b590
// Address  : 0x0010b590 (size: 308 bytes)
// Callers  : FUN_00103800, FUN_0010b6c8
// Callees  : <EXTERNAL>::close, <EXTERNAL>::creat, <EXTERNAL>::fchmod, <EXTERNAL>::fdatasync, <EXTERNAL>::remove, <EXTERNAL>::write, FUN_001037f0, log_format
// ============================================================================

undefined4 FUN_0010b590(char *param_1,void *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if ((param_2 != (void *)0x0 && param_3 != 0) && param_1 != (char *)0x0) {
    iVar1 = creat(param_1,0x1b0);
    if (0 < iVar1) {
      fchmod(iVar1,0x1b0);
      uVar3 = write(iVar1,param_2,(ulong)param_3);
      if (uVar3 == param_3) {
        iVar2 = fdatasync(iVar1);
        if (iVar2 == -1) {
          uVar4 = FUN_001037f0();
          log_format(uVar4,3,"aos_kvs.c",0x8f,"Could not sync file data");
        }
        close(iVar1);
        return 0;
      }
      uVar4 = FUN_001037f0();
      log_format(uVar4,4,"aos_kvs.c",0x85,"Write failed for %s",param_1);
      close(iVar1);
      iVar1 = remove(param_1);
      if (iVar1 == -1) {
        uVar4 = FUN_001037f0();
        log_format(uVar4,4,"aos_kvs.c",0x88,"Failed to remove %s",param_1);
      }
    }
  }
  return 0xffffffff;
}



// ============================================================================
// Function : FUN_0010cb58
// Address  : 0x0010cb58 (size: 308 bytes)
// Callers  : FUN_0010cc8c, FUN_0010ccec, FUN_0010cd4c, FUN_0010cdac, FUN_0010cef8, FUN_0010cf54, FUN_0010cfb4, FUN_0010d014
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::fgets, <EXTERNAL>::memset, <EXTERNAL>::strstr, FUN_001037f0, FUN_0010a4f8, FUN_0010a6b0, log_format
// ============================================================================

void FUN_0010cb58(char *param_1)

{
  bool bVar1;
  FILE *__stream;
  char *pcVar2;
  undefined8 uVar3;
  char acStack_108 [256];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  if (param_1 == (char *)0x0) {
    uVar3 = FUN_001037f0(PTR___stack_chk_guard_00125f88,0);
    log_format(uVar3,4,"aos_misc.c",0x2ff,"robot_type is null");
    bVar1 = false;
  }
  else {
    __stream = (FILE *)FUN_0010a4f8("sudo provision | grep PRODUCT","r");
    if (__stream == (FILE *)0x0) {
      uVar3 = FUN_001037f0();
      bVar1 = false;
      log_format(uVar3,4,"aos_misc.c",0x304,"popen() failed");
    }
    else {
      memset(acStack_108,0,0x100);
      pcVar2 = fgets(acStack_108,0x100,__stream);
      if (pcVar2 == (char *)0x0) {
        uVar3 = FUN_001037f0();
        bVar1 = false;
        log_format(uVar3,4,"aos_misc.c",0x309,"fgets() failed");
      }
      else {
        pcVar2 = strstr(acStack_108,param_1);
        bVar1 = pcVar2 != (char *)0x0;
      }
      FUN_0010a6b0(__stream);
    }
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}



// ============================================================================
// Function : FUN_0010d6fc
// Address  : 0x0010d6fc (size: 308 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::strcmp, <EXTERNAL>::strlen, FUN_001037f0, FUN_0010b6c8, log_format
// ============================================================================

void FUN_0010d6fc(char *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *pcVar4;
  
  iVar1 = strcmp(param_1,"network.password");
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"robot.password");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"robot.epoch");
      if (iVar1 != 0) {
        iVar1 = strcmp(param_1,"robot.epoch_request");
        if (iVar1 != 0) {
          iVar1 = strcmp(param_1,"vstream.region");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_1,"vstream.access_key_id");
            if (iVar1 != 0) {
              iVar1 = strcmp(param_1,"vstream.secret_access_key");
              if (iVar1 != 0) {
                iVar1 = strcmp(param_1,"vstream.session_token");
                if (iVar1 != 0) {
                  iVar1 = strcmp(param_1,"vstream.expiration_str");
                  if (iVar1 != 0) {
                    iVar1 = strcmp(param_1,"vstream.streaming_channel");
                    if (iVar1 != 0) {
                      uVar2 = FUN_001037f0();
                      pcVar4 = param_2;
                      goto LAB_0010d744;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar2 = FUN_001037f0();
  pcVar4 = "*";
LAB_0010d744:
  log_format(uVar2,1,"aos_kvs_helper.c",0x117,"setting %s to %s",param_1,pcVar4);
  sVar3 = strlen(param_2);
  FUN_0010b6c8(param_1,param_2,sVar3 & 0xffffffff);
  return;
}



// ============================================================================
// Function : FUN_0010c8f8
// Address  : 0x0010c8f8 (size: 300 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::strstr, FUN_001037f0, log_format
// ============================================================================

void FUN_0010c8f8(char *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char cVar7;
  
  if (param_1 == (char *)0x0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"aos_misc.c",0x289,"No input string found");
    return;
  }
  pcVar1 = strstr(param_1,"ssid=");
  if ((((pcVar1 == (char *)0x0) && (pcVar1 = strstr(param_1,"SSID="), pcVar1 == (char *)0x0)) ||
      (pcVar1 + 5 == (char *)0x0)) || (cVar7 = pcVar1[5], cVar7 == '\0' || cVar7 == '\n')) {
    return;
  }
  pcVar3 = (char *)0x0;
  pcVar1 = pcVar1 + 5;
  do {
    pcVar4 = pcVar1 + 1;
    if (cVar7 == '\'' || cVar7 == '\"') {
      if (pcVar3 != (char *)0x0) {
        if (pcVar3 == pcVar1) {
          return;
        }
        uVar6 = (long)pcVar1 - (long)pcVar3;
        if ((char *)0xe < pcVar1 + (-1 - (long)pcVar3)) {
          pcVar4 = pcVar3;
          do {
            pcVar5 = pcVar4 + 0x10;
            builtin_strncpy(pcVar4,"****************",0x10);
            pcVar4 = pcVar5;
          } while (pcVar5 != pcVar3 + (uVar6 & 0xfffffffffffffff0));
          pcVar3 = pcVar3 + (uVar6 & 0xfffffffffffffff0);
          if (uVar6 == (uVar6 & 0xfffffffffffffff0)) {
            return;
          }
        }
        do {
          pcVar4 = pcVar3 + 1;
          *pcVar3 = '*';
          pcVar3 = pcVar4;
        } while (pcVar4 != pcVar1);
        return;
      }
      pcVar3 = (char *)0x0;
      if (pcVar1[1] != '\0') {
        pcVar3 = pcVar4;
      }
    }
    if (pcVar4 == (char *)0x0) {
      return;
    }
    cVar7 = *pcVar4;
    pcVar1 = pcVar4;
  } while (cVar7 != '\0' && cVar7 != '\n');
  return;
}



// ============================================================================
// Function : FUN_0010d420
// Address  : 0x0010d420 (size: 296 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::__xstat, <EXTERNAL>::free, <EXTERNAL>::strlen, <EXTERNAL>::strncmp, FUN_001037f0, FUN_0010b2a8, log_format
// ============================================================================

void FUN_0010d420(char *param_1)

{
  int iVar1;
  char *__filename;
  size_t __n;
  undefined8 uVar2;
  undefined **ppuVar3;
  long lVar4;
  undefined1 auStack_88 [48];
  int local_58;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  __filename = (char *)FUN_0010b2a8(param_1,PTR___stack_chk_guard_00125f88,0);
  if (__filename == (char *)0x0) {
    uVar2 = FUN_001037f0();
    lVar4 = 0;
    log_format(uVar2,4,"aos_kvs_helper.c",0x86,"Failed to create kvs filename");
  }
  else {
    iVar1 = __xstat(0,__filename,(stat *)auStack_88);
    if (iVar1 == 0) {
      lVar4 = (long)local_58;
    }
    else {
      if (param_1 != (char *)0x0) {
        ppuVar3 = &PTR_s_robot_beacon_scan_enabled_001260b0;
        __n = strlen(param_1);
        do {
          iVar1 = strncmp(param_1,*ppuVar3,__n);
          if (iVar1 == 0) {
            lVar4 = 0;
            goto LAB_0010d4dc;
          }
          ppuVar3 = ppuVar3 + 1;
        } while (ppuVar3 != (undefined **)&DAT_00126100);
      }
      uVar2 = FUN_001037f0();
      lVar4 = 0;
      log_format(uVar2,4,"aos_kvs_helper.c",0x8d,"Failed to stat file %s",param_1);
    }
LAB_0010d4dc:
    free(__filename);
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4);
  }
  return;
}



// ============================================================================
// Function : FUN_0010ab78
// Address  : 0x0010ab78 (size: 288 bytes)
// Callers  : FUN_0010ac98, FUN_0010ace8
// Callees  : <EXTERNAL>::calloc, <EXTERNAL>::memcpy, FUN_001037f0, log_format
// ============================================================================

long * FUN_0010ab78(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  ulong __size;
  void *__dest;
  long *plVar1;
  undefined8 uVar2;
  
  __size = param_4 + 0x28 + param_2;
  if (__size < 0x1001) {
    plVar1 = calloc(1,__size);
  }
  else {
    uVar2 = FUN_001037f0();
    log_format(uVar2,1,"mqtt_data_queue.c",0x3d,
               "For topic (%s) total_len(topic = %d, data = %d):%dis greater than warn threshold (%d)\n"
               ,param_1,param_2,param_4,__size,0x1000);
    plVar1 = calloc(1,__size);
  }
  if (plVar1 == (long *)0x0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"mqtt_data_queue.c",0x40,"Malloc failed \n");
    return (long *)0x0;
  }
  *plVar1 = (long)(plVar1 + 5);
  plVar1[1] = param_4;
  __dest = (void *)((long)(plVar1 + 5) + param_4);
  plVar1[2] = (long)__dest;
  plVar1[3] = param_2;
  memcpy(__dest,param_1,param_2);
  memcpy((void *)*plVar1,param_3,param_4);
  return plVar1;
}



// ============================================================================
// Function : FUN_00104c78
// Address  : 0x00104c78 (size: 280 bytes)
// Callers  : FUN_001079c8
// Callees  : <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::aos_pthread_cond_timedwait, FUN_001037f0, log_format
// ============================================================================

undefined8 FUN_00104c78(byte param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_00125fa0;
  if ((param_1 < 3) &&
     (iVar2 = aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125fa0), iVar2 == 0)) {
    uVar3 = FUN_001037f0();
    log_format(uVar3,2,"updater.c",0x1a3,"OTA curl retry wait %d seconds before next attempt",
               param_2);
    iVar2 = aos_pthread_cond_timedwait(*(undefined8 *)puVar1,param_2);
    if (iVar2 == 0x6e) {
      uVar3 = FUN_001037f0();
      uVar4 = 0;
      log_format(uVar3,2,"updater.c",0x1aa,"OTA curl retry %d wait completed",param_1);
    }
    else {
      uVar3 = FUN_001037f0();
      uVar4 = 0x96;
      log_format(uVar3,2,"updater.c",0x1a7,
                 "OTA curl retry wait woke up from pthread signal : [%02X]",DAT_00126130);
    }
    aos_pthread_cond_mutex_unlock(*(undefined8 *)PTR_DAT_00125fa0);
  }
  else {
    uVar4 = 0x86;
  }
  uVar3 = FUN_001037f0();
  log_format(uVar3,2,"updater.c",0x1b0,"Wait before next curl retry exit with state : %d",uVar4);
  return uVar4;
}



// ============================================================================
// Function : FUN_0010751c
// Address  : 0x0010751c (size: 264 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::close, <EXTERNAL>::open, <EXTERNAL>::read, FUN_001037f0, log_format
// ============================================================================

bool FUN_0010751c(long param_1,char *param_2)

{
  int __fd;
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  
  __fd = open(param_2,0);
  if (__fd == -1) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0x8cc,"Failed to open sigfile for reading");
    return false;
  }
  iVar3 = 0;
  do {
    uVar1 = read(__fd,(void *)(param_1 + iVar3),(long)(0x100 - iVar3));
    iVar3 = iVar3 + (int)uVar1;
  } while (0 < (int)uVar1 && iVar3 < 0x100);
  if (iVar3 != 0x100) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"updater.c",0x8d8,"Read %d bytes, expected to read %d bytes",
               uVar1 & 0xffffffff,0x100);
  }
  close(__fd);
  return iVar3 == 0x100;
}



// ============================================================================
// Function : FUN_00107628
// Address  : 0x00107628 (size: 256 bytes)
// Callers  : FUN_00107728
// Callees  : <EXTERNAL>::free, <EXTERNAL>::json_dumps, <EXTERNAL>::json_pack, <EXTERNAL>::strlen, FUN_001037f0, FUN_00104368, log_format
// ============================================================================

void FUN_00107628(uint param_1)

{
  undefined8 uVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  
  if (100 < param_1) {
    uVar1 = FUN_001037f0();
    log_format(uVar1,4,"updater.c",0x992,"Invalid download_progress value %d",param_1);
    free((void *)0x0);
    return;
  }
  lVar2 = json_pack("{s:i}","otaDownloadProgress",param_1);
  if (lVar2 == 0) {
    uVar1 = FUN_001037f0();
    log_format(uVar1,4,"updater.c",0x999,"Failed to create download progress JSON");
    free((void *)0x0);
    return;
  }
  __s = (char *)json_dumps(lVar2,0);
  if (__s == (char *)0x0) {
    uVar1 = FUN_001037f0();
    log_format(uVar1,4,"updater.c",0x9a0,"Failed to dump download progress JSON");
    free((void *)0x0);
    return;
  }
  sVar3 = strlen(__s);
  FUN_00104368(__s,sVar3 & 0xffffffff);
  free(__s);
  return;
}



// ============================================================================
// Function : FUN_0010aa78
// Address  : 0x0010aa78 (size: 256 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, FUN_001037f0, log_format
// ============================================================================

void FUN_0010aa78(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_110 [23];
  undefined1 auStack_f9 [61];
  undefined1 auStack_bc [180];
  long local_8;
  
  puVar1 = PTR___stack_chk_guard_00125f88;
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  __snprintf_chk(auStack_110,0x100,1,0x101," Jenkins Job Number: %d\n",0);
  __snprintf_chk(auStack_f9,0xe9,1,0xffffffffffffffff," Branch: %s\tHash: %s...\tModified: %d\n",
                 "tags/release-4.11.6.3","7105bf2f");
  __snprintf_chk(auStack_bc,0xac,1,0xffffffffffffffff,
                 " Build Machine: %s Builder: %s Build Date: %s\n","af3c9446c97f",&DAT_001118a0,
                 "Thu Dec 12 19:08:45 UTC 2024");
  uVar2 = FUN_001037f0();
  log_format(uVar2,2,"version.c",0x60,&DAT_0010e1a8,auStack_110);
  if (local_8 != *(long *)puVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_00109da8
// Address  : 0x00109da8 (size: 248 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::strlen, FUN_001037f0, FUN_0010a4f8, FUN_0010a6b0, FUN_0010c490, FUN_0010c728, log_format
// ============================================================================

void FUN_00109da8(char param_1)

{
  long lVar1;
  char *pcVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined4 local_c;
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  pcVar2 = "get_lang.sh -lve | grep EXTRA_LANGUAGE_VERSION | cut -d \'=\' -f2";
  if (param_1 == '\0') {
    pcVar2 = "get_lang.sh -lve | grep LANGUAGE_PACK_VERSION | cut -d \'=\' -f2";
  }
  lVar1 = FUN_0010a4f8(pcVar2,"r",0);
  if (lVar1 == 0) {
    uVar4 = FUN_001037f0();
    pcVar2 = (char *)0x0;
    log_format(uVar4,4,"aos_product_version_string.c",0x88,
               "aos_popen() for lang pack version failed");
  }
  else {
    local_c = 0;
    pcVar2 = (char *)FUN_0010c728(lVar1,&local_c);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      FUN_0010c490(pcVar2,sVar3 & 0xffffffff);
      uVar4 = FUN_001037f0();
      log_format(uVar4,2,"aos_product_version_string.c",0x82,
                 "Parsed lang version string %s from aos_popen command",pcVar2);
    }
    FUN_0010a6b0(lVar1);
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar2);
  }
  return;
}



// ============================================================================
// Function : FUN_0010a7a8
// Address  : 0x0010a7a8 (size: 248 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, FUN_001037f0, log_format
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a7a8(ulong *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined6 uStack_36;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  long local_8;
  
  local_40 = 0;
  uStack_3e = 0;
  uStack_3c = 0;
  uStack_3a = 0;
  uStack_38 = 0;
  uStack_36 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_20 = 0;
  uStack_18 = 0;
  uVar2 = *param_1;
  local_10 = 0;
  if (uVar2 < 0x100) {
    uVar1 = FUN_001037f0(param_1,uVar2,0);
    log_format(uVar1,4,"version.c",0x12,"Version length of %s found to be less than expected",
               "Connectivity Module");
    uVar1 = 0xffffffff;
  }
  else {
    local_40 = (undefined2)DAT_001118a0;
    uStack_3e = DAT_001118a0._2_2_;
    uStack_3c = _UNK_001118a4;
    uStack_3a = 0x2a28;
    uStack_38 = 0x29;
    __snprintf_chk(param_1 + 1,uVar2,1,0xffffffffffffffff,"%s-%s@%s/%s","4.11.6.3",
                   "tags/release-4.11.6.3","7105bf2f",&local_40);
    uVar1 = 0;
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



// ============================================================================
// Function : FUN_0010c394
// Address  : 0x0010c394 (size: 248 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::free, <EXTERNAL>::malloc, <EXTERNAL>::realloc, FUN_001037f0, log_format
// ============================================================================

void * FUN_0010c394(undefined4 param_1)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  undefined8 uVar3;
  
  __ptr = malloc(0xb);
  if (__ptr == (void *)0x0) {
    uVar3 = FUN_001037f0();
    log_format(uVar3,4,"aos_misc.c",0x19a,"could not allocate memory for integer string");
  }
  else {
    iVar1 = __snprintf_chk(__ptr,0xb,1,0xb,"%d",param_1);
    if (iVar1 == 0xb) {
      pvVar2 = realloc(__ptr,0xc);
      if (pvVar2 != (void *)0x0) {
        __snprintf_chk(pvVar2,0xc,1,0xffffffffffffffff,"%d",param_1);
        return pvVar2;
      }
      uVar3 = FUN_001037f0();
      log_format(uVar3,4,"aos_misc.c",0x1a4,"could not allocate memory for integer string");
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}



// ============================================================================
// Function : FUN_00105b58
// Address  : 0x00105b58 (size: 244 bytes)
// Callers  : FUN_00105c50, FUN_00105ea8
// Callees  : <EXTERNAL>::__sprintf_chk, <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::strlen, FUN_00105ae0
// ============================================================================

void FUN_00105b58(int param_1)

{
  size_t sVar1;
  char local_48 [64];
  long local_8;
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  local_48[0x32] = '\0';
  local_48[0x33] = '\0';
  local_48[0x34] = '\0';
  local_48[0x35] = '\0';
  local_48[0x36] = '\0';
  local_48[0x37] = '\0';
  local_48[0x38] = '\0';
  local_48[0x39] = '\0';
  local_48[0x3a] = '\0';
  local_48[0x3b] = '\0';
  local_48[0x3c] = '\0';
  local_48[0x3d] = '\0';
  local_48[0x3e] = '\0';
  local_48[0x3f] = '\0';
  if (DAT_00126268 == '\0') {
    __sprintf_chk(local_48,1,0x40,"{\"%s\":%d}","deploymentState",param_1);
  }
  else {
    __sprintf_chk(local_48,1,0x40,"{\"%s\": {\"%s\":%d}}","parcelDeploymentState",&DAT_0010f720,
                  param_1);
  }
  sVar1 = strlen(local_48);
  FUN_00105ae0(local_48,sVar1);
  if (4 < param_1) {
    DAT_00126138 = 0;
    DAT_00126260 = 0;
    DAT_0012627c = 0;
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_0010a6b0
// Address  : 0x0010a6b0 (size: 244 bytes)
// Callers  : FUN_00103800, FUN_00104eec, FUN_00109be0, FUN_00109da8, FUN_00109ea0, FUN_0010cb58
// Callees  : <EXTERNAL>::__errno_location, <EXTERNAL>::pclose, <EXTERNAL>::pthread_mutex_lock, <EXTERNAL>::pthread_mutex_unlock, <EXTERNAL>::strerror, FUN_001037f0, log_format
// ============================================================================

int FUN_0010a6b0(FILE *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00126418);
    if (iVar1 == 0) {
      iVar1 = pclose(param_1);
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126418);
      if (iVar1 == -1) {
        uVar3 = FUN_001037f0(iVar2);
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        pcVar5 = strerror(iVar2);
        log_format(uVar3,4,"aos_system_utils.c",0x5b,"pclose failed with [%d]:%s ",iVar2,pcVar5);
      }
    }
    else {
      uVar3 = FUN_001037f0();
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      iVar1 = -1;
      pcVar5 = strerror(iVar2);
      log_format(uVar3,4,"aos_system_utils.c",0x5e,
                 "Failed to acquire mutex to execute pclose with errno [%d]:%s ",iVar2,pcVar5);
    }
  }
  return iVar1;
}



// ============================================================================
// Function : FUN_0010a8a0
// Address  : 0x0010a8a0 (size: 244 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__snprintf_chk, <EXTERNAL>::__stack_chk_fail, FUN_001037f0, log_format
// ============================================================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a8a0(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_148 [264];
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined6 uStack_36;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  long local_8;
  
  puVar1 = PTR___stack_chk_guard_00125f88;
  uStack_36 = 0;
  local_40 = (undefined2)DAT_001118a0;
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  uStack_3e = DAT_001118a0._2_2_;
  uStack_3c = _UNK_001118a4;
  uStack_3a = 0x2a28;
  uStack_38 = 0x29;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  __snprintf_chk(auStack_148,0x100,1,0x101,"%s-%s@%s/%s","4.11.6.3","tags/release-4.11.6.3",
                 "7105bf2f",&local_40);
  uVar2 = FUN_001037f0();
  log_format(uVar2,2,"version.c",0x2f,"%s version: %s","Connectivity Module",auStack_148);
  if (local_8 != *(long *)puVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_0010c2a4
// Address  : 0x0010c2a4 (size: 240 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__stack_chk_fail, <EXTERNAL>::calloc, <EXTERNAL>::strlen, <EXTERNAL>::uuid_generate, <EXTERNAL>::uuid_unparse_upper, FUN_001037f0, log_format
// ============================================================================

void FUN_0010c2a4(void)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_40 [15];
  char acStack_31 [41];
  long local_8;
  
  local_8 = *(long *)PTR___stack_chk_guard_00125f88;
  acStack_31[1] = '\0';
  acStack_31[2] = '\0';
  acStack_31[3] = '\0';
  acStack_31[4] = '\0';
  acStack_31[5] = '\0';
  acStack_31[6] = '\0';
  acStack_31[7] = '\0';
  acStack_31[8] = '\0';
  acStack_31[9] = '\0';
  acStack_31[10] = '\0';
  acStack_31[0xb] = '\0';
  acStack_31[0xc] = '\0';
  acStack_31[0xd] = '\0';
  acStack_31[0xe] = '\0';
  acStack_31[0xf] = '\0';
  acStack_31[0x10] = '\0';
  acStack_31[0x11] = '\0';
  acStack_31[0x12] = '\0';
  acStack_31[0x13] = '\0';
  acStack_31[0x14] = '\0';
  acStack_31[0x15] = '\0';
  acStack_31[0x16] = '\0';
  acStack_31[0x17] = '\0';
  acStack_31[0x18] = '\0';
  acStack_31[0x19] = '\0';
  acStack_31[0x1a] = '\0';
  acStack_31[0x1b] = '\0';
  acStack_31[0x1c] = '\0';
  acStack_31[0x1d] = '\0';
  acStack_31[0x1e] = '\0';
  acStack_31[0x1f] = '\0';
  acStack_31[0x20] = '\0';
  acStack_31[0x21] = '\0';
  acStack_31[0x22] = '\0';
  acStack_31[0x23] = '\0';
  acStack_31[0x24] = '\0';
  acStack_31[0x25] = '\0';
  acStack_31[0x26] = '\0';
  pcVar2 = calloc(0x21,1);
  if (pcVar2 == (char *)0x0) {
    uVar4 = FUN_001037f0();
    log_format(uVar4,4,"aos_misc.c",0x171,"could not allocate memory");
  }
  else {
    uuid_generate(auStack_40);
    uuid_unparse_upper(auStack_40,acStack_31 + 1);
    sVar3 = strlen(acStack_31 + 1);
    pcVar7 = pcVar2;
    if (sVar3 != 0) {
      uVar5 = 1;
      pcVar6 = pcVar2;
      do {
        pcVar7 = pcVar6;
        if (acStack_31[uVar5] != '-') {
          pcVar7 = pcVar6 + 1;
          *pcVar6 = acStack_31[uVar5];
        }
        bVar1 = uVar5 < sVar3;
        uVar5 = uVar5 + 1;
        pcVar6 = pcVar7;
      } while (bVar1);
    }
    *pcVar7 = '\0';
  }
  if (local_8 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar2);
  }
  return;
}



// ============================================================================
// Function : log_format
// Address  : 0x00109af8 (size: 232 bytes)
// Callers  : FUN_00103800, FUN_00103a38, FUN_00103e70, FUN_00103ec4, FUN_00103f38, FUN_001041b0, FUN_00104300, FUN_00104368
// Callees  : <EXTERNAL>::__stack_chk_fail, FUN_00108ef0, FUN_00109330
// ============================================================================

void log_format(long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_e0 = &local_20;
  lVar1 = *(long *)PTR___stack_chk_guard_00125f88;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  if ((param_1 == 0) || ((*(byte *)(param_1 + 0x20) >> 5 & 1) != 0)) {
    uStack_d8 = 0xffffff80ffffffe0;
    FUN_00108ef0(param_1,param_2,param_3,param_4,&local_f0);
  }
  else {
    uStack_d8 = 0xffffff80ffffffe0;
    FUN_00109330();
  }
  if (lVar1 != *(long *)PTR___stack_chk_guard_00125f88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



// ============================================================================
// Function : FUN_00109a10
// Address  : 0x00109a10 (size: 228 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::strcmp, <EXTERNAL>::strlen
// ============================================================================

bool FUN_00109a10(char *param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  sVar3 = strlen(param_1);
  if (sVar3 == 3) {
    iVar2 = strcmp("err",param_1);
    bVar1 = true;
    if (iVar2 != 0) {
      iVar2 = strcmp("dbg",param_1);
      return iVar2 == 0;
    }
  }
  else if (sVar3 == 4) {
    iVar2 = strcmp("warn",param_1);
    bVar1 = true;
    if (iVar2 != 0) {
      iVar2 = strcmp("info",param_1);
      return iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
    if (sVar3 == 7) {
      iVar2 = strcmp("verbose",param_1);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}



// ============================================================================
// Function : FUN_00105c50
// Address  : 0x00105c50 (size: 224 bytes)
// Callers  : FUN_00105ea8
// Callees  : <EXTERNAL>::aos_pthread_cond_mutex_lock, <EXTERNAL>::aos_pthread_cond_mutex_unlock, <EXTERNAL>::aos_pthread_cond_signal, <EXTERNAL>::free, <EXTERNAL>::malloc, FUN_001037f0, FUN_001046f0, FUN_00105b58
// ============================================================================

void FUN_00105c50(void)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  void *__ptr;
  
  DAT_00126278 = 4;
  FUN_00105b58(4);
  if (DAT_00126264 == 0) {
    __ptr = malloc(0x100);
    cVar2 = FUN_001046f0(10,"{\"otaPending\": true}",__ptr,0x100);
    if (cVar2 == -1) {
      uVar3 = FUN_001037f0();
      log_format(uVar3,4,"updater.c",0x6bd,"Error sending ota pending firr req");
    }
    free(__ptr);
  }
  uVar3 = FUN_001037f0();
  log_format(uVar3,2,"updater.c",0x6c2,"Sending signal to install firmware");
  puVar1 = PTR_DAT_00125f80;
  aos_pthread_cond_mutex_lock(*(undefined8 *)PTR_DAT_00125f80);
  DAT_00126130 = 4;
  aos_pthread_cond_signal(*(undefined8 *)puVar1);
  aos_pthread_cond_mutex_unlock(*(undefined8 *)puVar1);
  return;
}



// ============================================================================
// Function : FUN_0010daf8
// Address  : 0x0010daf8 (size: 224 bytes)
// Callers  : (none)
// Callees  : <EXTERNAL>::__ctype_b_loc, <EXTERNAL>::free, FUN_001037f0, FUN_0010b2a8, FUN_0010d548, log_format
// ============================================================================

byte * FUN_0010daf8(void)

{
  void *__ptr;
  byte *__ptr_00;
  ushort **ppuVar1;
  undefined8 uVar2;
  
  __ptr = (void *)FUN_0010b2a8("product.language");
  if (__ptr == (void *)0x0) {
    uVar2 = FUN_001037f0();
    log_format(uVar2,4,"aos_kvs_helper.c",0xd1,"Invalid filename");
  }
  else {
    __ptr_00 = (byte *)FUN_0010d548();
    free(__ptr);
    if (__ptr_00 != (byte *)0x0) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*__ptr_00] >> 0xb & 1) == 0) {
        return __ptr_00;
      }
      uVar2 = FUN_001037f0();
      log_format(uVar2,3,"aos_kvs_helper.c",0x1ab,"Unsupported format of default language from KVS")
      ;
      free(__ptr_00);
      return (byte *)0x0;
    }
  }
  uVar2 = FUN_001037f0();
  log_format(uVar2,4,"aos_kvs_helper.c",0x1a5,"Failed to get default language from KVS");
  return (byte *)0x0;
}


