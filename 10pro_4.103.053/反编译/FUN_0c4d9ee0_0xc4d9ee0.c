// FUN_0c4d9ee0 @ 0xc4d9ee0  (thumb)

void FUN_0c4d9ee0(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c9c1e5c(0x14);
  iVar2 = *param_1;
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  *piVar1 = iVar2;
  piVar1[1] = (int)param_1;
  piVar1[4] = param_4;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


