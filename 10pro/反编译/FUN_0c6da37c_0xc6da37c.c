// FUN_0c6da37c @ 0xc6da37c  (thumb)

undefined4 FUN_0c6da37c(char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint *puVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint uStack_90;
  uint uStack_8c;
  float *pfStack_6c;
  float *pfStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  float *pfStack_50;
  
  puVar6 = (uint *)*param_2;
  uVar10 = *puVar6;
  uVar11 = (uint)(byte)param_1[2] + (uint)(byte)param_1[3] + puVar6[3] & 0xff;
  uStack_90 = puVar6[4];
  uVar12 = (uint)(byte)puVar6[2];
  uVar13 = puVar6[3] & 0xff;
  iVar14 = uVar12 * uVar13;
  iVar15 = uVar11 * uVar12;
  if (iVar14 == iVar15) {
    uStack_8c = 0;
  }
  else {
    uStack_8c = *(uint *)(*param_3 + 0x10);
    if ((uStack_90 < uStack_8c) && (uStack_8c < uStack_90 + iVar15)) {
      *(uint *)(*param_3 + 0x10) = uStack_90 + iVar15 * 4;
    }
    else {
      uStack_8c = 0;
    }
    uVar24 = uVar10 & 0xff;
    uStack_90 = *(uint *)(*param_2 + 0x10);
    iVar19 = (iVar14 - uVar13) * 4;
    iVar22 = iVar15 - uVar11;
    uVar21 = uVar12;
    while (uVar21 = uVar21 - 1, uVar21 != 0xffffffff) {
      iVar3 = *(int *)(*param_2 + 0x10) + ((uint)(byte)param_1[2] + iVar22) * 4;
      func_0x0c4c7d80(iVar3,*(int *)(*param_2 + 0x10) + iVar19,uVar13 * uVar24);
      func_0x0c4c8980(iVar3 + (uint)(byte)param_1[2] * -4,0,uVar24 * (byte)param_1[2]);
      func_0x0c4c8980(iVar3 + uVar13 * 4,0,uVar24 * (byte)param_1[3]);
      iVar22 = iVar22 - uVar11;
      iVar19 = iVar19 + uVar13 * -4;
    }
  }
  pfVar23 = *(float **)(param_1 + 0xc);
  pfVar28 = *(float **)(param_1 + 0x10);
  uVar21 = (uint)(byte)param_1[6];
  iVar22 = *param_3;
  uVar16 = *(uint *)(iVar22 + 0xc);
  iVar19 = uVar16 * *(int *)(iVar22 + 8);
  uVar24 = (uint)(byte)param_1[1];
  pfVar2 = *(float **)(iVar22 + 0x10);
  uVar25 = (byte)param_1[4] / uVar21;
  uVar7 = (byte)param_1[5] / uVar21;
  cVar1 = *param_1;
  if (cVar1 == '\x03') {
    uVar16 = uVar16 & 0xff;
    if (uVar21 == 1) {
      iVar3 = 0;
      pfVar8 = pfVar2;
      for (pfStack_6c = (float *)0x0; pfVar8 = pfVar8 + uVar16,
          (int)pfStack_6c < (int)(uint)(byte)param_1[5]; pfStack_6c = (float *)((int)pfStack_6c + 1)
          ) {
        fVar33 = *pfVar28;
        pfVar28 = pfVar28 + 1;
        iVar17 = 0;
        for (pfVar5 = pfVar2 + iVar3; pfVar8 != pfVar5; pfVar5 = pfVar5 + 1) {
          pfVar9 = (float *)(uStack_90 + iVar17 * 4);
          pfVar4 = pfVar23;
          fVar34 = 0.0;
          for (iVar20 = 0; iVar20 < (int)uVar25; iVar20 = iVar20 + 1) {
            fVar34 = fVar34 + *pfVar9 * *pfVar4 + pfVar9[1] * pfVar4[1] + pfVar9[2] * pfVar4[2];
            pfVar9 = pfVar9 + uVar11;
            pfVar4 = pfVar4 + 3;
          }
          *pfVar5 = fVar34 + fVar33;
          iVar17 = iVar17 + uVar24;
        }
        iVar3 = iVar3 + uVar16;
        pfVar23 = pfVar23 + uVar25 * 3;
      }
    }
    else {
      for (iVar3 = 0; iVar3 < (int)uVar21; iVar3 = iVar3 + 1) {
        iVar17 = iVar3 * uVar7;
        iVar20 = uVar16 * iVar17;
        pfVar5 = pfVar2 + iVar20 + uVar16;
        pfStack_58 = pfVar28 + iVar17;
        pfVar8 = pfVar23 + iVar17 * 3 + 3;
        while (pfStack_58 != pfVar28 + iVar17 + uVar7) {
          fVar33 = *pfStack_58;
          pfStack_58 = pfStack_58 + 1;
          iVar29 = uVar11 * iVar3 * uVar25;
          for (pfStack_5c = pfVar2 + iVar20; pfStack_5c != pfVar5; pfStack_5c = pfStack_5c + 1) {
            fVar34 = 0.0;
            pfVar4 = pfVar8;
            iVar27 = iVar29;
            for (pfStack_6c = (float *)0x0; pfStack_60 = pfVar4 + -3, (int)pfStack_6c < (int)uVar25;
                pfStack_6c = (float *)((int)pfStack_6c + 1)) {
              pfStack_50 = (float *)(uStack_90 + iVar27 * 4);
              do {
                fVar31 = *pfStack_50;
                pfStack_50 = pfStack_50 + 1;
                fVar32 = *pfStack_60;
                pfStack_60 = pfStack_60 + 1;
                fVar34 = fVar34 + fVar31 * fVar32;
              } while (pfStack_60 != pfVar4);
              pfVar4 = pfVar4 + 3;
              iVar27 = iVar27 + uVar11;
            }
            *pfStack_5c = fVar34 + fVar33;
            iVar29 = iVar29 + uVar24;
          }
          iVar20 = iVar20 + uVar16;
          pfVar5 = pfVar5 + uVar16;
          pfVar8 = pfVar8 + uVar25 * 3;
        }
      }
    }
  }
  else if (cVar1 == '\x01') {
    iVar3 = 0;
    pfVar4 = pfVar28 + uVar7;
    pfVar8 = pfVar2;
    pfVar5 = pfVar23;
    while (pfVar5 = pfVar5 + uVar25, pfVar8 = pfVar8 + (uVar16 & 0xff), pfVar28 != pfVar4) {
      fVar33 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      iVar17 = 0;
      for (pfVar9 = pfVar2 + iVar3; pfVar9 != pfVar8; pfVar9 = pfVar9 + 1) {
        fVar34 = 0.0;
        pfVar26 = (float *)(uStack_90 + iVar17 * 4);
        for (pfVar30 = pfVar23; pfVar30 != pfVar5; pfVar30 = pfVar30 + 1) {
          fVar31 = *pfVar26;
          pfVar26 = pfVar26 + uVar11;
          fVar34 = fVar34 + fVar31 * *pfVar30;
        }
        *pfVar9 = fVar34 + fVar33;
        iVar17 = iVar17 + uVar24;
      }
      iVar3 = iVar3 + (uVar16 & 0xff);
      pfVar23 = pfVar23 + uVar25;
    }
  }
  else if ((cVar1 == '\x05') && (uVar21 == 1)) {
    iVar3 = 0;
    pfStack_6c = pfVar23;
    pfVar23 = pfVar2;
    for (iVar17 = 0; pfVar23 = pfVar23 + (uVar16 & 0xff), iVar17 < (int)(uint)(byte)param_1[5];
        iVar17 = iVar17 + 1) {
      fVar33 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      iVar20 = 0;
      for (pfVar8 = pfVar2 + iVar3; pfVar8 != pfVar23; pfVar8 = pfVar8 + 1) {
        pfVar4 = (float *)(uStack_90 + iVar20 * 4);
        pfVar5 = pfStack_6c;
        fVar34 = 0.0;
        for (iVar29 = 0; iVar29 < (int)uVar25; iVar29 = iVar29 + 1) {
          fVar34 = fVar34 + *pfVar4 * *pfVar5 + pfVar4[1] * pfVar5[1] + pfVar4[2] * pfVar5[2] +
                   pfVar4[3] * pfVar5[3] + pfVar4[4] * pfVar5[4];
          pfVar4 = pfVar4 + uVar11;
          pfVar5 = pfVar5 + 5;
        }
        *pfVar8 = fVar34 + fVar33;
        iVar20 = iVar20 + uVar24;
      }
      iVar3 = iVar3 + (uVar16 & 0xff);
      pfStack_6c = pfStack_6c + uVar25 * 5;
    }
  }
  if (param_1[7] == '\x01') {
    fVar33 = *(float *)(param_1 + 8);
    iVar3 = *(int *)(iVar22 + 4) * iVar19;
    iVar22 = 0;
    pfVar23 = pfVar2;
    if (fVar33 == 0.0) {
      for (; iVar22 < iVar3; iVar22 = iVar22 + 1) {
        fVar33 = *pfVar23;
        if ((int)((uint)(*pfVar23 < 0.0) << 0x1f) < 0) {
          fVar33 = 0.0;
        }
        *pfVar23 = fVar33;
        pfVar23 = pfVar23 + 1;
      }
    }
    else {
      for (; iVar22 < iVar3; iVar22 = iVar22 + 1) {
        fVar34 = *pfVar23;
        if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
          fVar34 = fVar34 * fVar33;
        }
        *pfVar23 = fVar34;
        pfVar23 = pfVar23 + 1;
      }
    }
  }
  if (param_1[7] == '\x02') {
    for (iVar22 = 0; iVar3 = iVar19 * *(int *)(*param_3 + 4), iVar3 - iVar22 != 0 && iVar22 <= iVar3
        ; iVar22 = iVar22 + 1) {
      fVar34 = *pfVar2;
      fVar33 = 1.6516363e+38;
      if (fVar34 != -88.0 && fVar34 < -88.0 == NAN(fVar34)) {
        fVar33 = (float)FUN_0c684530(-fVar34);
      }
      *pfVar2 = 1.0 / (fVar33 + 1.0);
      pfVar2 = pfVar2 + 1;
    }
  }
  if (iVar14 != iVar15) {
    iVar14 = 0;
    iVar15 = 0;
    for (uVar21 = 0; uVar21 != uVar12; uVar21 = uVar21 + 1) {
      func_0x0c4c7d80(*(int *)(*param_2 + 0x10) + iVar14,
                      *(int *)(*param_2 + 0x10) + ((uint)(byte)param_1[2] + iVar15) * 4,
                      uVar13 * (uVar10 & 0xff));
      iVar15 = iVar15 + uVar11;
      iVar14 = iVar14 + uVar13 * 4;
    }
    if (uStack_8c != 0) {
      piVar18 = (int *)*param_3;
      func_0x0c4c7d80(uStack_8c,piVar18[4],*piVar18 * piVar18[2] * piVar18[3]);
      *(uint *)(*param_3 + 0x10) = uStack_8c;
    }
  }
  return 0;
}


