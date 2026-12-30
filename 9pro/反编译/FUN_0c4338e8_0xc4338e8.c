// FUN_0c4338e8 @ 0xc4338e8  (thumb)

void FUN_0c4338e8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_3 = param_3 + 1;
  }
  if (((param_4 < param_1) ||
      (param_4 = -*(int *)(unaff_r7 + 0x68),
      param_1 + *(int *)(unaff_r7 + 0x68) < 0 != SBORROW4(param_1,param_4))) && (unaff_r6 == 0)) {
    param_1 = (int)(short)param_4;
  }
  *(int *)(unaff_r7 + 0x2c) = param_1;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c29f687;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  *(int *)(unaff_r7 + 0x30) = param_3;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
  FUN_0c1dbb58(unaff_r7 + 4);
  return;
}


