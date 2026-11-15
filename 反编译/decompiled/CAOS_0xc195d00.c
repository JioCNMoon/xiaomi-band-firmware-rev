/* CAOS @ 0xc195d00 */

int CAOS(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  for (; iVar1 = -0x44, unaff_r4 != 0; unaff_r4 = *(int *)(unaff_r4 + 0x1c)) {
    while( true ) {
      iVar1 = func_0x0c10ad88(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 8),
                              *(undefined4 *)(unaff_r4 + 0xc));
      *unaff_r6 = iVar1;
      if (-1 < iVar1) break;
      unaff_r4 = *(int *)(unaff_r4 + 0x1c);
      iVar1 = -0x42;
      if (unaff_r4 == 0) goto LAB_0c195d20;
    }
    iVar1 = func_0x0c13d27c(iVar1,*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10))
    ;
    if (iVar1 == 0) break;
    if (*unaff_r6 != -1) {
      func_0x0c0f9e9c();
      *unaff_r6 = unaff_r8;
    }
  }
LAB_0c195d20:
  func_0x0c129344(*(undefined4 *)(unaff_r7 + 4));
  return iVar1;
}

