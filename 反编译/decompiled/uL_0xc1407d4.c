/* uL @ 0xc1407d4 */

void uL(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *unaff_r4;
  uint unaff_r6;
  
  *(undefined2 *)(param_1 + 0x10) = param_4;
  func_0x0c1404fc(*unaff_r4,unaff_r4[2]);
  func_0x0c110b98(unaff_r4 + 1,1,unaff_r6 | 0x18);
  if (*(int *)(unaff_r4[1] + 8) != 0) {
    *(undefined2 *)(unaff_r4[2] + 0x14) = 0;
    *(undefined4 *)(unaff_r4[2] + 0x10) = 0;
    *(undefined4 *)(unaff_r4[2] + 0xc) = 0;
  }
  return;
}

