// FUN_0c8fdd1c @ 0xc8fdd1c  (thumb)

undefined4 FUN_0c8fdd1c(void)

{
  int iVar1;
  
  if (iRam20119178 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd632c,0x2cbd85ac,0x2ce05290);
    iVar1 = FUN_0c9094f8();
    if (iVar1 == 0) {
      iRam20119178 = iRam20119178 + 1;
      FUN_0ca4ef40(6,0,0x2ccd6340,0x2cbd85ac,0x2ce05290);
    }
  }
  else {
    if (iRam20119178 != 1) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccd6358,0x2cbd85ac,0x2ce05290);
    FUN_0c8ab75c();
    FUN_0c702810();
    iRam20119178 = iRam20119178 + 1;
    FUN_0ca4ef40(6,0,0x2ccd636c,0x2cbd85ac,0x2ce05290);
  }
  return 0xffffffff;
}


