/* aM @ 0xc114270 */

undefined4 aM(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  longlong lVar2;
  
  func_0x0c130b0c();
  if (*unaff_r6 << 0x1b < 0) {
    lVar2 = func_0x0c122f3c();
    if (lVar2 < 0) {
      func_0x0c122db0();
      func_0x0c13904c();
      uVar1 = func_0x0c114434();
      return uVar1;
    }
    *(longlong *)(unaff_r6 + 2) = lVar2;
  }
  *(undefined4 *)(unaff_r4 + 0x104) = unaff_r5;
  unaff_r6[5] = unaff_r4;
  return 0;
}

