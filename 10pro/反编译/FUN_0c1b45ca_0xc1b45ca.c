// FUN_0c1b45ca @ 0xc1b45ca  (thumb)

void FUN_0c1b45ca(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = *param_1 + -1;
  iVar1 = async_apply_screen_state_change(param_2);
  param_1[1] = param_1[1] - iVar1;
  aod_alarm_cb(param_2);
  return;
}


