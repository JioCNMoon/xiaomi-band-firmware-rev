// FUN_0c1d229c @ 0xc1d229c  (FUN_0c3a2658)

undefined4 FUN_0c1d229c(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) &&
     (iVar1 = func_0x0c1d20bc(param_1,*(int *)(param_1 + 8) + 1,param_2), iVar1 != 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_2 < 0x100) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar1 + 1;
      *(char *)(*(int *)(param_1 + 4) + iVar1 + 0x10) = (char)param_2;
      return 0;
    }
    iVar1 = func_0x0c1d1eb8(param_1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  *(short *)(*(int *)(param_1 + 4) + (iVar1 + 8) * 2) = (short)param_2;
  return 0;
}


