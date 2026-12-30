// FUN_0c2e4fe0 @ 0xc2e4fe0  (thumb)

void FUN_0c2e4fe0(void)

{
  undefined4 uVar1;
  
  uRam200d0d30 = uRam200d0d30 + 1;
  if (cRam200d0d28 != '\0') {
    *(byte *)(iRam200d0d2c + 0x14) = *(byte *)(iRam200d0d2c + 0x14) | 1;
    FUN_0c2dd6f0(0x16,1);
    FUN_0c2dd6ca(9);
    FUN_0c06b0e8(6,0x2c6e688f,0x2c6e6851,0x2c6e8b84);
  }
  if ((uint)uRam200d0d30 == uRam200d0d6c + 5) {
    FUN_0c2e4d2c();
    uVar1 = 0x2c6e7651;
  }
  else {
    if (uRam200d0d30 < 300) {
      return;
    }
    if (cRam200d0d28 != '\0') {
      return;
    }
    *(byte *)(iRam200d0d2c + 0x14) = *(byte *)(iRam200d0d2c + 0x14) | 1;
    FUN_0c2dd6f0(0x16);
    FUN_0c2dd6ca(9);
    uVar1 = 0x2c6e688f;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6e6851,0x2c6e8b84);
  return;
}


