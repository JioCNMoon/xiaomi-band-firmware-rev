// FUN_0c1e9c10 @ 0xc1e9c10  (thumb)

void FUN_0c1e9c10(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r9;
  
  *param_3 = param_4 + -1;
  if (param_4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_3,*(undefined4 *)(unaff_r7 + 8));
  }
  if (0xfffffff4 < unaff_r9) {
    iVar1 = **(int **)(unaff_r7 + 4) + -1;
    **(int **)(unaff_r7 + 4) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  return;
}


