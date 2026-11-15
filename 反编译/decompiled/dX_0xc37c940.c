/* dX @ 0xc37c940 */

undefined4 * dX(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  
  *unaff_r4 = param_3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r7;
  uVar2 = uRam0c37c990;
  uVar1 = uRam0c37c98c;
  param_1[1] = 0;
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = uVar1;
  param_1[4] = 0xffffffff;
  func_0x0c4c89d4(param_1 + 0x16,0,0x48c,0xffffffff,param_4,unaff_r4 + -0x18,unaff_r5 + -0xa4);
  *(undefined1 *)(param_1 + 0x139) = 0;
  param_1[0x13a] = 0;
  *(undefined1 *)((int)param_1 + 0x4f3) = 0;
  return param_1;
}

