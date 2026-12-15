// FUN_0c4ad7e4 @ 0xc4ad7e4  (thumb)

void FUN_0c4ad7e4(int param_1)

{
  uint uVar1;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 **ppuStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 0xb4);
  }
  else {
    uVar1 = (uint)(*(byte *)(param_1 + 0xb0) >> 1);
  }
  if (uVar1 == 0) {
    if (iRam200d7038 < 2) {
      puStack_2c = &stack0xfffffffc;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1dcb4;
      FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1ca28,&uStack_28);
    }
    return;
  }
  return;
}


