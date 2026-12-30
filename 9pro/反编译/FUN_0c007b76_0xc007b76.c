// FUN_0c007b76 @ 0xc007b76  (thumb)

void FUN_0c007b76(void)

{
  undefined4 uVar1;
  char in_ZR;
  
  if ((in_ZR == '\0') || (iRam40160400 << 0x1f < 0)) {
    uRam4016804c = uRam4016804c | 1;
  }
  else {
    FUN_0c0076dc(uRam20080998);
    FUN_0c007378();
    if (cRam20082ac4 == '\0') {
      uRam40168054 = uRam20082acc;
      FUN_0c00761c(uRam20082ac8);
    }
    FUN_0c0079a8(uRam20080998);
    uVar1 = uRam20080998;
    FUN_0c0074b4();
    FUN_0c007390(uVar1,0);
    uRam40160004 = 0x20;
    FUN_0c0077c4();
  }
  uRam401600c4 = 0;
  if (cRam20082ac4 == '\0') {
    FUN_0c0075c0();
    uRam40168040 = uRam40168040 & 0xfffffffb;
  }
  return;
}


