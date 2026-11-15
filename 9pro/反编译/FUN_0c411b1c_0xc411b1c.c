// FUN_0c411b1c @ 0xc411b1c  (thumb)

char FUN_0c411b1c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  char *unaff_r4;
  char cVar8;
  int unaff_r5;
  float *pfVar9;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float unaff_s16;
  float fVar17;
  float fVar18;
  
  if (param_4 < param_3) {
    iVar5 = -0x3d9767;
  }
  else if (param_2 < -0x1159255f) {
    iVar5 = -0x3bb662;
  }
  else {
    iVar5 = -0x383b98;
    if (*(int *)(unaff_r7 + 0x130) < 0x9b87c71) {
      iVar5 = 0x65f984;
    }
  }
  fVar18 = 0.0;
  fVar16 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0xc) +
                  *(int *)(unaff_r7 + 8) + unaff_r10 + *(int *)(unaff_r7 + 0x18) +
                  *(int *)(unaff_r7 + 0x14)) * 1.4901161e-08;
  fVar17 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0x10) +
                  *(int *)(unaff_r7 + 0x1c) + unaff_r11 + *(int *)(unaff_r7 + 0x24) + in_lr +
                  *(int *)(unaff_r7 + 0x20)) * 1.4901161e-08;
  fVar14 = (float)(longlong)(unaff_r9 + unaff_r5 + in_r12 + iVar5) * 1.4901161e-08;
  *(float *)(unaff_r7 + 0x78) = fVar17;
  bVar10 = fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16));
  fVar17 = (float)((uint)(fVar17 != fVar16 && bVar10) * (int)fVar17 +
                  (uint)(fVar17 == fVar16 || !bVar10) * (int)fVar16);
  *(float *)(unaff_r7 + 0x74) = fVar16;
  *(float *)(unaff_r7 + 0x7c) = fVar14;
  if ((int)((uint)(fVar17 < fVar14) << 0x1f) < 0) {
    fVar17 = fVar14;
  }
  pfVar9 = (float *)(unaff_r7 + 0x78);
  pfVar4 = *(float **)(unaff_r7 + 0x2c);
  while( true ) {
    uVar2 = func_0x0c486028(fVar16 - fVar17);
    uVar13 = func_0x0c489108(uVar2);
    fVar14 = (float)func_0x0c4866c8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    *pfVar4 = fVar14;
    fVar18 = fVar18 + fVar14;
    if (pfVar4 + 1 == (float *)(unaff_r4 + 0x78)) break;
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar4 = pfVar4 + 1;
  }
  fVar17 = *(float *)(unaff_r4 + 0x74);
  fVar16 = *(float *)(unaff_r4 + 0x6c) / fVar18;
  fVar14 = *(float *)(unaff_r4 + 0x70) / fVar18;
  *(float *)(unaff_r4 + 0x6c) = fVar16;
  *(float *)(unaff_r4 + 0x70) = fVar14;
  *(float *)(unaff_r4 + 0x74) = fVar17 / fVar18;
  if (fVar14 == fVar16 || fVar14 < fVar16 != (NAN(fVar14) || NAN(fVar16))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 4;
  }
  if ((int)((uint)(*(float *)(iVar5 + *(int *)(unaff_r7 + 0x2c)) < fVar17 / fVar18) << 0x1f) < 0) {
    iVar5 = 2;
  }
  else if (fVar14 == fVar16 || fVar14 < fVar16 != (NAN(fVar14) || NAN(fVar16))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  fVar17 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x8c),0x18);
  fVar14 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x90),0x18);
  fVar16 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x94),0x18);
  fVar18 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x24,10);
  fVar11 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x24,10);
  fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x24,10);
  if ((((int)((uint)(fVar18 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar11 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar12 < 0.1) << 0x1f) < 0)) {
    iVar5 = 0;
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
  }
  pfVar9 = *(float **)(unaff_r4 + 0x8c);
  fVar18 = 0.0;
  pfVar4 = pfVar9;
  do {
    fVar11 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar18 = fVar18 + fVar11;
  } while (pfVar4 != pfVar9 + 0x18);
  bVar3 = 0;
  pfVar4 = pfVar9 + 1;
  do {
    pfVar1 = pfVar4 + -1;
    fVar11 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if ((int)((uint)((*pfVar1 - fVar18 / 24.0) * (fVar11 - fVar18 / 24.0) < -0.1) << 0x1f) < 0) {
      bVar3 = bVar3 + 1;
    }
  } while (pfVar4 != pfVar9 + 0x18);
  if (7 < bVar3) {
    iVar5 = 0;
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
  }
  fVar18 = (float)func_0x0c3f0dec(pfVar9 + 0x10,8);
  fVar11 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x40,8);
  fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x40,8);
  if ((((int)((uint)(fVar18 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar11 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar12 < 0.2) << 0x1f) < 0)) {
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
    if (((unaff_s16 == 1800.0 || unaff_s16 < 1800.0 != NAN(unaff_s16)) ||
        (fVar17 == 6.0 || fVar17 < 6.0 != NAN(fVar17))) ||
       (fVar14 == 6.0 || fVar14 < 6.0 != NAN(fVar14))) {
      iVar5 = *(int *)(unaff_r4 + 0x8c);
    }
    else {
      iVar5 = 0;
LAB_0c41107c:
      if (-1 < (int)((uint)(fVar16 < 5.0) << 0x1f)) goto LAB_0c411728;
      func_0x0c486028(fVar16);
      func_0x0c486028(fVar14);
      func_0x0c486028(fVar17);
      func_0x0c18b3e0(2,0x2c764538,0x2c764a0c,0x49);
      iVar5 = *(int *)(unaff_r4 + 0x8c);
      unaff_r4[0x70] = '\0';
      unaff_r4[0x71] = '\0';
      unaff_r4[0x72] = '\0';
      unaff_r4[0x73] = '\0';
      unaff_r4[0x6c] = '\0';
      unaff_r4[0x6d] = '\0';
      unaff_r4[0x6e] = -0x80;
      unaff_r4[0x6f] = '?';
      unaff_r4[0x74] = '\0';
      unaff_r4[0x75] = '\0';
      unaff_r4[0x76] = '\0';
      unaff_r4[0x77] = '\0';
    }
    func_0x0c3f0dec(iVar5 + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
LAB_0c411762:
    fVar17 = *(float *)(unaff_r4 + 0x70);
    fVar16 = *(float *)(unaff_r4 + 0x6c);
    fVar14 = *(float *)(unaff_r4 + 0x74);
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      cVar8 = '\0';
    }
    else {
      cVar8 = '\x01';
    }
  }
  else {
    if (((unaff_s16 != 1800.0 && unaff_s16 < 1800.0 == NAN(unaff_s16)) &&
        (fVar17 != 6.0 && fVar17 < 6.0 == NAN(fVar17))) &&
       (fVar14 != 6.0 && fVar14 < 6.0 == NAN(fVar14))) goto LAB_0c41107c;
LAB_0c411728:
    fVar18 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x2c,0xd);
    fVar11 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
    if (iVar5 == 1) {
      fVar15 = fVar16 - fVar14;
      if ((fVar15 != 5.0 && fVar15 < 5.0 == NAN(fVar15)) ||
         ((((int)((uint)(fVar17 < 0.5) << 0x1f) < 0 && ((int)((uint)(fVar14 < 1.2) << 0x1f) < 0)) &&
          ((int)((uint)(fVar14 * 2.5 < fVar16) << 0x1f) < 0)))) goto LAB_0c4118a0;
      goto LAB_0c411762;
    }
    if ((iVar5 != 2) ||
       ((fVar15 = fVar12 - fVar11, fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15) &&
        (((-1 < (int)((uint)(fVar18 < 0.5) << 0x1f) || (-1 < (int)((uint)(fVar11 < 1.2) << 0x1f)))
         || (-1 < (int)((uint)(fVar11 * 2.5 < fVar12) << 0x1f))))))) goto LAB_0c411762;
LAB_0c4118a0:
    func_0x0c486028(fVar12);
    func_0x0c486028(fVar11);
    func_0x0c486028(fVar18);
    func_0x0c486028(fVar16);
    func_0x0c486028(fVar14);
    func_0x0c486028(fVar17);
    func_0x0c18b3e0(2,0x2c764538,0x2c764a28,0x49);
    fVar14 = 0.0;
    fVar16 = 1.0;
    cVar8 = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
    fVar17 = fVar14;
  }
  cVar6 = unaff_r4[4];
  iVar5 = *(int *)(unaff_r7 + 0x2c);
  bVar10 = cVar6 != -1;
  if (bVar10) {
    cVar6 = cVar6 + '\x01';
  }
  if (bVar10) {
    unaff_r4[4] = cVar6;
  }
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
    iVar7 = 0;
  }
  else {
    iVar7 = 4;
  }
  fVar18 = *(float *)(iVar5 + iVar7);
  if ((int)((uint)(fVar18 < fVar14) << 0x1f) < 0) {
    if ((unaff_r4[0x89] == '\0') || ((int)((uint)(fVar14 < 0.49) << 0x1f) < 0)) {
LAB_0c4117e4:
      *unaff_r4 = '\0';
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      return '\0';
    }
    if (*unaff_r4 != '\x02') {
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      *unaff_r4 = '\x02';
      return '\0';
    }
    unaff_r4[3] = unaff_r4[3] + '\x01';
    cVar6 = '\x02';
    if (unaff_r4[2] != '\0') {
      *unaff_r4 = '\x02';
      return '\0';
    }
  }
  else {
    if ((fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) ||
       ((int)((uint)(fVar18 < 0.495) << 0x1f) < 0)) goto LAB_0c4117e4;
    if (*unaff_r4 == cVar8) {
      unaff_r4[3] = unaff_r4[3] + '\x01';
      if (unaff_r4[2] != '\0') goto LAB_0c41114c;
      cVar6 = cVar8;
      if (cVar8 == '\0') goto LAB_0c41181a;
    }
    else {
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      if (cVar8 == '\0') goto LAB_0c41114c;
    }
    cVar8 = '\x01';
    cVar6 = '\x01';
    if (unaff_r4[0x88] == '\0') goto LAB_0c41114c;
  }
LAB_0c41181a:
  cVar8 = cVar6;
  if (unaff_r4[3] == '\0') {
LAB_0c41114c:
    *unaff_r4 = cVar8;
    return '\0';
  }
  if (unaff_r4[1] == cVar8) {
    if ((byte)unaff_r4[4] < 0xd) {
      *unaff_r4 = cVar8;
      return '\0';
    }
  }
  else if ((byte)unaff_r4[4] < 7) goto LAB_0c41114c;
  unaff_r4[1] = cVar8;
  *unaff_r4 = cVar8;
  unaff_r4[2] = '\x01';
  unaff_r4[4] = '\0';
  func_0x0c18b3e0(2,0x2c764538,0x2c764a58,0x49);
  return cVar8;
}


