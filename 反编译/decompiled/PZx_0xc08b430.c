/* PZx @ 0xc08b430 */

undefined4 PZx(void)

{
  int unaff_r4;
  
  *(undefined4 *)(*(int *)(unaff_r4 + 0x20) + 0x6c) = 3;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  func_0x0c07e1ac();
  return 1;
}

