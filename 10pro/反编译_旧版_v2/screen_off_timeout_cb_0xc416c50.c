// screen_off_timeout_cb @ 0xc416c50  (FUN_0c3a2658)

void screen_off_timeout_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam2010e3ad != '\0') {
    func_0x0c130d20(4,0x2cb8f4dc,0x2cb8e884,0x2cd1c7cc,param_4);
    func_0x0c6ef246();
  }
  create_view();
  lv_event_cb_cont_clicked();
  func_0x0c2239dc(param_1);
  func_0x0c130d20(4,0x2cb8f51c,0x2cb8e884,0x2cd1c7cc,param_4);
  return;
}


