/* HX @ 0xc1c5398 */

undefined8 HX(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  
  func_0x0c1b8234(*(undefined4 *)(unaff_r5 + 0x10));
  if (unaff_r6 != 0) {
    if ((0xfffffff4 < unaff_r8) && (iVar1 = *unaff_r4, *unaff_r4 = iVar1 + -1, iVar1 + -1 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r5 + 0x10));
    }
    unaff_r4 = (int *)0x0;
    unaff_r8 = 3;
  }
  return CONCAT44(unaff_r8,unaff_r4);
}

