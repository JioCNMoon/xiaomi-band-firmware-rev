// FUN_0c22ea20 @ 0xc22ea20  (thumb)

undefined4 FUN_0c22ea20(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) &&
     (iVar1 = FUN_0c22e6d4(param_1,*(int *)(param_1 + 8) + 1,param_2), iVar1 != 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_2 < 0x100) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar1 + 1;
      *(char *)(*(int *)(param_1 + 4) + iVar1 + 0x10) = (char)param_2;
      return 0;
    }
    iVar1 = FUN_0c22e4d0(param_1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  *(short *)(*(int *)(param_1 + 4) + (iVar1 + 8) * 2) = (short)param_2;
  return 0;
}


