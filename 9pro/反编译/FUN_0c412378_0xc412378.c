//  @ 0xc412378  (thumb)

char FUN_0c412378(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  char *unaff_r4;
  char cVar7;
  int unaff_r5;
  float *pfVar8;
  int unaff_r7;
  int unaff_r9;
  int iVar9;
  int unaff_r10;
  int unaff_r11;
  int iVar10;
  int in_r12;
  int in_lr;
  char in_NG;
  char in_OV;
  bool bVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float unaff_s16;
  float fVar18;
  float fVar19;
  
  if (in_NG == in_OV) {
    iVar9 = 0x8e99df;
  }
  else {
    iVar9 = -0x50098c;
  }
  if (param_4 < 0xf7a22e) {
    if (*(int *)(unaff_r7 + 0xf4) < 0x4d67769) {
      if (*(int *)(unaff_r7 + 0x100) < 0x5920e41) {
        iVar10 = -0x4379cb;
      }
      else {
        iVar10 = -0x465b86;
        if (*(int *)(unaff_r7 + 0x124) < 0x187490a1) {
          iVar10 = 0x7ae925;
        }
      }
      if (0xaf1123 < param_4) goto LAB_0c411b18;
      if (*(int *)(unaff_r7 + 0x28) < 0x5ab32c1) {
        iVar5 = -0x52afe2;
        if (*(int *)(unaff_r7 + 0x124) < 0x1f418d41) {
          iVar5 = 0x6a319c;
        }
      }
      else {
        iVar5 = -0x3f5ab8;
      }
    }
    else {
      iVar10 = -0x425bc0;
      if (0xaf1123 < param_4) goto LAB_0c411b18;
      iVar5 = -0x42c708;
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x100) < 0x5148a01) {
      iVar10 = -0x40332c;
    }
    else if (*(int *)(unaff_r7 + 0xf4) < 0x81b09d1) {
      iVar10 = -0x47abe4;
      if (*(int *)(unaff_r7 + 0x130) < 0xa0f3c61) {
        iVar10 = 0x75c894;
      }
    }
    else {
      iVar10 = -0x3a6c11;
    }
LAB_0c411b18:
    if (*(int *)(unaff_r7 + 0x28) < 0xb5e1d31) {
      if (param_2 < -0x1159255f) {
        iVar5 = -0x3bb662;
      }
      else {
        iVar5 = -0x383b98;
        if (*(int *)(unaff_r7 + 0x130) < 0x9b87c71) {
          iVar5 = 0x65f984;
        }
      }
    }
    else {
      iVar5 = -0x3d9767;
    }
  }
  fVar19 = 0.0;
  fVar17 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0xc) +
                  *(int *)(unaff_r7 + 8) + unaff_r10 + *(int *)(unaff_r7 + 0x18) +
                  *(int *)(unaff_r7 + 0x14)) * 1.4901161e-08;
  fVar18 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0x10) +
                  *(int *)(unaff_r7 + 0x1c) + unaff_r11 + *(int *)(unaff_r7 + 0x24) + in_lr +
                  *(int *)(unaff_r7 + 0x20)) * 1.4901161e-08;
  fVar15 = (float)(longlong)(iVar9 + unaff_r5 + unaff_r9 + in_r12 + iVar10 + iVar5) * 1.4901161e-08;
  *(float *)(unaff_r7 + 0x78) = fVar18;
  bVar11 = fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17));
  fVar18 = (float)((uint)(fVar18 != fVar17 && bVar11) * (int)fVar18 +
                  (uint)(fVar18 == fVar17 || !bVar11) * (int)fVar17);
  *(float *)(unaff_r7 + 0x74) = fVar17;
  *(float *)(unaff_r7 + 0x7c) = fVar15;
  if ((int)((uint)(fVar18 < fVar15) << 0x1f) < 0) {
    fVar18 = fVar15;
  }
  pfVar8 = (float *)(unaff_r7 + 0x78);
  pfVar4 = *(float **)(unaff_r7 + 0x2c);
  while( true ) {
    uVar2 = func_0x0c486028(fVar17 - fVar18);
    uVar14 = func_0x0c489108(uVar2);
    fVar15 = (float)func_0x0c4866c8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    *pfVar4 = fVar15;
    fVar19 = fVar19 + fVar15;
    if (pfVar4 + 1 == (float *)(unaff_r4 + 0x78)) break;
    fVar17 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar4 = pfVar4 + 1;
  }
  fVar18 = *(float *)(unaff_r4 + 0x74);
  fVar17 = *(float *)(unaff_r4 + 0x6c) / fVar19;
  fVar15 = *(float *)(unaff_r4 + 0x70) / fVar19;
  *(float *)(unaff_r4 + 0x6c) = fVar17;
  *(float *)(unaff_r4 + 0x70) = fVar15;
  *(float *)(unaff_r4 + 0x74) = fVar18 / fVar19;
  if (fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17))) {
    iVar9 = 0;
  }
  else {
    iVar9 = 4;
  }
  if ((int)((uint)(*(float *)(iVar9 + *(int *)(unaff_r7 + 0x2c)) < fVar18 / fVar19) << 0x1f) < 0) {
    iVar9 = 2;
  }
  else if (fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17))) {
    iVar9 = 0;
  }
  else {
    iVar9 = 1;
  }
  fVar18 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x8c),0x18);
  fVar15 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x90),0x18);
  fVar17 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x94),0x18);
  fVar19 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x24,10);
  fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x24,10);
  fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x24,10);
  if ((((int)((uint)(fVar19 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar12 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar13 < 0.1) << 0x1f) < 0)) {
    iVar9 = 0;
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
  pfVar8 = *(float **)(unaff_r4 + 0x8c);
  fVar19 = 0.0;
  pfVar4 = pfVar8;
  do {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar19 = fVar19 + fVar12;
  } while (pfVar4 != pfVar8 + 0x18);
  bVar3 = 0;
  pfVar4 = pfVar8 + 1;
  do {
    pfVar1 = pfVar4 + -1;
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if ((int)((uint)((*pfVar1 - fVar19 / 24.0) * (fVar12 - fVar19 / 24.0) < -0.1) << 0x1f) < 0) {
      bVar3 = bVar3 + 1;
    }
  } while (pfVar4 != pfVar8 + 0x18);
  if (7 < bVar3) {
    iVar9 = 0;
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
  fVar19 = (float)func_0x0c3f0dec(pfVar8 + 0x10,8);
  fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x40,8);
  fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x40,8);
  if ((((int)((uint)(fVar19 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar12 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar13 < 0.2) << 0x1f) < 0)) {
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
        (fVar18 == 6.0 || fVar18 < 6.0 != NAN(fVar18))) ||
       (fVar15 == 6.0 || fVar15 < 6.0 != NAN(fVar15))) {
      iVar9 = *(int *)(unaff_r4 + 0x8c);
    }
    else {
      iVar9 = 0;
LAB_0c41107c:
      if (-1 < (int)((uint)(fVar17 < 5.0) << 0x1f)) goto LAB_0c411728;
      func_0x0c486028(fVar17);
      func_0x0c486028(fVar15);
      func_0x0c486028(fVar18);
      func_0x0c18b3e0(2,0x2c764538,0x2c764a0c,0x49);
      iVar9 = *(int *)(unaff_r4 + 0x8c);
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
    func_0x0c3f0dec(iVar9 + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
LAB_0c411762:
    fVar18 = *(float *)(unaff_r4 + 0x70);
    fVar17 = *(float *)(unaff_r4 + 0x6c);
    fVar15 = *(float *)(unaff_r4 + 0x74);
    if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
  }
  else {
    if (((unaff_s16 != 1800.0 && unaff_s16 < 1800.0 == NAN(unaff_s16)) &&
        (fVar18 != 6.0 && fVar18 < 6.0 == NAN(fVar18))) &&
       (fVar15 != 6.0 && fVar15 < 6.0 == NAN(fVar15))) goto LAB_0c41107c;
LAB_0c411728:
    fVar19 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x2c,0xd);
    fVar12 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
    if (iVar9 == 1) {
      fVar16 = fVar17 - fVar15;
      if ((fVar16 != 5.0 && fVar16 < 5.0 == NAN(fVar16)) ||
         ((((int)((uint)(fVar18 < 0.5) << 0x1f) < 0 && ((int)((uint)(fVar15 < 1.2) << 0x1f) < 0)) &&
          ((int)((uint)(fVar15 * 2.5 < fVar17) << 0x1f) < 0)))) goto LAB_0c4118a0;
      goto LAB_0c411762;
    }
    if ((iVar9 != 2) ||
       ((fVar16 = fVar13 - fVar12, fVar16 == 5.0 || fVar16 < 5.0 != NAN(fVar16) &&
        (((-1 < (int)((uint)(fVar19 < 0.5) << 0x1f) || (-1 < (int)((uint)(fVar12 < 1.2) << 0x1f)))
         || (-1 < (int)((uint)(fVar12 * 2.5 < fVar13) << 0x1f))))))) goto LAB_0c411762;
LAB_0c4118a0:
    func_0x0c486028(fVar13);
    func_0x0c486028(fVar12);
    func_0x0c486028(fVar19);
    func_0x0c486028(fVar17);
    func_0x0c486028(fVar15);
    func_0x0c486028(fVar18);
    func_0x0c18b3e0(2,0x2c764538,0x2c764a28,0x49);
    fVar15 = 0.0;
    fVar17 = 1.0;
    cVar7 = '\0';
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
    fVar18 = fVar15;
  }
  cVar6 = unaff_r4[4];
  iVar9 = *(int *)(unaff_r7 + 0x2c);
  bVar11 = cVar6 != -1;
  if (bVar11) {
    cVar6 = cVar6 + '\x01';
  }
  if (bVar11) {
    unaff_r4[4] = cVar6;
  }
  if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
    iVar10 = 0;
  }
  else {
    iVar10 = 4;
  }
  fVar19 = *(float *)(iVar9 + iVar10);
  if ((int)((uint)(fVar19 < fVar15) << 0x1f) < 0) {
    if ((unaff_r4[0x89] == '\0') || ((int)((uint)(fVar15 < 0.49) << 0x1f) < 0)) {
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
    if ((fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) ||
       ((int)((uint)(fVar19 < 0.495) << 0x1f) < 0)) goto LAB_0c4117e4;
    if (*unaff_r4 == cVar7) {
      unaff_r4[3] = unaff_r4[3] + '\x01';
      if (unaff_r4[2] != '\0') goto LAB_0c41114c;
      cVar6 = cVar7;
      if (cVar7 == '\0') goto LAB_0c41181a;
    }
    else {
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      if (cVar7 == '\0') goto LAB_0c41114c;
    }
    cVar7 = '\x01';
    cVar6 = '\x01';
    if (unaff_r4[0x88] == '\0') goto LAB_0c41114c;
  }
LAB_0c41181a:
  cVar7 = cVar6;
  if (unaff_r4[3] == '\0') {
LAB_0c41114c:
    *unaff_r4 = cVar7;
    return '\0';
  }
  if (unaff_r4[1] == cVar7) {
    if ((byte)unaff_r4[4] < 0xd) {
      *unaff_r4 = cVar7;
      return '\0';
    }
  }
  else if ((byte)unaff_r4[4] < 7) goto LAB_0c41114c;
  unaff_r4[1] = cVar7;
  *unaff_r4 = cVar7;
  unaff_r4[2] = '\x01';
  unaff_r4[4] = '\0';
  func_0x0c18b3e0(2,0x2c764538,0x2c764a58,0x49);
  return cVar7;
}


