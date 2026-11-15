/* GLPC @ 0xc194ed6 */

void GLPC(void)

{
  int unaff_r10;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,unaff_r10 + 0x200);
  func_0x0c199744();
  return;
}

