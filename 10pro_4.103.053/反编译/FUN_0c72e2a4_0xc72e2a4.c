// FUN_0c72e2a4 @ 0xc72e2a4  (thumb)

byte FUN_0c72e2a4(void)

{
  byte bVar1;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  
  if (iRam2010c940 == 0) {
    return 0;
  }
  if (iRam2010c940 != 0) {
    bVar1 = FUN_0c34ba98(iRam2010c940,auStack_2e4,0x21);
    bStack_2d8 = bStack_2d8 | bVar1;
    if (bStack_2d8 != 0) {
      bStack_2d8 = 1;
    }
    return bStack_2d8;
  }
  return 0;
}


