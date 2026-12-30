// FUN_0c809120 @ 0xc809120  (thumb)

void FUN_0c809120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar8 = FUN_0c7d63b8(uVar6,param_2,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    uVar8 = 0x300000000;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    uVar7 = *(undefined4 *)(param_1 + 0x4c);
    uStack_40 = FUN_0c7d6b50(uVar6,param_2);
    uStack_38 = common_settings_ecb(uVar6,(int)((ulonglong)uStack_40 >> 0x20),param_3,param_4);
    uVar8 = app_signal(uVar6,2,uVar5,uVar7,0,3,2,&uStack_40);
    uVar9 = FUN_0c7d6290();
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar1 = uStack_40;
    if ((int)uVar9 != 0) {
      goto_sport_waiting_page(uVar6);
      uVar5 = extraout_r1_04;
      uVar1 = uStack_40;
    }
    uStack_40._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    uStack_40._0_4_ = (int)uVar1;
    FUN_0c7d63f8(uVar6,uVar5,(int)uStack_40,uStack_40._4_4_);
    uStack_40 = uVar1;
    FUN_0c7d63f8(uVar6,extraout_r1_02,(int)uStack_38,uStack_38._4_4_);
    uVar5 = extraout_r1_03;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar5 = FUN_0c7f833c(param_7);
    FUN_0c808a20(&uStack_40,param_1,uVar5,*(undefined4 *)(param_1 + 0x20),uVar8,
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    iVar4 = uStack_40._4_4_;
    iVar3 = (int)uStack_40;
    uVar5 = extraout_r1;
    iVar2 = (int)uStack_40;
    if (uStack_40._4_4_ - (int)uStack_40 == 8) {
      FUN_0c800c24(uVar6,param_7,*(undefined4 *)((int)uStack_40 + 4),param_5,param_5,param_6);
    }
    else {
      for (; iVar4 != iVar2; iVar2 = iVar2 + 8) {
        FUN_0c800c24(uVar6,param_7,*(undefined4 *)(iVar2 + 4));
        uVar5 = extraout_r1_00;
      }
      if (iVar3 == 0) goto LAB_0c80919e;
    }
    FUN_0c688864(iVar3,(int)uStack_38 - iVar3);
    uVar5 = extraout_r1_01;
  }
LAB_0c80919e:
  FUN_0c7d63f8(uVar6,uVar5,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  return;
}


