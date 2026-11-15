// on_bts_gattc_phy_update_cb @ 0xc2145a8  (thumb)

void on_bts_gattc_phy_update_cb(void)

{
  if (bRam200cac14 == 0) {
    if (uRam200caab8 == 1) {
      uRam200cac00 = uRam200caab0;
      uRam200cac04 = uRam200caab4;
      uRam200caab8 = (uint)bRam200cac14;
      test_server_read_request_callback();
      func_0x0c20eb08();
    }
    else {
      FUN_0c211f9c();
    }
  }
  else {
    func_0x0c20eb08();
    test_server_read_request_callback();
  }
  return;
}


