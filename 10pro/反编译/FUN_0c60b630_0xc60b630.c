// FUN_0c60b630 @ 0xc60b630  (thumb)

undefined4 FUN_0c60b630(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0) {
    uVar1 = power_event_report_callback(param_2,param_4,param_3,param_4,param_4);
    return uVar1;
  }
  aod_alarm_cb(param_2);
  return 0;
}


