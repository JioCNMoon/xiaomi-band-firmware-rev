/* F0 @ 0xc0c3324 */

void F0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - unaff_r5;
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + param_1;
  func_0x0c0817b8(unaff_r7 + 0xdc);
  *(undefined4 *)(unaff_r7 + 0xec) = unaff_r8;
  func_0x0c0768b0();
  func_0x0c081894();
  return;
}

