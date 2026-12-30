// FUN_0c6562e8 @ 0xc6562e8  (thumb)

undefined4 FUN_0c6562e8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar1 = report_screen_on_count_power_event(0xc);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12a288(iVar1,0,1);
    if (iVar2 == 0) {
      *param_1 = iVar1;
      return 0;
    }
    aod_alarm_cb(iVar1);
  }
  return 0xf0;
}


