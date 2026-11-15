/* qi @ 0xc0c175a */

void qi(int param_1)

{
  int unaff_r4;
  undefined4 in_cr4;
  
  coprocessor_storelong(6,in_cr4,param_1 + 4);
  func_0x0c077834();
  *(byte *)(unaff_r4 + 0x50) = *(byte *)(unaff_r4 + 0x50) | 8;
  func_0x0c078798();
  func_0x0c077e4c();
  return;
}

