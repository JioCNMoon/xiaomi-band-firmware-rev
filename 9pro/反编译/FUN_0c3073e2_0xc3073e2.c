// FUN_0c3073e2 @ 0xc3073e2  (thumb)

void FUN_0c3073e2(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}


