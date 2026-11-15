/* D0AF @ 0xc11129e */

void D0AF(void)

{
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  *(int *)(unaff_r7 + 8) = unaff_r7;
  func_0x0c1111f0();
  return;
}

