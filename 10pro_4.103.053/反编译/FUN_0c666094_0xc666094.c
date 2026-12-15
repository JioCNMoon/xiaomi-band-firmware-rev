// FUN_0c666094 @ 0xc666094  (thumb)

void FUN_0c666094(void)

{
  short sVar1;
  
  sVar1 = *(short *)(iRam20106ebc + 0x74);
  *(short *)(iRam20106ebc + 0x74) = sVar1 + 1;
  if (sVar1 != 0) {
    return;
  }
  FUN_0c665b10();
  if (iRam20106eb4 == 0) {
    iRam20106eb4 = FUN_0c8ee498(0x2cd80e50,0xc665891);
  }
  FUN_0ca4ef40(6,0,0x2cc5a19c,0x2cc57734,0x2cdcbf9c);
  return;
}


