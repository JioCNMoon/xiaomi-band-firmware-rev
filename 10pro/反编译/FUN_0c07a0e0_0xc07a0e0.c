// FUN_0c07a0e0 @ 0xc07a0e0  (thumb)

uint FUN_0c07a0e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x32) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


