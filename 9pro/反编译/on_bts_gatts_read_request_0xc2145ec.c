// on_bts_gatts_read_request @ 0xc2145ec  (thumb)

void on_bts_gatts_read_request(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6989e8,0x2c7ad4c0,0x2c699373,in_r3);
  uRam200ca9f9 = 1;
  if (uRam200a3294 != 0 || uRam200a3294 < (5 < uRam200a3290)) {
    func_0x0c3b5b28();
    uRam200a3290 = 5;
    uRam200a3294 = 0;
  }
  on_bts_gattc_phy_update_cb();
  return;
}


