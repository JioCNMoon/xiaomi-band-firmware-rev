// FUN_0c077354 @ 0xc077354  (thumb)

uint FUN_0c077354(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    uVar1 = ((uint)*(byte *)(uVar1 + 0x33) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


