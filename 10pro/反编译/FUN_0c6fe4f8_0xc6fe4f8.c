// FUN_0c6fe4f8 @ 0xc6fe4f8  (thumb)

void FUN_0c6fe4f8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar4;
  int iVar5;
  
  iVar2 = FUN_0c6fe3d6();
  if (iVar2 != 0) {
    return;
  }
  if (param_1[1] < 0) {
    iVar2 = param_1[1];
    iVar5 = param_1[2];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar1 = iVar5 + (param_2 >> 5) * 4;
    FUN_0c6fd012(iVar1,iVar1,iVar2 - (param_2 >> 5),1 << (param_2 & 0x1f),unaff_r4,unaff_r5);
    iVar2 = FUN_0c6fcb08(iVar5,iVar2);
    if (param_1[1] < 0) {
      iVar2 = -iVar2;
    }
    param_1[1] = iVar2;
    return;
  }
  iVar2 = param_1[1];
  uVar4 = param_2 >> 5;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar5 = 1 << (param_2 & 0x1f);
  if ((int)uVar4 < iVar2) {
    iVar1 = param_1[2] + uVar4 * 4;
    iVar5 = FUN_0c6fce68(iVar1,iVar1,iVar2 - uVar4,iVar5,param_4,unaff_r4,unaff_r5);
    if (iVar5 != 0) {
      if (iVar2 < *param_1) {
        iVar1 = param_1[2];
      }
      else {
        iVar1 = FUN_0c6fcd2c(param_1,iVar2 + 1);
      }
      *(int *)(iVar1 + iVar2 * 4) = iVar5;
      iVar2 = iVar2 + 1;
    }
  }
  else {
    if ((int)uVar4 < *param_1) {
      iVar1 = param_1[2];
    }
    else {
      iVar1 = FUN_0c6fcd2c(param_1,uVar4 + 1);
    }
    *(int *)(iVar1 + uVar4 * 4) = iVar5;
    for (puVar3 = (undefined4 *)(iVar1 + iVar2 * 4); iVar2 = uVar4 + 1,
        puVar3 != (undefined4 *)(iVar1 + uVar4 * 4); puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
  }
  if (param_1[1] < 0) {
    iVar2 = -iVar2;
  }
  param_1[1] = iVar2;
  return;
}


