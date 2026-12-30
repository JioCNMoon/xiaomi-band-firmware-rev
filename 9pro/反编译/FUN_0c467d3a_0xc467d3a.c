// FUN_0c467d3a @ 0xc467d3a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467d3a(int param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  int *piVar9;
  undefined2 *puVar10;
  short sVar11;
  ushort uVar12;
  int unaff_r6;
  short sVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  if (*(char *)(param_1 + 1) == '\0') {
    return;
  }
  piVar9 = *(int **)(param_1 + 0x1c);
  if (piVar9 == (int *)0x0) {
    return;
  }
  uVar8 = (uint)*(ushort *)((int)piVar9 + 0x12);
  puVar10 = *(undefined2 **)((int)piVar9 + 0x16);
  if (*(ushort *)(piVar9 + 4) <= uVar8) {
    FUN_0c3f4cf8(param_1,0xc);
    uVar8 = (uint)*(ushort *)((int)piVar9 + 0x12);
  }
  if (uVar8 == 0) {
    *piVar9 = param_3;
    piVar9[1] = unaff_r6;
    *puVar10 = 0;
  }
  else {
    uVar6 = param_3 - piVar9[2];
    iVar5 = (int)uVar6 >> 0x1f;
    if ((int)((iVar5 + 1) - (uint)(uVar6 < 0xffff8000)) < 0 !=
        (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar6 < 0xffff8000)))) {
      iVar5 = -1;
      uVar6 = _FUN_0c468094;
    }
    if ((int)(uint)(uVar6 < 0x8000) <= iVar5) {
      uVar6 = 0x7fff;
    }
    puVar10[uVar8 * 0xe] = (short)uVar6;
  }
  piVar9[2] = param_3;
  piVar9[3] = unaff_r6;
  uVar14 = FUN_0c48632c(in_stack_00000018,in_stack_0000001c,0,0x40568000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x42400000);
  lVar15 = FUN_0c486aa4();
  iVar5 = (int)((ulonglong)lVar15 >> 0x20);
  sVar13 = 0x1f;
  if (iVar5 < 0x20) {
    lVar1 = lVar15;
    if (iVar5 == -0x21 || iVar5 + 0x21 < 0 != SCARRY4(iVar5,0x21)) {
      lVar1 = -0x2000000000;
    }
    sVar13 = (short)((ulonglong)lVar1 >> 0x20);
    if (lVar15 < 0) {
      iVar5 = -(int)lVar1;
      sVar13 = (0x2000 - sVar13) - (ushort)((int)lVar1 != 0);
      uVar3 = (undefined2)iVar5;
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
    }
    else {
      uVar3 = (undefined2)lVar1;
      uVar7 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar7 = 0xffff;
    uVar3 = 0xffff;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 2] = uVar3;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 1] = uVar7;
  uVar14 = FUN_0c48632c(in_stack_00000020,in_stack_00000024,0,0x40668000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x42500000);
  lVar15 = FUN_0c486aa4();
  iVar5 = (int)((ulonglong)lVar15 >> 0x20);
  if (iVar5 < 0x40) {
    lVar1 = lVar15;
    if (iVar5 == -0x41 || iVar5 + 0x41 < 0 != SCARRY4(iVar5,0x41)) {
      lVar1 = -0x4000000000;
    }
    if (lVar15 < 0) {
      iVar5 = -(int)lVar1;
      sVar13 = sVar13 + 0x4000;
      sVar11 = (-(short)((ulonglong)lVar1 >> 0x20) - (ushort)((int)lVar1 != 0)) * 0x20;
      uVar3 = (undefined2)iVar5;
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
    }
    else {
      sVar11 = (short)(((uint)((ulonglong)lVar1 >> 0x20) & 0x7ff) << 5);
      uVar3 = (undefined2)lVar1;
      uVar7 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar7 = 0xffff;
    sVar11 = 0x7e0;
    uVar3 = 0xffff;
  }
  uVar12 = sVar11 + sVar13;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 4] = uVar3;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 3] = uVar7;
  uVar14 = FUN_0c48632c(in_stack_00000028,in_stack_0000002c,0,0x40c38800);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x41f00000);
  lVar15 = FUN_0c486aa4();
  iVar5 = (int)lVar15;
  if (lVar15 < 0x100000000) {
    if (lVar15 < -0x100000000) {
      iVar5 = 0;
    }
    if (lVar15 < 0) {
      iVar5 = -iVar5;
      uVar12 = uVar12 ^ 0x8000;
    }
    uVar7 = (undefined2)iVar5;
    uVar3 = (short)((uint)iVar5 >> 0x10);
  }
  else {
    uVar7 = 0xffff;
    uVar3 = uVar7;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 6] = uVar7;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 5] = uVar3;
  uVar14 = FUN_0c48632c(in_stack_00000040,in_stack_00000044,0,0x408f4000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x41100000);
  uVar14 = FUN_0c486aa4();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  if (iVar5 < (int)(uint)(uVar8 < 0x40000)) {
    if (iVar5 < (int)(uint)(uVar8 == 0)) {
      puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 9] = 0;
      goto LAB_0c467f72;
    }
    uVar3 = (undefined2)uVar14;
    uVar2 = (ushort)(uVar8 >> 5) & 0xf800;
  }
  else {
    uVar2 = 0x1800;
    uVar3 = 0xffff;
  }
  uVar12 = uVar2 + uVar12;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 9] = uVar3;
LAB_0c467f72:
  uVar14 = FUN_0c48632c(in_stack_00000030,in_stack_00000034,0,0x40590000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40f00000);
  uVar14 = FUN_0c486aa4();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  if (iVar5 < (int)(uint)((uint)uVar14 < 0x10000)) {
    if (iVar5 < (int)(uint)((uint)uVar14 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar14;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 7] = uVar3;
  uVar14 = FUN_0c48632c(in_stack_00000038,in_stack_0000003c,0,0x40590000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40f00000);
  uVar14 = FUN_0c486aa4();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  if (iVar5 < (int)(uint)((uint)uVar14 < 0x10000)) {
    if (iVar5 < (int)(uint)((uint)uVar14 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar14;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 8] = uVar3;
  uVar14 = FUN_0c48632c(in_stack_00000048,in_stack_0000004c,0,0x40590000);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x40f00000);
  lVar15 = FUN_0c486aa4();
  if ((int)((ulonglong)lVar15 >> 0x20) < (int)(uint)((uint)lVar15 < 0x10000)) {
    if (lVar15 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)lVar15;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 10] = uVar3;
  uVar14 = FUN_0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x41f00000);
  lVar15 = FUN_0c486aa4();
  if ((int)((ulonglong)lVar15 >> 0x20) < -1) {
    lVar15 = -0x100000000;
  }
  uVar4 = (undefined4)lVar15;
  if (0xffffffff < lVar15) {
    uVar4 = 0xffffffff;
  }
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 0xc] = (short)uVar4;
  puVar10[(uint)*(ushort *)((int)piVar9 + 0x12) * 0xe + 0xb] = (short)((uint)uVar4 >> 0x10);
  uVar2 = *(ushort *)((int)piVar9 + 0x12);
  *(ushort *)((int)piVar9 + 0x12) = uVar2 + 1;
  puVar10[(uint)uVar2 * 0xe + 0xd] = uVar12;
  return;
}


