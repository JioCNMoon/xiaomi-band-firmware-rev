/* AEm @ 0xc2cd138 */

undefined4 AEm(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 8) = in_r3;
  *(int *)(unaff_r4 + 8) = unaff_r6;
  *(int *)(unaff_r6 + 4) = unaff_r4;
  return 0;
}

