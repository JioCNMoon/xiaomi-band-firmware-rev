// FUN_0c72d280 @ 0xc72d280  (thumb)

undefined1 FUN_0c72d280(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x38b) == '\0') {
    uVar1 = (uint)*(byte *)(param_1 + 0x6c1);
    FUN_0ca4ef40(6,0,0x2cc833e8,0x2cc83358,0x2cdd82f8,uVar1);
    if (*(char *)(param_1 + 0x6c0) == '\0') {
      return 0;
    }
    if (0x13 < uVar1) {
      return 0;
    }
    FUN_0c72d0d0(param_1,uVar1 * 0x29 + param_1 + 0x38c);
  }
  return 1;
}


