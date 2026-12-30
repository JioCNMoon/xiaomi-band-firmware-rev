// FUN_0c94cc48 @ 0xc94cc48  (thumb)

undefined4
FUN_0c94cc48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar3;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
  *unaff_r7 = unaff_r5;
  do {
    uVar2 = *param_4;
    uVar3 = param_4[1];
    param_4 = param_4 + 2;
    *param_1 = uVar2;
    param_1[1] = uVar3;
    param_1 = param_1 + 2;
  } while ((undefined4 *)(in_lr + (unaff_r5 >> 1) * 8) != param_4);
  uVar1 = *unaff_r7 & 0xfffffffe;
  if ((int)(*unaff_r7 << 0x1f) < 0) {
    *(undefined4 *)(in_r12 + uVar1 * 4) = *(undefined4 *)(unaff_r4 + uVar1 * 4);
  }
  uVar1 = unaff_r7[1];
  unaff_r8[0x97] = unaff_r11;
  unaff_r8[0x98] = in_r12 + unaff_r10 + -4;
  unaff_r8[0x99] = uVar1;
  FUN_0c688864();
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


