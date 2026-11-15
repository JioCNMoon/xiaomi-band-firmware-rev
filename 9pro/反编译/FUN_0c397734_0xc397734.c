//  @ 0xc397734  (thumb)

void FUN_0c397734(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *unaff_r4 = *param_1;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  func_0x0c0761d8(unaff_r7 + 0x14);
  func_0x0c07833a();
  uVar1 = func_0x0c37e620();
  *unaff_r6 = uVar1;
  func_0x0c0761d8();
  return;
}


