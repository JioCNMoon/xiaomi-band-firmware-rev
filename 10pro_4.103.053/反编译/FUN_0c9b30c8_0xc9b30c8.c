// FUN_0c9b30c8 @ 0xc9b30c8  (thumb)

void FUN_0c9b30c8(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[5];
  param_1[2] = param_2[6];
  iVar1 = param_2[3];
  param_1[2] = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc) + 8) = param_2[4];
  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  return;
}


