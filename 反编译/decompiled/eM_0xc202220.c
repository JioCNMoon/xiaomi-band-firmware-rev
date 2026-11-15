/* eM @ 0xc202220 */

undefined8 eM(void)

{
  int iVar1;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  iVar1 = *unaff_r6;
  *unaff_r6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r11 + 0x10));
  }
  *(undefined4 *)(unaff_r7 + 0x38) = 6;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
}

