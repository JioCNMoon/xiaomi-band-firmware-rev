/* G0a @ 0xc0c6818 */

undefined1 G0a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  func_0x0c0c63d8(param_1,*(undefined4 *)(unaff_r7 + 0x2c));
  if (*(int *)(unaff_r4 + 0x38) < *(int *)(unaff_r5 + 0x10)) {
    *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r5 + 0x10);
  }
  func_0x0c0c7e24();
  return unaff_r8;
}

