// onHide @ 0xc2e0f26  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHide(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_1 + 0xc) = unaff_r6;
  puVar1 = _FUN_0c2e0f9c;
  bRam200d0d32 = bRam200d0d32 + 1;
  uVar2 = (uint)bRam200d0d32;
  *_FUN_0c2e0f9c = *_FUN_0c2e0f9c + 1;
  FUN_0c06b0e8(6,0x2c6e60e6,0x2c6e6851,0x2c6e880e,uVar2);
  if (bRam200d0d32 != 0) {
    FUN_0c1bba44(uRam200d07f0,2);
    bRam200d0d32 = 0;
  }
  if (299 < *puVar1) {
    *(byte *)(iRam200d0b34 + 0x14) = *(byte *)(iRam200d0b34 + 0x14) | 1;
    FUN_0c2dd6f0(0x10,1);
    FUN_0c2dd6ca(0xb);
    FUN_0c06b0e8(6,0x2c6e60c6,0x2c6e6851,0x2c6e880e,uVar2);
  }
  return;
}


