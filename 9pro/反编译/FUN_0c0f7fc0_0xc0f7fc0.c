// FUN_0c0f7fc0 @ 0xc0f7fc0  (thumb)

void FUN_0c0f7fc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  iVar2 = iVar1 + -0x7fffffff;
  if (param_2 < iVar2) {
    param_2 = iVar2;
  }
  *(int *)(param_1 + 8) = iVar1 - param_2;
  *(int *)(param_1 + 0xc) = param_2;
  return;
}


