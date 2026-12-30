// FUN_0c7e11dc @ 0xc7e11dc  (thumb)

undefined4 FUN_0c7e11dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c7d63b8(*param_1,param_2,param_1[4],param_1[5]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar5 = heartrate_measure_cb(*param_1,param_3);
  uStack_30 = FUN_0c7d6b50(*param_1,param_2);
  uVar3 = (undefined4)((ulonglong)uStack_30 >> 0x20);
  uVar2 = (undefined4)uStack_30;
  uStack_38 = uVar5;
  uVar6 = app_signal(*param_1,uVar3,param_1[4],param_1[5],0,3,2,&uStack_38);
  uVar7 = FUN_0c7d6290();
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    goto_sport_waiting_page(*param_1);
    uVar4 = extraout_r1_01;
  }
  FUN_0c7d63f8(*param_1,uVar4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  FUN_0c7d63f8(*param_1,extraout_r1,uVar2,uVar3);
  FUN_0c7d63f8(*param_1,extraout_r1_00,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  return 1;
}


