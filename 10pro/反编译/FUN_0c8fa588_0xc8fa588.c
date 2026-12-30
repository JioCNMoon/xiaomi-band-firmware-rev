// FUN_0c8fa588 @ 0xc8fa588  (thumb)

undefined4 FUN_0c8fa588(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *puVar5;
  uint uVar6;
  uint in_r12;
  undefined4 *in_lr;
  bool in_ZR;
  bool in_CY;
  
  puVar5 = param_4;
  if ((!in_CY || in_ZR) || (puVar5 = (undefined4 *)(param_3 + 8 + unaff_r5), param_4 == puVar5)) {
    do {
      puVar1 = in_lr + 1;
      *puVar5 = *in_lr;
      in_lr = puVar1;
      puVar5 = puVar5 + 1;
    } while (puVar1 < param_4);
  }
  else {
    uVar6 = (in_r12 >> 2) + 1;
    puVar5 = (undefined4 *)(param_3 + 4 + unaff_r5);
    puVar1 = puVar5 + (uVar6 & 0xfffffffe);
    *(int *)(unaff_r7 + 4) = param_3;
    do {
      uVar2 = *puVar5;
      uVar4 = puVar5[1];
      puVar5 = puVar5 + 2;
      *param_1 = uVar2;
      param_1[1] = uVar4;
      param_1 = param_1 + 2;
    } while (puVar5 != puVar1);
    param_3 = *(int *)(unaff_r7 + 4);
    if ((uVar6 & 1) != 0) {
      param_4[uVar6 & 0xfffffffe] = in_lr[uVar6 & 0xfffffffe];
    }
  }
  unaff_r8[0x98] = (int)(param_4 + (in_r12 >> 2) + 1);
  if (param_3 != 0) {
    func_0x0ca00680((int)param_4 - param_3);
  }
  piVar3 = unaff_r6;
  if ((unaff_r4 <= unaff_r7 + 0xcU) && (unaff_r7 + 0xcU < (uint)unaff_r8[0x98])) {
    piVar3 = *(int **)(unaff_r7 + 0x10);
  }
  *(int **)(unaff_r5 + 4) = piVar3;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


