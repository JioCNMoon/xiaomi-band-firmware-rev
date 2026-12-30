// FUN_0c1d0b38 @ 0xc1d0b38  (thumb)

int FUN_0c1d0b38(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_2 + 0x10) + iVar3 * 8) == param_3) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  iVar2 = iVar1 + 1;
  if (*(int *)(param_2 + 0x18) < iVar2) {
    iVar1 = FUN_0c1d05bc(param_1,param_2 + 0x10,8,param_2 + 0x18,iVar2);
    if (iVar1 != 0) {
      return -1;
    }
    iVar1 = *(int *)(param_2 + 0x14);
    iVar2 = iVar1 + 1;
  }
  *(int *)(param_2 + 0x14) = iVar2;
  iVar2 = *(int *)(param_2 + 0x10);
  if (0xd3 < param_3) {
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
    *piVar4 = *piVar4 + 1;
  }
  *(int *)(iVar2 + iVar1 * 8) = param_3;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = 0;
  return iVar3;
}


