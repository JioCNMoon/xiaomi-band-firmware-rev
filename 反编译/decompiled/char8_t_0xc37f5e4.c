/* char8_t @ 0xc37f5e4 */

void char8_t(void)

{
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  char in_NG;
  
  while( true ) {
    if (in_NG != '\0') {
      func_0x0c6888b8(unaff_r5[2],*unaff_r5 & 0xfffffffe);
    }
    if (unaff_r6 == unaff_r5) break;
    unaff_r5 = unaff_r5 + -3;
    in_NG = (int)((uint)(byte)*unaff_r5 << 0x1f) < 0;
  }
  *(uint **)(unaff_r4 + 0x324) = unaff_r6;
  func_0x0c6888b8(*(int *)(unaff_r4 + 800),*(int *)(unaff_r4 + 0x328) - *(int *)(unaff_r4 + 800));
  return;
}

