// ctrl_start_reminder @ 0xc780e48  (thumb)

void ctrl_start_reminder(undefined4 *param_1)

{
  undefined1 auStack_30 [36];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  FUN_0c149c28(*param_1,0,auStack_30);
  FUN_0c149b54(*param_1);
  aod_alarm_cb(param_1);
  return;
}


