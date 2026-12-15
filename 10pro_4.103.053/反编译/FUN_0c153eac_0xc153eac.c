// FUN_0c153eac @ 0xc153eac  (thumb)

void FUN_0c153eac(int param_1,uint param_2,ushort *param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort uVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uStack_3c;
  int iStack_38;
  ushort *puStack_30;
  
  uVar1 = (int)param_2 >> 1;
  uStack_3c = uVar1;
  if (-1 < (int)(param_2 << 0x1f)) {
    uStack_3c = uVar1 - 1;
  }
  puVar3 = (ushort *)FUN_0c17a2c4(param_1 * 2);
  uVar5 = param_1 * param_1;
  if (param_1 < 1) {
    uVar13 = (ushort)(0x3fc0 / param_2);
    if (uVar5 == 0) goto FUN_0c17a334;
LAB_0c153f90:
    uVar4 = 0;
    puVar10 = param_3 + -1;
    do {
      puVar10 = puVar10 + 1;
      uVar7 = (uint)*puVar10;
      if (uVar7 != 0) {
        if (uVar7 == 0x3fc0) {
          *puVar10 = uVar13;
        }
        else {
          *puVar10 = (ushort)((int)uVar7 / (int)param_2);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
    if (param_1 < 1) goto FUN_0c17a334;
  }
  else {
    puVar12 = param_3 + -(uVar1 + 1 + uStack_3c);
    iVar9 = 0;
    uVar4 = uStack_3c;
    puVar10 = param_3;
    do {
      iVar6 = param_2 * puVar10[param_1 + -1];
      uVar7 = param_1 + -1 + uVar1;
      puVar14 = puVar3 + param_1;
      while( true ) {
        if (param_1 <= (int)uVar7) {
          uVar4 = 0;
        }
        puVar14 = puVar14 + -1;
        *puVar14 = (ushort)iVar6;
        if ((int)uVar7 < param_1) {
          uVar4 = (uint)puVar10[uVar7];
        }
        iVar6 = iVar6 - uVar4;
        if ((int)(uVar7 - (uStack_3c + uVar1)) < 1) {
          uVar13 = *puVar10;
        }
        else {
          uVar13 = puVar12[uVar7];
        }
        if (uVar7 == uVar1) break;
        uVar4 = (uint)uVar13;
        iVar6 = iVar6 + uVar4;
        uVar7 = uVar7 - 1;
      }
      iVar9 = iVar9 + 1;
      uVar4 = FUN_0c17a1e8(puVar10,puVar3,param_1 * 2);
      puVar10 = puVar10 + param_1;
      puVar12 = puVar12 + param_1;
    } while (param_1 != iVar9);
    uVar13 = (ushort)(0x3fc0 / param_2);
    if (uVar5 != 0) goto LAB_0c153f90;
  }
  if (param_1 == 1) {
    if ((int)(param_2 * *param_3) < 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = (ushort)(param_2 * *param_3 * 0x400 >> 0x10);
    }
    *puVar3 = uVar13;
    *param_3 = uVar13;
  }
  else {
    iStack_38 = 0;
    iVar9 = param_1 * (param_1 + -1);
    puStack_30 = param_3 + iVar9;
    do {
      puVar14 = param_3 + iStack_38;
      iVar8 = param_2 * param_3[iStack_38];
      puVar15 = puStack_30 + ((uStack_3c * param_1 + param_1) - iVar9);
      iVar6 = -uVar1;
      puVar12 = puVar14;
      puVar10 = puVar3 + -1;
      do {
        if (iVar8 < 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (ushort)((uint)(iVar8 << 10) >> 0x10);
        }
        puVar10 = puVar10 + 1;
        *puVar10 = uVar13;
        if (iVar6 < 1) {
          uVar13 = *puVar12;
        }
        else {
          uVar13 = puVar15[param_1 * (~uVar1 - uStack_3c)];
        }
        if ((int)(uVar1 + 1 + uStack_3c + iVar6) < param_1) {
          uVar2 = *puVar15;
        }
        else {
          uVar2 = *puStack_30;
        }
        iVar6 = iVar6 + 1;
        iVar8 = (iVar8 - (uint)uVar13) + (uint)uVar2;
        puVar12 = puVar12 + param_1;
        puVar15 = puVar15 + param_1;
        puVar11 = puVar3 + -1;
      } while (param_1 - uVar1 != iVar6);
      do {
        puVar11 = puVar11 + 1;
        *puVar14 = *puVar11;
        puVar14 = puVar14 + param_1;
      } while (puVar3 + param_1 + -1 != puVar11);
      iStack_38 = iStack_38 + 1;
      puStack_30 = puStack_30 + 1;
    } while (param_1 != iStack_38);
  }
FUN_0c17a334:
  if ((puVar3 != (ushort *)0x20101378) && (puVar3 != (ushort *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


