/* DRAW_MAIN @ 0xc2f0936 */

uint DRAW_MAIN(void)

{
  uint unaff_r4;
  int unaff_r7;
  
  if (unaff_r4 == 0) {
    unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x10);
  }
  return unaff_r4;
}

