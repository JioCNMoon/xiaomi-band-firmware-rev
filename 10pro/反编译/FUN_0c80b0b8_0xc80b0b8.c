// FUN_0c80b0b8 @ 0xc80b0b8  (thumb)

undefined8 FUN_0c80b0b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar8 = FUN_0c80af74();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar1 = FUN_0c7d62a8();
  if (iVar1 == 0) {
    uVar7 = *param_1;
    uVar9 = unsubscribe_hr_data(uVar7);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
    adjust_temp_by_spec(uVar7,uVar5,uVar2,uVar5,0x2cb4bfa4);
    uStack_38 = 0x200000000;
    uStack_58 = *(undefined8 *)(param_1 + 2);
    uStack_50 = uStack_58;
    uStack_48 = uStack_58;
    uStack_40 = uVar9;
    uVar9 = app_signal(uVar7,extraout_r1,(int)uVar8,uVar4,0x300000000,5,&uStack_58);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = (undefined4)uVar9;
    FUN_0c7d63f8(uVar7,uVar6,(int)uVar8,uVar4);
    uVar8 = FUN_0c7d6290(uVar3,uVar6);
    if ((int)uVar8 == 0) {
      FUN_0c7d63f8(uVar7,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar6);
      uVar8 = app_flashlight_subscribe_task(uVar7,extraout_r1_00,uVar2,uVar5,0x2cb4bfa4);
      FUN_0c7d63f8(uVar7,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar5);
      return uVar8;
    }
    goto_sport_waiting_page(*param_1);
    FUN_0c7d63f8(uVar7,extraout_r1_01,uVar3,uVar6);
    FUN_0c7d63f8(uVar7,extraout_r1_02,uVar2,uVar5);
  }
  else {
    FUN_0c85475c(3,0x2cc9b428,0x2cc9b418,0x72);
  }
  return 0x300000000;
}


