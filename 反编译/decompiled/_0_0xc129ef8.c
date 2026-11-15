/* _0 @ 0xc129ef8 */

undefined4 _0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  unaff_r4[4] = param_4;
  unaff_r4[5] = param_1;
  unaff_r4[6] = param_2;
  *unaff_r4 = unaff_r5;
  func_0x0c130b0c();
  func_0x0c130b0c(unaff_r4[4]);
  func_0x0c130b0c(unaff_r4[5],*(undefined4 *)(unaff_r7 + 0x38));
  func_0x0c130b0c(unaff_r4[6],*(undefined4 *)(unaff_r7 + 0x3c));
  func_0x0c130b0c(unaff_r4[1],*(undefined4 *)(unaff_r7 + 0x40));
  **(int **)(unaff_r7 + 0x50) = (int)unaff_r4;
  return 0;
}

