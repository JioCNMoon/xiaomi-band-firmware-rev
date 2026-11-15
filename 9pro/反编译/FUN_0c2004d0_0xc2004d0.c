//  @ 0xc2004d0  (thumb)

void FUN_0c2004d0(void)

{
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694671);
  if (iRam200c9d30 == 0) {
    func_0x0c06b0e8(3,0x2c691e9c,0x2c68a8b2,0x2c694671);
  }
  else {
    func_0x0c1c2cf2();
    FUN_0c200394(iRam200c9d30);
    func_0x0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c694671,cRam200bd455);
    if (cRam200bd455 != '\0') {
      cRam200bd455 = '\0';
    }
    func_0x0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c694671,cRam200bd455);
    if (cRam200bd455 == '\0') {
      cRam200bd455 = '\x01';
      func_0x0c2cd8f4();
    }
    if (iRam200c9ccc != 0) {
      func_0x0c1d8698();
      iRam200c9ccc = 0;
    }
    iRam200c9ccc = FUN_0c1da288(&UNK_0c284461,8000,0);
  }
  return;
}


