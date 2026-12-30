// FUN_0c123fc8 @ 0xc123fc8  (thumb)

void FUN_0c123fc8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  piVar2 = *(int **)(param_1 + 0xb8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xb4) = param_1 + 0xb4;
  *(int *)(param_1 + 0xb8) = param_1 + 0xb4;
  return;
}


