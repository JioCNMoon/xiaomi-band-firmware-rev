// FUN_0c1fad44 @ 0xc1fad44  (thumb)

void FUN_0c1fad44(void)

{
  if (iRam200c9cc4 != 0) {
    FUN_0c1c2cf2();
    FUN_0c1bba44(iRam200c9cc4,1);
  }
  if (iRam200c9d3c != 0) {
    FUN_0c3cbc80(iRam200c9d3c,60000);
    FUN_0c3cce14(iRam200c9d3c,1);
    FUN_0c3cbcc4(iRam200c9d3c,2);
    FUN_0c3cc9fc(iRam200c9d3c,0);
  }
  FUN_0c06b0e8(4,0x2c68f066,0x2c68a8b2,0x2c69125c,cRam200bd455);
  if (cRam200bd455 == '\0') {
    cRam200bd455 = '\x01';
    FUN_0c2cd8f4();
  }
  if (iRam200c9cc8 != 0) {
    FUN_0c1d8698();
    iRam200c9cc8 = 0;
  }
  iRam200c9cc8 = FUN_0c1da288(&UNK_0c27dd79,8000,0);
  return;
}


