// FUN_0ca3d884 @ 0xca3d884  (thumb)

void FUN_0ca3d884(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  piVar2 = *(int **)(param_1 + 0xc0);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xbc) = param_1 + 0xbc;
  *(int *)(param_1 + 0xc0) = param_1 + 0xbc;
  return;
}


