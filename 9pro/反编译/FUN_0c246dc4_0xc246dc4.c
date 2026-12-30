// FUN_0c246dc4 @ 0xc246dc4  (thumb)

uint FUN_0c246dc4(void)

{
  uint uVar1;
  uint *in_r3;
  
  uVar1 = *in_r3;
  if (uVar1 != 0) {
    uVar1 = ~*(uint *)(uVar1 + 0x1c) & 1;
  }
  return uVar1;
}


