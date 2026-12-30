// FUN_0c498ca8 @ 0xc498ca8  (thumb)

void FUN_0c498ca8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x20) != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        FUN_0c070790();
      }
      FUN_0c070790(iVar1);
    }
    FUN_0c07066c(uRam200b0d44,param_1);
    return;
  }
  return;
}


