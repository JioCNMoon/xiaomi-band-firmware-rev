// FUN_0c1f5336 @ 0xc1f5336  (thumb)

undefined8 FUN_0c1f5336(void)

{
  int iVar1;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  FUN_0c1b81e0();
  if (unaff_r6 == 6) {
    if ((0xfffffff4 < unaff_r4) && (iVar1 = *unaff_r5, *unaff_r5 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
    }
    unaff_r4 = 6;
    unaff_r5 = unaff_r9;
  }
  else if ((0xfffffff4 < unaff_r6) && (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
  }
  return CONCAT44(unaff_r4,unaff_r5);
}


