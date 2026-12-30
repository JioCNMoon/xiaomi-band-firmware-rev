// rtc_tm_to_alarm_time @ 0xc433134  (thumb)

void rtc_tm_to_alarm_time(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x22) & 0x1f8) != 0) {
    FUN_0c1c0bcc(param_1,0xf0000,0xffff,*(ushort *)(param_1 + 0x22),param_4);
  }
  iVar1 = interconnect_state_clear(param_1);
  for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
    rtc_tm_to_alarm_time(*(undefined4 *)(**(int **)(param_1 + 8) + iVar2 * 4));
  }
  return;
}


