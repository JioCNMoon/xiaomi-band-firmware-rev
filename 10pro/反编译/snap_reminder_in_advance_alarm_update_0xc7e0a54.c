// snap_reminder_in_advance_alarm_update @ 0xc7e0a54  (thumb)

void snap_reminder_in_advance_alarm_update
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = execute_alarm_callback(param_3,param_4,uRam2013ceb0);
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
  return;
}


