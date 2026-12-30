// FUN_0c2e18e4 @ 0xc2e18e4  (thumb)

void FUN_0c2e18e4(void)

{
  ushort in_r3;
  ushort *unaff_r4;
  char *unaff_r5;
  
  *unaff_r4 = in_r3;
  if (*unaff_r5 != '\0') {
    *(byte *)(iRam200d07f8 + 0x14) = *(byte *)(iRam200d07f8 + 0x14) | 1;
    FUN_0c2dd6f0(8,1);
    FUN_0c2dd6ca(6);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83d4);
  }
  if ((4 < *unaff_r4) && (*unaff_r5 == '\0')) {
    *(byte *)(iRam200d07f8 + 0x14) = *(byte *)(iRam200d07f8 + 0x14) | 1;
    FUN_0c2dd6f0(8);
    FUN_0c2dd6ca(6);
    FUN_0c06b0e8(6,0x2c6e6579,0x2c6e6851,0x2c6e83d4);
  }
  return;
}


