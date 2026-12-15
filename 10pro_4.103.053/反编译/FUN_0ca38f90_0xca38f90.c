// FUN_0ca38f90 @ 0xca38f90  (thumb)

uint FUN_0ca38f90(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x140);
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x49) == '\0')) {
    if (*(int *)(param_1 + 0xf0) == 0) {
      iVar2 = 0;
      if (0x3b < (*(int *)(param_1 + 0x100) + 1) - *(int *)(param_1 + 0xfc)) {
        iVar2 = (*(int *)(param_1 + 0x18) + 1) - *(int *)(param_1 + 0x14);
        iVar2 = (uint)(*(int *)(param_1 + 0x16c) * (*(int *)(param_1 + 0xdc) + 4) +
                       *(int *)(param_1 + 0x168) * 0x24 +
                      *(int *)(param_1 + 0x150) * iVar2 + iVar2 * 8 + 0x48) /
                (uint)(*(int *)(param_1 + 200) * *(int *)(param_1 + 0xc)) + 3;
        uVar1 = iVar2 - *(int *)(param_1 + 0x120);
        *(int *)(param_1 + 0x140) = iVar2;
        return uVar1 & ~((int)uVar1 >> 0x1f);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  uVar1 = iVar2 - *(int *)(param_1 + 0x120);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


