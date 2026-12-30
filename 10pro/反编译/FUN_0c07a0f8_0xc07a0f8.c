// FUN_0c07a0f8 @ 0xc07a0f8  (thumb)

uint FUN_0c07a0f8(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x32) << 0x1a) >> 0x1e;
  }
  return uVar1;
}


