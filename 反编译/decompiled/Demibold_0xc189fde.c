/* Demibold @ 0xc189fde */

undefined4 Demibold(undefined4 param_1,int param_2)

{
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(byte *)(unaff_r10 + param_2) = *(byte *)(unaff_r5 + param_2) ^ *(byte *)(unaff_r6 + param_2);
  }
  *(undefined4 *)(unaff_r11 + 0x80) = unaff_r4;
  return 0;
}

