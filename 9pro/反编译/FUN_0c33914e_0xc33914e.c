// FUN_0c33914e @ 0xc33914e  (thumb)

void FUN_0c33914e(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790();
  return;
}


