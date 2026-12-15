// FUN_0c13e88c @ 0xc13e88c  (thumb)

uint FUN_0c13e88c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x37) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


