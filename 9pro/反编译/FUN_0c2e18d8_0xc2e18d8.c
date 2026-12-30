// FUN_0c2e18d8 @ 0xc2e18d8  (thumb)

void FUN_0c2e18d8(void)

{
  uRam200d07fc = uRam200d07fc + 1;
  if (cRam200d07f4 != '\0') {
    *(byte *)(iRam200d07f8 + 0x14) = *(byte *)(iRam200d07f8 + 0x14) | 1;
    FUN_0c2dd6f0(8,1);
    FUN_0c2dd6ca(6);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83d4);
  }
  if ((4 < uRam200d07fc) && (cRam200d07f4 == '\0')) {
    *(byte *)(iRam200d07f8 + 0x14) = *(byte *)(iRam200d07f8 + 0x14) | 1;
    FUN_0c2dd6f0(8);
    FUN_0c2dd6ca(6);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83d4);
  }
  return;
}


