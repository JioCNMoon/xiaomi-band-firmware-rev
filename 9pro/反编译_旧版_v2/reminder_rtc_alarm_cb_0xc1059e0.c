// reminder_rtc_alarm_cb @ 0xc1059e0  (thumb)

void reminder_rtc_alarm_cb(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 1) {
    for (iVar1 = 0; param_3 != iVar1; iVar1 = iVar1 + 1) {
      *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
    }
  }
  else {
    for (iVar1 = 0; param_3 != iVar1; iVar1 = iVar1 + 1) {
      *(undefined1 *)((param_1 + param_3 + -1) - iVar1) = *(undefined1 *)(param_2 + iVar1);
    }
  }
  return;
}


