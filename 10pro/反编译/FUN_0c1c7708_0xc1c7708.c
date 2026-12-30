// FUN_0c1c7708 @ 0xc1c7708  (thumb)

undefined4 FUN_0c1c7708(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  
  FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  if (unaff_r5 == 0) {
    if (unaff_r6 != 3) {
      if ((0xfffffff4 < unaff_r6) && (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      return 1;
    }
  }
  else if ((0xfffffff4 < unaff_r6) && (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return 0;
}


