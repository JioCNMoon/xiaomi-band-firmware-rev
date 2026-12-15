// FUN_0c176ad0 @ 0xc176ad0  (thumb)

int * FUN_0c176ad0(int *param_1,float *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar10 = param_2[2];
  fVar9 = param_2[5];
  fVar8 = *param_2;
  fVar18 = param_2[1];
  fVar7 = param_2[3];
  fVar13 = param_2[4];
  if ((((((fVar10 == 0.0) && (fVar9 == 0.0)) && (fVar8 == 1.0)) &&
       ((fVar18 == 0.0 && (fVar7 == 0.0)))) &&
      ((fVar13 == 1.0 && ((param_2[6] == 0.0 && (param_2[7] == 0.0)))))) && (param_2[8] == 1.0)) {
    iVar2 = param_3[1];
    iVar3 = param_3[2];
    iVar4 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
    param_1[3] = iVar4;
    return param_1;
  }
  fVar14 = (float)(longlong)(param_3[2] + 1);
  fVar16 = (float)(longlong)param_3[1] * fVar18;
  fVar18 = (float)(longlong)(param_3[3] + 1) * fVar18;
  fVar11 = (float)(longlong)*param_3;
  fVar17 = (float)(longlong)param_3[1] * fVar13;
  fVar13 = (float)(longlong)(param_3[3] + 1) * fVar13;
  fVar12 = (float)FPRoundInt(fVar10 + fVar16 + fVar11 * fVar8,0x20,4,0);
  fVar15 = (float)FPRoundInt(fVar10 + fVar18 + fVar11 * fVar8,0x20,4,0);
  fVar16 = (float)FPRoundInt(fVar10 + fVar16 + fVar14 * fVar8,0x20,4,0);
  fVar19 = (float)FPRoundInt(fVar10 + fVar18 + fVar14 * fVar8,0x20,4,0);
  fVar8 = (float)FPRoundInt(fVar9 + fVar17 + fVar11 * fVar7,0x20,4,0);
  fVar10 = (float)FPRoundInt(fVar9 + fVar13 + fVar11 * fVar7,0x20,4,0);
  fVar18 = (float)FPRoundInt(fVar9 + fVar17 + fVar14 * fVar7,0x20,4,0);
  fVar7 = (float)FPRoundInt(fVar9 + fVar13 + fVar14 * fVar7,0x20,4,0);
  if (fVar15 == fVar12 || fVar15 < fVar12 != (NAN(fVar15) || NAN(fVar12))) {
    if (fVar19 == fVar16 || fVar19 < fVar16 != (NAN(fVar19) || NAN(fVar16))) {
      fVar9 = fVar15;
      if ((fVar19 == fVar15 || fVar19 < fVar15 != (NAN(fVar19) || NAN(fVar15))) &&
         (fVar9 = fVar19, fVar19 != fVar16 && fVar19 < fVar16 == (NAN(fVar19) || NAN(fVar16)))) {
        iVar2 = (int)fVar16;
        if (-1 < (int)((uint)(fVar15 < fVar12) << 0x1f)) goto LAB_0c176e94;
        goto LAB_0c176c62;
      }
LAB_0c176c42:
      iVar2 = (int)fVar9;
      if (-1 < (int)((uint)(fVar15 < fVar12) << 0x1f)) goto LAB_0c176d34;
      if (-1 < (int)((uint)(fVar19 < fVar16) << 0x1f)) goto LAB_0c176d00;
      if ((int)((uint)(fVar16 < fVar12) << 0x1f) < 0) goto LAB_0c176c62;
    }
    else {
      if (fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
        iVar2 = (int)fVar15;
        if ((int)((uint)(fVar15 < fVar12) << 0x1f) < 0) goto LAB_0c176d00;
        goto LAB_0c176e46;
      }
      iVar2 = (int)fVar16;
      if (-1 < (int)((uint)(fVar15 < fVar12) << 0x1f)) goto LAB_0c176e46;
LAB_0c176d00:
      if ((int)((uint)(fVar19 < fVar12) << 0x1f) < 0) goto LAB_0c176c62;
LAB_0c176d0a:
      if (-1 < (int)((uint)(fVar19 < fVar16) << 0x1f)) goto LAB_0c176d14;
    }
LAB_0c176dae:
    iVar3 = (int)fVar16 + -1;
LAB_0c176d5e:
    bVar1 = NAN(fVar7) || NAN(fVar18);
    bVar6 = (byte)(((uint)(fVar7 < fVar18) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar7 == fVar18) << 0x1e) >> 0x18);
    if (fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8))) goto LAB_0c176c7c;
LAB_0c176d6c:
    if (!(bool)(bVar6 >> 6 & 1) && (bool)(bVar6 >> 7) == bVar1) {
      if (fVar18 != fVar8 && fVar18 < fVar8 == (NAN(fVar18) || NAN(fVar8))) goto LAB_0c176d7c;
      iVar4 = (int)fVar18;
      goto LAB_0c176dcc;
    }
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
      fVar9 = fVar7;
      if (fVar7 != fVar18 && fVar7 < fVar18 == (NAN(fVar7) || NAN(fVar18))) goto LAB_0c176ebe;
      goto LAB_0c176e66;
    }
LAB_0c176d7c:
    iVar4 = (int)fVar8;
LAB_0c176d84:
    if (-1 < (int)((uint)(fVar7 < fVar18) << 0x1f)) goto LAB_0c176dcc;
    if ((int)((uint)(fVar18 < fVar10) << 0x1f) < 0) goto LAB_0c176d98;
  }
  else {
    if (fVar19 == fVar16 || fVar19 < fVar16 != (NAN(fVar19) || NAN(fVar16))) {
      if (fVar19 != fVar12 && fVar19 < fVar12 == (NAN(fVar19) || NAN(fVar12))) goto LAB_0c176d2c;
      fVar9 = fVar19;
      if (fVar19 == fVar16 || fVar19 < fVar16 != (NAN(fVar19) || NAN(fVar16))) goto LAB_0c176c42;
LAB_0c176e94:
      iVar2 = (int)fVar16;
      if ((int)((uint)(fVar19 < fVar15) << 0x1f) < 0) goto LAB_0c176d4a;
LAB_0c176d14:
      iVar3 = (int)fVar19 + -1;
      goto LAB_0c176d5e;
    }
    if (fVar16 == fVar12 || fVar16 < fVar12 != (NAN(fVar16) || NAN(fVar12))) {
      iVar2 = (int)fVar16;
      goto LAB_0c176e46;
    }
LAB_0c176d2c:
    iVar2 = (int)fVar12;
LAB_0c176d34:
    if ((int)((uint)(fVar19 < fVar16) << 0x1f) < 0) {
      if (-1 < (int)((uint)(fVar16 < fVar15) << 0x1f)) goto LAB_0c176dae;
    }
    else {
LAB_0c176e46:
      if (-1 < (int)((uint)(fVar19 < fVar15) << 0x1f)) goto LAB_0c176d0a;
    }
LAB_0c176d4a:
    if (-1 < (int)((uint)(fVar15 < fVar12) << 0x1f)) {
      iVar3 = (int)fVar15 + -1;
      goto LAB_0c176d5e;
    }
LAB_0c176c62:
    bVar1 = NAN(fVar7) || NAN(fVar18);
    bVar6 = (byte)(((uint)(fVar7 < fVar18) << 0x1f) >> 0x18) |
            (byte)(((uint)(fVar7 == fVar18) << 0x1e) >> 0x18);
    iVar3 = (int)fVar12 + -1;
    if (fVar10 != fVar8 && fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8))) goto LAB_0c176d6c;
LAB_0c176c7c:
    if ((bool)(bVar6 >> 6 & 1) || (bool)(bVar6 >> 7) != bVar1) {
      fVar9 = fVar10;
      if ((fVar7 == fVar10 || fVar7 < fVar10 != (NAN(fVar7) || NAN(fVar10))) &&
         (fVar9 = fVar7, fVar7 != fVar18 && fVar7 < fVar18 == (NAN(fVar7) || NAN(fVar18)))) {
        iVar4 = (int)fVar18;
        if (-1 < (int)((uint)(fVar10 < fVar8) << 0x1f)) {
LAB_0c176ebe:
          iVar4 = (int)fVar18;
          if ((int)((uint)(fVar7 < fVar10) << 0x1f) < 0) goto LAB_0c176d98;
          goto LAB_0c176de2;
        }
      }
      else {
LAB_0c176e66:
        iVar4 = (int)fVar9;
        if (-1 < (int)((uint)(fVar10 < fVar8) << 0x1f)) goto LAB_0c176d84;
LAB_0c176ca4:
        if (-1 < (int)((uint)(fVar7 < fVar18) << 0x1f)) goto LAB_0c176e28;
        if (-1 < (int)((uint)(fVar18 < fVar8) << 0x1f)) goto LAB_0c176cbc;
      }
LAB_0c176e32:
      iVar5 = (int)fVar8 + -1;
      goto LAB_0c176cc6;
    }
    if (fVar18 == fVar10 || fVar18 < fVar10 != (NAN(fVar18) || NAN(fVar10))) {
      iVar4 = (int)fVar18;
      if (-1 < (int)((uint)(fVar10 < fVar8) << 0x1f)) goto LAB_0c176dcc;
LAB_0c176e28:
      if ((int)((uint)(fVar7 < fVar8) << 0x1f) < 0) goto LAB_0c176e32;
    }
    else {
      iVar4 = (int)fVar10;
      if ((int)((uint)(fVar10 < fVar8) << 0x1f) < 0) goto LAB_0c176ca4;
LAB_0c176dcc:
      if ((int)((uint)(fVar7 < fVar10) << 0x1f) < 0) {
LAB_0c176d98:
        if (-1 < (int)((uint)(fVar10 < fVar8) << 0x1f)) {
          iVar5 = (int)fVar10 + -1;
          goto LAB_0c176cc6;
        }
        goto LAB_0c176e32;
      }
    }
    if (-1 < (int)((uint)(fVar7 < fVar18) << 0x1f)) {
LAB_0c176de2:
      iVar5 = (int)fVar7 + -1;
      goto LAB_0c176cc6;
    }
  }
LAB_0c176cbc:
  iVar5 = (int)fVar18 + -1;
LAB_0c176cc6:
  *param_1 = iVar2;
  param_1[1] = iVar4;
  param_1[2] = iVar3;
  param_1[3] = iVar5;
  return param_1;
}


