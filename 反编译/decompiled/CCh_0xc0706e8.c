/* CCh @ 0xc0706e8 */

int CCh(int param_1)

{
  undefined4 unaff_r4;
  int unaff_r6;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    *(undefined4 *)(unaff_r6 + 0x14) = unaff_r4;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  return param_1;
}

