// miwear_system_enter_shipmode @ 0xc15e978  (thumb)

void miwear_system_enter_shipmode(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_3 + 0x28) != 0) {
    tv_cmd_sent_timeout_cb();
  }
  return;
}


