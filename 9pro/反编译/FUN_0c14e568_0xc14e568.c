// FUN_0c14e568 @ 0xc14e568  (thumb)

undefined4 FUN_0c14e568(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) ||
     (iVar1 = FUN_0c14e4e0(param_1,*(int *)(param_1 + 8) + 1,param_2), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar1 + 1;
      *(short *)(*(int *)(param_1 + 4) + (iVar1 + 8) * 2) = (short)param_2;
      return 0;
    }
    if (param_2 < 0x100) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar1 + 1;
      *(char *)(*(int *)(param_1 + 4) + iVar1 + 0x10) = (char)param_2;
      return 0;
    }
    iVar1 = motion_settings(param_1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar1 + 1;
      *(short *)(*(int *)(param_1 + 4) + (iVar1 + 8) * 2) = (short)param_2;
      return 0;
    }
  }
  return 0xffffffff;
}


