// FUN_0c11f784 @ 0xc11f784  (thumb)

uint FUN_0c11f784(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x138);
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x41) == '\0')) {
    if (*(int *)(param_1 + 0xe8) == 0) {
      iVar2 = 0;
      if (0x3b < (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4)) {
        iVar2 = (*(int *)(param_1 + 0x18) + 1) - *(int *)(param_1 + 0x14);
        iVar2 = (uint)(*(int *)(param_1 + 0x164) * (*(int *)(param_1 + 0xd4) + 4) +
                       *(int *)(param_1 + 0x160) * 0x24 +
                      *(int *)(param_1 + 0x148) * iVar2 + iVar2 * 8 + 0x48) /
                (uint)(*(int *)(param_1 + 0xc0) * *(int *)(param_1 + 0xc)) + 3;
        uVar1 = iVar2 - *(int *)(param_1 + 0x118);
        *(int *)(param_1 + 0x138) = iVar2;
        return uVar1 & ~((int)uVar1 >> 0x1f);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  uVar1 = iVar2 - *(int *)(param_1 + 0x118);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}


