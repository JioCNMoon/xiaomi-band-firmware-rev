// FUN_0c477ef4 @ 0xc477ef4  (thumb)

void FUN_0c477ef4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar1 = *(int *)(*piVar2 + -0xc);
  if ((((*(int *)((int)piVar2 + iVar1 + 0x18) != 0) && (*(int *)((int)piVar2 + iVar1 + 0x10) == 0))
      && (*(int *)((int)piVar2 + iVar1 + 4) << 0x12 < 0)) &&
     ((iVar1 = FUN_0c490e04(), iVar1 == 0 &&
      (iVar1 = (**(code **)(**(int **)((int)*(int **)(param_1 + 4) +
                                      *(int *)(**(int **)(param_1 + 4) + -0xc) + 0x18) + 0x18))(),
      iVar1 == -1)))) {
    iVar1 = (int)*(int **)(param_1 + 4) + *(int *)(**(int **)(param_1 + 4) + -0xc);
    FUN_0c0785a8(iVar1,*(uint *)(iVar1 + 0x10) | 1);
  }
  return;
}


