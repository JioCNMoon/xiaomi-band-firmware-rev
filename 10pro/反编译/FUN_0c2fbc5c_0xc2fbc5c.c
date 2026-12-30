// FUN_0c2fbc5c @ 0xc2fbc5c  (thumb)

undefined4 FUN_0c2fbc5c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = report_screen_on_count_power_event(param_2 * 0x57);
    if (param_2 != 0) {
      iVar2 = iVar1 + 7;
      param_1 = param_1 + 7;
      do {
        iVar2 = func_0x0c4c8db0(iVar2,param_1,0x50);
        iVar2 = iVar2 + 0x57;
        param_1 = param_1 + 0x58;
      } while (iVar2 != param_2 * 0x57 + 7 + iVar1);
    }
    FUN_0c757bd8(iVar1,param_2 & 0xff);
    aod_alarm_cb(iVar1);
    return 0;
  }
  return 7;
}


