/* IsCIDFont @ 0xc7405a8 */

void IsCIDFont(void)

{
  byte in_r3;
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 0x2b) = in_r3 | 1;
  return;
}

