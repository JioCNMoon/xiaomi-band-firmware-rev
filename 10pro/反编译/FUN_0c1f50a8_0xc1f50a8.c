// FUN_0c1f50a8 @ 0xc1f50a8  (thumb)

void FUN_0c1f50a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  undefined4 *unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *unaff_r11 = param_4;
  if (in_ZR || in_NG != in_OV) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar1);
    param_2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < unaff_r10) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar1);
    param_2 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar2 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar2, iVar2 < 1)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar1);
  }
  return;
}


