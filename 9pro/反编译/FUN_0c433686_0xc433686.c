// FUN_0c433686 @ 0xc433686  (thumb)

int FUN_0c433686(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < 8) {
    param_1 = FUN_0c355134();
  }
  *(int *)(param_1 + 0xc) = iVar1 + -8;
  return iVar1 + -8;
}


