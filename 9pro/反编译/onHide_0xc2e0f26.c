// onHide @ 0xc2e0f26  (thumb)

void onHide(int param_1)

{
  uint uVar1;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_1 + 0xc) = unaff_r6;
  bRam200d0d32 = bRam200d0d32 + 1;
  uVar1 = (uint)bRam200d0d32;
  uRam200d0b38 = uRam200d0b38 + 1;
  func_0x0c06b0e8(6,0x2c6e60e6,0x2c6e6851,0x2c6e880e,uVar1);
  if (bRam200d0d32 != 0) {
    func_0x0c1bba44(uRam200d07f0,2);
    bRam200d0d32 = 0;
  }
  if (299 < uRam200d0b38) {
    *(byte *)(iRam200d0b34 + 0x14) = *(byte *)(iRam200d0b34 + 0x14) | 1;
    FUN_0c2dd6f0(0x10,1);
    FUN_0c2dd6ca(0xb);
    func_0x0c06b0e8(6,0x2c6e60c6,0x2c6e6851,0x2c6e880e,uVar1);
  }
  return;
}


