/* permitted @ 0xc0e9f7c */

void permitted(void)

{
  undefined4 unaff_r5;
  int unaff_r10;
  
  *(undefined4 *)(*(int *)(unaff_r10 + 0x10) + 4) = unaff_r5;
  *(undefined4 *)(unaff_r10 + 0x10) = unaff_r5;
  func_0x0c1269d0();
  return;
}

