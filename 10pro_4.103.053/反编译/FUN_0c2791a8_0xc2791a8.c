// FUN_0c2791a8 @ 0xc2791a8  (thumb)

void FUN_0c2791a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 + 4;
  if (iVar2 != *(int *)(param_2 + 4)) {
    return;
  }
  *(int *)(param_2 + 4) = param_1 + 0x28;
  piVar1 = *(int **)(param_1 + 0x2c);
  *(int **)(param_2 + 8) = piVar1;
  *piVar1 = iVar2;
  *(int *)(param_1 + 0x2c) = iVar2;
  return;
}


