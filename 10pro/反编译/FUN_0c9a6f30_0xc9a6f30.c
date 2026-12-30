// FUN_0c9a6f30 @ 0xc9a6f30  (thumb)

void FUN_0c9a6f30(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    param_4 = unaff_r10 + 5 & 0xffff;
    unaff_r10 = param_3;
  }
  if ((param_4 != unaff_r4 * 10 &&
       (int)(param_4 + unaff_r4 * -10) < 0 == SBORROW4(param_4,unaff_r4 * 10)) &&
     (param_4 = unaff_r4 * 10 & 0xffff, (int)(unaff_r4 * 10 - unaff_r10) < 5)) {
    unaff_r10 = param_4 - 5 & 0xffff;
  }
  uVar2 = unaff_r10;
  if (unaff_r5 == 1) {
    uVar2 = param_4 % 0xe10;
    if (uVar2 < 900) {
      iVar1 = (900 - uVar2) * 2;
    }
    else if (uVar2 < 0x708) {
      iVar1 = (uVar2 - 900) * -2;
    }
    else if (uVar2 < 0xa8c) {
      iVar1 = (0xa8c - uVar2) * 2;
    }
    else {
      iVar1 = (uVar2 - 0xa8c) * -2;
    }
    uVar3 = unaff_r10 % 0xe10;
    uVar2 = iVar1 + param_4 & 0xffff;
    if (uVar3 < 900) {
      iVar1 = (900 - uVar3) * 2;
    }
    else if (uVar3 < 0x708) {
      iVar1 = (uVar3 - 900) * -2;
    }
    else if (uVar3 < 0xa8c) {
      iVar1 = (0xa8c - uVar3) * 2;
    }
    else {
      iVar1 = (uVar3 - 0xa8c) * -2;
    }
    param_4 = iVar1 + unaff_r10 & 0xffff;
  }
  *(float *)(unaff_r7 + 0x34) = (float)uVar2 / 10.0;
  *(float *)(unaff_r7 + 0x38) = (float)param_4 / 10.0;
  func_0x0ca00168();
  return;
}


