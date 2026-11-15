/* R0 @ 0xc0c30f4 */

void R0(int param_1)

{
  int unaff_r8;
  
  *(int *)(unaff_r8 + 0x88) = param_1 << 5;
  func_0x0c0c2870();
  return;
}

