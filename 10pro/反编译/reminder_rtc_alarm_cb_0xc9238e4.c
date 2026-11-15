// reminder_rtc_alarm_cb @ 0xc9238e4  (FUN_0c3a2658)

void reminder_rtc_alarm_cb(int param_1)

{
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0;
  iStack_14 = param_1;
  func_0x0c922e18(3,&uStack_18);
  if (*(int *)(param_1 + 0x25c) != 0) {
    func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),1);
  }
  return;
}


