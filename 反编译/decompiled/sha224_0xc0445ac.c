/* sha224 @ 0xc0445ac */

undefined4 sha224(void)

{
  int unaff_r10;
  undefined4 in_cr4;
  
  coprocessor_store(9,in_cr4,unaff_r10 + 0x4c);
  func_0x0c026d24(0x40);
  return 0;
}

