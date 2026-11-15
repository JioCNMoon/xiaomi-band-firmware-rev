/* tv @ 0xc33c980 */

uint tv(void)

{
  int unaff_r7;
  
  return ((uint)*(byte *)(unaff_r7 + 7) << 0x1d) >> 0x1f;
}

