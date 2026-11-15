// FUN_0c1d225c @ 0xc1d225c  (FUN_0c3a2658)

undefined4 FUN_0c1d225c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) <= iVar1) {
    iVar1 = func_0x0c1d20bc(param_1,iVar1 + 1,param_2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(int *)(param_1 + 8) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 4) + iVar1 + 0x10) = (char)param_2;
  }
  else {
    *(int *)(param_1 + 8) = iVar1 + 1;
    *(short *)(*(int *)(param_1 + 4) + (iVar1 + 8) * 2) = (short)param_2;
  }
  return 0;
}


