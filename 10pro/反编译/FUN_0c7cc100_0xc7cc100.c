// FUN_0c7cc100 @ 0xc7cc100  (thumb)

void FUN_0c7cc100(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = charger_abnormal_publish(param_2);
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
  return;
}


