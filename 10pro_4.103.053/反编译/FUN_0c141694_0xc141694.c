// FUN_0c141694 @ 0xc141694  (thumb)

uint FUN_0c141694(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x36) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


