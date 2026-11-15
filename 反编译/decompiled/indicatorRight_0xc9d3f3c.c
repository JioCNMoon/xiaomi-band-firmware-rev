/* indicatorRight @ 0xc9d3f3c */

undefined4 indicatorRight(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  do {
    if (*(int *)(unaff_r4 + 4) != 0) {
      func_0x0c13904c();
      *(undefined4 *)(unaff_r4 + 4) = unaff_r5;
    }
    unaff_r4 = unaff_r4 + 8;
  } while (unaff_r6 + unaff_r8 != unaff_r4);
  func_0x0c13904c();
  func_0x0c13904c();
  return 0;
}

