/* krb @ 0xc16dba0 */

undefined4 krb(void)

{
  uint in_r3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = *(uint *)(unaff_r4 + 0xc4) & 0xfffffffe;
  }
  if (in_ZR == '\0') {
    *(uint *)(unaff_r4 + 0xc4) = in_r3;
  }
  *(uint *)(unaff_r4 + 0xe4) = *(uint *)(unaff_r4 + 0xe4) & 0xfffffff7;
  *(uint *)(unaff_r4 + 0xe8) = *(uint *)(unaff_r4 + 0xe8) & 0xfffeffff;
  func_0x0c16d03c();
  *(uint *)(unaff_r4 + 4) = *(uint *)(unaff_r4 + 4) | 0xf;
  func_0x0c16c634();
  *(uint *)(unaff_r4 + 4) = *(uint *)(unaff_r4 + 4) & 0xfffffff0;
  func_0x0c16da20();
  func_0x0c16da44();
  return 0;
}

