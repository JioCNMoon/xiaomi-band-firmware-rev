// FUN_0c61cd6c @ 0xc61cd6c  (thumb)

void FUN_0c61cd6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  iVar2 = iVar1 + -0x7fffffff;
  if (iVar2 < param_2) {
    iVar2 = param_2;
  }
  *(int *)(param_1 + 8) = iVar1 - iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  return;
}


