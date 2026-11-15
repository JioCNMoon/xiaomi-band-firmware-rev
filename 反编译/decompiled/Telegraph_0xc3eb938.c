/* Telegraph @ 0xc3eb938 */

void Telegraph(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 uStack00000000;
  
  *unaff_r4 = in_r12;
  uVar1 = uRam0c3eb97c;
  unaff_r4[0x21a] = param_3;
  unaff_r4[0x21b] = param_3;
  unaff_r4[0x21c] = param_2;
  unaff_r4[0x21d] = unaff_r5;
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  uStack00000000 = param_2;
  uStack00000000 = func_0x0c2296b0(uVar1,param_2,unaff_r7 + 4,10);
  unaff_r4[0x21d] = uStack00000000;
  func_0x0c130d74(6,uRam0c3eb984,uRam0c3eb980);
  return;
}

