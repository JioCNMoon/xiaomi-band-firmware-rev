/* trimRight @ 0xc4070c8 */

void trimRight(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(4,4,in_cr15);
  coprocessor_movefromRt2(4,4,in_cr15);
  unaff_r7[0xf] = param_3;
  unaff_r7[0xc] = param_4;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r5;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0x80000000;
  unaff_r7[0xb] = 0xe10;
  *(undefined2 *)(unaff_r7 + 0x11) = 0xffff;
  func_0x0c4c7d34();
  return;
}

