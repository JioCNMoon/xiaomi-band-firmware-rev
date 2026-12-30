// FUN_0c893414 @ 0xc893414  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893414(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  char in_NG;
  
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  if (in_NG != '\0') {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,_FUN_0c893474);
  iIK(unaff_r7 + 0x50);
  *unaff_r8 = unaff_r4;
  return;
}


