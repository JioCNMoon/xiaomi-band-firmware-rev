// create_config_folder @ 0xc208a04  (thumb)

void create_config_folder(void)

{
  func_0x0c06b0e8(6,0x2c695138,0x2c69902c,0x2c696a8e);
  if (iRam200ca934 != 0) {
    func_0x0c1d8498();
    iRam200ca934 = 0;
  }
  if (iRam200ca968 != 0) {
    func_0x0c1d8498();
    iRam200ca968 = 0;
  }
  uRam200ca790 = 0;
  uRam200ca794 = 0;
  if (iRam200ca9c4 != 0) {
    func_0x0c3b478a();
    iRam200ca9c4 = 0;
  }
  gap_if_ble_address_callback();
  confirm_btn_cb(&UNK_0c28a32d,0);
  return;
}


