// FUN_0c467d1c @ 0xc467d1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467d1c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21)

{
  longlong lVar1;
  ushort uVar2;
  undefined2 uVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  int *piVar11;
  undefined2 *puVar12;
  short sVar13;
  ushort uVar14;
  short sVar15;
  undefined4 in_pc;
  undefined8 uVar16;
  longlong lVar17;
  
  psVar4 = (short *)(int)*(char *)(param_1 + 0x210ce6c5);
  *psVar4 = (short)*(char *)(param_1 + 0x210ce6c5);
  iVar8 = VectorTableLookup(psVar4,in_pc,1);
  if (param_1 == 0) {
    return;
  }
  if ((char)*psVar4 == '\0') {
    return;
  }
  if (*(char *)((int)psVar4 + 1) == '\0') {
    return;
  }
  piVar11 = *(int **)(psVar4 + 0xe);
  if (piVar11 == (int *)0x0) {
    return;
  }
  uVar10 = (uint)*(ushort *)((int)piVar11 + 0x12);
  puVar12 = *(undefined2 **)((int)piVar11 + 0x16);
  if (*(ushort *)(piVar11 + 4) <= uVar10) {
    FUN_0c3f4cf8(psVar4,0xc,iVar8,uVar10,0x210ce6c5,param_5);
    uVar10 = (uint)*(ushort *)((int)piVar11 + 0x12);
  }
  if (uVar10 == 0) {
    *piVar11 = iVar8;
    piVar11[1] = param_4;
    *puVar12 = 0;
  }
  else {
    uVar7 = iVar8 - piVar11[2];
    iVar6 = (int)uVar7 >> 0x1f;
    if ((int)((iVar6 + 1) - (uint)(uVar7 < 0xffff8000)) < 0 !=
        (SBORROW4(iVar6,-1) != SBORROW4(iVar6 + 1,(uint)(uVar7 < 0xffff8000)))) {
      iVar6 = -1;
      uVar7 = _FUN_0c468094;
    }
    if ((int)(uint)(uVar7 < 0x8000) <= iVar6) {
      uVar7 = 0x7fff;
    }
    puVar12[uVar10 * 0xe] = (short)uVar7;
  }
  piVar11[2] = iVar8;
  piVar11[3] = param_4;
  uVar16 = FUN_0c48632c(param_6,param_7,0,0x40568000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x42400000);
  lVar17 = FUN_0c486aa4();
  iVar8 = (int)((ulonglong)lVar17 >> 0x20);
  sVar15 = 0x1f;
  if (iVar8 < 0x20) {
    lVar1 = lVar17;
    if (iVar8 == -0x21 || iVar8 + 0x21 < 0 != SCARRY4(iVar8,0x21)) {
      lVar1 = -0x2000000000;
    }
    sVar15 = (short)((ulonglong)lVar1 >> 0x20);
    if (lVar17 < 0) {
      iVar8 = -(int)lVar1;
      sVar15 = (0x2000 - sVar15) - (ushort)((int)lVar1 != 0);
      uVar3 = (undefined2)iVar8;
      uVar9 = (undefined2)((uint)iVar8 >> 0x10);
    }
    else {
      uVar3 = (undefined2)lVar1;
      uVar9 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar9 = 0xffff;
    uVar3 = 0xffff;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 2] = uVar3;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 1] = uVar9;
  uVar16 = FUN_0c48632c(param_8,param_9,0,0x40668000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x42500000);
  lVar17 = FUN_0c486aa4();
  iVar8 = (int)((ulonglong)lVar17 >> 0x20);
  if (iVar8 < 0x40) {
    lVar1 = lVar17;
    if (iVar8 == -0x41 || iVar8 + 0x41 < 0 != SCARRY4(iVar8,0x41)) {
      lVar1 = -0x4000000000;
    }
    if (lVar17 < 0) {
      iVar8 = -(int)lVar1;
      sVar15 = sVar15 + 0x4000;
      sVar13 = (-(short)((ulonglong)lVar1 >> 0x20) - (ushort)((int)lVar1 != 0)) * 0x20;
      uVar3 = (undefined2)iVar8;
      uVar9 = (undefined2)((uint)iVar8 >> 0x10);
    }
    else {
      sVar13 = (short)(((uint)((ulonglong)lVar1 >> 0x20) & 0x7ff) << 5);
      uVar3 = (undefined2)lVar1;
      uVar9 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar9 = 0xffff;
    sVar13 = 0x7e0;
    uVar3 = 0xffff;
  }
  uVar14 = sVar13 + sVar15;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 4] = uVar3;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 3] = uVar9;
  uVar16 = FUN_0c48632c(param_10,param_11,0,0x40c38800);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x41f00000);
  lVar17 = FUN_0c486aa4();
  iVar8 = (int)lVar17;
  if (lVar17 < 0x100000000) {
    if (lVar17 < -0x100000000) {
      iVar8 = 0;
    }
    if (lVar17 < 0) {
      iVar8 = -iVar8;
      uVar14 = uVar14 ^ 0x8000;
    }
    uVar9 = (undefined2)iVar8;
    uVar3 = (short)((uint)iVar8 >> 0x10);
  }
  else {
    uVar9 = 0xffff;
    uVar3 = uVar9;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 6] = uVar9;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 5] = uVar3;
  uVar16 = FUN_0c48632c(param_16,param_17,0,0x408f4000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x41100000);
  uVar16 = FUN_0c486aa4();
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  uVar10 = (uint)uVar16;
  if (iVar8 < (int)(uint)(uVar10 < 0x40000)) {
    if (iVar8 < (int)(uint)(uVar10 == 0)) {
      puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 9] = 0;
      goto LAB_0c467f72;
    }
    uVar3 = (undefined2)uVar16;
    uVar2 = (ushort)(uVar10 >> 5) & 0xf800;
  }
  else {
    uVar2 = 0x1800;
    uVar3 = 0xffff;
  }
  uVar14 = uVar2 + uVar14;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 9] = uVar3;
LAB_0c467f72:
  uVar16 = FUN_0c48632c(param_12,param_13,0,0x40590000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40f00000);
  uVar16 = FUN_0c486aa4();
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  if (iVar8 < (int)(uint)((uint)uVar16 < 0x10000)) {
    if (iVar8 < (int)(uint)((uint)uVar16 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar16;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 7] = uVar3;
  uVar16 = FUN_0c48632c(param_14,param_15,0,0x40590000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40f00000);
  uVar16 = FUN_0c486aa4();
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  if (iVar8 < (int)(uint)((uint)uVar16 < 0x10000)) {
    if (iVar8 < (int)(uint)((uint)uVar16 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar16;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 8] = uVar3;
  uVar16 = FUN_0c48632c(param_18,param_19,0,0x40590000);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40f00000);
  lVar17 = FUN_0c486aa4();
  if ((int)((ulonglong)lVar17 >> 0x20) < (int)(uint)((uint)lVar17 < 0x10000)) {
    if (lVar17 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)lVar17;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 10] = uVar3;
  uVar16 = FUN_0c48632c(param_20,param_21,0,0x412e8480);
  FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x41f00000);
  lVar17 = FUN_0c486aa4();
  if ((int)((ulonglong)lVar17 >> 0x20) < -1) {
    lVar17 = -0x100000000;
  }
  uVar5 = (undefined4)lVar17;
  if (0xffffffff < lVar17) {
    uVar5 = 0xffffffff;
  }
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 0xc] = (short)uVar5;
  puVar12[(uint)*(ushort *)((int)piVar11 + 0x12) * 0xe + 0xb] = (short)((uint)uVar5 >> 0x10);
  uVar2 = *(ushort *)((int)piVar11 + 0x12);
  *(ushort *)((int)piVar11 + 0x12) = uVar2 + 1;
  puVar12[(uint)uVar2 * 0xe + 0xd] = uVar14;
  return;
}


