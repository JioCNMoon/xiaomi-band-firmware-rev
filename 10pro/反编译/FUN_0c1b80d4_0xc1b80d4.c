// FUN_0c1b80d4 @ 0xc1b80d4  (thumb)

void FUN_0c1b80d4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (0xd3 < param_2) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    if (iVar2 < 1) {
      FUN_0c1b3ab0();
      return;
    }
  }
  return;
}


