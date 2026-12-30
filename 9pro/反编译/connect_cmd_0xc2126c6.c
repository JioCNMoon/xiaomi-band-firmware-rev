// connect_cmd @ 0xc2126c6  (thumb)

void connect_cmd(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uRam200ca9f9 = param_3;
  ZOWkX(&UNK_0c2920b5);
  on_hidd_get_report_callback();
  if (uRam200a3294 != 0 || uRam200a3294 < (5 < uRam200a3290)) {
    dateYearDigit2();
    uRam200a3290 = 5;
    uRam200a3294 = 0;
  }
  if (iRam200cab78 != 0) {
    FUN_0c1d8498();
    iRam200cab78 = 0;
  }
  FUN_0c06b0e8(6,0x2c69843c,0x2c7ad4c0,0x2c69966c,param_4);
  return;
}


