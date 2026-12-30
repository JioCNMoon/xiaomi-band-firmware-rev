// FUN_0c62cbce @ 0xc62cbce  (thumb)

void FUN_0c62cbce(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c62cb1c(param_1,0x2cc06818,param_2);
  *param_1 = *param_1 + -1;
  iVar1 = async_apply_screen_state_change(param_2);
  param_1[1] = (param_1[1] + -8) - iVar1;
  aod_alarm_cb(param_2);
  return;
}


