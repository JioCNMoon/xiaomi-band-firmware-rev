// FUN_0c656318 @ 0xc656318  (thumb)

undefined4 FUN_0c656318(int *param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar2 = report_screen_on_count_power_event(0xc);
  if (iVar2 != 0) {
    sVar1 = FUN_0c12a288(iVar2,0,1);
    if (sVar1 == 0) {
      *param_1 = iVar2;
      return 0;
    }
    aod_alarm_cb(iVar2);
    return 0xf4;
  }
  return 0xf0;
}


