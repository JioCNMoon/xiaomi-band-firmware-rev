// FUN_0c2b6654 @ 0xc2b6654  (thumb)

uint FUN_0c2b6654(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x78) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x78) + 0x10d) << 0x1d))) {
    uVar1 = *(uint *)(param_1 + 0x7c);
    if (uVar1 != 0) {
      return ((uint)*(byte *)(uVar1 + 0x10d) << 0x1d) >> 0x1f;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


