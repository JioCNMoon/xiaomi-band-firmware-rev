// FUN_0c42632c @ 0xc42632c  (thumb)

undefined8 FUN_0c42632c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 auStack_30 [5];
  
  uVar4 = load_sleeptime_data(param_1,auStack_30);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  if (iVar1 == 6) {
    uVar3 = 0;
  }
  else {
    uVar4 = sport_set_algo_stop_args
                      (param_1,iVar1,auStack_30[param_2 * 2],auStack_30[param_2 * 2 + 1],0,3,0,
                       param_3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    FUN_0c35baf8(param_1,uVar2,(int)uVar4,uVar2);
    FUN_0c35baf8(param_1,extraout_r1,auStack_30[0],auStack_30[1]);
    FUN_0c35baf8(param_1,extraout_r1_00,auStack_30[2],auStack_30[3]);
  }
  return CONCAT44(iVar1,uVar3);
}


