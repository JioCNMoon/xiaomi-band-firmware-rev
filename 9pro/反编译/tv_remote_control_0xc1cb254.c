// tv_remote_control @ 0xc1cb254  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tv_remote_control(uint param_1)

{
  if (0x69 < param_1) {
    FUN_0c1d97ec(3,_lcd_test_pass_btn_event_cb,0xcc,0x2c68217a,0x2c681931,0x2c681a31);
    param_1 = FUN_0c064b8a(_lcd_test_pass_btn_event_cb,0xcc,0);
  }
  FUN_0c1cb208(*(undefined4 *)(param_1 * 4 + 0x2c6823d4),0xb);
  return 0xb;
}


