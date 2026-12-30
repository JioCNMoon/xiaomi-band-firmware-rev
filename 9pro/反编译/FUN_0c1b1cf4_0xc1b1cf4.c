// FUN_0c1b1cf4 @ 0xc1b1cf4  (thumb)

void FUN_0c1b1cf4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 == 0x2c67c700) && (iVar2 = *(int *)(param_1 + 4), *(int *)(iVar2 + 0x3c0) != 0)) {
    piVar1 = *(int **)(*(int *)(iVar2 + 0x3bc) + 8);
    while (FUN_0c1b1bae(iVar2 + 0x3b8), piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
      FUN_0c1b1cdc(piVar1);
      if (*(int *)(iVar2 + 0x3c0) == 0) {
        return;
      }
      piVar1 = *(int **)(*(int *)(iVar2 + 0x3bc) + 8);
    }
  }
  return;
}


