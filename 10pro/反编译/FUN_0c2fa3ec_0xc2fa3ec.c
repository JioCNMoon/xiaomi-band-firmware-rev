// FUN_0c2fa3ec @ 0xc2fa3ec  (thumb)

int FUN_0c2fa3ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2f5448();
  if ((iVar1 != 0) && (iVar1 = async_complete_screen_state_change(0x28,1), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    piVar2 = (int *)report_screen_on_count_power_event(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      *(undefined1 *)(piVar2 + 1) = 0;
      FUN_0c2f2a00(&UNK_0c3ba10d);
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


