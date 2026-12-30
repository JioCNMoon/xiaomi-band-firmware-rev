// FUN_0c1f549c @ 0xc1f549c  (thumb)

undefined4 FUN_0c1f549c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x2c)) {
    iVar1 = **(int **)(unaff_r7 + 0x28) + -1;
    **(int **)(unaff_r7 + 0x28) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x34)) {
    iVar1 = **(int **)(unaff_r7 + 0x30) + -1;
    **(int **)(unaff_r7 + 0x30) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  return *(undefined4 *)(unaff_r7 + 0x14);
}


