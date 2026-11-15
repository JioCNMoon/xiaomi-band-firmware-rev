/* P0I @ 0xc038eb0 */

void P0I(void)

{
  int unaff_r7;
  undefined4 in_cr3;
  
  coprocessor_store(0xb,in_cr3,unaff_r7 + 0x78);
  return;
}

