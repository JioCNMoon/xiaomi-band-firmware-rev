// FUN_0c32fdb4 @ 0xc32fdb4  (thumb)

void FUN_0c32fdb4(void)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0c124180(0x2cb624b4,0x92,0);
  if (iVar1 != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


