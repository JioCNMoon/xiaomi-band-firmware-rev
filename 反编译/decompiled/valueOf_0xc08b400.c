/* valueOf @ 0xc08b400 */

undefined4 valueOf(void)

{
  int unaff_r4;
  
  *(undefined4 *)(*(int *)(unaff_r4 + 0x20) + 0x6c) = 3;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  func_0x0c07e1ac();
  return 1;
}

