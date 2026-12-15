// FUN_0c66603c @ 0xc66603c  (thumb)

void FUN_0c66603c(void)

{
  short sVar1;
  
  sVar1 = *(short *)(iRam20106ebc + 0x74);
  if (sVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc5a1f8,0x2cc57734,0x2cdcc078);
    return;
  }
  *(short *)(iRam20106ebc + 0x74) = sVar1 + -1;
  if (sVar1 != 1) {
    return;
  }
  FUN_0c665b74();
  if (iRam20106eb4 != 0) {
    FUN_0c8ee588();
    iRam20106eb4 = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc5a154,0x2cc57734,0x2cdcbf60);
  return;
}


