// FUN_0c718648 @ 0xc718648  (thumb)

void FUN_0c718648(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c717e94();
  if (iVar1 != 0) {
    if ((param_3 != (undefined4 *)0x0) && ((code *)param_3[1] != (code *)0x0)) {
      (*(code *)param_3[1])(param_1,*param_3,param_2);
    }
    aod_alarm_cb(param_3);
    return;
  }
  return;
}


