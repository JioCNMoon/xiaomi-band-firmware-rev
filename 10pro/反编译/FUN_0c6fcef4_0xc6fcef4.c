// FUN_0c6fcef4 @ 0xc6fcef4  (thumb)

void FUN_0c6fcef4(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  int *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (unaff_r7 < *param_1) {
      iVar1 = param_1[2];
    }
    else {
      iVar1 = FUN_0c6fcd2c(param_1,unaff_r7 + 1);
    }
    *(undefined4 *)(iVar1 + unaff_r7 * 4) = unaff_r8;
    for (puVar3 = (undefined4 *)(iVar1 + unaff_r4 * 4); unaff_r4 = unaff_r7 + 1,
        puVar3 != (undefined4 *)(iVar1 + unaff_r7 * 4); puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
  }
  else {
    iVar1 = param_1[2] + unaff_r7 * 4;
    iVar1 = FUN_0c6fce68(iVar1,iVar1,unaff_r4 - unaff_r7);
    if (iVar1 != 0) {
      if (unaff_r4 < *unaff_r5) {
        iVar2 = unaff_r5[2];
      }
      else {
        iVar2 = FUN_0c6fcd2c();
      }
      *(int *)(iVar2 + unaff_r4 * 4) = iVar1;
      unaff_r4 = unaff_r4 + 1;
    }
  }
  if (unaff_r5[1] < 0) {
    unaff_r4 = -unaff_r4;
  }
  unaff_r5[1] = unaff_r4;
  return;
}


