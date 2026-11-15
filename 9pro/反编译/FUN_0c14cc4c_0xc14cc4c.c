//  @ 0xc14cc4c  (thumb)

ulonglong FUN_0c14cc4c(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *extraout_r1;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1_00;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 auStack_30 [3];
  undefined2 auStack_24 [2];
  
  puVar7 = auStack_30;
  iVar9 = *(int *)(param_1 + 0x18);
  if ((int)param_2 < 0) {
    return (ulonglong)((uint)param_2 & 0x7fffffff);
  }
  if (*(int **)(iVar9 + 0x2c) <= param_2) {
    func_0x0c064b8a(0x2c65dea0,0xd33,0);
    param_2 = extraout_r1;
  }
  piVar14 = *(int **)(*(int *)(iVar9 + 0x38) + (int)param_2 * 4);
  if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) != 0x40) {
    return 0x300000000;
  }
  uVar10 = piVar14[1] & 0x7fffffff;
  piVar12 = piVar14 + 4;
  if (*(char *)((int)piVar14 + 7) < '\0') {
    piVar15 = (int *)((int)piVar12 + uVar10 * 2);
    if (piVar15 <= piVar12) {
      return 0x300000000;
    }
    uVar13 = (uint)*(ushort *)(piVar14 + 4);
    if (uVar13 == 0x2d) {
      uVar13 = (uint)*(ushort *)((int)piVar14 + 0x12);
      piVar12 = (int *)((int)piVar14 + 0x12);
      if ((uVar13 == 0x30) && (uVar10 == 2)) {
        return 0x7fff400000000;
      }
    }
    if (uVar13 - 0x30 < 10) goto LAB_0c14cd0c;
    puVar2 = auStack_30;
    puVar3 = (undefined4 *)0x2c65f196;
    do {
      puVar11 = puVar3;
      puVar8 = puVar2;
      uVar5 = puVar11[1];
      *puVar8 = *puVar11;
      puVar8[1] = uVar5;
      puVar2 = puVar8 + 2;
      puVar3 = puVar11 + 2;
    } while (puVar11 + 2 != (undefined4 *)0x2c65f19e);
    uVar1 = *(undefined2 *)(puVar11 + 3);
    puVar8[2] = uRam2c65f19e;
    *(undefined2 *)(puVar8 + 3) = uVar1;
    if (uVar13 != 0x49) {
      return 0x300000000;
    }
    if ((int)piVar15 - (int)piVar12 != 0x10) {
      return 0x300000000;
    }
    uVar5 = 0xe;
    iVar9 = (int)piVar12 + 2;
  }
  else {
    param_2 = (int *)((int)piVar12 + uVar10);
    if (param_2 <= piVar12) {
      return 0x300000000;
    }
    uVar13 = (uint)*(byte *)(piVar14 + 4);
    if (uVar13 == 0x2d) {
      uVar13 = (uint)*(byte *)((int)piVar14 + 0x11);
      piVar12 = (int *)((int)piVar14 + 0x11);
      if ((uVar13 == 0x30) && (uVar10 == 2)) {
        return 0x7fff400000000;
      }
    }
    if (uVar13 - 0x30 < 10) goto LAB_0c14cd0c;
    if (uVar13 != 0x49) {
      return 0x300000000;
    }
    if ((int)param_2 - (int)piVar12 != 8) {
      return 0x300000000;
    }
    uVar5 = 7;
    puVar7 = (undefined4 *)0x2c65e8da;
    iVar9 = (int)piVar12 + 1;
  }
  uVar16 = func_0x0c06674e(iVar9,puVar7,uVar5);
  param_2 = (int *)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) {
    return 0x300000000;
  }
LAB_0c14cd0c:
  *piVar14 = *piVar14 + 1;
  uVar17 = func_0x0c1525ea(param_1,param_2,piVar14,0xfffffff9);
  iVar9 = (int)(uVar17 >> 0x20);
  uVar5 = (undefined4)uVar17;
  if (iVar9 == 6) {
    return uVar17;
  }
  uVar16 = func_0x0c156764(param_1,iVar9,uVar5,iVar9);
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  uVar4 = (undefined4)uVar16;
  if (iVar6 != 6) {
    uVar16 = func_0x0c4420fc(piVar14,uVar4);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar4,iVar6);
    if ((int)uVar16 != 0) {
      FUN_0c14c0d0(param_1,extraout_r1_00,uVar5,iVar9);
      return 0x300000000;
    }
    return uVar17;
  }
  FUN_0c14c0d0(param_1,6,uVar5,iVar9);
  return CONCAT44(6,uVar4);
}


