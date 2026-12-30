// FUN_0c8466a4 @ 0xc8466a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c8466a4(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (1 < in_stack_00000000 - 1U) {
    return 0x300000000;
  }
  uVar10 = FUN_0c81f69c();
  iVar6 = (int)uVar10;
  if (iVar6 == 0) {
    FUN_0c85475c(2,0x2cc9d79c,_FUN_0c8468c8,0x8a);
    return 0x300000000;
  }
  uVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar10 >> 0x20),*in_stack_00000004);
  if (in_stack_00000000 == 2) {
    uVar8 = in_stack_00000004[2];
    uVar5 = in_stack_00000004[3];
  }
  else {
    uVar5 = 3;
    uVar8 = 0;
  }
  uVar10 = CONCAT44(uVar5,uVar8);
  iVar3 = FUN_0c7d62a8(uVar8,uVar5);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)execute_alarm_callback(uVar8,uVar5,uRam2013cff0);
    if (puVar4 == (undefined4 *)0x0) {
      uVar10 = FUN_0c689664(0x20);
      puVar4 = (undefined4 *)uVar10;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[2] = 0;
        puVar4[3] = 3;
        puVar4[6] = 0;
        *(undefined1 *)(puVar4 + 7) = 0;
        *puVar4 = param_1;
      }
      uVar10 = common_settings_ecb(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar5);
      *(undefined8 *)(puVar4 + 2) = uVar10;
      uVar10 = arm_usagefault(param_1,uRam2013cff0);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      objs_clean((int)uVar10,uVar5,puVar4);
      FUN_0c81fefc(iVar6,uVar2,(int)uVar10,uVar5);
      bVar1 = true;
    }
    else {
      FUN_0c81fefc(iVar6,uVar2,uVar8,uVar5);
      bVar1 = false;
    }
    if (*(char *)(puVar4 + 7) != '\0') goto LAB_0c84681e;
  }
  else {
    FUN_0c81fefc(iVar6,uVar2,uVar8,uVar5);
    bVar1 = false;
  }
  uStack_54 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c820528(&uStack_40,iVar6);
  if (uStack_40._4_4_ == (int)uStack_40) {
    if (uStack_40._4_4_ != 0) {
      FUN_0c688864(uStack_40._4_4_,(int)uStack_38 - uStack_40._4_4_);
    }
  }
  else {
    if ((int)uStack_40 != 0) {
      uStack_40._4_4_ = (int)uStack_40;
      FUN_0c688864((int)uStack_40,(int)uStack_38 - (int)uStack_40);
    }
    FUN_0c820528(&iStack_4c,iVar6);
    if (iStack_4c != iStack_48) {
      uVar7 = 0;
      do {
        iVar6 = *(int *)(*(int *)(iStack_4c + uVar7 * 4) + 0x20);
        uVar11 = FUN_0c7d6a38(param_1,0x2cca3ae4,*(undefined4 *)(iVar6 + 0x10),
                              *(undefined4 *)(iVar6 + 0x14),0x2cca3ae4);
        uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar9 = *(undefined8 *)(*(int *)(*(int *)(iStack_4c + uVar7 * 4) + 0x20) + 0x10);
        uVar12 = common_settings_ecb(param_1,uVar8,*in_stack_00000004,in_stack_00000004[1]);
        uStack_40 = uVar12;
        uVar12 = common_settings_ecb(param_1,(int)((ulonglong)uVar12 >> 0x20),(int)uVar10,uStack_54)
        ;
        uStack_38 = uVar12;
        uVar12 = app_signal(param_1,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar8,uVar9,2,
                            &uStack_40);
        uVar13 = FUN_0c7d6290();
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar9 = uStack_40;
        if ((int)uVar13 != 0) {
          goto_sport_waiting_page(param_1);
          uVar5 = extraout_r1_02;
          uVar9 = uStack_40;
        }
        uStack_40._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
        uStack_40._0_4_ = (int)uVar9;
        FUN_0c7d63f8(param_1,uVar5,(int)uStack_40,uStack_40._4_4_);
        uStack_40 = uVar9;
        FUN_0c7d63f8(param_1,extraout_r1,(int)uStack_38,uStack_38._4_4_);
        FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar11,uVar8);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(iStack_48 - iStack_4c >> 2));
    }
    if (iStack_4c != 0) {
      FUN_0c688864(iStack_4c,iStack_44 - iStack_4c);
    }
  }
LAB_0c84681e:
  uStack_54 = (undefined4)((ulonglong)uVar10 >> 0x20);
  detail_refresh(param_1,uVar2);
  if (bVar1) {
    FUN_0c7d63f8(param_1,extraout_r1_03,(int)uVar10,uStack_54);
  }
  return 0x300000000;
}


