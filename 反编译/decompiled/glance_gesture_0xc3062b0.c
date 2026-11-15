/* glance_gesture @ 0xc3062b0 */

void glance_gesture(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(short *)(unaff_r7 + 0x14) = (short)unaff_r4;
  func_0x0c2e8fbc();
  func_0x0c12a864(uRam0c3062f4,unaff_r7 + 4);
  uVar1 = func_0x0c2f0b7c(param_1);
  func_0x0c12a864(uRam0c3062fc,uVar1);
  return;
}

