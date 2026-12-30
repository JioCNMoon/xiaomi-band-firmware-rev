// FUN_0c94cde8 @ 0xc94cde8  (thumb)

undefined4 FUN_0c94cde8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
  *(undefined4 *)(unaff_r11 + param_1 * 4) = *(undefined4 *)(in_lr + param_1 * 4);
  unaff_r8[0x98] = param_4 + (in_r12 + 1) * 4;
  if (param_3 != 0) {
    func_0x0ca00680(param_4 - param_3);
  }
  piVar1 = unaff_r6;
  if ((unaff_r4 <= unaff_r7 + 0xcU) && (unaff_r7 + 0xcU < (uint)unaff_r8[0x98])) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
  }
  *(int **)(unaff_r5 + 4) = piVar1;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


