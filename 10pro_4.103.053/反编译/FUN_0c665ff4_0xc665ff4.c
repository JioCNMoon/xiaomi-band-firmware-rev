// FUN_0c665ff4 @ 0xc665ff4  (thumb)

void FUN_0c665ff4(void)

{
  short sVar1;
  
  if (*(short *)(iRam20106ebc + 0x76) == 0) {
    FUN_0ca4ef40(4,0,0x2cc5a1d0,0x2cc57734,0x2cdcc090);
    return;
  }
  sVar1 = *(short *)(iRam20106ebc + 0x76) + -1;
  *(short *)(iRam20106ebc + 0x76) = sVar1;
  if (sVar1 != 0) {
    return;
  }
  if (iRam20106eb0 != 0) {
    FUN_0c8ee588();
    iRam20106eb0 = 0;
  }
  return;
}


