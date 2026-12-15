// FUN_0c16175e @ 0xc16175e  (thumb)

void FUN_0c16175e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  float *pfVar13;
  undefined8 *puVar14;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar15;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  float fVar16;
  float fVar17;
  undefined1 auStack_2c [28];
  
  if ((*(uint *)(param_1 + 0x24) & 1) == 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
    puVar1 = (uint *)(*(int *)(param_1 + 0x78) + 0x3fU & 0xffffffc0);
    *(uint **)(param_1 + 0x18) = puVar1;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(uint **)(param_1 + 0x1c) = puVar1;
    *puVar1 = param_4 + 7U >> 3 | 0x40000000;
    uVar5 = param_4 + 0x17U & 0xfffffff8;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 + -8) = 0x70000000;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 + -4) = 0;
    *(uint *)(param_1 + 0x20) = uVar5;
    FUN_0c146714(auStack_2c,uVar5,1,1,uVar5,*(undefined4 *)(param_1 + 0x18),uVar5);
    FUN_0c1466e0(auStack_2c,0);
    return;
  }
  FUN_0c175ce8(3,0x2cbdca70,0x135,0x2cd81c6c,0x2cbda4e4,0x2cbdcc38);
  iVar2 = FUN_0c173b98();
  iVar6 = *(int *)(iVar2 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar2 + 0x80) * 3 + iVar6 + 0x58;
  uVar5 = *(uint *)(iVar2 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(iVar2 + 0x80) * 3;
  if (uVar5 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar5;
      if ((uVar5 == 0) &&
         ((uVar5 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar5 = uVar7, uVar8 <= uVar7))))
      break;
      uVar5 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(iVar2 + 0x7c) = uVar5;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar2 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x28));
    }
    if (*(int *)(iVar2 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar6 = *(int *)(iVar2 + 0x28);
    *(int *)(iVar2 + 0x2c) = iVar12;
    *(int *)(iVar2 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(iVar2 + 0x2c);
  }
  uVar5 = (uint)*(byte *)(iVar2 + 0x11);
  if (uVar5 == 1) {
    *(undefined2 *)(iVar12 + iVar6) = 2;
    iVar6 = *(int *)(iVar2 + 0x28) + 2;
LAB_0c16189c:
    *(int *)(iVar2 + 0x28) = iVar6;
    fVar16 = extraout_s1;
    fVar17 = extraout_s0;
    if (*(char *)(iVar2 + 0x81) != '\0') {
      fVar16 = extraout_s1 * *(float *)(iVar2 + 0x58) + extraout_s0 * *(float *)(iVar2 + 0x54) +
               *(float *)(iVar2 + 0x5c);
      fVar17 = extraout_s1 * *(float *)(iVar2 + 0x4c) + extraout_s0 * *(float *)(iVar2 + 0x48) +
               *(float *)(iVar2 + 0x50);
    }
    iVar12 = *(int *)(iVar2 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar2 + 0x11);
    pfVar13 = (float *)(iVar12 + iVar6);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar6) = (char)(int)fVar17;
      *(char *)((int)pfVar13 + 1) = (char)(int)fVar16;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar12 + iVar6) = (short)(int)fVar17;
      *(short *)((int)pfVar13 + 2) = (short)(int)fVar16;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar12 + iVar6) = (int)fVar17;
      pfVar13[1] = (float)(int)fVar16;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 8;
      return;
    case 3:
      *pfVar13 = fVar17;
      pfVar13[1] = fVar16;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(iVar2 + 0x28) + 1;
      goto LAB_0c16189c;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(iVar2 + 0x28) + 4;
      goto LAB_0c16189c;
    }
    uVar8 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar5);
    FUN_0c173b98();
  }
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar8);
  uVar15 = FUN_0c173b98();
  fVar16 = (float)((ulonglong)uVar15 >> 0x20);
  iVar6 = *(int *)(*piRam2cbbcec4 + 8);
  iVar2 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3 + iVar2 + 0x58;
  uVar5 = *(uint *)(iVar6 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3;
  if (uVar5 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar5;
      if ((uVar5 == 0) &&
         ((uVar5 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar5 = uVar7, uVar8 <= uVar7))))
      break;
      uVar5 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar5;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar2 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar12;
    *(int *)(iVar6 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(iVar6 + 0x2c);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x11);
  if (uVar5 == 1) {
    *(undefined2 *)(iVar12 + iVar2) = 4;
    iVar2 = *(int *)(iVar6 + 0x28) + 2;
LAB_0c161a68:
    *(int *)(iVar6 + 0x28) = iVar2;
    if (*(char *)(iVar6 + 0x81) != '\0') {
      uVar15 = CONCAT44(fVar16 * *(float *)(iVar6 + 0x58) + (float)uVar15 * *(float *)(iVar6 + 0x54)
                        + *(float *)(iVar6 + 0x5c),
                        fVar16 * *(float *)(iVar6 + 0x4c) + (float)uVar15 * *(float *)(iVar6 + 0x48)
                        + *(float *)(iVar6 + 0x50));
    }
    fVar16 = (float)((ulonglong)uVar15 >> 0x20);
    fVar17 = (float)uVar15;
    iVar12 = *(int *)(iVar6 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar6 + 0x11);
    puVar14 = (undefined8 *)(iVar12 + iVar2);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar2) = (char)(int)fVar17;
      *(char *)((int)puVar14 + 1) = (char)(int)fVar16;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar12 + iVar2) = (short)(int)fVar17;
      *(short *)((int)puVar14 + 2) = (short)(int)fVar16;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar12 + iVar2) = (int)fVar17;
      *(int *)((int)puVar14 + 4) = (int)fVar16;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
      return;
    case 3:
      *puVar14 = uVar15;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iVar12 + iVar2) = 4;
      iVar2 = *(int *)(iVar6 + 0x28) + 1;
      goto LAB_0c161a68;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar2) = 4;
      iVar2 = *(int *)(iVar6 + 0x28) + 4;
      goto LAB_0c161a68;
    }
    uVar8 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar5);
    FUN_0c173b98();
  }
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar8);
  uVar15 = FUN_0c173b98();
  fVar16 = (float)((ulonglong)uVar15 >> 0x20);
  iVar6 = *(int *)(*piRam2cbbcec4 + 8);
  iVar2 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 5 + iVar2 + 0x58;
  uVar5 = *(uint *)(iVar6 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 5;
  if (uVar5 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar5;
      if ((uVar5 == 0) &&
         ((uVar5 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar5 = uVar7, uVar8 <= uVar7))))
      break;
      uVar5 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar5;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar2 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar12;
    *(int *)(iVar6 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(iVar6 + 0x2c);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x11);
  if (uVar5 == 1) {
    *(undefined2 *)(iVar12 + iVar2) = 6;
    iVar2 = *(int *)(iVar6 + 0x28) + 2;
LAB_0c161c42:
    *(int *)(iVar6 + 0x28) = iVar2;
    if (*(char *)(iVar6 + 0x81) != '\0') {
      uVar15 = CONCAT44(fVar16 * *(float *)(iVar6 + 0x58) + (float)uVar15 * *(float *)(iVar6 + 0x54)
                        + *(float *)(iVar6 + 0x5c),
                        fVar16 * *(float *)(iVar6 + 0x4c) + (float)uVar15 * *(float *)(iVar6 + 0x48)
                        + *(float *)(iVar6 + 0x50));
    }
    fVar16 = (float)((ulonglong)uVar15 >> 0x20);
    fVar17 = (float)uVar15;
    iVar12 = *(int *)(iVar6 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar6 + 0x11);
    puVar14 = (undefined8 *)(iVar12 + iVar2);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar2) = (char)(int)fVar17;
      *(char *)((int)puVar14 + 1) = (char)(int)fVar16;
      iVar2 = *(int *)(iVar6 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar12 + iVar2) = (short)(int)fVar17;
      *(short *)((int)puVar14 + 2) = (short)(int)fVar16;
      iVar2 = *(int *)(iVar6 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar12 + iVar2) = (int)fVar17;
      *(int *)((int)puVar14 + 4) = (int)fVar16;
      iVar2 = *(int *)(iVar6 + 0x28) + 8;
      break;
    case 3:
      *puVar14 = uVar15;
      iVar2 = *(int *)(iVar6 + 0x28) + 8;
      break;
    default:
      goto LAB_0c161de8;
    }
    *(int *)(iVar6 + 0x28) = iVar2;
    fVar16 = extraout_s2;
    fVar17 = extraout_s3;
    if (*(char *)(iVar6 + 0x81) != '\0') {
      fVar17 = extraout_s3 * *(float *)(iVar6 + 0x58) + extraout_s2 * *(float *)(iVar6 + 0x54) +
               *(float *)(iVar6 + 0x5c);
      fVar16 = extraout_s3 * *(float *)(iVar6 + 0x4c) + extraout_s2 * *(float *)(iVar6 + 0x48) +
               *(float *)(iVar6 + 0x50);
    }
    iVar12 = *(int *)(iVar6 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar6 + 0x11);
    pfVar13 = (float *)(iVar12 + iVar2);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar2) = (char)(int)fVar16;
      *(char *)((int)pfVar13 + 1) = (char)(int)fVar17;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar12 + iVar2) = (short)(int)fVar16;
      *(short *)((int)pfVar13 + 2) = (short)(int)fVar17;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar12 + iVar2) = (int)fVar16;
      pfVar13[1] = (float)(int)fVar17;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
      return;
    case 3:
      *pfVar13 = fVar16;
      pfVar13[1] = fVar17;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iVar12 + iVar2) = 6;
      iVar2 = *(int *)(iVar6 + 0x28) + 1;
      goto LAB_0c161c42;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar2) = 6;
      iVar2 = *(int *)(iVar6 + 0x28) + 4;
      goto LAB_0c161c42;
    }
    uVar8 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar5);
    FUN_0c173b98();
  }
LAB_0c161de8:
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar8);
  uVar15 = FUN_0c173b98();
  fVar16 = (float)((ulonglong)uVar15 >> 0x20);
  iVar6 = *(int *)(*piRam2cbbcec4 + 8);
  iVar2 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7 + iVar2 + 0x58;
  uVar5 = *(uint *)(iVar6 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7;
  if (uVar5 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar5;
      if ((uVar5 == 0) &&
         ((uVar5 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar5 = uVar7, uVar8 <= uVar7))))
      break;
      uVar5 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar5;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar2 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar12;
    *(int *)(iVar6 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(iVar6 + 0x2c);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x11);
  if (uVar5 == 1) {
    *(undefined2 *)(iVar12 + iVar2) = 8;
    iVar2 = *(int *)(iVar6 + 0x28) + 2;
  }
  else if (uVar5 < 2) {
    *(undefined1 *)(iVar12 + iVar2) = 8;
    iVar2 = *(int *)(iVar6 + 0x28) + 1;
  }
  else {
    if (1 < uVar5 - 2) {
      uVar9 = 0x16f;
      uVar11 = 0x2cd81c50;
      goto LAB_0c162106;
    }
    *(undefined4 *)(iVar12 + iVar2) = 8;
    iVar2 = *(int *)(iVar6 + 0x28) + 4;
  }
  *(int *)(iVar6 + 0x28) = iVar2;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    uVar15 = CONCAT44(fVar16 * *(float *)(iVar6 + 0x58) + (float)uVar15 * *(float *)(iVar6 + 0x54) +
                      *(float *)(iVar6 + 0x5c),
                      fVar16 * *(float *)(iVar6 + 0x4c) + (float)uVar15 * *(float *)(iVar6 + 0x48) +
                      *(float *)(iVar6 + 0x50));
  }
  fVar16 = (float)((ulonglong)uVar15 >> 0x20);
  fVar17 = (float)uVar15;
  iVar12 = *(int *)(iVar6 + 0x2c);
  uVar8 = (uint)*(byte *)(iVar6 + 0x11);
  puVar14 = (undefined8 *)(iVar12 + iVar2);
  switch(uVar8) {
  case 0:
    *(char *)(iVar12 + iVar2) = (char)(int)fVar17;
    *(char *)((int)puVar14 + 1) = (char)(int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar12 + iVar2) = (short)(int)fVar17;
    *(short *)((int)puVar14 + 2) = (short)(int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar12 + iVar2) = (int)fVar17;
    *(int *)((int)puVar14 + 4) = (int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *puVar14 = uVar15;
    iVar2 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162114;
  }
  *(int *)(iVar6 + 0x28) = iVar2;
  fVar16 = extraout_s3_00;
  fVar17 = extraout_s2_00;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar16 = extraout_s3_00 * *(float *)(iVar6 + 0x58) + extraout_s2_00 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar17 = extraout_s3_00 * *(float *)(iVar6 + 0x4c) + extraout_s2_00 * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar6 + 0x50);
  }
  iVar12 = *(int *)(iVar6 + 0x2c);
  uVar5 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar13 = (float *)(iVar12 + iVar2);
  switch(uVar5) {
  case 0:
    *(char *)(iVar12 + iVar2) = (char)(int)fVar17;
    *(char *)((int)pfVar13 + 1) = (char)(int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar12 + iVar2) = (short)(int)fVar17;
    *(short *)((int)pfVar13 + 2) = (short)(int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar12 + iVar2) = (int)fVar17;
    pfVar13[1] = (float)(int)fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar13 = fVar17;
    pfVar13[1] = fVar16;
    iVar2 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162130;
  }
  *(int *)(iVar6 + 0x28) = iVar2;
  fVar16 = extraout_s5;
  fVar17 = extraout_s4;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar16 = extraout_s5 * *(float *)(iVar6 + 0x58) + extraout_s4 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar17 = extraout_s5 * *(float *)(iVar6 + 0x4c) + extraout_s4 * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar6 + 0x50);
  }
  iVar12 = *(int *)(iVar6 + 0x2c);
  uVar5 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar13 = (float *)(iVar12 + iVar2);
  switch(uVar5) {
  case 0:
    *(char *)(iVar12 + iVar2) = (char)(int)fVar17;
    *(char *)((int)pfVar13 + 1) = (char)(int)fVar16;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar12 + iVar2) = (short)(int)fVar17;
    *(short *)((int)pfVar13 + 2) = (short)(int)fVar16;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar12 + iVar2) = (int)fVar17;
    pfVar13[1] = (float)(int)fVar16;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  case 3:
    *pfVar13 = fVar17;
    pfVar13[1] = fVar16;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  }
code_r0x0c162130:
  do {
    uVar9 = 0x196;
    uVar11 = 0x2cd81c30;
LAB_0c162106:
    uVar8 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar9,uVar11,0x2cbdcab4,0x2cbbcec4,uVar5);
    FUN_0c173b98();
LAB_0c162114:
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar8);
    FUN_0c173b98();
    uVar5 = extraout_r1;
  } while( true );
}


