// FUN_0ca8a2e4 @ 0xca8a2e4  (thumb)

int FUN_0ca8a2e4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar15 = param_1 + 8;
  iVar2 = FUN_0ca71f14(iVar15,0);
  iVar12 = param_1 + 0x2c;
  iVar3 = FUN_0ca71f14(iVar12,0);
  iVar13 = param_1 + 0x38;
  iVar4 = FUN_0ca71f14(iVar13,0);
  iVar14 = param_1 + 0x20;
  iVar5 = FUN_0ca71f14(iVar14,0);
  iVar11 = param_1 + 0x14;
  iVar6 = FUN_0ca71f14(iVar11,0);
  iVar7 = FUN_0ca71f14(param_1 + 0x44,0);
  iVar8 = FUN_0ca71f14(param_1 + 0x50,0);
  iVar9 = FUN_0ca71f14(param_1 + 0x5c,0);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      return -0x4080;
    }
    if (iVar4 != 0) {
      return -0x4080;
    }
    if (iVar5 == 0) {
      bVar1 = false;
      if (iVar6 == 0) {
        return -0x4080;
      }
      goto LAB_0ca8a398;
    }
    if (iVar6 == 0) {
      return -0x4080;
    }
    iVar2 = FUN_0ca8b950(iVar15,iVar11,iVar14,iVar12,iVar13);
    if (iVar2 != 0) goto LAB_0ca8a408;
    if (iVar7 != 0) goto LAB_0ca8a38e;
LAB_0ca8a3d6:
    iVar2 = FUN_0ca8bc64(iVar12,iVar13,iVar14,param_1 + 0x44,param_1 + 0x50,param_1 + 0x5c);
    if (iVar2 != 0) {
LAB_0ca8a408:
      return iVar2 + -0x4080;
    }
  }
  else {
    if (iVar4 == 0) {
      return -0x4080;
    }
    if (iVar5 == 0) {
      if (iVar2 == 0) {
        if (iVar6 == 0) {
          return -0x4080;
        }
        iVar2 = FUN_0ca72794(iVar15,iVar12,iVar13);
        if (iVar2 != 0) goto LAB_0ca8a408;
        uVar10 = FUN_0ca71b14(iVar15);
        *(undefined4 *)(param_1 + 4) = uVar10;
      }
      else if (iVar6 == 0) {
        return -0x4080;
      }
      iVar2 = FUN_0ca8bb8c(iVar12,iVar13,iVar11,iVar14);
      if (iVar2 != 0) goto LAB_0ca8a408;
    }
    else {
      if (iVar6 == 0) {
        return -0x4080;
      }
      if (iVar2 == 0) {
        iVar2 = FUN_0ca72794(iVar15,iVar12,iVar13);
        if (iVar2 != 0) goto LAB_0ca8a408;
        uVar10 = FUN_0ca71b14(iVar15);
        *(undefined4 *)(param_1 + 4) = uVar10;
      }
    }
    if (iVar7 == 0) goto LAB_0ca8a3d6;
LAB_0ca8a38e:
    if ((iVar8 == 0) || (iVar9 == 0)) goto LAB_0ca8a3d6;
  }
  bVar1 = true;
LAB_0ca8a398:
  iVar3 = param_1 + 8;
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_0ca71b14(iVar3);
  if (iVar4 != iVar2) {
    return -0x4080;
  }
  if (0x400 < *(uint *)(param_1 + 4)) {
    return -0x4080;
  }
  iVar2 = FUN_0ca71f14(iVar3,0);
  if (iVar2 < 1) {
    return -0x4080;
  }
  iVar2 = FUN_0ca719ec(iVar3,0);
  if (iVar2 == 0) {
    return -0x4080;
  }
  if (bVar1) {
    iVar2 = FUN_0ca71f14(param_1 + 0x2c,0);
    if (iVar2 < 1) {
      return -0x4080;
    }
    iVar2 = FUN_0ca719ec(param_1 + 0x2c,0);
    if (iVar2 == 0) {
      return -0x4080;
    }
    iVar2 = FUN_0ca71f14(param_1 + 0x38,0);
    if (iVar2 < 1) {
      return -0x4080;
    }
    iVar2 = FUN_0ca719ec(param_1 + 0x38,0);
    if (iVar2 == 0) {
      return -0x4080;
    }
    iVar2 = FUN_0ca71f14(param_1 + 0x14,0);
    if (iVar2 < 1) {
      return -0x4080;
    }
    iVar2 = FUN_0ca71f14(param_1 + 0x44,0);
    if (iVar2 < 1) {
      return -0x4080;
    }
    iVar2 = FUN_0ca71f14(param_1 + 0x50,0);
    if (iVar2 < 1) {
      return -0x4080;
    }
    iVar2 = FUN_0ca71f14(param_1 + 0x5c,0);
  }
  else {
    iVar2 = FUN_0ca71f14(param_1 + 0x14,0);
  }
  if (iVar2 < 1) {
    return -0x4080;
  }
  return 0;
}


