// connect_cmd @ 0xc2126c6  (thumb)

void connect_cmd(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uRam200ca9f9 = param_3;
  func_0x0c3c89b0(&UNK_0c2920b5);
  on_hidd_get_report_callback();
  if (uRam200a3294 != 0 || uRam200a3294 < (5 < uRam200a3290)) {
    func_0x0c3b5b28();
    uRam200a3290 = 5;
    uRam200a3294 = 0;
  }
  if (iRam200cab78 != 0) {
    func_0x0c1d8498();
    iRam200cab78 = 0;
  }
  func_0x0c06b0e8(6,0x2c69843c,0x2c7ad4c0,0x2c69966c,param_4);
  return;
}


