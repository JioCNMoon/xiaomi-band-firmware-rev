// FUN_0c7dc73c @ 0xc7dc73c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c7dc73c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            int param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar11;
  undefined4 extraout_r1_04;
  undefined4 uVar12;
  uint uVar13;
  undefined4 unaff_r6;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  uVar17 = CONCAT44(unaff_r6,param_4);
  uVar16 = execute_alarm_callback(param_3,param_4,uRam2013ce9c);
  iVar7 = (int)uVar16;
  if (iVar7 == 0) {
    param_1 = 0x2cc964b0;
    FUN_0c85475c(3,0x2cc960e0,0x2cc96428,0x91,0x2cc964b0,0x2cc96454,_FUN_0c7dca64,0x2cc96440);
    FUN_0c124180(0x2cc964f8,0x91,0);
LAB_0c7dc97a:
    FUN_0c7e11dc(param_3,0xca,0x2cc9653c);
    FUN_0c7e1280(param_3);
    FUN_0c7e12f0(param_3);
    FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    return 0;
  }
  if (param_5 < 1) {
LAB_0c7dc77a:
    uVar2 = FUN_0c1cfd50(param_1,0x2cb62a90);
    return uVar2;
  }
  param_3 = auStack_48;
  iVar1 = FUN_0c7e0f74(param_1,(int)((ulonglong)uVar16 >> 0x20),*param_6,param_6[1],param_3);
  if (iVar1 == 0) goto LAB_0c7dc77a;
  uVar2 = *param_6;
  uVar12 = param_6[1];
  uVar17 = FUN_0c7d6a38(param_1,uVar2,uVar2,uVar12,0x2cc96544);
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar16 = FUN_0c7d62d8();
  if ((int)uVar16 == 0) goto LAB_0c7dc97a;
  uVar16 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,uVar6);
  iVar1 = (int)uVar16;
  FUN_0c7d63f8(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,uVar6);
  piVar3 = (int *)FUN_0c7d6260(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*(code **)(*piVar3 + 0x6c) == (code *)&UNK_0c898889) {
    iVar4 = piVar3[0x1b];
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x6c))();
  }
  piVar5 = (int *)FUN_0c862014(iVar4,0x2cb9adb8);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(iVar7 + 8) != 0) {
    FUN_0c7dc0fc(iVar7);
  }
  *(int **)(iVar7 + 8) = piVar5;
  (**(code **)(*piVar5 + 0x44))(piVar5);
  (**(code **)(*piVar5 + 0x38))(piVar5,iVar7,0);
  if (iVar1 != 0) {
    uStack_54 = 0;
    iVar4 = *piVar3;
    if (*(code **)(iVar4 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar3 + 0xd) << 0x1f) < 0) {
        iVar15 = piVar3[0xf];
      }
      else {
        iVar15 = (int)piVar3 + 0x35;
      }
    }
    else {
      iVar15 = (**(code **)(iVar4 + 0x40))(piVar3);
      iVar4 = *piVar3;
    }
    if (*(code **)(iVar4 + 0x48) == (code *)&UNK_0c89bf49) {
      if ((int)((uint)*(byte *)(piVar3 + 0x13) << 0x1f) < 0) {
        iVar4 = piVar3[0x15];
      }
      else {
        iVar4 = (int)piVar3 + 0x4d;
      }
    }
    else {
      iVar4 = (**(code **)(iVar4 + 0x48))(piVar3);
    }
    uVar6 = FUN_0c845928(iVar15,iVar4,iVar1,&uStack_54);
    (**(code **)(*piVar5 + 0x78))(piVar5,0xfa7,uVar6);
    aod_alarm_cb(uVar6);
    detail_refresh(param_1,iVar1);
  }
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f)) {
    uStack_54 = *(uint *)(iVar7 + 0xc);
    uStack_50 = *(uint *)(iVar7 + 0x10);
    iStack_4c = *(int *)(iVar7 + 0x14);
    goto LAB_0c7dc892;
  }
  uVar14 = *(uint *)(iVar7 + 0x10);
  uVar6 = *(undefined4 *)(iVar7 + 0x14);
  if (uVar14 < 0xb) {
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar14 << 1));
    iVar1 = (int)&uStack_54 + 1;
  }
  else {
    if (0xffffffef < uVar14) {
      uVar2 = heapcheck();
      on_action_v2(0x2013ce9c);
      FUN_0c7d6c38(uVar2,uRam2013ce9c,0x200ea760,0,0);
      uVar17 = unsubscribe_hr_data(uVar2);
      uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = uart_rx_dma_handler_port0(uVar2,uVar12,(int)uVar17,uVar12,uRam2013ce9c);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar6 = (undefined4)uVar16;
      FUN_0c7d63f8(uVar2,uVar11,(int)uVar17,uVar12);
      FUN_0c850394(0x200ea740,2);
      hang_wrist_notify_set(uVar2,extraout_r1_04,uVar6,uVar11,0x200ea740,2);
      puVar8 = (undefined4 *)FUN_0c689664(0x24);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c7dcb66;
      pbVar9 = (byte *)FUN_0c81d3d4();
      if ((int)((uint)*pbVar9 << 0x1f) < 0) {
        pbVar9 = *(byte **)(pbVar9 + 8);
      }
      else {
        pbVar9 = pbVar9 + 1;
      }
      puVar8[1] = uVar2;
      *puVar8 = 0x2cda69e8;
      puVar8[2] = 0;
      uVar14 = func_0x0c4c85b0(pbVar9);
      if (uVar14 < 0xb) {
        *(char *)(puVar8 + 3) = (char)(uVar14 << 1);
        iVar7 = (int)puVar8 + 0xd;
        if (uVar14 != 0) goto LAB_0c7dcb94;
      }
      else {
        uVar13 = uVar14 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar13);
        puVar8[4] = uVar14;
        puVar8[5] = iVar7;
        puVar8[3] = uVar13 | 1;
LAB_0c7dcb94:
        func_0x0c4c7d80(iVar7,pbVar9,uVar14);
      }
      *(undefined1 *)(iVar7 + uVar14) = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[6] = puVar8 + 7;
LAB_0c7dcb66:
      objs_clean(uVar6,uVar11,puVar8);
      return uVar6;
    }
    uVar13 = uVar14 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar13);
    uStack_54 = uVar13 | 1;
    uStack_50 = uVar14;
    iStack_4c = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar6,uVar14 + 1);
LAB_0c7dc892:
  iVar1 = iStack_4c;
  if (-1 < (int)(uStack_54 << 0x1f)) {
    iVar1 = (int)&uStack_54 + 1;
  }
  (**(code **)(*piVar5 + 0x78))(piVar5,0xfa9,iVar1);
  uVar17 = FUN_0c7d6a38(param_1,extraout_r1,uVar2,uVar12,0x2cc0b188);
  uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar11 = (undefined4)uVar17;
  uVar17 = FUN_0c7d63b8(param_1,uVar10,uVar11,uVar10);
  uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    uVar17 = common_settings_ecb(param_1,uVar6,uVar11,uVar10);
    FUN_0c7dc5ac(iVar7,(int)((ulonglong)uVar17 >> 0x20),0,4,uVar17);
    (**(code **)(*piVar5 + 0x94))(piVar5,*(code **)(*piVar5 + 0x94),0,4,&UNK_0c89c339);
    uVar6 = extraout_r1_03;
  }
  FUN_0c7d63f8(param_1,uVar6,uVar11,uVar10);
  uVar17 = FUN_0c7d6a38(param_1,extraout_r1_00,uVar2,uVar12,_FUN_0c7dca58);
  uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar6 = (undefined4)uVar17;
  uVar17 = FUN_0c7d63b8(param_1,uVar12,uVar6,uVar12);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    uVar17 = common_settings_ecb(param_1,uVar2,uVar6,uVar12);
    FUN_0c7dc5ac(iVar7,(int)((ulonglong)uVar17 >> 0x20),0,8,uVar17);
    (**(code **)(*piVar5 + 0x94))(piVar5,*(code **)(*piVar5 + 0x94),0,8,&UNK_0c89c339);
    uVar2 = extraout_r1_02;
  }
  FUN_0c7d63f8(param_1,uVar2,uVar6,uVar12);
  (**(code **)(*piVar5 + 0x94))(piVar5,*(code **)(*piVar5 + 0x94),0,0x10,&UNK_0c89c339);
  (**(code **)(*piVar5 + 0xa8))(piVar5,0x2cb9d86c);
  if (*(code **)(*piVar3 + 0x6c) == (code *)&UNK_0c898889) {
    iVar7 = piVar3[0x1b];
  }
  else {
    iVar7 = (**(code **)(*piVar3 + 0x6c))(piVar3);
  }
  FUN_0c862130(iVar7);
  FUN_0c7e1280(param_3);
  FUN_0c7e12f0(param_3);
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
  }
  return 1;
}


