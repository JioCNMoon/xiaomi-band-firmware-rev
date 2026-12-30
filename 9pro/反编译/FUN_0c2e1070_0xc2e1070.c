// FUN_0c2e1070 @ 0xc2e1070  (thumb)

void FUN_0c2e1070(void)

{
  uRam200d0a04 = uRam200d0a04 + 1;
  if (cRam200d09f0 != '\0') {
    *(byte *)(iRam200d0a00 + 0x14) = *(byte *)(iRam200d0a00 + 0x14) | 1;
    FUN_0c2dd6f0(2,1);
    FUN_0c2dd6ca();
    FUN_0c06b0e8(6,0x2c6e618a,0x2c6e6851,0x2c6e89b1);
  }
  if ((0x1d < uRam200d0a04) && (cRam200d09f0 == '\0')) {
    *(byte *)(iRam200d0a00 + 0x14) = *(byte *)(iRam200d0a00 + 0x14) | 1;
    FUN_0c2dd6f0(2);
    FUN_0c2dd6ca();
    FUN_0c06b0e8(6,0x2c6e618a,0x2c6e6851,0x2c6e89b1);
  }
  return;
}


