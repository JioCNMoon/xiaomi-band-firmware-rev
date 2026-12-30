// FUN_0c82a3d4 @ 0xc82a3d4  (thumb)

void FUN_0c82a3d4(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uStack_28;
  
  uStack_28 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 0x14));
  uVar1 = (undefined4)((ulonglong)uStack_28 >> 0x20);
  uVar6 = 7;
  FUN_0c7d6a4c(*(undefined4 *)(param_1 + 0x14),uVar1,(int)uStack_28,uVar1,0x2cb4bfa4);
  uVar3 = app_signal(*(undefined4 *)(param_1 + 0x14),3,*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c),0,3,1,&uStack_28,uVar6);
  uVar4 = FUN_0c7d6290();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = uStack_28;
  if ((int)uVar4 != 0) {
    FUN_0c85475c(3,0x2cca00c4,0x2cc0f070,0x57);
    goto_sport_waiting_page(*(undefined4 *)(param_1 + 0x14));
    uVar1 = extraout_r1_03;
    uVar5 = uStack_28;
  }
  uStack_28._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_28._0_4_ = (undefined4)uVar5;
  uVar4 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),uVar1,(undefined4)uStack_28,uStack_28._4_4_,
                       0x2cb4bfa4);
  uStack_28 = uVar5;
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar5 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),uVar1,(int)uVar4,uVar1,0x2cca00f0);
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  uVar5 = FUN_0c7d63c8(*(undefined4 *)(param_1 + 0x14),uVar6,uVar1,uVar6);
  if ((int)uVar5 == 0) {
    uVar4 = FUN_0c7d63a0(uVar1,uVar6);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = uStack_28;
    if ((int)uVar4 != 0) {
      FUN_0c829798(param_1,uVar2,uVar1,uVar6);
      uVar2 = extraout_r1_02;
      uVar5 = uStack_28;
    }
  }
  else {
    FUN_0c8292a0(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar6);
    uVar2 = extraout_r1;
    uVar5 = uStack_28;
  }
  uStack_28._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_28._0_4_ = (undefined4)uVar5;
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),uVar2,(undefined4)uStack_28,uStack_28._4_4_);
  uStack_28 = uVar5;
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1_00,(int)uVar3,
               (int)((ulonglong)uVar3 >> 0x20));
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1_01,uVar1,uVar6);
  return;
}


