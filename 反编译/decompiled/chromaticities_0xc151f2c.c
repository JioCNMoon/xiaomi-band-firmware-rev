/* chromaticities @ 0xc151f2c */

void chromaticities(void)

{
  undefined1 *in_r3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 != 0) {
      *in_r3 = 0x47;
      return;
    }
    *in_r3 = 0x67;
    return;
  }
  if (unaff_r4 != 0) {
    *in_r3 = 0x45;
    return;
  }
  *in_r3 = 0x65;
  return;
}

