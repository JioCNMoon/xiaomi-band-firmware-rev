/* rotateX @ 0xc64f154 */

void rotateX(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 10) = param_2;
  *(undefined4 *)(unaff_r7 + 0x14) = param_3;
  *(undefined1 *)(unaff_r7 + 0x13) = 0xf6;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  uVar1 = func_0x0c64b1d4();
  func_0x0c2f11e0(uVar1,unaff_r7 + 4,unaff_r7 + 0x20,*(short *)(unaff_r7 + 2) + 3);
  return;
}

