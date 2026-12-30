// FUN_0c1f0bd8 @ 0xc1f0bd8  (thumb)

undefined8 FUN_0c1f0bd8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),param_2,param_3,param_2);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 6;
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x5c)) {
    iVar1 = **(int **)(unaff_r7 + 0x58) + -1;
    **(int **)(unaff_r7 + 0x58) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 100)) {
    iVar1 = **(int **)(unaff_r7 + 0x60) + -1;
    **(int **)(unaff_r7 + 0x60) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x34),*(undefined4 *)(unaff_r7 + 0x28));
}


