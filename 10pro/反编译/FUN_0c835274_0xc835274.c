// FUN_0c835274 @ 0xc835274  (thumb)

undefined4 *
FUN_0c835274(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,byte *param_7,byte *param_8)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uStack_90;
  undefined4 uStack_84;
  byte *pbStack_80;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  byte *pbStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uStack_34 = (int *)FUN_0c689664(0x18);
  if (uStack_34 != (int *)0x0) {
    uStack_34[2] = 0;
    uStack_34[3] = 0;
    *uStack_34 = 0x2cda8eb8;
    uStack_34[1] = 0;
    uStack_34[4] = 0;
    uStack_34[5] = 0;
  }
  FUN_0c81ecd0(param_1,param_2,&uStack_34);
  piVar3 = uStack_34;
  uStack_34 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*(code **)(*piVar3 + 4) == (code *)&UNK_0c8f4885) {
      *piVar3 = 0x2cda8eb8;
      btn_cb(piVar3);
      FUN_0c688864(piVar3,0x18);
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  param_1[0x17] = param_3;
  *param_1 = 0x2cda8e38;
  iVar2 = FUN_0c689664(0x188);
  if (iVar2 != 0) {
    view_snap_setting_remaining_time_update(iVar2,param_2);
  }
  param_1[0x18] = iVar2;
  if ((int)((uint)*param_7 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_7 + 4);
    unaff_r11 = *(undefined4 *)(param_7 + 8);
    if (uVar8 < 0xb) {
      *(char *)(param_1 + 0x19) = (char)(uVar8 << 1);
      iVar2 = (int)param_1 + 0x65;
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c8356a6;
      uStack_44 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uStack_44);
      param_1[0x1b] = iVar2;
      param_1[0x19] = uStack_44 | 1;
      param_1[0x1a] = uVar8;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar8 + 1);
    if ((int)((uint)param_7[0xc] << 0x1f) < 0) goto LAB_0c8354b6;
LAB_0c835318:
    uVar6 = *(undefined4 *)(param_7 + 0x10);
    uVar7 = *(undefined4 *)(param_7 + 0x14);
    param_1[0x1c] = *(undefined4 *)(param_7 + 0xc);
    param_1[0x1d] = uVar6;
    param_1[0x1e] = uVar7;
    if (-1 < (int)((uint)param_7[0x18] << 0x1f)) goto LAB_0c83532e;
LAB_0c8354f8:
    uVar8 = *(uint *)(param_7 + 0x1c);
    unaff_r11 = *(undefined4 *)(param_7 + 0x20);
    if (uVar8 < 0xb) {
      *(char *)(param_1 + 0x1f) = (char)(uVar8 << 1);
      iVar2 = (int)param_1 + 0x7d;
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c8356a6;
      uStack_44 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uStack_44);
      param_1[0x21] = iVar2;
      param_1[0x1f] = uStack_44 | 1;
      param_1[0x20] = uVar8;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar8 + 1);
  }
  else {
    uVar6 = *(undefined4 *)(param_7 + 4);
    uVar7 = *(undefined4 *)(param_7 + 8);
    param_1[0x19] = *(undefined4 *)param_7;
    param_1[0x1a] = uVar6;
    param_1[0x1b] = uVar7;
    if (-1 < (int)((uint)param_7[0xc] << 0x1f)) goto LAB_0c835318;
LAB_0c8354b6:
    uVar8 = *(uint *)(param_7 + 0x10);
    unaff_r11 = *(undefined4 *)(param_7 + 0x14);
    if (uVar8 < 0xb) {
      *(char *)(param_1 + 0x1c) = (char)(uVar8 << 1);
      iVar2 = (int)param_1 + 0x71;
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c8356a6;
      uStack_44 = uVar8 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uStack_44);
      param_1[0x1e] = iVar2;
      param_1[0x1c] = uStack_44 | 1;
      param_1[0x1d] = uVar8;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar8 + 1);
    if ((int)((uint)param_7[0x18] << 0x1f) < 0) goto LAB_0c8354f8;
LAB_0c83532e:
    uVar6 = *(undefined4 *)(param_7 + 0x1c);
    uVar7 = *(undefined4 *)(param_7 + 0x20);
    param_1[0x1f] = *(undefined4 *)(param_7 + 0x18);
    param_1[0x20] = uVar6;
    param_1[0x21] = uVar7;
  }
  *(byte *)(param_1 + 0x22) = param_7[0x24];
  if ((int)((uint)*param_8 << 0x1f) < 0) {
    param_7 = *(byte **)(param_8 + 4);
    uVar8 = *(uint *)(param_8 + 8);
    if (param_7 < (byte *)0xb) {
      *(char *)(param_1 + 0x23) = (char)((int)param_7 << 1);
      iVar2 = (int)param_1 + 0x8d;
    }
    else {
      if ((byte *)0xffffffef < param_7) {
LAB_0c8356a6:
        uVar6 = 0xc8356ab;
        iVar5 = heapcheck();
        pbStack_70 = param_8;
        uStack_84 = 0xcc;
        pbStack_80 = param_7;
        uStack_7c = param_2;
        puStack_78 = auStack_48;
        uStack_74 = param_3;
        uStack_6c = uVar8;
        uStack_68 = unaff_r11;
        uStack_64 = uVar6;
        uStack_90 = unsubscribe_hr_data(*(undefined4 *)(iVar5 + 0x10));
        uVar1 = (ulonglong)uStack_90 >> 0x20;
        uVar6 = (undefined4)uStack_90;
        uVar7 = *(undefined4 *)(iVar5 + 0x10);
        heartrate_measure_cb(uVar7,0x2cb3ed64);
        adjust_temp_by_spec(uVar7,extraout_r1,uVar6,(int)uVar1,0x2cc96c58);
        iVar2 = *(int *)(iVar5 + 0xc);
        uVar6 = extraout_r1_00;
        uVar11 = uStack_90;
        if (iVar2 != iVar5 + 8) {
          iVar9 = *(int *)(iVar2 + 4);
          do {
            (**(code **)(*(int *)(iVar2 + -4) + 8))(iVar2 + -4,iVar5 + 4,0xd,&uStack_90);
            bVar10 = iVar9 != iVar5 + 8;
            iVar2 = iVar9;
            uVar6 = extraout_r1_01;
            iVar9 = *(int *)(iVar9 + 4);
            uVar11 = uStack_90;
          } while (bVar10);
        }
        uStack_90._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
        uStack_90._0_4_ = (undefined4)uVar11;
        puVar4 = (undefined4 *)
                 FUN_0c7d63f8(*(undefined4 *)(iVar5 + 0x10),uVar6,(undefined4)uStack_90,
                              uStack_90._4_4_);
        uStack_90 = uVar11;
        return puVar4;
      }
      iVar2 = FUN_0c689664((uint)(param_7 + 0x10) & 0xfffffff0);
      param_1[0x23] = (uint)(param_7 + 0x10) & 0xfffffff0 | 1;
      param_1[0x24] = param_7;
      param_1[0x25] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar8,param_7 + 1);
  }
  else {
    uVar6 = *(undefined4 *)(param_8 + 4);
    uVar7 = *(undefined4 *)(param_8 + 8);
    param_1[0x23] = *(undefined4 *)param_8;
    param_1[0x24] = uVar6;
    param_1[0x25] = uVar7;
  }
  piVar3 = (int *)FUN_0c689664(0x10);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)(piVar3 + 1);
    piVar3[1] = 0;
    piVar3[2] = 0;
    puVar4 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    piVar3[3] = (int)puVar4;
  }
  param_1[0x26] = piVar3;
  uVar6 = app_mijia_create_empty_page(param_2);
  iVar2 = update_today_weather(uVar6,uRam2013cff4);
  if (iVar2 == 0) {
    FUN_0c847058(param_2);
  }
  uVar6 = app_mijia_create_empty_page(param_2);
  iVar2 = update_today_weather(uVar6,uRam2013cff0);
  if (iVar2 == 0) {
    FUN_0c84709c(param_2);
  }
  uVar11 = arm_usagefault(param_1[4],uRam2013cff4);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar6 = (undefined4)uVar11;
  uStack_58 = param_5;
  uStack_54 = param_6;
  uStack_50 = 7;
  puStack_60 = (undefined4 *)0x2cc9d6e0;
  FUN_0c7d6a4c(param_1[4],uVar7,uVar6,uVar7);
  puStack_60 = param_1;
  FUN_0c8205dc(param_1[8],param_2,uVar6,uVar7);
  *(undefined4 *)(param_1[0x18] + 0x13c) = param_3;
  iVar2 = param_1[0x18];
  *(undefined4 **)(iVar2 + 0x180) = param_1;
  FUN_0c7d63f8(param_2,iVar2,uVar6,uVar7);
  uStack_35 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    uVar8 = param_1[0x1a];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x19) >> 1);
  }
  uStack_40 = CONCAT31((int3)uRam2cca24c0,0x14);
  uStack_3c = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  uStack_3b = uRam2cca24c4;
  uStack_37 = uRam2cca24c8;
  if (uVar8 != 0) {
    FUN_0c15dee8(&uStack_34,0x2cca24cc,param_1 + 0x19);
    iVar2 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar2 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_40,iVar2,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c688864(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
    uVar8 = param_1[0x1d];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1c) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c15dee8(&uStack_34,0x2cca24d4,param_1 + 0x1c);
    iVar2 = iStack_2c;
    uVar8 = uStack_30;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar2 = (int)&uStack_34 + 1;
      uVar8 = (uint)uStack_34 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_40,iVar2,uVar8);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c688864(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1f) << 0x1f) < 0) {
    uVar8 = param_1[0x20];
  }
  else {
    uVar8 = (uint)(*(byte *)(param_1 + 0x1f) >> 1);
  }
  if (uVar8 != 0) {
    FUN_0c15dee8(&uStack_34,0x2cca24e0,param_1 + 0x1f);
    iVar2 = iStack_2c;
    if (-1 < (int)uStack_34 << 0x1f) {
      uStack_30 = (uint)uStack_34 >> 1 & 0x7f;
      iVar2 = (int)&uStack_34 + 1;
    }
    FUN_0c15d1c0(&uStack_40,iVar2,uStack_30);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c688864(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    puStack_60 = (undefined4 *)CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_));
  }
  else {
    puStack_60 = (undefined4 *)((int)&uStack_40 + 1);
  }
  FUN_0c85475c(1,0x2cca253c,0x2cca2bbc,0x49);
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_3b._3_1_)),uStack_40 & 0xfffffffe);
  return param_1;
}


