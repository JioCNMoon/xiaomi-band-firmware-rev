// FUN_0c34125c @ 0xc34125c  (thumb)

undefined4 FUN_0c34125c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790();
  return 1;
}


