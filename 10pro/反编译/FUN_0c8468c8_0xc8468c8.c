// FUN_0c8468c8 @ 0xc8468c8  (thumb)

undefined4
FUN_0c8468c8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar7;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  code *pcVar8;
  undefined4 unaff_r10;
  uint uVar9;
  undefined4 unaff_r11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  param_3 = param_3 >> 0x1c;
  if (!SBORROW4(param_3,0xb8)) {
    if (param_1 == 0) {
      unaff_r6 = (int *)FUN_0c689664(0x20);
      if (unaff_r6 != (int *)0x0) {
        unaff_r6[4] = unaff_r8;
        unaff_r6[5] = unaff_r8;
        unaff_r6[2] = 0;
        unaff_r6[3] = 3;
        unaff_r6[6] = unaff_r8;
        *(char *)(unaff_r6 + 7) = (char)unaff_r8;
        *unaff_r6 = param_3;
      }
      uVar10 = common_settings_ecb(param_3);
      *(undefined8 *)(unaff_r6 + 2) = uVar10;
      uVar10 = arm_usagefault(param_3,*unaff_r9);
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      unaff_r11 = (undefined4)uVar10;
      unaff_r7[3] = uVar2;
      objs_clean(unaff_r11,uVar2,unaff_r6);
      FUN_0c81fefc();
      unaff_r8 = 1;
    }
    else {
      FUN_0c81fefc();
    }
    if ((char)unaff_r6[7] == '\0') {
      FUN_0c820528(unaff_r7 + 8);
      iVar1 = unaff_r7[8];
      iVar7 = unaff_r7[9];
      if (iVar7 == iVar1) {
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,unaff_r7[10] - iVar7);
        }
      }
      else {
        if (iVar1 != 0) {
          unaff_r7[9] = iVar1;
          FUN_0c688864(iVar1,unaff_r7[10] - iVar1);
        }
        FUN_0c820528(unaff_r7 + 5);
        iVar1 = unaff_r7[5];
        if (iVar1 != unaff_r7[6]) {
          uVar5 = 0;
          unaff_r7[1] = unaff_r8;
          unaff_r7[2] = unaff_r10;
          do {
            iVar1 = *(int *)(*(int *)(iVar1 + uVar5 * 4) + 0x20);
            uVar10 = FUN_0c7d6a38(param_3,0x2cca3ae4,*(undefined4 *)(iVar1 + 0x10),
                                  *(undefined4 *)(iVar1 + 0x14));
            uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
            uVar11 = common_settings_ecb(param_3,uVar6,*(undefined4 *)unaff_r7[0x19],
                                         ((undefined4 *)unaff_r7[0x19])[1]);
            *(undefined8 *)(unaff_r7 + 8) = uVar11;
            uVar11 = common_settings_ecb(param_3,(int)((ulonglong)uVar11 >> 0x20),unaff_r11,
                                         unaff_r7[3]);
            *(undefined8 *)(unaff_r7 + 10) = uVar11;
            uVar11 = app_signal(param_3,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar6);
            uVar12 = FUN_0c7d6290();
            uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 != 0) {
              goto_sport_waiting_page(param_3);
              uVar2 = extraout_r1_02;
            }
            FUN_0c7d63f8(param_3,uVar2,unaff_r7[8],unaff_r7[9]);
            FUN_0c7d63f8(param_3,extraout_r1,unaff_r7[10],unaff_r7[0xb]);
            FUN_0c7d63f8(param_3,extraout_r1_00,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            FUN_0c7d63f8(param_3,extraout_r1_01,(int)uVar10,uVar6);
            iVar1 = unaff_r7[5];
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(unaff_r7[6] - iVar1 >> 2));
          unaff_r8 = unaff_r7[1];
          unaff_r10 = unaff_r7[2];
        }
        if (iVar1 != 0) {
          unaff_r7[6] = iVar1;
          FUN_0c688864(iVar1,unaff_r7[7] - iVar1);
        }
      }
    }
    detail_refresh(param_3,unaff_r10);
    if (unaff_r8 != 0) {
      FUN_0c7d63f8(param_3,extraout_r1_03,unaff_r11,unaff_r7[3]);
    }
    return 0;
  }
  uStack_20 = *unaff_r7;
  uStack_1c = unaff_r7[1];
  uStack_18 = unaff_r7[2];
  uStack_14 = unaff_r7[3];
  if ((int)param_5 < 1) {
    uVar2 = FUN_0c7d6b40(0x13,0);
    return uVar2;
  }
  iVar1 = FUN_0c7d62d8(*param_5._4_4_,param_5._4_4_[1]);
  if (iVar1 == 0) {
    uVar2 = FUN_0c7d6b40();
    return uVar2;
  }
  pcVar3 = (char *)FUN_0c7d6d04(0x13,iVar1,*param_5._4_4_,param_5._4_4_[1]);
  piVar4 = (int *)FUN_0c7d6260(0x13);
  if (*pcVar3 == '@') {
    pcVar8 = *(code **)(*piVar4 + 0x88);
    uVar5 = func_0x0c4c85b0(pcVar3 + 1);
    if (uVar5 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
      iVar1 = (int)&uStack_2c + 1;
      if (uVar5 != 0) goto LAB_0c8469e8;
    }
    else {
      uVar9 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar9);
      uStack_2c = uVar9 | 1;
      uStack_28 = uVar5;
      iStack_24 = iVar1;
LAB_0c8469e8:
      iVar1 = func_0x0c4c7d80(iVar1,pcVar3 + 1,uVar5);
    }
    *(undefined1 *)(iVar1 + uVar5) = 0;
    goto LAB_0c846948;
  }
  pcVar8 = *(code **)(*piVar4 + 0x84);
  uVar5 = func_0x0c4c85b0(pcVar3);
  if (uVar5 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar5 != 0) goto LAB_0c8469c0;
  }
  else {
    uVar9 = uVar5 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = uVar5;
    iStack_24 = iVar1;
LAB_0c8469c0:
    iVar1 = func_0x0c4c7d80(iVar1,pcVar3,uVar5);
  }
  *(undefined1 *)(iVar1 + uVar5) = 0;
LAB_0c846948:
  uVar2 = (*pcVar8)(piVar4,&uStack_2c);
  uVar2 = FUN_0c7d6b40(0x13,uVar2);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  return uVar2;
}


