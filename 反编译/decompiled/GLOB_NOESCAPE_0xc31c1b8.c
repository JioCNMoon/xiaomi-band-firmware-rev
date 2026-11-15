/* GLOB_NOESCAPE @ 0xc31c1b8 */

int GLOB_NOESCAPE(void)

{
  int unaff_r7;
  undefined4 in_cr4;
  undefined4 in_cr11;
  float unaff_s16;
  
  coprocessor_function2(6,4,0,in_cr4,in_cr11,in_cr4);
  func_0x0c67de50();
  func_0x0c130d74();
  if (*(float *)(unaff_r7 + 4) != 0.0) {
    unaff_s16 = *(float *)(unaff_r7 + 8) + unaff_s16 * *(float *)(unaff_r7 + 4);
  }
  return (int)(unaff_s16 * fRam0c31c1f4);
}

