// system_state_change_cb @ 0xc12d4a0  (thumb)

void system_state_change_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  param_1[4] = param_4;
  if (param_4 == 0) {
    change_sms_default_reply(*param_1);
    (*pcRam200a19cc)();
  }
  return;
}


