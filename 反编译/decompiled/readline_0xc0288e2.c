/* readline @ 0xc0288e2 */

undefined4 readline(void)

{
  uint *in_r3;
  int unaff_r4;
  uint unaff_r5;
  
  *in_r3 = unaff_r4 << (unaff_r5 & 0xff) | *in_r3;
  func_0x0c028d4a();
  return 0;
}

