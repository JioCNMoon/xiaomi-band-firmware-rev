// FUN_0c007a24 @ 0xc007a24  (thumb)

void FUN_0c007a24(void)

{
  uRam40160004 = 0x20;
  FUN_0c0077c4();
  if (cRam20082ac4 == '\0') {
    iRam401600a4 = (uRam20080998 / 1000000) * 10000;
    uRam40168040 = uRam40168040 & 0xfffffff7;
    uRam40160024 = uRam40160024 & 0xff0000ff | 0x200a0a02;
    return;
  }
  return;
}


