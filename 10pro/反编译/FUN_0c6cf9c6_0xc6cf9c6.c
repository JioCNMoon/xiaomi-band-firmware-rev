// FUN_0c6cf9c6 @ 0xc6cf9c6  (thumb)

void FUN_0c6cf9c6(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9,undefined4 param_10,
                 float *param_11,float *param_12)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  float *pfVar8;
  char *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  char cVar9;
  char cVar10;
  float *in_r12;
  float *in_lr;
  byte bVar11;
  float fVar12;
  float fVar13;
  float in_s9;
  float fVar14;
  float in_s11;
  float in_s12;
  float in_s13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  while (param_11 != param_12) {
    fVar15 = *param_12;
    param_12 = param_12 + 1;
    bVar1 = fVar15 < in_s13 == (NAN(fVar15) || NAN(in_s13));
    in_s13 = (float)((uint)(fVar15 != in_s13 && bVar1) * (int)fVar15 +
                    (uint)(fVar15 == in_s13 || !bVar1) * (int)in_s13);
    if ((int)((uint)(fVar15 < param_8) << 0x1f) < 0) {
      param_8 = fVar15;
    }
  }
  fVar15 = *param_11;
  pfVar8 = (float *)(param_9 + 0xc04);
  fVar16 = fVar15;
  do {
    fVar18 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    bVar1 = fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16));
    fVar16 = (float)((uint)(fVar18 != fVar16 && bVar1) * (int)fVar18 +
                    (uint)(fVar18 == fVar16 || !bVar1) * (int)fVar16);
    if ((int)((uint)(fVar18 < fVar15) << 0x1f) < 0) {
      fVar15 = fVar18;
    }
  } while (pfVar8 != (float *)(param_9 + 0x1000));
  param_3 = param_3 / ((in_s11 - param_6) + 1e-09);
  param_4 = param_4 / ((in_s12 - param_7) + 1e-09);
  param_5 = param_5 / ((in_s13 - param_8) + 1e-09);
  fVar16 = in_s9 / ((fVar16 - fVar15) + 1e-09);
  cVar9 = *unaff_r4;
  fVar18 = -(param_4 * param_7);
  fVar13 = -(param_5 * param_8);
  fVar15 = -(fVar16 * fVar15);
  bVar11 = cVar9 != '\0';
  if ((bool)bVar11) {
    cVar7 = unaff_r4[1];
    iVar4 = iRam2cd7d9cc;
  }
  else {
    cVar7 = unaff_r4[1];
    iVar4 = 0;
  }
  if (cVar7 == '\0') {
    cVar6 = unaff_r4[2];
    iVar5 = 0;
  }
  else {
    cVar6 = unaff_r4[2];
    bVar11 = bVar11 + 1;
    iVar5 = iRam2cd7d9d0;
  }
  if (cVar6 == '\0') {
    cVar10 = unaff_r4[3];
    iVar3 = 0;
  }
  else {
    cVar10 = unaff_r4[3];
    bVar11 = bVar11 + 1;
    iVar3 = iRam2cd7d9d4;
  }
  if (cVar10 == '\0') {
    if (bVar11 == 0) {
      cVar10 = '\0';
      pfVar8 = in_r12;
      do {
        fVar12 = *unaff_r5;
        fVar14 = in_lr[0x100];
        if (cVar9 == '\0') {
          fVar12 = 0.0;
        }
        fVar12 = -(param_3 * param_6) + param_3 * fVar12 + 0.0;
        if (cVar7 == '\0') {
          fVar12 = fVar18 + param_4 * 0.0 + fVar12;
          if (cVar6 == '\0') goto LAB_0c6cface;
LAB_0c6cfc44:
          fVar12 = fVar13 + param_5 * *in_lr + fVar12;
        }
        else {
          fVar12 = fVar18 + param_4 * unaff_r5[0x100] + fVar12;
          if (cVar6 != '\0') goto LAB_0c6cfc44;
LAB_0c6cface:
          fVar12 = fVar13 + param_5 * 0.0 + fVar12;
        }
        if (cVar10 == '\0') {
          fVar14 = 0.0;
        }
        *unaff_r6 = pfVar8[0x100] + (fVar15 + fVar16 * fVar14 + fVar12) * *pfVar8;
        unaff_r6 = unaff_r6 + 1;
        if (in_r12 + 0x100 == pfVar8 + 1) {
          return;
        }
        cVar9 = *unaff_r4;
        cVar7 = unaff_r4[1];
        cVar6 = unaff_r4[2];
        cVar10 = unaff_r4[3];
        in_lr = in_lr + 1;
        pfVar8 = pfVar8 + 1;
        unaff_r5 = unaff_r5 + 1;
      } while( true );
    }
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)(longlong)iRam2cd7d9d8;
    bVar11 = bVar11 + 1;
  }
  pfVar8 = in_r12;
  do {
    fVar17 = (*unaff_r5 * (float)(longlong)iVar4 + unaff_r5[0x100] * (float)(longlong)iVar5 +
              *in_lr * (float)(longlong)iVar3 + in_lr[0x100] * fVar12) / (float)bVar11;
    fVar14 = fVar17;
    if (cVar9 != '\0') {
      fVar14 = *unaff_r5;
    }
    fVar2 = fVar17;
    if (cVar7 != '\0') {
      fVar2 = unaff_r5[0x100];
    }
    fVar14 = fVar18 + fVar2 * param_4 + -(param_3 * param_6) + fVar14 * param_3 + 0.0;
    if (cVar6 == '\0') {
      fVar14 = fVar13 + fVar17 * param_5 + fVar14;
      if (cVar10 == '\0') goto LAB_0c6cfbf4;
FUN_0c6cfbba:
      *unaff_r6 = pfVar8[0x100] + *pfVar8 * (fVar15 + in_lr[0x100] * fVar16 + fVar14);
    }
    else {
      fVar14 = fVar13 + *in_lr * param_5 + fVar14;
      if (cVar10 != '\0') goto FUN_0c6cfbba;
LAB_0c6cfbf4:
      *unaff_r6 = pfVar8[0x100] + *pfVar8 * (fVar15 + fVar17 * fVar16 + fVar14);
    }
    if (pfVar8 + 1 == in_r12 + 0x100) {
      return;
    }
    unaff_r6 = unaff_r6 + 1;
    cVar9 = *unaff_r4;
    cVar7 = unaff_r4[1];
    cVar6 = unaff_r4[2];
    cVar10 = unaff_r4[3];
    in_lr = in_lr + 1;
    pfVar8 = pfVar8 + 1;
    unaff_r5 = unaff_r5 + 1;
  } while( true );
}


