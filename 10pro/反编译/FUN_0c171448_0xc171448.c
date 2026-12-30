// FUN_0c171448 @ 0xc171448  (thumb)

undefined4 FUN_0c171448(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    if (-1 < *(char *)(param_1 + 0x2ccdacd2)) {
      iVar2 = (uint)(*(byte *)(param_1 + 0x2ccdacd2) >> 5) * 4;
      iVar1 = 1 << (*(byte *)(param_1 + 0x2ccdacd2) & 0x1f);
      *(int *)(iVar2 + -0x1fff1d80) = iVar1;
      *(int *)(iVar2 + -0x1fff1f00) = iVar1;
    }
    if (*(int *)(param_1 * 0x10 + 0x200feaa8) != 0) {
      if (param_1 == 0) {
        uRam400000a0 = 0x2000;
      }
      else {
        uRam400000a0 = 0x4000;
      }
    }
    return 0;
  }
  return 1;
}


