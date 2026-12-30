// FUN_0c0cb72e @ 0xc0cb72e  (thumb)

void FUN_0c0cb72e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar5;
  int *unaff_r7;
  int unaff_r8;
  int in_r12;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((in_ZR || in_NG != in_OV) ||
     (((iVar1 = *(int *)(unaff_r5 + 0x74), unaff_r8 < iVar1 && (unaff_r4 >> 8 < iVar1)) &&
      (param_2 >> 8 < iVar1)))) {
    *(int *)(unaff_r5 + 0x90) = param_4;
    *(int *)(unaff_r5 + 0x94) = param_3;
  }
  else {
    iVar1 = param_4 + in_lr + in_r12 * -8;
    iVar3 = param_3 + param_2 + unaff_r6 * -8;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    uVar5 = 1;
    for (; 0x40 < iVar1; iVar1 = iVar1 >> 2) {
      uVar5 = uVar5 << 1;
    }
    do {
      uVar2 = -uVar5 & uVar5;
      while( true ) {
        uVar2 = (int)uVar2 >> 1;
        if (uVar2 == 0) break;
        iVar1 = *unaff_r7 + unaff_r7[2];
        unaff_r7[8] = unaff_r7[4];
        iVar3 = unaff_r7[4] + unaff_r7[2];
        unaff_r7[4] = iVar3 + iVar1 >> 2;
        unaff_r7[2] = iVar1 >> 1;
        unaff_r7[9] = unaff_r7[5];
        iVar1 = unaff_r7[1] + unaff_r7[3];
        iVar4 = unaff_r7[5] + unaff_r7[3];
        unaff_r7[6] = iVar3 >> 1;
        unaff_r7[7] = iVar4 >> 1;
        unaff_r7[5] = iVar4 + iVar1 >> 2;
        unaff_r7[3] = iVar1 >> 1;
        unaff_r7 = unaff_r7 + 4;
      }
      FUN_0c0cb500();
      uVar5 = uVar5 - 1;
      unaff_r7 = unaff_r7 + -4;
    } while (uVar5 != 0);
  }
  return;
}


