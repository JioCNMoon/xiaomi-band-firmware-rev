/* LAYOUT_CHANGED @ 0xc2f1156 */

uint LAYOUT_CHANGED(uint param_1)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    param_1 = (uint)*(byte *)(unaff_r7 + 0x10);
  }
  return param_1;
}

