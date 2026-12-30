// FUN_0c2e1b2c @ 0xc2e1b2c  (thumb)

void FUN_0c2e1b2c(void)

{
  uRam200d0a80 = uRam200d0a80 + 1;
  if (cRam200d0a78 != '\0') {
    *(byte *)(iRam200d0a7c + 0x14) = *(byte *)(iRam200d0a7c + 0x14) | 1;
    FUN_0c2dd6f0(7,1);
    FUN_0c2dd6ca(4);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83ea);
  }
  if ((4 < uRam200d0a80) && (cRam200d0a78 == '\0')) {
    *(byte *)(iRam200d0a7c + 0x14) = *(byte *)(iRam200d0a7c + 0x14) | 1;
    FUN_0c2dd6f0(7);
    FUN_0c2dd6ca(4);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83ea);
  }
  return;
}


