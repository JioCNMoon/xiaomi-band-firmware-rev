// FUN_0c162a4c @ 0xc162a4c  (thumb)

void FUN_0c162a4c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar13 = -((param_5 - param_3) * (param_4 - param_2)) + (param_3 - param_1) * (param_6 - param_4);
  if ((int)((uint)(ABS(fVar13) < 1.1920929e-07) << 0x1f) < 0) {
    fVar13 = 0.0;
  }
  else {
    bVar1 = fVar13 < 0.0 == NAN(fVar13);
    fVar13 = (float)((uint)(fVar13 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar13 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  iVar5 = *(int *)(param_7 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(param_7 + 0x80) * 7 + iVar5 + 0x58;
  uVar2 = *(uint *)(param_7 + 0x7c);
  fVar15 = param_1 + -(param_4 - param_2) * fVar13;
  param_2 = param_2 + (param_3 - param_1) * fVar13;
  fVar16 = param_5 + -(param_6 - param_4) * fVar13;
  fVar13 = param_6 + (param_5 - param_3) * fVar13;
  uVar9 = (short)(ushort)*(byte *)(param_7 + 0x80) * 7;
  if (uVar2 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar3 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar9, uVar7 <= uVar9 || (uVar3 = uVar6, uVar2 = uVar6, uVar7 <= uVar6)))) break;
      uVar2 = uVar3 * 3 >> 1;
    } while (uVar3 * 3 >> 1 < uVar7);
    *(uint *)(param_7 + 0x7c) = uVar2;
    iVar4 = FUN_0c17a2c4();
    iVar11 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_7 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar11,*(int *)(param_7 + 0x2c),*(undefined4 *)(param_7 + 0x28));
    }
    if (*(int *)(param_7 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar5 = *(int *)(param_7 + 0x28);
    *(int *)(param_7 + 0x2c) = iVar11;
    *(int *)(param_7 + 0x78) = iVar4;
  }
  else {
    iVar11 = *(int *)(param_7 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(param_7 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar11 + iVar5) = 8;
    iVar5 = *(int *)(param_7 + 0x28) + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iVar11 + iVar5) = 8;
    iVar5 = *(int *)(param_7 + 0x28) + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar8 = 0x16f;
      uVar10 = 0x2cd81c50;
      goto LAB_0c162da2;
    }
    *(undefined4 *)(iVar11 + iVar5) = 8;
    iVar5 = *(int *)(param_7 + 0x28) + 4;
  }
  *(int *)(param_7 + 0x28) = iVar5;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar14 = param_2 * *(float *)(param_7 + 0x4c);
    param_2 = param_2 * *(float *)(param_7 + 0x58) + fVar15 * *(float *)(param_7 + 0x54) +
              *(float *)(param_7 + 0x5c);
    fVar15 = fVar14 + fVar15 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar11 = *(int *)(param_7 + 0x2c);
  uVar7 = (uint)*(byte *)(param_7 + 0x11);
  pfVar12 = (float *)(iVar11 + iVar5);
  switch(uVar7) {
  case 0:
    *(char *)(iVar11 + iVar5) = (char)(int)fVar15;
    *(char *)((int)pfVar12 + 1) = (char)(int)param_2;
    iVar5 = *(int *)(param_7 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar11 + iVar5) = (short)(int)fVar15;
    *(short *)((int)pfVar12 + 2) = (short)(int)param_2;
    iVar5 = *(int *)(param_7 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar11 + iVar5) = (int)fVar15;
    pfVar12[1] = (float)(int)param_2;
    iVar5 = *(int *)(param_7 + 0x28) + 8;
    break;
  case 3:
    *pfVar12 = fVar15;
    pfVar12[1] = param_2;
    iVar5 = *(int *)(param_7 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162db0;
  }
  *(int *)(param_7 + 0x28) = iVar5;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar15 = fVar13 * *(float *)(param_7 + 0x4c);
    fVar13 = fVar13 * *(float *)(param_7 + 0x58) + fVar16 * *(float *)(param_7 + 0x54) +
             *(float *)(param_7 + 0x5c);
    fVar16 = fVar15 + fVar16 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar11 = *(int *)(param_7 + 0x2c);
  uVar2 = (uint)*(byte *)(param_7 + 0x11);
  pfVar12 = (float *)(iVar11 + iVar5);
  switch(uVar2) {
  case 0:
    *(char *)(iVar11 + iVar5) = (char)(int)fVar16;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar13;
    iVar5 = *(int *)(param_7 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar11 + iVar5) = (short)(int)fVar16;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar13;
    iVar5 = *(int *)(param_7 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar11 + iVar5) = (int)fVar16;
    pfVar12[1] = (float)(int)fVar13;
    iVar5 = *(int *)(param_7 + 0x28) + 8;
    break;
  case 3:
    *pfVar12 = fVar16;
    pfVar12[1] = fVar13;
    iVar5 = *(int *)(param_7 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162dcc;
  }
  *(int *)(param_7 + 0x28) = iVar5;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar13 = param_6 * *(float *)(param_7 + 0x4c);
    param_6 = param_6 * *(float *)(param_7 + 0x58) + param_5 * *(float *)(param_7 + 0x54) +
              *(float *)(param_7 + 0x5c);
    param_5 = fVar13 + param_5 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar11 = *(int *)(param_7 + 0x2c);
  uVar7 = (uint)*(byte *)(param_7 + 0x11);
  pfVar12 = (float *)(iVar11 + iVar5);
  switch(uVar7) {
  case 0:
    *(char *)(iVar11 + iVar5) = (char)(int)param_5;
    *(char *)((int)pfVar12 + 1) = (char)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar11 + iVar5) = (short)(int)param_5;
    *(short *)((int)pfVar12 + 2) = (short)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar11 + iVar5) = (int)param_5;
    pfVar12[1] = (float)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 8;
    return;
  case 3:
    *pfVar12 = param_5;
    pfVar12[1] = param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 8;
    return;
  }
LAB_0c162db0:
  do {
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30,0x2cbdcab4,0x2cbbcec4,uVar7);
    FUN_0c173b98();
    uVar2 = extraout_r1;
code_r0x0c162dcc:
    uVar8 = 0x196;
    uVar10 = 0x2cd81c30;
LAB_0c162da2:
    uVar7 = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar8,uVar10,0x2cbdcab4,0x2cbbcec4,uVar2);
    FUN_0c173b98();
  } while( true );
}


