/* percent @ 0xc3d2560 */

void percent(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 200) = param_2;
  *(undefined4 *)(unaff_r4 + 0xa8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xac) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xb0) = unaff_r5;
  *(short *)(unaff_r4 + 0xb4) = (short)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xcc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xdc) = unaff_r5;
  func_0x0c4c89d4(unaff_r4 + 0xe8);
  func_0x0c4c89d4(unaff_r4 + 0x120);
  *(undefined4 *)(unaff_r4 + 0xd0) = 0x1e;
  *(undefined4 *)(unaff_r4 + 0xe0) = 0x1e;
  return;
}

