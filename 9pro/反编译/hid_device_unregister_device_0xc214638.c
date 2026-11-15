// hid_device_unregister_device @ 0xc214638  (thumb)

void hid_device_unregister_device(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c2eeeb0(0x260000);
    uRam200cac14 = 0;
    func_0x0c3dceac(0x2c699998);
    func_0x0c3dceac(0x2c6999d0);
    FUN_0c20ffb8();
    uRam200cac60 = 0;
    func_0x0c20f358();
    on_hidd_get_report_callback();
    func_0x0c3dcaec(0x2c7ad4c0);
    on_bts_gattc_phy_update_cb();
  }
  return;
}


