// FUN_0c8461a8 @ 0xc8461a8  (thumb)

undefined8 FUN_0c8461a8(undefined4 param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (1 < in_stack_00000000 - 1U) {
    return 0x300000000;
  }
  uVar10 = FUN_0c81f69c();
  iVar5 = (int)uVar10;
  if (iVar5 == 0) {
    FUN_0c85475c(2,0x2cc9d79c,0x2cb81714,0x61);
    return 0x300000000;
  }
  uVar3 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004);
  if (in_stack_00000000 == 2) {
    uVar8 = in_stack_00000004[2];
    uVar9 = in_stack_00000004[3];
  }
  else {
    uVar8 = 0;
    uVar9 = 3;
  }
  uVar10 = CONCAT44(uVar9,uVar8);
  iVar4 = FUN_0c7d62a8(uVar8,uVar9);
  if (iVar4 == 0) {
    iVar4 = execute_alarm_callback(uVar8,uVar9,uRam2013cff0);
    if (iVar4 != 0) {
      FUN_0c81fefc(iVar5,uVar3,uVar8,uVar9);
      if (*(char *)(iVar4 + 0x1c) != '\0') {
        detail_refresh(param_1,uVar3);
        return 0x300000000;
      }
      goto LAB_0c846212;
    }
    uVar10 = FUN_0c689664(0x20);
    puVar6 = (undefined4 *)uVar10;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[2] = 0;
      puVar6[3] = 3;
      puVar6[6] = 0;
      *(undefined1 *)(puVar6 + 7) = 0;
      *puVar6 = param_1;
    }
    uVar10 = common_settings_ecb(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar9);
    *(undefined8 *)(puVar6 + 2) = uVar10;
    uVar10 = arm_usagefault(param_1,uRam2013cff0);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    objs_clean((int)uVar10,uVar8,puVar6);
    FUN_0c81fefc(iVar5,uVar3,(int)uVar10,uVar8);
    if (*(char *)(puVar6 + 7) != '\0') {
      detail_refresh(param_1,uVar3);
      uVar3 = extraout_r1_04;
      goto LAB_0c8462be;
    }
    bVar1 = true;
  }
  else {
    FUN_0c81fefc(iVar5,uVar3,uVar8,uVar9);
LAB_0c846212:
    bVar1 = false;
  }
  iVar4 = FUN_0c820574(iVar5);
  if (iVar4 != 0) {
    iVar5 = FUN_0c820574(iVar5);
    uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x10);
    uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x14);
    uVar11 = FUN_0c7d6a38(param_1,uVar8,uVar8,uVar7,0x2cca3ad8);
    uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_38 = common_settings_ecb(param_1,uVar9,*in_stack_00000004,in_stack_00000004[1]);
    uStack_30 = common_settings_ecb(param_1,(int)((ulonglong)uStack_38 >> 0x20),(int)uVar10,
                                    (int)((ulonglong)uVar10 >> 0x20));
    uVar12 = app_signal(param_1,(int)((ulonglong)uStack_30 >> 0x20),(int)uVar11,uVar9,uVar8,uVar7,2,
                        &uStack_38);
    uVar13 = FUN_0c7d6290();
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar2 = uStack_38;
    if ((int)uVar13 != 0) {
      goto_sport_waiting_page(param_1);
      uVar8 = extraout_r1_03;
      uVar2 = uStack_38;
    }
    uStack_38._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_38._0_4_ = (undefined4)uVar2;
    FUN_0c7d63f8(param_1,uVar8,(undefined4)uStack_38,uStack_38._4_4_);
    uStack_38 = uVar2;
    FUN_0c7d63f8(param_1,extraout_r1,(undefined4)uStack_30,uStack_30._4_4_);
    FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar11,uVar9);
  }
  detail_refresh(param_1,uVar3);
  uVar3 = extraout_r1_02;
  if (!bVar1) {
    return 0x300000000;
  }
LAB_0c8462be:
  FUN_0c7d63f8(param_1,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return 0x300000000;
}


