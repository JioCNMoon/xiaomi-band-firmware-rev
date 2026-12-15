// FUN_0c73703c @ 0xc73703c  (thumb)

void FUN_0c73703c(undefined4 param_1,int param_2)

{
  FUN_0c54c618(0x2ccd8558,(int)(char)param_2);
  if (param_2 == 0) {
    if (iRam20119860 != 0) {
      FUN_0c8f7404();
      iRam20119860 = 0;
    }
    if (iRam20119850 != 0) {
      FUN_0c8ee588();
      iRam20119850 = 0;
    }
    if (iRam2011985c != 0) {
      FUN_0c8f7404();
      iRam2011985c = 0;
    }
    FUN_0c9062e4();
    FUN_0ca4ef40(6,0,0x2ccd8518,0x2ccd84ec,0x2ce05c34);
    if (iRam20119854 != 0) {
      FUN_0c8ee588();
      iRam20119854 = 0;
    }
  }
  else {
    if (iRam20119860 == 0) {
      iRam20119860 = FUN_0c8f7330(0x2201,&UNK_0c9065a1,0);
    }
    if (iRam20119850 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd8714,0x2ccd82d4,0x2ce05c7c);
      iRam20119850 = FUN_0c8ee498(0x2ce0a810,&UNK_0c9060ed,0);
      if (iRam20119850 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd8734,0x2ccd82d4,0x2ce05c7c);
      }
    }
    FUN_0c8d9fe4(&UNK_0c9068b1);
    if (iRam2011985c == 0) {
      iRam2011985c = FUN_0c8f7330(0x13,&UNK_0c906481,0);
    }
  }
  FUN_0ca4ef40(6,0,0x2ccd8764,0x2cc3a814,0x2ce05ec8,param_2);
  return;
}


