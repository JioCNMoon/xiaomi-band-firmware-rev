// capture_sync @ 0xc1b45f0  (thumb)

int capture_sync(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb3a3ec,0x710,0);
  }
  else if ((uint)(param_1[1] + param_2) <= (uint)param_1[2]) {
    iVar1 = report_screen_on_count_power_event(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *param_1 = *param_1 + 1;
    iVar2 = async_apply_screen_state_change();
    param_1[1] = param_1[1] + iVar2;
    return iVar1;
  }
  return 0;
}


