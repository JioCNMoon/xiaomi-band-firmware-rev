// gattc_miwear_connect_timeout_callback @ 0xc051380  (thumb)

void gattc_miwear_connect_timeout_callback(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  param_1 = param_4 * param_2 + param_1;
  if (*(char *)(param_1 + 0x36) == '\0') {
    if (*(char *)(param_1 + 0x37) == '\0') {
      return;
    }
    uVar1 = 0x33;
  }
  else {
    uVar1 = 0xbb;
  }
  start_state_handle_event((char)param_2 + '&',uVar1);
  return;
}


