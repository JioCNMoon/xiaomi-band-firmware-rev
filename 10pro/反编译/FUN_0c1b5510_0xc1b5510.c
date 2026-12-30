// FUN_0c1b5510 @ 0xc1b5510  (thumb)

int FUN_0c1b5510(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if ((param_3 != 0) && ((uint)(param_1[1] + param_3) <= (uint)param_1[2])) {
      iVar1 = report_screen_on_count_power_event(param_3);
      if (iVar1 == 0) {
        return 0;
      }
      *param_1 = *param_1 + 1;
      iVar2 = async_apply_screen_state_change();
      param_1[1] = param_1[1] + iVar2;
      return iVar1;
    }
  }
  else {
    iVar1 = async_apply_screen_state_change(param_2);
    if (param_3 == 0) {
      *param_1 = *param_1 + -1;
      param_1[1] = param_1[1] - iVar1;
      aod_alarm_cb(param_2);
    }
    else if ((uint)((param_1[1] + param_3) - iVar1) <= (uint)param_1[2]) {
      iVar2 = power_event_report_callback(param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = async_apply_screen_state_change();
      param_1[1] = (param_1[1] - iVar1) + iVar3;
      return iVar2;
    }
  }
  return 0;
}


