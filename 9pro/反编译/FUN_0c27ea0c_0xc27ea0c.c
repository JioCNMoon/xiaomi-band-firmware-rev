//  @ 0xc27ea0c  (thumb)

void FUN_0c27ea0c(void)

{
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined *puStack_18;
  undefined *puStack_14;
  
  func_0x0c4349c0(&uStack_60,0,0x58);
  if (iRam200cdcf4 - 0xbU < 10) {
    uRam200cdeac = 1;
    uStack_60 = 0;
    uStack_5c = 0x11;
    uStack_50 = func_0x0c0645e0(0x2c6bd24c);
    uStack_54 = func_0x0c0645e0(0x2c6bcfde);
    uStack_4c = func_0x0c0645e0(0x2c6be99d);
    uStack_44 = 0x2c6bd222;
    uStack_40 = 0x2c6be941;
  }
  else {
    if (4 < iRam200cdcf4 - 6U) {
      if (4 < iRam200cdcf4 - 1U) {
        return;
      }
      uStack_60 = 2;
      uStack_5c = 0x11;
      uStack_50 = func_0x0c0645e0(0x2c6be9b5);
      uStack_54 = func_0x0c0645e0(0x2c6bcfde);
      func_0x0c0645e0(0x2c6be99d);
      return;
    }
    uStack_60 = 1;
    uStack_5c = 0x11;
    uStack_50 = func_0x0c0645e0(0x2c6bd28a);
    uStack_54 = func_0x0c0645e0(0x2c6bcfde);
    uStack_4c = func_0x0c0645e0(0x2c6be99d);
    uStack_44 = 0x2c6bd260;
    uStack_40 = 0x2c6be96f;
  }
  func_0x0c06b0e8(6,0x2c6be9c8,0x2c6be865,0x2c6c04e6);
  puStack_18 = &UNK_0c2fa3f1;
  puStack_14 = &UNK_0c30194d;
  uStack_28 = 0;
  func_0x0c471f28(&uStack_60);
  return;
}


