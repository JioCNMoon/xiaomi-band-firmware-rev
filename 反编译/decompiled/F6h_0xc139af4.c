/* F6h @ 0xc139af4 */

int F6h(void)

{
  int unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  char in_NG;
  char in_OV;
  
  if ((in_NG == in_OV) && (*(char *)(*unaff_r6 + 1) == '\x01')) {
    unaff_r5 = func_0x0c13d470();
    if ((-1 < unaff_r5) && (unaff_r5 = func_0x0c13d224(*unaff_r6), -1 < unaff_r5)) {
      func_0x0c13d800(unaff_r6[1]);
      unaff_r5 = func_0x0c13d094();
    }
  }
  if (*(char *)(unaff_r9 + 1) != '\x01') {
    return unaff_r5;
  }
  func_0x0c13d800();
  return unaff_r5;
}

