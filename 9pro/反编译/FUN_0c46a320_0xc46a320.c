// FUN_0c46a320 @ 0xc46a320  (thumb)

uint FUN_0c46a320(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 5);
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}


