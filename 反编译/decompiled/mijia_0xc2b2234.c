/* mijia @ 0xc2b2234 */

undefined4 mijia(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r9;
  
  *(int *)(unaff_r5 + 0x2c) = *(int *)(unaff_r5 + 0x2c) - unaff_r4;
  if (*(int *)(unaff_r5 + 0x24) == 0) {
    *unaff_r9 = *unaff_r9 + 1;
  }
  return param_1;
}

