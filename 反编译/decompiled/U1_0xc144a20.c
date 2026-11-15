/* U1 @ 0xc144a20 */

undefined4 U1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(short *)(param_1 + 0x20) = (short)*unaff_r4;
  *(char *)(param_1 + 0x24) = (char)unaff_r4[1];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[10] = 0xffffffff;
  *(undefined1 *)(param_4 + 0x20) = 0;
  *unaff_r5 = param_4;
  return 0;
}

