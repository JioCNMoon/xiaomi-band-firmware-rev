/* h1 @ 0xc0efcd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 h1(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar2;
  
  func_0x0c12a910();
  iVar1 = func_0x0c0effb4();
  *(int *)(unaff_r7 + 0xc) = iVar1;
  if (iVar1 < 0) {
    if (unaff_r10 != 0) {
      iVar1 = unaff_r9 * 0x38;
      do {
        func_0x0c126368(*(int *)(unaff_r4 + 0x14) + iVar1);
        bVar2 = unaff_r9 != 0;
        iVar1 = iVar1 + -0x38;
        unaff_r9 = unaff_r9 + -1;
      } while (bVar2);
    }
    func_0x0c13904c(*(undefined4 *)(unaff_r4 + 0x14));
    func_0x0c13904c();
  }
  else {
    *(int *)(unaff_r8 + 0x58) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
  }
  return *(undefined4 *)(unaff_r7 + 0xc);
}

