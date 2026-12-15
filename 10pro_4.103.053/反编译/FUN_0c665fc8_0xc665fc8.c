// FUN_0c665fc8 @ 0xc665fc8  (thumb)

void FUN_0c665fc8(void)

{
  short sVar1;
  
  sVar1 = *(short *)(iRam20106ebc + 0x76);
  *(short *)(iRam20106ebc + 0x76) = sVar1 + 1;
  if (sVar1 != 0) {
    return;
  }
  if (iRam20106eb0 != 0) {
    return;
  }
  iRam20106eb0 = FUN_0c8ee498(0x2ce0686c,0xc665905,0,0,0);
  return;
}


