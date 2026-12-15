// FUN_0c1b1c74 @ 0xc1b1c74  (thumb)

uint FUN_0c1b1c74(int param_1)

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


