// on_bts_gatts_phy_update @ 0xc2140fc  (thumb)

void on_bts_gatts_phy_update(undefined4 param_1,int param_2,undefined4 param_3)

{
  func_0x0c06b0e8(6,0x2c6989ae,0x2c69902c,0x2c6992ba);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6992ba,0x2c77eb99);
  }
  else {
    uRam200cab6c = 1;
    uRam200caaa0 = 0;
    uRam200ca7fc = param_3;
    iRam200ca93c = param_2;
    get_local_name();
  }
  return;
}


