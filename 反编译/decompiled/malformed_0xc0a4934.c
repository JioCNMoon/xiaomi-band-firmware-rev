/* malformed @ 0xc0a4934 */

undefined4 malformed(undefined4 param_1)

{
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c0ada78(param_1,0);
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x20;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x1f;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  (**(code **)(unaff_r5 + 0x10))(unaff_r7 + 4);
  return 0;
}

