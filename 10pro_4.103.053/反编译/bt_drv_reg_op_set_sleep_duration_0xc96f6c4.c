// bt_drv_reg_op_set_sleep_duration @ 0xc96f6c4  (thumb)

void bt_drv_reg_op_set_sleep_duration(int param_1,undefined1 param_2)

{
  if (param_1 == 0x1144) {
    uRam2011c172 = param_2;
  }
  return;
}


