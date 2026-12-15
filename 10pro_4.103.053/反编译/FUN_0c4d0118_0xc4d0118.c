// FUN_0c4d0118 @ 0xc4d0118  (thumb)

void FUN_0c4d0118(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int iStack_14;
  
  iStack_14 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 == (int *)0x0) {
    if (*(int *)(iStack_14 + 4) != 0) {
      FUN_0c9c1eb8();
      iStack_14 = *(int *)(param_1 + 8);
      if (iStack_14 == 0) {
        return;
      }
    }
    FUN_0c9c1e9c(iStack_14,0xc);
    return;
  }
  auStack_18[0] = 6;
  (**(code **)(*piVar1 + 0xac))(piVar1,0x2cbf0a94,auStack_18);
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 4) != 0) {
    FUN_0c9c1eb8();
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_0c9c1eac(iVar2,0xc);
  return;
}


