// FUN_0c1d290c @ 0xc1d290c  (thumb)

undefined4 FUN_0c1d290c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if (unaff_r5 != 6) {
    if (((unaff_r10 != -7) || ((unaff_r9[1] & 0x7fffffffU) != 0)) &&
       ((unaff_r5 != -7 || ((*(uint *)(unaff_r6 + 4) & 0x7fffffff) != 0)))) {
      FUN_0c1d2620();
    }
    uVar1 = FUN_0c1beb58();
    return uVar1;
  }
  if ((0xfffffff4 < unaff_r11) && (iVar2 = *unaff_r9, *unaff_r9 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0;
}


