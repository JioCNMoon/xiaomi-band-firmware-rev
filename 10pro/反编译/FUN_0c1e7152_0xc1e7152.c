// FUN_0c1e7152 @ 0xc1e7152  (thumb)

undefined8 FUN_0c1e7152(void)

{
  int iVar1;
  int *unaff_r6;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x2c)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
     (iVar1 = *unaff_r6, *unaff_r6 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
  }
  return 0x600000000;
}


