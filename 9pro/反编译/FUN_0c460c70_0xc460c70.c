// FUN_0c460c70 @ 0xc460c70  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c460c70(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *extraout_r1;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 unaff_r4;
  ushort *puVar15;
  undefined *unaff_r5;
  int iVar16;
  uint uVar17;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r9;
  int unaff_r11;
  undefined *in_r12;
  undefined *in_lr;
  bool bVar18;
  undefined8 uVar19;
  
  do {
    *(undefined4 *)(param_4 + 0x604) = param_2;
    *(undefined4 *)(param_4 + 0x608) = param_2;
    *(undefined4 *)(param_4 + 0x60c) = unaff_r4;
    *(undefined **)(param_4 + 0x610) = unaff_r9;
    *(undefined **)(param_4 + 0x614) = unaff_r8;
    *(undefined **)(param_4 + 0x618) = in_lr;
    *(undefined **)(param_4 + 0x61c) = in_r12;
    *(undefined **)(param_4 + 0x620) = unaff_r6;
    *(undefined **)(param_4 + 0x624) = unaff_r5;
    *(undefined **)(param_4 + 0x628) = param_1;
    *(undefined4 *)(param_4 + 0x630) = param_2;
    *(undefined4 *)(param_4 + 0x634) = param_2;
    *(undefined4 *)(param_4 + 0x638) = param_3;
    *(undefined **)(param_4 + 0x63c) = unaff_r9;
    *(undefined **)(param_4 + 0x640) = unaff_r8;
    *(undefined **)(param_4 + 0x644) = in_lr;
    *(undefined **)(param_4 + 0x648) = in_r12;
    *(undefined **)(param_4 + 0x64c) = unaff_r6;
    *(undefined **)(param_4 + 0x650) = unaff_r5;
    *(undefined **)(param_4 + 0x654) = param_1;
    if (unaff_r11 == 0) {
LAB_0c460cc6:
      FUN_0c04b8fc();
LAB_0c460cca:
      bRam20097ace = (byte)uRam20097ac0 & 1;
LAB_0c460f82:
      FUN_0c03cc28(0x2009796c);
      FUN_0c06b0e8(4,0x2c77f554,0x2c7916d5,0x2b4);
      return;
    }
    iVar3 = FUN_0c0649a4(0x200e1cd4,param_2,1);
    unaff_r7[8] = iVar3;
    if (iVar3 != 0) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915af);
      FUN_0c04b8bc();
      goto LAB_0c460cc6;
    }
    uRam200e1cd6 = (undefined1)unaff_r7[8];
    if ((puRam200b4888 == (undefined1 *)0x0) &&
       (puRam200b4888 = (undefined1 *)FUN_0c071170(unaff_r4), puRam200b4888 == (undefined1 *)0x0)) {
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c77f41e,0x2c7914dc,0x22);
      goto LAB_0c460cca;
    }
    if ((iRam200b4884 == 0) && (iRam200b4884 = FUN_0c071170(0x800), iRam200b4884 == 0)) {
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c77f449,0x2c7914dc,0x2b);
      FUN_0c070790(puRam200b4888);
      puRam200b4888 = (undefined1 *)0x0;
      goto LAB_0c460cca;
    }
    if ((pcRam200b45f4 != (code *)0x0) ||
       (pcRam200b45f4 = (code *)FUN_0c071170(0x528), pcRam200b45f4 != (code *)0x0)) {
      if ((iRam200b45f8 == 0) && (iRam200b45f8 = FUN_0c071170(0x1c), iRam200b45f8 == 0)) {
        FUN_0c070790(pcRam200b45f4);
        pcRam200b45f4 = (code *)0x0;
        goto LAB_0c460d8c;
      }
      pcVar14 = (code *)(uint)bRam200b45f0;
      if ((((code *)(uint)bRam200b45f0 == (code *)0x0) &&
          (pcVar14 = pcRam200b45fc, pcRam200b45fc == (code *)0x0)) &&
         (pcVar4 = (code *)FUN_0c071170(0x400), pcVar14 = pcRam200b45fc, pcRam200b45fc = pcVar4,
         pcVar4 == (code *)0x0)) {
        FUN_0c070790(pcRam200b45f4);
        pcRam200b45f4 = pcVar4;
        FUN_0c070790(iRam200b45f8);
        iRam200b45f8 = 0;
        goto LAB_0c460d8c;
      }
      FUN_0c04b6e4(pcRam200b45f4);
      if (iRam200b45f8 != 0) {
        iVar10 = 0x1c;
        iVar8 = 0;
        bVar18 = SBORROW4(iRam20097ba8,0x100);
        iVar3 = iRam20097ba8 + -0x100;
        iVar9 = iRam200b45f8;
        iVar16 = iRam20097ba8;
        goto code_r0x0c460e68;
      }
      uVar13 = 0x36;
      uVar7 = 0x2c5dc176;
      iVar3 = 0;
      while( true ) {
        FUN_0c064b8a(uVar7,uVar13,iVar3);
        iVar8 = *(int *)pcVar14;
        iVar10 = *(int *)(pcVar14 + 4);
        iVar16 = *(int *)(pcVar14 + 0xc);
        iVar9 = iVar8 >> 0x16;
        bVar18 = SBORROW4(iVar9,0x79);
        iVar3 = iVar9 + -0x79;
        unaff_r7 = extraout_r1;
        if (iVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0c460e68:
        if (iVar3 < 0 != bVar18) {
          iVar16 = 0x100;
        }
        func_0x0c4349c0(iVar9,iVar8,iVar10);
        if (*(int *)(iVar9 + 8) == 0) {
          uVar7 = FUN_0c071170(iVar16);
          *(undefined4 *)(iVar9 + 8) = uVar7;
        }
        *(undefined4 *)(iVar9 + 0x14) = 0x200e1668;
        if (*(int *)(iVar9 + 8) == 0) {
          bluelet_hidd_watch_deinit(0x2c77f474,0,iVar16);
          FUN_0c070790(*(undefined4 *)(iVar9 + 8));
        }
        else {
          *(int *)(iVar9 + 0xc) = iVar16;
          func_0x0c4349c0(*(int *)(iVar9 + 8),0,iVar16);
          func_0x0c4349c0(*(undefined4 *)(iVar9 + 0x14),0,0x528);
        }
        func_0x0c4349c0(0x200b3fa0,0,0xa8);
        func_0x0c4349c0(0x200b3f88,0,0x14);
        func_0x0c4349c0(0x200b3f74,0,5);
        pcVar14 = (code *)0x200b4098;
        uRam200b4098 = 0;
        if (iRam200b41a8 != 0) break;
        uVar13 = 0x58e;
        iVar3 = iRam200b41a8;
LAB_0c460ec6:
        uVar7 = 0x2c5dc1a1;
      }
      pcVar14 = *(code **)(*(int *)(iRam200b41a8 + 0x24) + 4);
      (*pcVar14)(1);
      miwear_show_memory_info();
      if (iRam200b41a8 == 0) {
        uVar13 = 0x57b;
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
      iVar9 = app_heartrate_service_register(0x2c77f4ac,1);
      if (iVar9 == 0) {
        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd);
LAB_0c460f50:
        uRam20097ac8 = 0;
        bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set();
        hidd_device_state_changed_callback();
        bind_manager_get_miwear_phone_handle();
        FUN_0c481c68();
        bluelet_gap_ble_secure_connect();
        uVar13 = 0x285;
        uVar7 = 0x2c77f51f;
        goto LAB_0c460f74;
      }
      iVar16 = FUN_0c04b8a4(0x1000);
      if (iVar16 != 0) {
        FUN_0c04b82c(iVar9,unaff_r7 + 0xc,0x14);
        iVar3 = FUN_0c06674e(unaff_r7 + 0xc,0x2c791a48,0xc);
        if (iVar3 == 0) {
          uVar7 = FUN_0c04b734();
          unaff_r7[3] = uVar7;
          FUN_0c06b0e8(4,0x2c77f4c4,0x2c7915bd,0xaa);
          unaff_r7[4] = 0;
          unaff_r7[2] = unaff_r7[0x10];
          do {
            if (unaff_r7[2] == unaff_r7[4]) {
              iVar3 = FUN_0c04b734();
              FUN_0c06b0e8(6,0x2c77f504,iVar3 - unaff_r7[3]);
              goto LAB_0c461210;
            }
            FUN_0c04b82c(iVar9,unaff_r7 + 0xc,4);
            uVar11 = (uint)*(byte *)((int)unaff_r7 + 0x31) +
                     (uint)*(byte *)((int)unaff_r7 + 0x32) * 0x100 +
                     (uint)*(byte *)((int)unaff_r7 + 0x33) * 0x10000;
            switch(*(undefined1 *)(unaff_r7 + 0xc)) {
            case 1:
              bt_lowerpower_exit();
              FUN_0c04b734();
              FUN_0c04b82c(iVar9,iVar16 + 1,uVar11);
              iVar3 = gap_smp_request_callback(iVar16,uVar11);
              if (iVar3 == 0) {
                FUN_0c06b0e8(3,0x2c77f4e1,0x2c7915bd,0xd1);
              }
              break;
            case 2:
              uVar7 = FUN_0c04b734();
              unaff_r7[1] = uVar7;
              FUN_0c04b82c(iVar9,iVar16,uVar11);
              gap_local_device_class_callback();
              unaff_r7[9] = uVar11;
              unaff_r7[5] = unaff_r7 + 0xc;
              do {
                puVar6 = puRam200b4888;
                iVar8 = iRam200b4884;
                iVar3 = iRam200b41a8;
                uVar17 = 0;
                pcVar14 = (code *)0x30;
                puRam200b4888[1] = 0;
                *puVar6 = 0x30;
                puVar6[2] = 0;
                if (iVar3 == 0) {
                  uVar13 = 0x183;
                  goto LAB_0c460ec6;
                }
                pcVar14 = (code *)unaff_r7[9];
                if ((int)pcVar14 < 1) {
                  iVar3 = 0;
                  uVar13 = 0x185;
                  goto LAB_0c460ec6;
                }
                *unaff_r7 = puVar6;
                FUN_0c478ec2(iVar3,puVar6,iVar8,3);
                uVar5 = FUN_0c04b93c(iVar8);
                if (0 < (int)uVar5) {
                  uVar17 = unaff_r7[9];
                  if ((int)uVar5 <= (int)unaff_r7[9]) {
                    uVar17 = uVar5;
                  }
                  FUN_0c478ec2(iVar3,*unaff_r7,iVar8,uVar17 + 3);
                  uVar5 = FUN_0c04b93c(iVar8);
                  if (uVar5 <= uVar17) {
                    uVar17 = uVar5;
                  }
                  func_0x0c4349f0(unaff_r7[5],iVar8 + 3,uVar17);
                }
                unaff_r7[5] = unaff_r7[5] + uVar17;
                unaff_r7[9] = unaff_r7[9] - uVar17;
                iVar3 = FUN_0c04b734();
              } while (((uint)(iVar3 - unaff_r7[1]) < 100) && (unaff_r7[9] != 0));
              iVar3 = FUN_0c06674e(iVar16,unaff_r7 + 0xc,uVar11);
              if (iVar3 != 0) goto LAB_0c460fd8;
              break;
            case 3:
              if (0x1f < uVar11) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd);
                goto LAB_0c461210;
              }
              FUN_0c04b82c(iVar9,unaff_r7 + 0xc,uVar11);
              *(undefined1 *)((int)unaff_r7 + uVar11 + 0x30) = 0;
              break;
            case 4:
              if (uVar11 != 4) {
                FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd);
              }
              FUN_0c04b82c(iVar9,unaff_r7 + 0xc,uVar11);
              uVar19 = FUN_0c485fe4((uint)*(byte *)(unaff_r7 + 0xc) +
                                    (uint)*(byte *)((int)unaff_r7 + 0x31) * 0x100 +
                                    (uint)*(byte *)((int)unaff_r7 + 0x32) * 0x10000 +
                                    (uint)*(byte *)((int)unaff_r7 + 0x33) * 0x1000000);
              FUN_0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x408f4000);
              FUN_0c486688();
              FUN_0c06e82c();
              break;
            default:
              goto LAB_0c460fd8;
            }
            unaff_r7[4] = unaff_r7[4] + 1;
          } while( true );
        }
      }
LAB_0c460fd8:
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c7915bd);
      unaff_r11 = 0;
LAB_0c461210:
      FUN_0c04b778(iVar9);
      if (iVar16 != 0) {
        FUN_0c04b8ae(iVar16);
      }
      if (unaff_r11 == 0) goto LAB_0c460f50;
      uRam20097ac8 = 0;
      FUN_0c06e82c(50000);
      puVar6 = (undefined1 *)FUN_0c04b8a4(0x20);
      if (puVar6 == (undefined1 *)0x0) {
        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687);
      }
      else {
        *puVar6 = 4;
        puVar6[0xe] = 3;
        puVar6[0xf] = 0;
        bind_new_phone_stage_1(0x600,4,puVar6,0x14);
        FUN_0c04b8ae(puVar6);
      }
      puVar6 = (undefined1 *)FUN_0c04b8a4(0x20);
      if (puVar6 == (undefined1 *)0x0) {
        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791687);
      }
      else {
        puVar6[8] = 0xc0;
        puVar6[9] = 0xc6;
        *puVar6 = 2;
        puVar6[10] = 0x2d;
        puVar6[0xb] = 0;
        puVar6[0xe] = 3;
        puVar6[0xf] = 0;
        bind_new_phone_stage_1(0x600,1,puVar6,0x14);
        FUN_0c04b8ae(puVar6);
      }
      FUN_0c06e82c(50000);
      uRam200b45e8 = 0;
      uVar1 = *(undefined2 *)(_FUN_0c46148c + 0xc);
      unaff_r7[0xc] = *(undefined4 *)(_FUN_0c46148c + 8);
      *(undefined2 *)(unaff_r7 + 0xd) = uVar1;
      poll_callback(unaff_r7 + 0xc);
      net_tun_poll_data(1);
      FUN_0c478ef0(1);
      puVar15 = (ushort *)0x20097b4c;
      do {
        uVar2 = *puVar15;
        uVar11 = (uint)uVar2;
        if (((uVar11 == 0xf000) || ((uVar11 + 0xffd & 0xffff) < 3)) ||
           ((uVar11 == 0x107 ||
            (((uVar11 == 0x104 || (uVar11 == 0xf105)) || ((uVar11 + 0xeff & 0xffff) < 2)))))) {
          uVar12 = 1;
        }
        else {
          uVar12 = (ushort)(uVar11 == 0x215);
        }
        puVar15[1] = uVar12;
        *(char *)((int)unaff_r7 + 0x2e) = (char)uVar12;
        *(ushort *)(unaff_r7 + 0xb) = (ushort)((uVar11 & 0xff) << 8) | uVar2 >> 8;
        bind_new_phone_stage_1(0x601,3,unaff_r7 + 0xb);
        iVar3 = unaff_r7[8];
        puVar15 = puVar15 + 2;
        unaff_r7[8] = iVar3 + 1;
      } while (iVar3 + 1 != 0x13);
      iVar3 = FUN_0c04b8a4(0x28);
      if (iVar3 == 0) {
        FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79169f);
      }
      else {
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0x44;
        *(undefined1 *)(iVar3 + 0x11) = 1;
        *(undefined1 *)(iVar3 + 0x1b) = 1;
        bind_new_phone_stage_1(0x623,2,iVar3,0x28);
        FUN_0c04b8ae(iVar3);
      }
      bind_new_phone_stage_1(0xa04,1,unaff_r7 + 0xb,0);
      bluelet_gatts_service_add(0x47);
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      FUN_0c41d7c0(0x2c639dfc,unaff_r7 + 0xc,0x2c79bcc6);
      iVar3 = FUN_0c066608(unaff_r7 + 0xc,0x2c79bcc6,2);
      if (iVar3 == 0) {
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
    uVar13 = 0x296;
    uVar7 = 0x2c77f536;
LAB_0c460f74:
    FUN_0c06b0e8(3,uVar7,0x2c7916d5,uVar13);
    if (unaff_r7[7] == 3) goto LAB_0c460f82;
    unaff_r7[7] = unaff_r7[7] + 1;
    unaff_r11 = bluelet_gattc_disconnect(0x2c5dcb6e);
    if (unaff_r11 == 0) goto LAB_0c460cca;
    if ((iRam200b45b4 == 0) && (iRam200b45b4 = FUN_0c04b8a4(600), iRam200b45b4 == 0)) {
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79158c);
      unaff_r11 = 0;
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
      FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79159d);
      if (unaff_r11 != 0) {
        FUN_0c04b8bc();
      }
      goto LAB_0c460cca;
    }
    iVar3 = iRam200b45b0;
    unaff_r4 = 0x1000;
    param_4 = iRam200b45b0 + 0x1000;
    iVar9 = iRam200b45b0 + 0x1400;
    *(int *)(iRam200b45b0 + 0x1600) = iRam200b45b0 + 0x400;
    *(int *)(iVar3 + 0x162c) = iVar9;
    param_2 = 0;
    param_3 = 0x200;
    unaff_r9 = &UNK_0c0cb453;
    unaff_r8 = &UNK_0c0cb469;
    in_lr = &UNK_0c0cb483;
    in_r12 = &UNK_0c0cb49f;
    unaff_r6 = &UNK_0c0cb4b3;
    unaff_r5 = &UNK_0c0cb4fd;
    param_1 = &UNK_0c0cb479;
  } while( true );
}


