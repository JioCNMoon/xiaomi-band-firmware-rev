// FUN_0c460b3c @ 0xc460b3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c460b3c(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *extraout_r1;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  undefined4 uVar15;
  code *pcVar16;
  ushort *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 auStack_78 [6];
  uint uStack_60;
  
  puVar20 = auStack_78;
  FUN_0c06b56e(0x2009796c);
  uStack_60 = uRam20097ac0;
  if (param_1 == 0) {
    if ((uRam20097ac0 != 0) && (uRam20097ac0 = uRam20097ac0 & 0xfffffffe, uRam20097ac0 == 0)) {
      bluelet_gatts_service_add(0x67);
      bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set();
      hidd_device_state_changed_callback();
      bind_manager_get_miwear_phone_handle();
      FUN_0c06e82c(1000000);
      FUN_0c481c68();
      bluelet_gap_ble_secure_connect();
    }
LAB_0c460cca:
    bRam20097ace = (byte)uRam20097ac0 & 1;
LAB_0c460f82:
    FUN_0c03cc28(0x2009796c);
    FUN_0c06b0e8(4,0x2c77f554,0x2c7916d5,0x2b4,puVar20[6],uRam20097ac0,1);
    return;
  }
  iVar14 = 1;
LAB_0c460b94:
  puVar20[7] = iVar14;
  iVar14 = bluelet_gattc_disconnect(0x2c5dcb6e);
  if (iVar14 != 0) {
    if ((iRam200b45b4 == 0) && (iRam200b45b4 = FUN_0c04b8a4(600), iRam200b45b4 == 0)) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79158c,0x4dd);
      iVar14 = 0;
    }
    else {
      iVar3 = iRam200b45b4;
      *(int *)(iRam200b45b4 + 0x10) = iRam200b45b4 + 0x3c;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0x200;
      *(undefined **)(iVar3 + 0x20) = &UNK_0c0cb453;
      *(undefined **)(iVar3 + 0x24) = &UNK_0c0cb469;
      *(undefined **)(iVar3 + 0x28) = &UNK_0c0cb483;
      *(undefined **)(iVar3 + 0x2c) = &UNK_0c0cb49f;
      *(undefined **)(iVar3 + 0x30) = &UNK_0c0cb4b3;
      *(undefined **)(iVar3 + 0x34) = &UNK_0c0cb4fd;
      *(undefined **)(iVar3 + 0x38) = &UNK_0c0cb479;
    }
    if ((iRam200b45b0 == 0) && (iRam200b45b0 = FUN_0c04b8a4(0x1670), iRam200b45b0 == 0)) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79159d,0x79a);
      if (iVar14 != 0) {
        FUN_0c04b8bc();
      }
    }
    else {
      iVar3 = iRam200b45b0;
      iVar10 = iRam200b45b0 + 0x1400;
      *(int *)(iRam200b45b0 + 0x1600) = iRam200b45b0 + 0x400;
      *(int *)(iVar3 + 0x162c) = iVar10;
      *(undefined4 *)(iVar3 + 0x1604) = 0;
      *(undefined4 *)(iVar3 + 0x1608) = 0;
      *(undefined4 *)(iVar3 + 0x160c) = 0x1000;
      *(undefined **)(iVar3 + 0x1610) = &UNK_0c0cb453;
      *(undefined **)(iVar3 + 0x1614) = &UNK_0c0cb469;
      *(undefined **)(iVar3 + 0x1618) = &UNK_0c0cb483;
      *(undefined **)(iVar3 + 0x161c) = &UNK_0c0cb49f;
      *(undefined **)(iVar3 + 0x1620) = &UNK_0c0cb4b3;
      *(undefined **)(iVar3 + 0x1624) = &UNK_0c0cb4fd;
      *(undefined **)(iVar3 + 0x1628) = &UNK_0c0cb479;
      *(undefined4 *)(iVar3 + 0x1630) = 0;
      *(undefined4 *)(iVar3 + 0x1634) = 0;
      *(undefined4 *)(iVar3 + 0x1638) = 0x200;
      *(undefined **)(iVar3 + 0x163c) = &UNK_0c0cb453;
      *(undefined **)(iVar3 + 0x1640) = &UNK_0c0cb469;
      *(undefined **)(iVar3 + 0x1644) = &UNK_0c0cb483;
      *(undefined **)(iVar3 + 0x1648) = &UNK_0c0cb49f;
      *(undefined **)(iVar3 + 0x164c) = &UNK_0c0cb4b3;
      *(undefined **)(iVar3 + 0x1650) = &UNK_0c0cb4fd;
      *(undefined **)(iVar3 + 0x1654) = &UNK_0c0cb479;
      if (iVar14 == 0) {
LAB_0c460cc6:
        FUN_0c04b8fc();
      }
      else {
        iVar3 = FUN_0c0649a4(0x200e1cd4,0,1);
        puVar20[8] = iVar3;
        if (iVar3 != 0) {
          FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915af,0x162);
          FUN_0c04b8bc();
          goto LAB_0c460cc6;
        }
        uRam200e1cd6 = (undefined1)puVar20[8];
        if ((puRam200b4888 == (undefined1 *)0x0) &&
           (puRam200b4888 = (undefined1 *)FUN_0c071170(0x1000), puRam200b4888 == (undefined1 *)0x0))
        {
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c77f41e,0x2c7914dc,0x22,*puVar4);
        }
        else {
          if ((iRam200b4884 != 0) || (iRam200b4884 = FUN_0c071170(0x800), iRam200b4884 != 0)) {
            if ((pcRam200b45f4 != (code *)0x0) ||
               (pcRam200b45f4 = (code *)FUN_0c071170(0x528), pcRam200b45f4 != (code *)0x0)) {
              if ((iRam200b45f8 == 0) && (iRam200b45f8 = FUN_0c071170(0x1c), iRam200b45f8 == 0)) {
                FUN_0c070790(pcRam200b45f4);
                pcRam200b45f4 = (code *)0x0;
                goto LAB_0c460d8c;
              }
              pcVar16 = (code *)(uint)bRam200b45f0;
              if ((((code *)(uint)bRam200b45f0 == (code *)0x0) &&
                  (pcVar16 = pcRam200b45fc, pcRam200b45fc == (code *)0x0)) &&
                 (pcVar5 = (code *)FUN_0c071170(0x400), pcVar16 = pcRam200b45fc,
                 pcRam200b45fc = pcVar5, pcVar5 == (code *)0x0)) {
                FUN_0c070790(pcRam200b45f4);
                pcRam200b45f4 = pcVar5;
                FUN_0c070790(iRam200b45f8);
                iRam200b45f8 = 0;
                goto LAB_0c460d8c;
              }
              FUN_0c04b6e4(pcRam200b45f4);
              if (iRam200b45f8 != 0) {
                iVar11 = 0x1c;
                iVar9 = 0;
                bVar21 = SBORROW4(iRam20097ba8,0x100);
                iVar3 = iRam20097ba8 + -0x100;
                iVar10 = iRam200b45f8;
                iVar18 = iRam20097ba8;
                goto code_r0x0c460e68;
              }
              uVar15 = 0x36;
              uVar8 = 0x2c5dc176;
              iVar3 = 0;
              while( true ) {
                FUN_0c064b8a(uVar8,uVar15,iVar3);
                iVar9 = *(int *)pcVar16;
                iVar11 = *(int *)(pcVar16 + 4);
                iVar18 = *(int *)(pcVar16 + 0xc);
                iVar10 = iVar9 >> 0x16;
                bVar21 = SBORROW4(iVar10,0x79);
                iVar3 = iVar10 + -0x79;
                puVar20 = extraout_r1;
                if (iVar9 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0c460e68:
                if (iVar3 < 0 != bVar21) {
                  iVar18 = 0x100;
                }
                func_0x0c4349c0(iVar10,iVar9,iVar11);
                if (*(int *)(iVar10 + 8) == 0) {
                  uVar8 = FUN_0c071170(iVar18);
                  *(undefined4 *)(iVar10 + 8) = uVar8;
                }
                *(undefined4 *)(iVar10 + 0x14) = 0x200e1668;
                if (*(int *)(iVar10 + 8) == 0) {
                  bluelet_hidd_watch_deinit(0x2c77f474,0,iVar18);
                  FUN_0c070790(*(undefined4 *)(iVar10 + 8));
                }
                else {
                  *(int *)(iVar10 + 0xc) = iVar18;
                  func_0x0c4349c0(*(int *)(iVar10 + 8),0,iVar18);
                  func_0x0c4349c0(*(undefined4 *)(iVar10 + 0x14),0,0x528);
                }
                func_0x0c4349c0(0x200b3fa0,0,0xa8);
                func_0x0c4349c0(0x200b3f88,0,0x14);
                func_0x0c4349c0(0x200b3f74,0,5);
                pcVar16 = (code *)0x200b4098;
                uRam200b4098 = 0;
                if (iRam200b41a8 != 0) break;
                uVar15 = 0x58e;
                iVar3 = iRam200b41a8;
LAB_0c460ec6:
                uVar8 = 0x2c5dc1a1;
              }
              pcVar16 = *(code **)(*(int *)(iRam200b41a8 + 0x24) + 4);
              (*pcVar16)(1);
              miwear_show_memory_info();
              if (iRam200b41a8 == 0) {
                uVar15 = 0x57b;
                iVar3 = iRam200b41a8;
                goto LAB_0c460ec6;
              }
              (**(code **)(*(undefined1 **)(iRam200b41a8 + 0x24) + 0x10))
                        (1,**(undefined1 **)(iRam200b41a8 + 0x24),&UNK_0c0d39b9);
              uRam20097ac8 = 1;
              if (iRam200e1de4 == 0) {
LAB_0c460f14:
                hidd_device_state_changed_callback();
                FUN_0c06e82c(3000);
                miwear_show_memory_info();
                FUN_0c06e82c(15000);
                iRam200e1de4 = iRam200e1de4 + 1;
              }
              else {
                iRam200e1de4 = iRam200e1de4 + -1;
                if (iRam200e1de4 == 0) {
                  hidd_device_state_changed_callback();
                  FUN_0c06e82c(3000);
                  if (iRam200e1de4 == 0) goto LAB_0c460f14;
                }
              }
              iVar10 = app_heartrate_service_register(0x2c77f4ac,1);
              if (iVar10 == 0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0x96);
LAB_0c460f50:
                uRam20097ac8 = 0;
                bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set();
                hidd_device_state_changed_callback();
                bind_manager_get_miwear_phone_handle();
                FUN_0c481c68();
                bluelet_gap_ble_secure_connect();
                uVar15 = 0x285;
                uVar8 = 0x2c77f51f;
                goto LAB_0c460f74;
              }
              iVar18 = FUN_0c04b8a4(0x1000);
              if (iVar18 == 0) {
                uVar8 = 0x9d;
              }
              else {
                FUN_0c04b82c(iVar10,puVar20 + 0xc,0x14);
                iVar3 = FUN_0c06674e(puVar20 + 0xc,0x2c791a48,0xc);
                if (iVar3 == 0) {
                  uVar8 = FUN_0c04b734();
                  puVar20[3] = uVar8;
                  FUN_0c06b0e8(4,0x2c77f4c4,0x2c7915bd,0xaa,(uint)puVar20[0xf] >> 0x10,
                               puVar20[0xf] & 0xffff);
                  puVar20[4] = 0;
                  puVar20[2] = puVar20[0x10];
                  do {
                    if (puVar20[2] == puVar20[4]) {
                      iVar3 = FUN_0c04b734();
                      FUN_0c06b0e8(6,0x2c77f504,iVar3 - puVar20[3]);
                      goto LAB_0c461210;
                    }
                    FUN_0c04b82c(iVar10,puVar20 + 0xc,4);
                    uVar12 = (uint)*(byte *)((int)puVar20 + 0x31) +
                             (uint)*(byte *)((int)puVar20 + 0x32) * 0x100 +
                             (uint)*(byte *)((int)puVar20 + 0x33) * 0x10000;
                    switch(*(undefined1 *)(puVar20 + 0xc)) {
                    case 1:
                      bt_lowerpower_exit();
                      FUN_0c04b734();
                      FUN_0c04b82c(iVar10,iVar18 + 1,uVar12);
                      iVar3 = gap_smp_request_callback(iVar18,uVar12);
                      if (iVar3 == 0) {
                        FUN_0c06b0e8(3,0x2c77f4e1,0x2c7915bd,0xd1);
                      }
                      break;
                    case 2:
                      uVar8 = FUN_0c04b734();
                      puVar20[1] = uVar8;
                      FUN_0c04b82c(iVar10,iVar18,uVar12);
                      gap_local_device_class_callback();
                      puVar20[9] = uVar12;
                      puVar20[5] = puVar20 + 0xc;
                      do {
                        puVar7 = puRam200b4888;
                        iVar9 = iRam200b4884;
                        iVar3 = iRam200b41a8;
                        uVar19 = 0;
                        pcVar16 = (code *)0x30;
                        puRam200b4888[1] = 0;
                        *puVar7 = 0x30;
                        puVar7[2] = 0;
                        if (iVar3 == 0) {
                          uVar15 = 0x183;
                          goto LAB_0c460ec6;
                        }
                        pcVar16 = (code *)puVar20[9];
                        if ((int)pcVar16 < 1) {
                          iVar3 = 0;
                          uVar15 = 0x185;
                          goto LAB_0c460ec6;
                        }
                        *puVar20 = puVar7;
                        FUN_0c478ec2(iVar3,puVar7,iVar9,3);
                        uVar6 = FUN_0c04b93c(iVar9);
                        if (0 < (int)uVar6) {
                          uVar19 = puVar20[9];
                          if ((int)uVar6 <= (int)puVar20[9]) {
                            uVar19 = uVar6;
                          }
                          FUN_0c478ec2(iVar3,*puVar20,iVar9,uVar19 + 3);
                          uVar6 = FUN_0c04b93c(iVar9);
                          if (uVar6 <= uVar19) {
                            uVar19 = uVar6;
                          }
                          func_0x0c4349f0(puVar20[5],iVar9 + 3,uVar19);
                        }
                        puVar20[5] = puVar20[5] + uVar19;
                        puVar20[9] = puVar20[9] - uVar19;
                        iVar3 = FUN_0c04b734();
                      } while (((uint)(iVar3 - puVar20[1]) < 100) && (puVar20[9] != 0));
                      iVar3 = FUN_0c06674e(iVar18,puVar20 + 0xc,uVar12);
                      if (iVar3 != 0) {
                        uVar8 = 0xe4;
                        goto LAB_0c460fd8;
                      }
                      break;
                    case 3:
                      if (0x1f < uVar12) {
                        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0xf0);
                        goto LAB_0c461210;
                      }
                      FUN_0c04b82c(iVar10,puVar20 + 0xc,uVar12);
                      *(undefined1 *)((int)puVar20 + uVar12 + 0x30) = 0;
                      break;
                    case 4:
                      if (uVar12 != 4) {
                        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,0xf8);
                      }
                      FUN_0c04b82c(iVar10,puVar20 + 0xc,uVar12);
                      uVar22 = FUN_0c485fe4((uint)*(byte *)(puVar20 + 0xc) +
                                            (uint)*(byte *)((int)puVar20 + 0x31) * 0x100 +
                                            (uint)*(byte *)((int)puVar20 + 0x32) * 0x10000 +
                                            (uint)*(byte *)((int)puVar20 + 0x33) * 0x1000000);
                      FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x408f4000);
                      FUN_0c486688();
                      FUN_0c06e82c();
                      break;
                    default:
                      uVar8 = 0x102;
                      goto LAB_0c460fd8;
                    }
                    puVar20[4] = puVar20[4] + 1;
                  } while( true );
                }
                uVar8 = 0xa5;
              }
LAB_0c460fd8:
              FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd,uVar8);
              iVar14 = 0;
LAB_0c461210:
              FUN_0c04b778(iVar10);
              if (iVar18 != 0) {
                FUN_0c04b8ae(iVar18);
              }
              if (iVar14 == 0) goto LAB_0c460f50;
              uRam20097ac8 = 0;
              FUN_0c06e82c(50000);
              puVar7 = (undefined1 *)FUN_0c04b8a4(0x20);
              if (puVar7 == (undefined1 *)0x0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687,0x34f);
              }
              else {
                *puVar7 = 4;
                puVar7[0xe] = 3;
                puVar7[0xf] = 0;
                bind_new_phone_stage_1(0x600,4,puVar7,0x14);
                FUN_0c04b8ae(puVar7);
              }
              puVar7 = (undefined1 *)FUN_0c04b8a4(0x20);
              if (puVar7 == (undefined1 *)0x0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687,0x34f);
              }
              else {
                puVar7[8] = 0xc0;
                puVar7[9] = 0xc6;
                *puVar7 = 2;
                puVar7[10] = 0x2d;
                puVar7[0xb] = 0;
                puVar7[0xe] = 3;
                puVar7[0xf] = 0;
                bind_new_phone_stage_1(0x600,1,puVar7,0x14);
                FUN_0c04b8ae(puVar7);
              }
              FUN_0c06e82c(50000);
              uRam200b45e8 = 0;
              uVar1 = *(undefined2 *)(_FUN_0c46148c + 0xc);
              puVar20[0xc] = *(undefined4 *)(_FUN_0c46148c + 8);
              *(undefined2 *)(puVar20 + 0xd) = uVar1;
              poll_callback(puVar20 + 0xc);
              net_tun_poll_data(1);
              FUN_0c478ef0(1);
              puVar17 = (ushort *)0x20097b4c;
              do {
                uVar2 = *puVar17;
                uVar12 = (uint)uVar2;
                if (((uVar12 == 0xf000) || ((uVar12 + 0xffd & 0xffff) < 3)) ||
                   ((uVar12 == 0x107 ||
                    (((uVar12 == 0x104 || (uVar12 == 0xf105)) || ((uVar12 + 0xeff & 0xffff) < 2)))))
                   ) {
                  uVar13 = 1;
                }
                else {
                  uVar13 = (ushort)(uVar12 == 0x215);
                }
                puVar17[1] = uVar13;
                *(char *)((int)puVar20 + 0x2e) = (char)uVar13;
                *(ushort *)(puVar20 + 0xb) = (ushort)((uVar12 & 0xff) << 8) | uVar2 >> 8;
                bind_new_phone_stage_1(0x601,3,puVar20 + 0xb);
                iVar14 = puVar20[8];
                puVar17 = puVar17 + 2;
                puVar20[8] = iVar14 + 1;
              } while (iVar14 + 1 != 0x13);
              iVar14 = FUN_0c04b8a4(0x28);
              if (iVar14 == 0) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79169f,0x2ce);
              }
              else {
                *(undefined1 *)(iVar14 + 2) = 0;
                *(undefined1 *)(iVar14 + 3) = 0x44;
                *(undefined1 *)(iVar14 + 0x11) = 1;
                *(undefined1 *)(iVar14 + 0x1b) = 1;
                bind_new_phone_stage_1(0x623,2,iVar14,0x28);
                FUN_0c04b8ae(iVar14);
              }
              bind_new_phone_stage_1(0xa04,1,puVar20 + 0xb,0);
              bluelet_gatts_service_add(0x47);
              puVar20[0xc] = 0;
              puVar20[0xd] = 0;
              puVar20[0xe] = 0;
              puVar20[0xf] = 0;
              FUN_0c41d7c0(0x2c639dfc,puVar20 + 0xc,0x2c79bcc6);
              iVar14 = FUN_0c066608(puVar20 + 0xc,0x2c79bcc6,2);
              if (iVar14 == 0) {
                bRam200b45f0 = 1;
                bluelet_gatts_service_add(0x4c);
                bluelet_gatts_service_add(0x75);
                bluelet_gatts_service_add(0x54);
                bluelet_gatts_service_add(0x6c);
              }
              else {
                bRam200b45f0 = 0;
              }
              uRam20097ac0 = uRam20097ac0 | 1;
              uRam200979ea = 0;
              goto LAB_0c460cca;
            }
LAB_0c460d8c:
            FUN_0c481c68();
            uVar15 = 0x296;
            uVar8 = 0x2c77f536;
LAB_0c460f74:
            FUN_0c06b0e8(3,uVar8,0x2c7916d5,uVar15);
            if (puVar20[7] != 3) goto LAB_0c460b90;
            goto LAB_0c460f82;
          }
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c77f449,0x2c7914dc,0x2b,*puVar4);
          FUN_0c070790(puRam200b4888);
          puRam200b4888 = (undefined1 *)0x0;
        }
      }
    }
  }
  goto LAB_0c460cca;
LAB_0c460b90:
  iVar14 = puVar20[7] + 1;
  goto LAB_0c460b94;
}


