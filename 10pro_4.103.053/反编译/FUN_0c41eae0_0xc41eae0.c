// FUN_0c41eae0 @ 0xc41eae0  (thumb)

undefined4 FUN_0c41eae0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c41cff8();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x194) == '\0') {
      *param_3 = iVar1;
    }
    else {
      iVar2 = FUN_0c9c1e5c(0xc0);
      if (iVar2 != 0) {
        FUN_0c40185c(iVar2,param_1,iVar1);
      }
      *param_3 = iVar2;
    }
    return 0;
  }
  return 1;
}


