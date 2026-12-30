// FUN_0c0d2928 @ 0xc0d2928  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0d2928(void)

{
  undefined4 unaff_r5;
  undefined4 uVar1;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    if (iRam200b970c == 0) {
      iRam200b970c = FUN_0c44f5cc(0x2c63c570);
    }
    if (iRam200b970c == -1) {
      FUN_0c0d2228(0x2c63b2c6);
      return 0;
    }
    func_0x0c4349c0(unaff_r7 + 8,0,0x20);
    *(undefined4 *)(unaff_r7 + 0x14) = 1;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x1c;
    http_code(0x2c63b292);
    app_data_update(0x2c63c570,iRam200b970c,unaff_r7 + 8);
  }
  else {
    FUN_0c06b0e8(3,0x2c63b26a,0x2c74f275);
  }
  FUN_0c0d2228(_FUN_0c0d299c);
  return 1;
}


