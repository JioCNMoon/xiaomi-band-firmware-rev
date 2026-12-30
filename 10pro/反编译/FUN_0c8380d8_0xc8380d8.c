// FUN_0c8380d8 @ 0xc8380d8  (thumb)

undefined4 FUN_0c8380d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uStack_30;
  
  uVar8 = 0x2cb4bfa4;
  uVar5 = FUN_0c7d7130(param_2);
  if ((int)uVar5 != 0) {
    uVar8 = common_settings_ecb(param_2,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,uVar8);
    return uVar8;
  }
  uVar5 = unsubscribe_hr_data(param_2);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  uVar9 = 7;
  FUN_0c7d6a4c(param_2,uVar3,uVar1,uVar3,0x2cb4bfa4);
  uVar5 = app_flashlight_subscribe_task(param_2,0x2cb63990,param_3,param_4,0x2cb63990);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  uVar5 = FUN_0c7d63b8(param_2,uVar4,uVar2,uVar4);
  uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    uStack_30 = common_settings_ecb(param_2,uVar8,uVar1,uVar3);
    uVar6 = app_signal(param_2,1,uVar2,uVar4,0,3,1,&uStack_30,uVar9);
    uVar7 = FUN_0c7d6290();
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar5 = uStack_30;
    if ((int)uVar7 != 0) {
      goto_sport_waiting_page(param_2);
      uVar8 = extraout_r1_01;
      uVar5 = uStack_30;
    }
    uStack_30._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
    uStack_30._0_4_ = (undefined4)uVar5;
    FUN_0c7d63f8(param_2,uVar8,(undefined4)uStack_30,uStack_30._4_4_);
    uStack_30 = uVar5;
    FUN_0c7d63f8(param_2,extraout_r1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar8 = extraout_r1_00;
  }
  FUN_0c7d63f8(param_2,uVar8,uVar2,uVar4);
  return uVar1;
}


