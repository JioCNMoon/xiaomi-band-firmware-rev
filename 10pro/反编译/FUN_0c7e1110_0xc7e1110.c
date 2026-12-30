// FUN_0c7e1110 @ 0xc7e1110  (thumb)

undefined4 FUN_0c7e1110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c7d63b8(*param_1,param_2,param_1[4],param_1[5]);
  if (iVar1 == 0) {
    return 0;
  }
  heartrate_measure_cb(*param_1,param_3);
  FUN_0c7d6b50(*param_1,param_2);
  uStack_28 = unsubscribe_hr_data(*param_1);
  adjust_temp_by_spec(*param_1);
  adjust_temp_by_spec(*param_1,extraout_r1,(undefined4)uStack_28,uStack_28._4_4_,0x2cb3c60c);
  uVar3 = app_signal(*param_1,extraout_r1_00,param_1[4],param_1[5],0,3,1,&uStack_28);
  uVar4 = FUN_0c7d6290();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    goto_sport_waiting_page(*param_1);
    uVar2 = extraout_r1_02;
  }
  FUN_0c7d63f8(*param_1,uVar2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c7d63f8(*param_1,extraout_r1_01,(undefined4)uStack_28,uStack_28._4_4_);
  return 1;
}


