// TABLE_CELL_NONE @ 0xc3fcf00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TABLE_CELL_NONE(int param_1)

{
  FUN_0c31ae44(0x2cb87134,(int)(char)param_1);
  if (param_1 == 0) {
    if (iRam2010c6cc != 0) {
      FUN_0c98151c();
      iRam2010c6cc = 0;
    }
    if (iRam2010c6c0 != 0) {
      FUN_0c9e5108();
      iRam2010c6c0 = 0;
    }
    FUN_0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4);
    if (iRam2010c6d4 != 0) {
      func_0x0c4c8c08();
      iRam2010c6d4 = 0;
    }
    if (iRam2010c6c8 != 0) {
      FUN_0c98151c();
      iRam2010c6c8 = 0;
    }
    FUN_0c130d20(6,0x2cb8721c,0x2cb86d14,0x2cd1930c);
    if (iRam2010c6c4 != 0) {
      FUN_0c9e5108();
      iRam2010c6c4 = 0;
    }
    if (iRam2010c6d8 != 0) {
      FUN_0c9b2acc();
      iRam2010c6d8 = 0;
    }
    FUN_0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4);
    if (iRam2010c6d4 != 0) {
      func_0x0c4c8c08();
      iRam2010c6d4 = 0;
    }
  }
  else {
    if (iRam2010c6cc == 0) {
      iRam2010c6cc = FUN_0c981450(0x2201,&UNK_0c4bcc21,0);
    }
    if (iRam2010c6c0 == 0) {
      FUN_0c130d20(6,0x2cb872b8,0x2cb86d14,_FUN_0c3fd054);
      iRam2010c6c0 = FUN_0c9e5048(0x2cd464ec,&UNK_0c4bcac5,0);
      if (iRam2010c6c0 == 0) {
        FUN_0c130d20(6,0x2cb872d8,0x2cb86d14,_FUN_0c3fd054);
      }
    }
    backIn(&UNK_0c4bcb71);
    if (iRam2010c6c8 == 0) {
      iRam2010c6c8 = FUN_0c981450(0x13,&UNK_0c4bcb41,0);
    }
  }
  FUN_0c130d20(6,0x2cb87310,0x2cb87308,0x2cd192ec,param_1);
  return;
}


