/* dash_pattern_compare @ 0xc052078 */

int dash_pattern_compare(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  do {
    unaff_r9 = unaff_r9 + 2;
    iVar1 = func_0x0c0510dc();
    unaff_r7 = unaff_r7 + iVar1;
    if (iVar1 < 0) {
      return iVar1;
    }
  } while (unaff_r11 != unaff_r9);
  *(int *)(unaff_r4 + 0x48) = unaff_r7;
  return unaff_r7;
}

