// FUN_0c1f50b6 @ 0xc1f50b6  (thumb)

void FUN_0c1f50b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = param_4 + -1;
  if (param_4 + -1 < 1) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar2);
    param_2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar2);
  }
  return;
}


