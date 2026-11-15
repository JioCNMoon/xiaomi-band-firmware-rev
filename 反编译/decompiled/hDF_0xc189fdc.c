/* hDF @ 0xc189fdc */

undefined4 hDF(undefined4 param_1,int param_2)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  int unaff_r11;
  bool in_CY;
  
  if (in_CY) {
    *(byte *)(unaff_r10 + param_2) = *(byte *)(unaff_r5 + param_2) ^ *(byte *)(unaff_r6 + param_2);
  }
  *(undefined4 *)(unaff_r11 + 0x80) = unaff_r4;
  return 0;
}

