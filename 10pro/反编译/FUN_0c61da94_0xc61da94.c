// FUN_0c61da94 @ 0xc61da94  (thumb)

uint FUN_0c61da94(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((*(char *)(param_1 + 5) < '\0') && ((uVar1 - 1 & uVar1) != 0)) {
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    return (uVar1 | uVar1 >> 0x10) + 1;
  }
  return uVar1;
}


