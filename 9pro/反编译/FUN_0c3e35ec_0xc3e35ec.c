// FUN_0c3e35ec @ 0xc3e35ec  (thumb)

void FUN_0c3e35ec(int param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  if (iRam200d6dfc != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    FUN_0c1bc880();
    FUN_0c1ba580(&uStack_2c,iRam200d6dfc + 0x14);
    auStack_24[0] = 0;
    uStack_1c = 1;
    puStack_20 = &uStack_2c;
    if (param_1 == 0) {
      if (cRam200d6ddd != '\0') {
        cRam200d6ddd = '\0';
        dateWeekStringShortPascalEN(0x2c6d53ef,auStack_24);
      }
    }
    else if (cRam200d6ddd == '\0') {
      cRam200d6ddd = '\x01';
      dateWeekStringFullPascalEN(0x2c6d53ef,auStack_24);
    }
  }
  return;
}


