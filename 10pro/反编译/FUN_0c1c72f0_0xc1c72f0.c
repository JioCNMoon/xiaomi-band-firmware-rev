// FUN_0c1c72f0 @ 0xc1c72f0  (thumb)

undefined4 FUN_0c1c72f0(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar1 = **(int **)(unaff_r7 + 8) + -1;
    **(int **)(unaff_r7 + 8) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
    }
    if (unaff_r11 < 0xfffffff5) goto LAB_0c1c73d4;
  }
  iVar1 = *unaff_r9;
  *unaff_r9 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
  }
LAB_0c1c73d4:
  *(uint *)(unaff_r10 + -0x10) = (uint)(unaff_r6 != *(int *)(unaff_r7 + 0x10));
  *(undefined4 *)(unaff_r10 + -0xc) = 1;
  return 0;
}


