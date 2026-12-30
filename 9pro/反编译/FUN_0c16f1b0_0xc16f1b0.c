// FUN_0c16f1b0 @ 0xc16f1b0  (thumb)

undefined8
FUN_0c16f1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 auStack_2c [2];
  
  iVar1 = FUN_0c16aa6c();
  if (iVar1 == 0) {
    uVar3 = *param_6;
    uVar4 = param_6[1];
    if ((param_6[3] - 2 < 2) && (param_7 != 2)) {
      uVar5 = sport_set_algo_stop_args(param_1,param_6[3] - 2,param_3,param_4,uVar3,uVar4,0,0);
      return uVar5;
    }
    uVar5 = handle_reminder_to_waiting_page(param_1,auStack_2c,param_6[2]);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    if (iVar1 != 0) {
      if ((param_7 & 1) == 0) {
        uVar5 = sport_set_algo_stop_args
                          (param_1,uVar2,param_3,param_4,uVar3,uVar4,auStack_2c[0],iVar1);
      }
      else {
        uVar5 = sports_send_report_to_tv
                          (param_1,uVar2,param_3,param_4,uVar3,uVar4,auStack_2c[0],iVar1,2);
      }
      FUN_0c16f09c(param_1,iVar1,auStack_2c[0]);
      return uVar5;
    }
  }
  return 0x600000000;
}


