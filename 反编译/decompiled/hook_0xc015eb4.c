/* hook @ 0xc015eb4 */

void hook(void)

{
  int unaff_r5;
  float in_s14;
  float in_s15;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  
  *(float *)(unaff_r5 + 0xc0) = in_s15 * in_s14;
  uStack0000000c = 0;
  uStack00000004 = 1;
  func_0x0c0161b0();
  uStack0000000c = 2;
  uStack00000004 = 1;
  func_0x0c0161b0();
  return;
}

