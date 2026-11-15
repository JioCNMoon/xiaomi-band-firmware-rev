// lv_event_cb_icon_clicked @ 0xc195ee8  (thumb)

void lv_event_cb_icon_clicked
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  int unaff_r4;
  uint uStack00000000;
  
  uStack00000000 = (uint)*param_4;
  func_0x0c06b0e8(param_1,0x2c673c15,0x2c670e35,0x2c6730f8);
  on_destroy();
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(unaff_r4 + 0x24),unaff_r4 + 0x58);
  return;
}


