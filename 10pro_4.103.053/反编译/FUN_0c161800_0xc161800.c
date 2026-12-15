// FUN_0c161800 @ 0xc161800  (thumb)

void FUN_0c161800(float param_1,float param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  float fVar15;
  float fVar16;
  
  iVar5 = *(int *)(param_3 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(param_3 + 0x80) * 3 + iVar5 + 0x58;
  uVar1 = *(uint *)(param_3 + 0x7c);
  uVar9 = (short)(ushort)*(byte *)(param_3 + 0x80) * 3;
  if (uVar1 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar1 = uVar6, uVar7 <= uVar6)))) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar7);
    *(uint *)(param_3 + 0x7c) = uVar1;
    iVar2 = FUN_0c17a2c4();
    iVar11 = (iVar2 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_3 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar11,*(int *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x28));
    }
    if (*(int *)(param_3 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar5 = *(int *)(param_3 + 0x28);
    *(int *)(param_3 + 0x2c) = iVar11;
    *(int *)(param_3 + 0x78) = iVar2;
  }
  else {
    iVar11 = *(int *)(param_3 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(param_3 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar11 + iVar5) = 2;
    iVar5 = *(int *)(param_3 + 0x28) + 2;
LAB_0c16189c:
    *(int *)(param_3 + 0x28) = iVar5;
    if (*(char *)(param_3 + 0x81) != '\0') {
      fVar15 = param_2 * *(float *)(param_3 + 0x4c);
      param_2 = param_2 * *(float *)(param_3 + 0x58) + param_1 * *(float *)(param_3 + 0x54) +
                *(float *)(param_3 + 0x5c);
      param_1 = fVar15 + param_1 * *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x50);
    }
    iVar11 = *(int *)(param_3 + 0x2c);
    uVar7 = (uint)*(byte *)(param_3 + 0x11);
    pfVar12 = (float *)(iVar11 + iVar5);
    switch(uVar7) {
    case 0:
      *(char *)(iVar11 + iVar5) = (char)(int)param_1;
      *(char *)((int)pfVar12 + 1) = (char)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar11 + iVar5) = (short)(int)param_1;
      *(short *)((int)pfVar12 + 2) = (short)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar11 + iVar5) = (int)param_1;
      pfVar12[1] = (float)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 8;
      return;
    case 3:
      *pfVar12 = param_1;
      pfVar12[1] = param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iVar11 + iVar5) = 2;
      iVar5 = *(int *)(param_3 + 0x28) + 1;
      goto LAB_0c16189c;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iVar11 + iVar5) = 2;
      iVar5 = *(int *)(param_3 + 0x28) + 4;
      goto LAB_0c16189c;
    }
    uVar7 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar1);
    FUN_0c173b98();
  }
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar7);
  uVar14 = FUN_0c173b98();
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  iVar11 = *(int *)(*piRam2cbbcec4 + 8);
  iVar5 = *(int *)(iVar11 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 3 + iVar5 + 0x58;
  uVar1 = *(uint *)(iVar11 + 0x7c);
  uVar9 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 3;
  if (uVar1 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar1 = uVar6, uVar7 <= uVar6)))) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar7);
    *(uint *)(iVar11 + 0x7c) = uVar1;
    iVar3 = FUN_0c17a2c4();
    iVar2 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar11 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar2,*(int *)(iVar11 + 0x2c),*(undefined4 *)(iVar11 + 0x28));
    }
    if (*(int *)(iVar11 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar5 = *(int *)(iVar11 + 0x28);
    *(int *)(iVar11 + 0x2c) = iVar2;
    *(int *)(iVar11 + 0x78) = iVar3;
  }
  else {
    iVar2 = *(int *)(iVar11 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(iVar11 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar2 + iVar5) = 4;
    iVar5 = *(int *)(iVar11 + 0x28) + 2;
LAB_0c161a68:
    *(int *)(iVar11 + 0x28) = iVar5;
    if (*(char *)(iVar11 + 0x81) != '\0') {
      uVar14 = CONCAT44(fVar15 * *(float *)(iVar11 + 0x58) +
                        (float)uVar14 * *(float *)(iVar11 + 0x54) + *(float *)(iVar11 + 0x5c),
                        fVar15 * *(float *)(iVar11 + 0x4c) +
                        (float)uVar14 * *(float *)(iVar11 + 0x48) + *(float *)(iVar11 + 0x50));
    }
    fVar15 = (float)((ulonglong)uVar14 >> 0x20);
    fVar16 = (float)uVar14;
    iVar2 = *(int *)(iVar11 + 0x2c);
    uVar7 = (uint)*(byte *)(iVar11 + 0x11);
    puVar13 = (undefined8 *)(iVar2 + iVar5);
    switch(uVar7) {
    case 0:
      *(char *)(iVar2 + iVar5) = (char)(int)fVar16;
      *(char *)((int)puVar13 + 1) = (char)(int)fVar15;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar2 + iVar5) = (short)(int)fVar16;
      *(short *)((int)puVar13 + 2) = (short)(int)fVar15;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar2 + iVar5) = (int)fVar16;
      *(int *)((int)puVar13 + 4) = (int)fVar15;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
      return;
    case 3:
      *puVar13 = uVar14;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iVar2 + iVar5) = 4;
      iVar5 = *(int *)(iVar11 + 0x28) + 1;
      goto LAB_0c161a68;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iVar2 + iVar5) = 4;
      iVar5 = *(int *)(iVar11 + 0x28) + 4;
      goto LAB_0c161a68;
    }
    uVar7 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar1);
    FUN_0c173b98();
  }
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar7);
  uVar14 = FUN_0c173b98();
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  iVar11 = *(int *)(*piRam2cbbcec4 + 8);
  iVar5 = *(int *)(iVar11 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 5 + iVar5 + 0x58;
  uVar1 = *(uint *)(iVar11 + 0x7c);
  uVar9 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 5;
  if (uVar1 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar1 = uVar6, uVar7 <= uVar6)))) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar7);
    *(uint *)(iVar11 + 0x7c) = uVar1;
    iVar3 = FUN_0c17a2c4();
    iVar2 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar11 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar2,*(int *)(iVar11 + 0x2c),*(undefined4 *)(iVar11 + 0x28));
    }
    if (*(int *)(iVar11 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar5 = *(int *)(iVar11 + 0x28);
    *(int *)(iVar11 + 0x2c) = iVar2;
    *(int *)(iVar11 + 0x78) = iVar3;
  }
  else {
    iVar2 = *(int *)(iVar11 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(iVar11 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar2 + iVar5) = 6;
    iVar5 = *(int *)(iVar11 + 0x28) + 2;
LAB_0c161c42:
    *(int *)(iVar11 + 0x28) = iVar5;
    if (*(char *)(iVar11 + 0x81) != '\0') {
      uVar14 = CONCAT44(fVar15 * *(float *)(iVar11 + 0x58) +
                        (float)uVar14 * *(float *)(iVar11 + 0x54) + *(float *)(iVar11 + 0x5c),
                        fVar15 * *(float *)(iVar11 + 0x4c) +
                        (float)uVar14 * *(float *)(iVar11 + 0x48) + *(float *)(iVar11 + 0x50));
    }
    fVar15 = (float)((ulonglong)uVar14 >> 0x20);
    fVar16 = (float)uVar14;
    iVar2 = *(int *)(iVar11 + 0x2c);
    uVar7 = (uint)*(byte *)(iVar11 + 0x11);
    puVar13 = (undefined8 *)(iVar2 + iVar5);
    switch(uVar7) {
    case 0:
      *(char *)(iVar2 + iVar5) = (char)(int)fVar16;
      *(char *)((int)puVar13 + 1) = (char)(int)fVar15;
      iVar5 = *(int *)(iVar11 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar2 + iVar5) = (short)(int)fVar16;
      *(short *)((int)puVar13 + 2) = (short)(int)fVar15;
      iVar5 = *(int *)(iVar11 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar2 + iVar5) = (int)fVar16;
      *(int *)((int)puVar13 + 4) = (int)fVar15;
      iVar5 = *(int *)(iVar11 + 0x28) + 8;
      break;
    case 3:
      *puVar13 = uVar14;
      iVar5 = *(int *)(iVar11 + 0x28) + 8;
      break;
    default:
      goto LAB_0c161de8;
    }
    *(int *)(iVar11 + 0x28) = iVar5;
    fVar15 = extraout_s2;
    fVar16 = extraout_s3;
    if (*(char *)(iVar11 + 0x81) != '\0') {
      fVar16 = extraout_s3 * *(float *)(iVar11 + 0x58) + extraout_s2 * *(float *)(iVar11 + 0x54) +
               *(float *)(iVar11 + 0x5c);
      fVar15 = extraout_s3 * *(float *)(iVar11 + 0x4c) + extraout_s2 * *(float *)(iVar11 + 0x48) +
               *(float *)(iVar11 + 0x50);
    }
    iVar2 = *(int *)(iVar11 + 0x2c);
    uVar7 = (uint)*(byte *)(iVar11 + 0x11);
    pfVar12 = (float *)(iVar2 + iVar5);
    switch(uVar7) {
    case 0:
      *(char *)(iVar2 + iVar5) = (char)(int)fVar15;
      *(char *)((int)pfVar12 + 1) = (char)(int)fVar16;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar2 + iVar5) = (short)(int)fVar15;
      *(short *)((int)pfVar12 + 2) = (short)(int)fVar16;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar2 + iVar5) = (int)fVar15;
      pfVar12[1] = (float)(int)fVar16;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
      return;
    case 3:
      *pfVar12 = fVar15;
      pfVar12[1] = fVar16;
      *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iVar2 + iVar5) = 6;
      iVar5 = *(int *)(iVar11 + 0x28) + 1;
      goto LAB_0c161c42;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iVar2 + iVar5) = 6;
      iVar5 = *(int *)(iVar11 + 0x28) + 4;
      goto LAB_0c161c42;
    }
    uVar7 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50,0x2cbdcab4,0x2cbbcec4,uVar1);
    FUN_0c173b98();
  }
LAB_0c161de8:
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar7);
  uVar14 = FUN_0c173b98();
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  iVar11 = *(int *)(*piRam2cbbcec4 + 8);
  iVar5 = *(int *)(iVar11 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 7 + iVar5 + 0x58;
  uVar1 = *(uint *)(iVar11 + 0x7c);
  uVar9 = (short)(ushort)*(byte *)(iVar11 + 0x80) * 7;
  if (uVar1 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar1 = uVar6, uVar7 <= uVar6)))) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar7);
    *(uint *)(iVar11 + 0x7c) = uVar1;
    iVar3 = FUN_0c17a2c4();
    iVar2 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar11 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar2,*(int *)(iVar11 + 0x2c),*(undefined4 *)(iVar11 + 0x28));
    }
    if (*(int *)(iVar11 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar5 = *(int *)(iVar11 + 0x28);
    *(int *)(iVar11 + 0x2c) = iVar2;
    *(int *)(iVar11 + 0x78) = iVar3;
  }
  else {
    iVar2 = *(int *)(iVar11 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(iVar11 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar2 + iVar5) = 8;
    iVar5 = *(int *)(iVar11 + 0x28) + 2;
  }
  else if (uVar1 < 2) {
    *(undefined1 *)(iVar2 + iVar5) = 8;
    iVar5 = *(int *)(iVar11 + 0x28) + 1;
  }
  else {
    if (1 < uVar1 - 2) {
      uVar8 = 0x16f;
      uVar10 = 0x2cd81c50;
      goto LAB_0c162106;
    }
    *(undefined4 *)(iVar2 + iVar5) = 8;
    iVar5 = *(int *)(iVar11 + 0x28) + 4;
  }
  *(int *)(iVar11 + 0x28) = iVar5;
  if (*(char *)(iVar11 + 0x81) != '\0') {
    uVar14 = CONCAT44(fVar15 * *(float *)(iVar11 + 0x58) + (float)uVar14 * *(float *)(iVar11 + 0x54)
                      + *(float *)(iVar11 + 0x5c),
                      fVar15 * *(float *)(iVar11 + 0x4c) + (float)uVar14 * *(float *)(iVar11 + 0x48)
                      + *(float *)(iVar11 + 0x50));
  }
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  fVar16 = (float)uVar14;
  iVar2 = *(int *)(iVar11 + 0x2c);
  uVar7 = (uint)*(byte *)(iVar11 + 0x11);
  puVar13 = (undefined8 *)(iVar2 + iVar5);
  switch(uVar7) {
  case 0:
    *(char *)(iVar2 + iVar5) = (char)(int)fVar16;
    *(char *)((int)puVar13 + 1) = (char)(int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar2 + iVar5) = (short)(int)fVar16;
    *(short *)((int)puVar13 + 2) = (short)(int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar2 + iVar5) = (int)fVar16;
    *(int *)((int)puVar13 + 4) = (int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 8;
    break;
  case 3:
    *puVar13 = uVar14;
    iVar5 = *(int *)(iVar11 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162114;
  }
  *(int *)(iVar11 + 0x28) = iVar5;
  fVar15 = extraout_s3_00;
  fVar16 = extraout_s2_00;
  if (*(char *)(iVar11 + 0x81) != '\0') {
    fVar15 = extraout_s3_00 * *(float *)(iVar11 + 0x58) + extraout_s2_00 * *(float *)(iVar11 + 0x54)
             + *(float *)(iVar11 + 0x5c);
    fVar16 = extraout_s3_00 * *(float *)(iVar11 + 0x4c) + extraout_s2_00 * *(float *)(iVar11 + 0x48)
             + *(float *)(iVar11 + 0x50);
  }
  iVar2 = *(int *)(iVar11 + 0x2c);
  uVar1 = (uint)*(byte *)(iVar11 + 0x11);
  pfVar12 = (float *)(iVar2 + iVar5);
  switch(uVar1) {
  case 0:
    *(char *)(iVar2 + iVar5) = (char)(int)fVar16;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar2 + iVar5) = (short)(int)fVar16;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar2 + iVar5) = (int)fVar16;
    pfVar12[1] = (float)(int)fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 8;
    break;
  case 3:
    *pfVar12 = fVar16;
    pfVar12[1] = fVar15;
    iVar5 = *(int *)(iVar11 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162130;
  }
  *(int *)(iVar11 + 0x28) = iVar5;
  fVar15 = extraout_s5;
  fVar16 = extraout_s4;
  if (*(char *)(iVar11 + 0x81) != '\0') {
    fVar15 = extraout_s5 * *(float *)(iVar11 + 0x58) + extraout_s4 * *(float *)(iVar11 + 0x54) +
             *(float *)(iVar11 + 0x5c);
    fVar16 = extraout_s5 * *(float *)(iVar11 + 0x4c) + extraout_s4 * *(float *)(iVar11 + 0x48) +
             *(float *)(iVar11 + 0x50);
  }
  iVar2 = *(int *)(iVar11 + 0x2c);
  uVar1 = (uint)*(byte *)(iVar11 + 0x11);
  pfVar12 = (float *)(iVar2 + iVar5);
  switch(uVar1) {
  case 0:
    *(char *)(iVar2 + iVar5) = (char)(int)fVar16;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar15;
    *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar2 + iVar5) = (short)(int)fVar16;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar15;
    *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar2 + iVar5) = (int)fVar16;
    pfVar12[1] = (float)(int)fVar15;
    *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
    return;
  case 3:
    *pfVar12 = fVar16;
    pfVar12[1] = fVar15;
    *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + 8;
    return;
  }
code_r0x0c162130:
  do {
    uVar8 = 0x196;
    uVar10 = 0x2cd81c30;
LAB_0c162106:
    uVar7 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar8,uVar10,0x2cbdcab4,0x2cbbcec4,uVar1);
    FUN_0c173b98();
LAB_0c162114:
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar7);
    FUN_0c173b98();
    uVar1 = extraout_r1;
  } while( true );
}


