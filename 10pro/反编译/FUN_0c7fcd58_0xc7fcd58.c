// FUN_0c7fcd58 @ 0xc7fcd58  (thumb)

void FUN_0c7fcd58(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c689664(0x14);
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


