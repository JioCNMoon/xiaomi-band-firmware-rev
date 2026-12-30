// Bidi_M @ 0xc58e700  (thumb)

void Bidi_M(void)

{
  FUN_0c130d20(6,0x2cbe1bbc,0x2cbe1664,0x2cd3bfe0);
  if (iRam2011e778 != 0) {
    iRam2011e774 = iRam2011e774 + 1;
    return;
  }
  iRam2011e774 = iRam2011e778;
  iRam2011e778 = FUN_0c9e5048(0x2cdc30a0,&UNK_0c64e751);
  iRam2011e774 = iRam2011e774 + 1;
  return;
}


