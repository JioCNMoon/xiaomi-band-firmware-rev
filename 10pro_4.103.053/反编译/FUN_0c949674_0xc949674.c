// FUN_0c949674 @ 0xc949674  (thumb)

int FUN_0c949674(char *param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int aiStack_f0 [8];
  int iStack_d0;
  undefined1 auStack_cc [168];
  
  iVar10 = *param_2;
  func_0x0c596e18(auStack_cc,0,0xa2);
  func_0x0c596e18(aiStack_f0,0,0x24);
  FUN_0ca4ef40(0x1103,0,0x2cce5e14,0x2ce0ccd4,0x2ce0ccc0);
  if (*param_1 != '\0') {
    FUN_0ca4ef40(0x1103,0,0x2cce5e30,0x2ce0ccd4,0x2ce0ccc0,*param_1);
    return -1;
  }
  uVar5 = (uint)(byte)param_1[0x80];
  if ((uVar5 & 0x32) != 2) {
    FUN_0ca4ef40(0x1103,0,0x2cce5e58,0x2ce0ccd4,0x2ce0ccc0,(uVar5 << 0x1a) >> 0x1e,
                 (uVar5 << 0x1e) >> 0x1f);
    return -1;
  }
  iVar11 = *(int *)(param_1 + 0xb0);
  param_1[0x80] = param_1[0x80] & 0xfb;
  (**(code **)(iVar11 + 0x1c))(iVar11,0);
  FUN_0ca545cc(10000);
  (**(code **)(iVar11 + 0x1c))(iVar11,1);
  FUN_0ca545cc(40000);
  iVar11 = FUN_0c949278(param_1);
  if (iVar11 != 0) {
    uVar4 = 0x2cce5d08;
LAB_0c9498e6:
    FUN_0ca4ef40(0x1103,0,uVar4,0x2ce0ccd4,0x2ce0ccc0);
    FUN_0c947de8(param_1,0);
    param_1[0x80] = param_1[0x80] | 4;
    return -1;
  }
  uVar7 = (uint)(byte)param_1[0x5e];
  uVar12 = (uint)(byte)param_1[0x5c];
  uVar5 = (uint)(byte)param_1[0x5d];
  if (uVar7 == 0) {
    uVar13 = uVar12 * uVar5;
  }
  else {
    uVar13 = (uVar12 - 1) * uVar5 + uVar7 & 0xffff;
  }
  if ((10 < uVar12) || (10 < uVar5)) {
    uVar4 = 0x2cce5ea0;
    goto LAB_0c9498e6;
  }
  if (iVar10 == 1) {
    iVar10 = FUN_0c947de8(param_1,0x10);
    if (iVar10 == 0) {
      FUN_0ca545cc(10000);
      sVar2 = FUN_0c949558(param_1,0x10,auStack_cc,(uVar13 & 0x7fff) << 1);
      iVar10 = (int)sVar2;
      FUN_0ca4ef40(0x1103,0,0x2cce5ed4,0x2ce0ccd4,0x2ce0ccc0);
      if (iVar10 == 0) {
        func_0x0c595e30(param_2 + 2,auStack_cc,0xa2);
        bVar1 = param_1[0x5d];
        *(ushort *)(param_2 + 1) = (ushort)bVar1;
        FUN_0ca4ef40(0x1103,0,0x2cce5ef8,0x2ce0ccd4,0x2ce0ccc0,bVar1);
        bVar1 = param_1[0x5c];
        *(ushort *)((int)param_2 + 6) = (ushort)bVar1;
        FUN_0ca4ef40(0x1103,0,0x2cce5f20,0x2ce0ccd4,0x2ce0ccc0,bVar1);
        goto LAB_0c9497ba;
      }
    }
    param_2[1] = 0;
    FUN_0ca4ef40(0x1103,0,0x2cce5f48,0x2ce0ccd4,0x2ce0ccc0);
  }
  else {
    FUN_0c947de8(param_1,0x12);
    FUN_0ca545cc(10000);
    FUN_0c949558(param_1,0x12,aiStack_f0,(uVar7 + uVar12 + uVar5 & 0xff) << 1);
    FUN_0ca4ef40(0x1103,0,0x2cce5f6c,0x2ce0ccd4,0x2ce0ccc0);
    piVar14 = aiStack_f0;
    piVar8 = param_2 + 3;
    do {
      piVar9 = piVar8 + 4;
      iVar10 = *piVar14;
      iVar11 = piVar14[1];
      iVar3 = piVar14[2];
      iVar6 = piVar14[3];
      piVar15 = piVar14 + 4;
      piVar14 = piVar14 + 4;
      *piVar8 = iVar10;
      piVar8[1] = iVar11;
      piVar8[2] = iVar3;
      piVar8[3] = iVar6;
      piVar8 = piVar9;
    } while (piVar15 != &iStack_d0);
    *piVar9 = *piVar14;
    param_2[2] = 1;
    FUN_0ca4ef40(0x1103,0,0x2cce5f90,0x2ce0ccd4,0x2ce0ccc0,1);
LAB_0c9497ba:
    iVar10 = 0;
  }
  iVar11 = *(int *)(param_1 + 0xb0);
  (**(code **)(iVar11 + 0x1c))(iVar11,0);
  FUN_0ca545cc(10000);
  (**(code **)(iVar11 + 0x1c))(iVar11,1);
  FUN_0ca545cc(40000);
  FUN_0c947de8(param_1,0);
  param_1[0x80] = param_1[0x80] | 4;
  FUN_0ca4ef40(0x1103,0,0x2cce5db4,0x2ce0ccd4,0x2ce0ccc0);
  return iVar10;
}


