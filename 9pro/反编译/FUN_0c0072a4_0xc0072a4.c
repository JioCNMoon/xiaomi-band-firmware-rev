// FUN_0c0072a4 @ 0xc0072a4  (thumb)

byte FUN_0c0072a4(void)

{
  byte bVar1;
  byte bVar2;
  
  if (bRam20081244 < 0x2b) {
    bVar2 = *(byte *)(bRam20081244 + 0x20082cc8);
    if (bVar2 == 0) {
      bVar2 = 3;
    }
    bVar1 = bRam20081245;
    if (bRam20081245 < bVar2) {
      bVar1 = bVar2;
    }
    return bVar1;
  }
  if ((int)(uRam40000060 << 0x14) < 0) {
    if ((int)(uRam40000060 << 0x13) < 0) {
      return 7;
    }
    if ((uRam400000a8 & 3) != 0) {
      if ((uRam400000a8 & 3) == 1) {
        bVar2 = 5;
      }
      else {
        bVar2 = 4;
      }
      return bVar2;
    }
  }
  else if ((uRam40000060 & 0x600) != 0x400) {
    if ((uRam40000060 & 0x600) == 0x600) {
      return 4;
    }
    if ((uRam40000060 & 0x100) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = 3;
    }
    return bVar2;
  }
  return 6;
}


