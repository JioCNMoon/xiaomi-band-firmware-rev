// on_bts_gattc_write_result_cb @ 0xc212dfe  (thumb)

void on_bts_gattc_write_result_cb(void)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0c2eeeb0(0x260000);
    if (iRam200cac20 != 0) {
      func_0x0c06b0e8(6,0x2c697d19,0x2c7ad4c0,0x2c6996a9);
      func_0x0c3cca88(iRam200cac20);
    }
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 4) = 3;
    func_0x0c3ddc68(unaff_r7 + 4);
    func_0x0c20f378();
    func_0x0c3dceac(0x2c699998);
    func_0x0c3dceac(0x2c6999d0);
  }
  return;
}


