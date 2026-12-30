// app_ctrl_center_reset_default_order @ 0xc780cd0  (thumb)

int app_ctrl_center_reset_default_order(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = report_screen_on_count_power_event(0xc);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12a288(iVar1,0);
    if (-1 < iVar2) {
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


