// FUN_0c2e0f48 @ 0xc2e0f48  (thumb)

void FUN_0c2e0f48(undefined4 param_1)

{
  char *unaff_r4;
  ushort *unaff_r5;
  
  FUN_0c06b0e8(param_1,0x2c6e60e6,0x2c6e6851);
  if (*unaff_r4 != '\0') {
    FUN_0c1bba44(uRam200d07f0,2);
    *unaff_r4 = '\0';
  }
  if (299 < *unaff_r5) {
    *(byte *)(iRam200d0b34 + 0x14) = *(byte *)(iRam200d0b34 + 0x14) | 1;
    FUN_0c2dd6f0(0x10,1);
    FUN_0c2dd6ca(0xb);
    FUN_0c06b0e8(6,0x2c6e60c6,0x2c6e6851,0x2c6e880e);
  }
  return;
}


