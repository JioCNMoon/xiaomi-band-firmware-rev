// FUN_0c3526b2 @ 0xc3526b2  (thumb)

void FUN_0c3526b2(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


