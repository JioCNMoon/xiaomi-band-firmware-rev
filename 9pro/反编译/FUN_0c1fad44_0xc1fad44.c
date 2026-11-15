//  @ 0xc1fad44  (thumb)

void FUN_0c1fad44(void)

{
  if (iRam200c9cc4 != 0) {
    func_0x0c1c2cf2();
    func_0x0c1bba44(iRam200c9cc4,1);
  }
  if (iRam200c9d3c != 0) {
    func_0x0c3cbc80(iRam200c9d3c,60000);
    func_0x0c3cce14(iRam200c9d3c,1);
    func_0x0c3cbcc4(iRam200c9d3c,2);
    func_0x0c3cc9fc(iRam200c9d3c,0);
  }
  func_0x0c06b0e8(4,0x2c68f066,0x2c68a8b2,0x2c69125c,cRam200bd455);
  if (cRam200bd455 == '\0') {
    cRam200bd455 = '\x01';
    func_0x0c2cd8f4();
  }
  if (iRam200c9cc8 != 0) {
    func_0x0c1d8698();
    iRam200c9cc8 = 0;
  }
  iRam200c9cc8 = FUN_0c1da288(&UNK_0c27dd79,8000,0);
  return;
}


