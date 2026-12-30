// FUN_0c38cc8c @ 0xc38cc8c  (thumb)

void FUN_0c38cc8c(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0x58);
  *(int *)((int)param_1 + iVar1 + 0xa4) = *(int *)((int)param_1 + iVar1 + 0xa4) + 1;
  FUN_0c38e824((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar1);
  return;
}


