/* tlsv1 @ 0xc12c0e0 */

int tlsv1(void)

{
  int iVar1;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  code *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    iVar1 = (*unaff_r9)();
    if (iVar1 == 0) {
      return unaff_r11;
    }
    if (0 < iVar1) {
      unaff_r6 = unaff_r11 + unaff_r10;
      unaff_r5 = unaff_r4 - 1 >> 1;
    }
    unaff_r4 = unaff_r5;
    if (unaff_r4 == 0) break;
    unaff_r5 = unaff_r4 >> 1;
    unaff_r11 = unaff_r10 * unaff_r5 + unaff_r6;
  }
  return 0;
}

