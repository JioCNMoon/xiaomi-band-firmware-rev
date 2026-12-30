// FUN_0c6da8bc @ 0xc6da8bc  (thumb)

undefined4 FUN_0c6da8bc(byte *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  longlong lVar10;
  undefined1 uVar11;
  char **ppcVar12;
  char *extraout_r1;
  char *extraout_r1_00;
  int extraout_r1_01;
  char *extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined1 *extraout_r1_10;
  char *extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int iVar13;
  int iVar14;
  int iVar15;
  char **ppcVar16;
  char *pcVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  undefined1 *puVar28;
  char *pcVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  float *pfVar34;
  char **ppcVar35;
  int iVar36;
  uint uVar37;
  char *pcVar38;
  char *pcVar39;
  char *pcVar40;
  int iVar41;
  undefined1 *puVar42;
  uint uVar43;
  int iVar44;
  float in_r12;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float *pfStack_290;
  char **ppcStack_280;
  char *pcStack_278;
  char *pcStack_274;
  undefined1 *puStack_26c;
  undefined1 *puStack_258;
  char *apcStack_240 [2];
  float afStack_238 [129];
  
  piVar18 = (int *)*param_2;
  iVar13 = piVar18[2];
  iVar14 = piVar18[3];
  iVar15 = *piVar18;
  pcVar19 = (char *)piVar18[4];
  iVar44 = (uint)param_1[2] + iVar14 + (uint)param_1[3];
  iVar20 = iVar13 * iVar14;
  iVar21 = iVar44 * iVar13;
  fVar45 = **(float **)(param_2[1] + 0x10);
  fVar50 = (*(float **)(param_2[1] + 0x10))[1] - fVar45;
  fVar47 = (float)FPMaxNum(0x38d1b717,fVar50);
  fVar45 = (255.0 / fVar47) * (0.0 - fVar45);
  bVar2 = fVar45 < 0.0 == NAN(fVar45);
  iVar22 = (int)(fVar45 + (float)((uint)(fVar45 != 0.0 && bVar2) * 0x3f000000 +
                                 (uint)(fVar45 == 0.0 || !bVar2) * -0x41000000)) + -0x80;
  if (iVar20 == iVar21) {
    pcStack_274 = (char *)0x0;
  }
  else {
    pcStack_274 = *(char **)(*param_3 + 0x10);
    if ((pcStack_274 < pcVar19) || (pcVar19 + iVar21 <= pcStack_274)) {
      pcStack_274 = (char *)0x0;
    }
    else {
      *(char **)(*param_3 + 0x10) = pcVar19 + iVar21;
    }
    puStack_26c._0_1_ = (char)iVar22;
    iVar32 = iVar20 - iVar14;
    iVar36 = iVar21 - iVar44;
    iVar30 = iVar13;
    while (iVar30 = iVar30 + -1, -1 < iVar30) {
      iVar25 = (uint)param_1[2] + iVar36 + *(int *)(*param_2 + 0x10);
      func_0x0c4c7d80(iVar25,*(int *)(*param_2 + 0x10) + iVar32,iVar14 * iVar15);
      iVar36 = iVar36 - iVar44;
      func_0x0c4c8980(iVar25 - (uint)param_1[2],(int)(char)puStack_26c);
      func_0x0c4c8980(iVar25 + iVar14,(int)(char)puStack_26c,param_1[3]);
      iVar32 = iVar32 - iVar14;
    }
  }
  uVar37 = (uint)param_1[6];
  pcStack_278 = *(char **)(param_1 + 0xc);
  uVar43 = param_1[4] / uVar37;
  uVar23 = (uint)*param_1;
  uVar31 = param_1[5] / uVar37;
  iVar30 = *param_3;
  iVar32 = *(int *)(iVar30 + 0xc);
  uVar24 = uVar37 * uVar31 * uVar23 * uVar43 + 3;
  uVar33 = uVar24 & 0xfffffffc;
  iVar41 = *(int *)(param_1 + 0x10);
  iVar36 = uVar31 * uVar37;
  iVar25 = iVar36 + 2;
  pfVar26 = (float *)(iVar41 + iVar25 * 4);
  fVar51 = pfVar26[1];
  fVar47 = *pfVar26;
  fVar45 = fVar51 - fVar47;
  fVar50 = ((*(float *)(pcStack_278 + uVar33 + 4) - *(float *)(pcStack_278 + (uVar24 & 0xfffffffc)))
           / 255.0) * (fVar50 / 255.0);
  if ((fVar45 != 0.0 && fVar45 < 0.0 == NAN(fVar45)) && (fVar47 != 0.0)) {
    fVar49 = (fVar47 * -255.0) / fVar45;
    fVar48 = (float)FPRoundInt(fVar49,0x20,2,0);
    fVar46 = fVar49 - fVar48;
    if ((6.1035156e-05 < fVar46) && (fVar46 < 0.99993896 != NAN(fVar46))) {
      if (fVar46 < 0.5 == NAN(fVar46)) {
        fVar48 = fVar48 + 1.0;
      }
      if (fVar49 <= 63.75) {
        fVar47 = (fVar51 * fVar48) / (fVar48 - 255.0);
      }
      else if (fVar49 < 192.25 == NAN(fVar49)) {
        fVar51 = fVar47 - (fVar47 * 255.0) / fVar48;
      }
      else {
        fVar45 = (fVar49 - fVar48) * fVar45;
        fVar47 = fVar47 + fVar45 * 0.003921569;
        fVar51 = fVar51 + fVar45 * 0.003921569;
      }
    }
  }
  func_0x0c4c8980(afStack_238,0,0x200);
  pfStack_290 = afStack_238;
  pfVar34 = (float *)(pcStack_278 + uVar33 + 8);
  pfVar26 = pfStack_290;
  pfVar27 = pfVar34;
  while (pfVar27 != pfVar34 + iVar36) {
    fVar45 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    fVar45 = fVar45 * (fVar50 / ((fVar51 - fVar47) / 255.0)) * 2.1474836e+09;
    iVar1 = (uint)(fVar45 < 0.5) << 0x1f;
    if (-1 < iVar1) {
      fVar45 = (float)((uint)(0.0 < fVar45 + 0.5) * (int)(fVar45 + 0.5));
    }
    if (iVar1 < 0) {
      in_r12 = 0.0;
    }
    if (-1 < iVar1) {
      in_r12 = fVar45;
    }
    if ((uint)in_r12 < 0x80000000) {
      *pfVar26 = in_r12;
    }
    else {
      *pfVar26 = NAN;
    }
    pfVar26 = pfVar26 + 1;
  }
  ppcVar16 = apcStack_240 + iVar25;
  fVar45 = *(float *)(iVar25 * 4 + -8 + iVar41);
  fVar46 = *(float *)(iVar25 * 4 + iVar41 + -4);
  for (iVar25 = 0; iVar36 != iVar25; iVar25 = iVar25 + 1) {
    fVar48 = *pfVar34;
    pfVar34 = pfVar34 + 1;
    fVar48 = ((float)(longlong)*(int *)(iVar41 + iVar25 * 4) *
             (((fVar46 - fVar45) * 2.3283064e-10) / fVar50)) / fVar48 - (fVar47 / fVar50) / fVar48;
    bVar2 = fVar48 < 0.0 == NAN(fVar48);
    ppcVar16[iVar25] =
         (char *)(int)(fVar48 + (float)((uint)(fVar48 != 0.0 && bVar2) * 0x3f000000 +
                                       (uint)(fVar48 == 0.0 || !bVar2) * -0x41000000));
  }
  puVar28 = *(undefined1 **)(iVar30 + 0x10);
  if (uVar23 == 5) {
    if (iVar22 != 0) {
      pcVar38 = pcStack_278;
      for (ppcVar35 = ppcVar16; ppcVar16 + uVar31 != ppcVar35; ppcVar35 = ppcVar35 + 1) {
        iVar30 = 0;
        pcVar39 = pcVar38;
        for (uVar23 = 0; uVar23 != uVar43; uVar23 = uVar23 + 1) {
          iVar30 = iVar30 + (int)pcVar39[3] + (int)pcVar39[1] + (int)*pcVar39 + (int)pcVar39[2] +
                            (int)pcVar39[4];
          pcVar39 = pcVar39 + 5;
        }
        pcVar38 = pcVar38 + uVar43 * 5;
        *ppcVar35 = *ppcVar35 + -(iVar22 * iVar30);
      }
    }
    if (uVar43 == 1) {
      iVar22 = 0;
      ppcVar35 = ppcVar16 + uVar31;
      for (; ppcVar35 != ppcVar16; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        pcVar38 = pcVar19;
        puVar42 = puVar28 + iVar22;
        while ((int)pcVar38 - (int)pcVar19 < iVar32) {
          lVar10 = ZEXT48(*ppcVar16 +
                          (int)(short)pcVar38[4] * (int)(short)pcStack_278[4] +
                          (int)(short)pcVar38[3] * (int)(short)pcStack_278[3] +
                          (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                          (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                          (int)(short)*pcVar38 * (int)(short)*pcStack_278) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(*ppcVar16 +
                                       (int)(short)pcVar38[4] * (int)(short)pcStack_278[4] +
                                       (int)(short)pcVar38[3] * (int)(short)pcStack_278[3] +
                                       (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                                       (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                                       (int)(short)*pcVar38 * (int)(short)*pcStack_278) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puVar42 = uVar11;
          pcVar38 = extraout_r1;
          puVar42 = puVar42 + 1;
        }
        pcStack_278 = pcStack_278 + 5;
        iVar22 = iVar22 + iVar32;
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else if (uVar43 == 4) {
      ppcVar35 = ppcVar16 + uVar31;
      apcStack_240[0] = pcVar19 + iVar44 * 2;
      iVar22 = 0;
      for (; ppcVar35 != ppcVar16; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        pcVar38 = pcVar19;
        pcVar39 = pcVar19 + iVar44 * 3;
        pcVar17 = apcStack_240[0];
        pcVar29 = pcVar19 + iVar44;
        puStack_258 = puVar28 + iVar22;
        while ((int)pcVar38 - (int)pcVar19 < iVar32) {
          lVar10 = ZEXT48(*ppcVar16 +
                          (int)(short)pcVar39[4] * (int)(short)pcStack_278[0x13] +
                          (int)(short)pcVar39[3] * (int)(short)pcStack_278[0x12] +
                          (int)(short)pcVar39[2] * (int)(short)pcStack_278[0x11] +
                          (int)(short)pcVar39[1] * (int)(short)pcStack_278[0x10] +
                          (int)(short)*pcVar39 * (int)(short)pcStack_278[0xf] +
                          (int)(short)pcVar17[4] * (int)(short)pcStack_278[0xe] +
                          (int)(short)pcVar17[3] * (int)(short)pcStack_278[0xd] +
                          (int)(short)pcVar17[2] * (int)(short)pcStack_278[0xc] +
                          (int)(short)pcVar17[1] * (int)(short)pcStack_278[0xb] +
                          (int)(short)*pcVar17 * (int)(short)pcStack_278[10] +
                          (int)(short)pcVar29[4] * (int)(short)pcStack_278[9] +
                          (int)(short)pcVar29[3] * (int)(short)pcStack_278[8] +
                          (int)(short)pcVar29[2] * (int)(short)pcStack_278[7] +
                          (int)(short)pcVar29[1] * (int)(short)pcStack_278[6] +
                          (int)(short)*pcVar29 * (int)(short)pcStack_278[5] +
                          (int)(short)pcVar38[4] * (int)(short)pcStack_278[4] +
                          (int)(short)pcVar38[3] * (int)(short)pcStack_278[3] +
                          (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                          (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                          (int)(short)*pcVar38 * (int)(short)*pcStack_278) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(*ppcVar16 +
                                       (int)(short)pcVar39[4] * (int)(short)pcStack_278[0x13] +
                                       (int)(short)pcVar39[3] * (int)(short)pcStack_278[0x12] +
                                       (int)(short)pcVar39[2] * (int)(short)pcStack_278[0x11] +
                                       (int)(short)pcVar39[1] * (int)(short)pcStack_278[0x10] +
                                       (int)(short)*pcVar39 * (int)(short)pcStack_278[0xf] +
                                       (int)(short)pcVar17[4] * (int)(short)pcStack_278[0xe] +
                                       (int)(short)pcVar17[3] * (int)(short)pcStack_278[0xd] +
                                       (int)(short)pcVar17[2] * (int)(short)pcStack_278[0xc] +
                                       (int)(short)pcVar17[1] * (int)(short)pcStack_278[0xb] +
                                       (int)(short)*pcVar17 * (int)(short)pcStack_278[10] +
                                       (int)(short)pcVar29[4] * (int)(short)pcStack_278[9] +
                                       (int)(short)pcVar29[3] * (int)(short)pcStack_278[8] +
                                       (int)(short)pcVar29[2] * (int)(short)pcStack_278[7] +
                                       (int)(short)pcVar29[1] * (int)(short)pcStack_278[6] +
                                       (int)(short)*pcVar29 * (int)(short)pcStack_278[5] +
                                       (int)(short)pcVar38[4] * (int)(short)pcStack_278[4] +
                                       (int)(short)pcVar38[3] * (int)(short)pcStack_278[3] +
                                       (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                                       (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                                       (int)(short)*pcVar38 * (int)(short)*pcStack_278) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puStack_258 = uVar11;
          pcVar38 = extraout_r1_00;
          pcVar39 = pcVar39 + 1;
          pcVar17 = pcVar17 + 1;
          pcVar29 = pcVar29 + 1;
          puStack_258 = puStack_258 + 1;
        }
        iVar22 = iVar22 + iVar32;
        pcStack_278 = pcStack_278 + 0x14;
        pfStack_290 = pfStack_290 + 1;
      }
    }
  }
  else if (uVar23 == 3) {
    if (uVar37 == 1) {
      iVar30 = 0;
      ppcStack_280 = (char **)(pcStack_278 + 2);
      ppcVar35 = ppcVar16 + uVar31;
      for (; ppcVar35 != ppcVar16; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        iVar36 = 0;
        puVar42 = puVar28 + iVar30;
        while (iVar36 < iVar32) {
          pcVar38 = *ppcVar16;
          ppcVar12 = ppcStack_280;
          for (uVar24 = 0; uVar24 != uVar43; uVar24 = uVar24 + 1) {
            pcVar39 = (char *)((int)ppcVar12 + -3);
            pcVar17 = pcVar19 + iVar36;
            do {
              pcVar39 = pcVar39 + 1;
              pcVar38 = pcVar38 + (int)*pcVar39 * (*pcVar17 - iVar22);
              pcVar17 = pcVar17 + 1;
            } while (ppcVar12 != (char **)pcVar39);
            iVar36 = iVar36 + iVar44;
            ppcVar12 = (char **)((int)ppcVar12 + 3);
          }
          lVar10 = ZEXT48(pcVar38) * (ulonglong)(uint)fVar45;
          uVar24 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar24 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar38 >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar24)) * 2
                               );
          *puVar42 = uVar11;
          puVar42 = puVar42 + 1;
          iVar36 = extraout_r1_01 + 1;
        }
        iVar30 = iVar30 + iVar32;
        ppcStack_280 = (char **)((int)ppcStack_280 + uVar23 * uVar43);
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else {
      iVar30 = 0;
      ppcVar35 = ppcVar16;
      for (iVar36 = 0; ppcVar35 = ppcVar35 + uVar31, iVar36 < (int)uVar37; iVar36 = iVar36 + 1) {
        ppcStack_280 = (char **)(pcStack_278 + iVar30 * 3);
        for (ppcVar12 = ppcVar16 + iVar30; ppcVar35 != ppcVar12; ppcVar12 = ppcVar12 + 1) {
          pcVar38 = *ppcVar12 + -(iVar22 * *(char *)ppcStack_280);
          *ppcVar12 = pcVar38;
          cVar3 = *(char *)((int)ppcStack_280 + 1);
          *ppcVar12 = pcVar38 + -(iVar22 * cVar3);
          *ppcVar12 = pcVar38 + -(iVar22 * cVar3) + -(iVar22 * *(char *)((int)ppcStack_280 + 2));
          ppcStack_280 = (char **)((int)ppcStack_280 + 3);
        }
        iVar30 = iVar30 + uVar31;
      }
      ppcVar35 = ppcVar16 + uVar37;
      iVar22 = 0;
      ppcStack_280 = (char **)0x0;
      for (; ppcVar35 != ppcVar16; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        pcVar38 = pcVar19 + (int)ppcStack_280;
        puVar42 = puVar28 + iVar22;
        for (iVar30 = 0; iVar30 < iVar32; iVar30 = iVar30 + 1) {
          lVar10 = ZEXT48(*ppcVar16 +
                          (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                          (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                          (int)(short)*pcVar38 * (int)(short)*pcStack_278) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(*ppcVar16 +
                                       (int)(short)pcVar38[2] * (int)(short)pcStack_278[2] +
                                       (int)(short)pcVar38[1] * (int)(short)pcStack_278[1] +
                                       (int)(short)*pcVar38 * (int)(short)*pcStack_278) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puVar42 = uVar11;
          pcVar38 = extraout_r1_02;
          puVar42 = puVar42 + 1;
        }
        ppcStack_280 = (char **)((int)ppcStack_280 + iVar44);
        pcStack_278 = pcStack_278 + 3;
        iVar22 = iVar22 + iVar32;
        pfStack_290 = pfStack_290 + 1;
      }
    }
  }
  else if (uVar23 == 1) {
    pcVar38 = pcStack_278 + uVar43;
    for (ppcStack_280 = ppcVar16; ppcStack_280 != ppcVar16 + uVar31; ppcStack_280 = ppcStack_280 + 1
        ) {
      for (pcVar39 = pcVar38 + -uVar43; pcVar39 != pcVar38; pcVar39 = pcVar39 + 1) {
        *ppcStack_280 = *ppcStack_280 + -(iVar22 * *pcVar39);
      }
      pcVar38 = pcVar38 + -uVar43 + uVar43 * 2;
    }
    puStack_26c = puVar28;
    if (uVar43 == 1) {
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        puVar28 = puStack_26c;
        pcVar38 = pcVar19;
        while( true ) {
          if (iVar32 <= (int)pcVar38 - (int)pcVar19) break;
          pcVar39 = *ppcVar16;
          cVar3 = *pcStack_278;
          cVar4 = pcVar38[4];
          cVar5 = pcVar38[1];
          cVar6 = pcVar38[5];
          sVar9 = (short)cVar3;
          cVar7 = pcVar38[3];
          apcStack_240[0] = pcVar39 + (int)sVar9 * (int)(short)pcVar38[6];
          apcStack_240[1] = pcVar39 + (int)sVar9 * (int)(short)pcVar38[7];
          pcVar17 = pcVar39 + (int)(short)cVar3 * (int)(short)pcVar38[2];
          lVar10 = ZEXT48(pcVar39 + (int)(short)*pcVar38 * (int)sVar9) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar39 + (int)(short)*pcVar38 * (int)sVar9) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                                ,puVar28 + 8,pcVar17);
          *(undefined1 *)(extraout_r1_03 + -8) = uVar11;
          lVar10 = ZEXT48(pcVar39 + (int)(short)cVar3 * (int)(short)cVar5) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar39 + (int)(short)cVar3 * (int)(short)cVar5) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          uVar23 = (uint)(ZEXT48(pcVar17) * (ulonglong)(uint)fVar45);
          *(undefined1 *)(extraout_r1_04 + -7) = uVar11;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar17 >> 0x1f) +
                                 (int)(ZEXT48(pcVar17) * (ulonglong)(uint)fVar45 >> 0x20) +
                                (uint)(0xbfffffff < uVar23)) * 2);
          lVar10 = ZEXT48(pcVar39 + (int)(short)cVar3 * (int)(short)cVar7) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          *(undefined1 *)(extraout_r1_05 + -6) = uVar11;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar39 + (int)(short)cVar3 * (int)(short)cVar7) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *(undefined1 *)(extraout_r1_06 + -5) = uVar11;
          lVar10 = ZEXT48(pcVar39 + (int)(short)cVar3 * (int)(short)cVar4) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar39 + (int)(short)cVar3 * (int)(short)cVar4) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *(undefined1 *)(extraout_r1_07 + -4) = uVar11;
          lVar10 = ZEXT48(pcVar39 + (int)sVar9 * (int)(short)cVar6) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar39 + (int)sVar9 * (int)(short)cVar6) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *(undefined1 *)(extraout_r1_08 + -3) = uVar11;
          uVar23 = (uint)(ZEXT48(apcStack_240[0]) * (ulonglong)(uint)fVar45);
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)apcStack_240[0] >> 0x1f) +
                                 (int)(ZEXT48(apcStack_240[0]) * (ulonglong)(uint)fVar45 >> 0x20) +
                                (uint)(0xbfffffff < uVar23)) * 2);
          *(undefined1 *)(extraout_r1_09 + -2) = uVar11;
          uVar23 = (uint)(ZEXT48(apcStack_240[1]) * (ulonglong)(uint)fVar45);
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)apcStack_240[1] >> 0x1f) +
                                 (int)(ZEXT48(apcStack_240[1]) * (ulonglong)(uint)fVar45 >> 0x20) +
                                (uint)(0xbfffffff < uVar23)) * 2);
          extraout_r1_10[-1] = uVar11;
          puVar28 = extraout_r1_10;
          pcVar38 = pcVar38 + 8;
        }
        pcStack_278 = pcStack_278 + 1;
        pfStack_290 = pfStack_290 + 1;
        puStack_26c = puStack_26c + iVar32;
      }
    }
    else if (uVar43 == 2) {
      pcVar38 = pcStack_278 + 1;
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        pcVar39 = pcVar19 + iVar44;
        puVar28 = puStack_26c;
        pcVar17 = pcVar19;
        while( true ) {
          if (iVar32 <= (int)puVar28 - (int)puStack_26c) break;
          pcVar40 = *ppcVar16;
          cVar4 = pcVar38[-1];
          cVar5 = pcVar17[1];
          cVar3 = pcStack_278[1];
          cVar6 = pcVar39[1];
          pcVar29 = pcVar40 + (int)(short)cVar3 * (int)(short)pcVar39[2] +
                              (int)(short)cVar4 * (int)(short)pcVar17[2];
          cVar7 = pcVar17[3];
          cVar8 = pcVar39[3];
          lVar10 = ZEXT48(pcVar40 + (int)(short)*pcVar39 * (int)(short)cVar3 +
                                    (int)(short)*pcVar17 * (int)(short)cVar4) *
                   (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar40 +
                                       (int)(short)*pcVar39 * (int)(short)cVar3 +
                                       (int)(short)*pcVar17 * (int)(short)cVar4) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puVar28 = uVar11;
          lVar10 = ZEXT48(pcVar40 + (int)(short)cVar3 * (int)(short)cVar6 +
                                    (int)(short)cVar4 * (int)(short)cVar5) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar40 +
                                       (int)(short)cVar3 * (int)(short)cVar6 +
                                       (int)(short)cVar4 * (int)(short)cVar5) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          uVar23 = (uint)(ZEXT48(pcVar29) * (ulonglong)(uint)fVar45);
          puVar28[1] = uVar11;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar29 >> 0x1f) +
                                 (int)(ZEXT48(pcVar29) * (ulonglong)(uint)fVar45 >> 0x20) +
                                (uint)(0xbfffffff < uVar23)) * 2);
          puVar28[2] = uVar11;
          lVar10 = ZEXT48(pcVar40 + (int)(short)cVar3 * (int)(short)cVar8 +
                                    (int)(short)cVar4 * (int)(short)cVar7) * (ulonglong)(uint)fVar45
          ;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 *
                                 ((int)(pcVar40 +
                                       (int)(short)cVar3 * (int)(short)cVar8 +
                                       (int)(short)cVar4 * (int)(short)cVar7) >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          puVar28[3] = uVar11;
          pcVar39 = extraout_r1_11;
          puVar28 = puVar28 + 4;
          pcVar17 = pcVar17 + 4;
        }
        puStack_26c = puStack_26c + iVar32;
        pcStack_278 = pcStack_278 + 2;
        pcVar38 = pcVar38 + 2;
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else if ((uVar43 & 7) == 0) {
      iVar22 = 0;
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        puVar42 = puVar28 + iVar22;
        for (iVar30 = 0; iVar30 < iVar32; iVar30 = iVar30 + 1) {
          pcVar39 = *ppcVar16;
          pcVar29 = pcVar19 + iVar30;
          pcVar17 = pcVar19 + iVar30 + iVar44 * 4;
          pcVar38 = pcStack_278;
          while ((int)pcVar38 - (int)pcStack_278 < (int)uVar43) {
            pcVar39 = pcVar39 + (int)(short)pcVar17[iVar44 * 3] * (int)(short)pcVar38[7] +
                                (int)(short)pcVar17[iVar44 * 2] * (int)(short)pcVar38[6] +
                                (int)(short)pcVar17[iVar44] * (int)(short)pcVar38[5] +
                                (int)(short)*pcVar17 * (int)(short)pcVar38[4] +
                                (int)(short)pcVar17[-iVar44] * (int)(short)pcVar38[3] +
                                (int)(short)pcVar29[iVar44 * 2] * (int)(short)pcVar38[2] +
                                (int)(short)pcVar29[iVar44] * (int)(short)pcVar38[1] +
                                (int)(short)*pcVar29 * (int)(short)*pcVar38;
            pcVar29 = pcVar29 + iVar44 * 8;
            pcVar17 = pcVar17 + iVar44 * 8;
            pcVar38 = pcVar38 + 8;
          }
          lVar10 = ZEXT48(pcVar39) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar39 >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puVar42 = uVar11;
          puVar42 = puVar42 + 1;
        }
        iVar22 = iVar22 + iVar32;
        pcStack_278 = pcStack_278 + uVar43;
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else if ((uVar43 & 3) == 0) {
      pcVar38 = pcStack_278 + 4;
      apcStack_240[0] = (char *)-iVar44;
      iVar22 = 0;
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        iVar30 = -4 - (int)pcStack_278;
        puStack_26c = puVar28 + iVar22;
        for (iVar36 = 0; iVar36 < iVar32; iVar36 = iVar36 + 1) {
          pcVar17 = *ppcVar16;
          pcVar29 = pcVar19 + iVar36 + iVar44;
          pcVar39 = pcVar38;
          do {
            pcVar40 = pcVar39 + 4;
            pcVar17 = pcVar17 + (int)(short)pcVar29[iVar44 * 2] * (int)(short)pcVar39[-1] +
                                (int)(short)pcVar29[iVar44] * (int)(short)pcVar39[-2] +
                                (int)(short)*pcVar29 * (int)(short)pcVar39[-3] +
                                (int)(short)pcVar29[(int)apcStack_240[0]] * (int)(short)pcVar39[-4];
            pcVar29 = pcVar29 + iVar44 * 4;
            pcVar39 = pcVar40;
          } while ((int)(pcVar40 + iVar30) < (int)uVar43);
          lVar10 = ZEXT48(pcVar17) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar17 >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puStack_26c = uVar11;
          iVar22 = extraout_r1_12;
          puStack_26c = puStack_26c + 1;
        }
        iVar22 = iVar22 + iVar32;
        pcStack_278 = pcStack_278 + uVar43;
        pcVar38 = pcVar38 + uVar43;
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else if (uVar43 % 6 == 0) {
      apcStack_240[0] = (char *)(iVar44 * 5);
      pcVar38 = pcStack_278 + 6;
      iVar22 = 0;
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        apcStack_240[1] = (char *)(-6 - (int)pcStack_278);
        iVar30 = 0;
        puStack_258 = puVar28 + iVar22;
        while (iVar30 < iVar32) {
          pcVar17 = *ppcVar16;
          pcVar29 = pcVar19 + iVar30;
          pcVar39 = pcVar38;
          do {
            pcVar40 = pcVar39 + 6;
            pcVar17 = pcVar17 + (int)(short)pcVar29[(int)apcStack_240[0]] * (int)(short)pcVar39[-1]
                                + (int)(short)pcVar29[iVar44 * 4] * (int)(short)pcVar39[-2] +
                                  (int)(short)pcVar29[iVar44 * 3] * (int)(short)pcVar39[-3] +
                                  (int)(short)pcVar29[iVar44 * 2] * (int)(short)pcVar39[-4] +
                                  (int)(short)pcVar29[iVar44] * (int)(short)pcVar39[-5] +
                                  (int)(short)*pcVar29 * (int)(short)pcVar39[-6];
            pcVar29 = pcVar29 + iVar44 * 6;
            pcVar39 = pcVar40;
          } while ((int)(pcVar40 + (int)apcStack_240[1]) < (int)uVar43);
          lVar10 = ZEXT48(pcVar17) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar17 >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puStack_258 = uVar11;
          puStack_258 = puStack_258 + 1;
          iVar30 = extraout_r1_13 + 1;
        }
        iVar22 = iVar22 + iVar32;
        pcStack_278 = pcStack_278 + uVar43;
        pcVar38 = pcVar38 + uVar43;
        pfStack_290 = pfStack_290 + 1;
      }
    }
    else {
      iVar22 = 0;
      for (; ppcVar16 != ppcStack_280; ppcVar16 = ppcVar16 + 1) {
        fVar45 = *pfStack_290;
        puVar42 = puVar28 + iVar22;
        for (iVar30 = 0; iVar30 < iVar32; iVar30 = iVar30 + 1) {
          pcVar17 = *ppcVar16;
          pcVar39 = pcVar19 + iVar30;
          pcVar38 = pcStack_278;
          do {
            cVar3 = *pcVar39;
            pcVar29 = pcVar38 + 1;
            pcVar39 = pcVar39 + iVar44;
            pcVar17 = pcVar17 + (int)(short)cVar3 * (int)(short)*pcVar38;
            pcVar38 = pcVar29;
          } while ((int)pcVar29 - (int)pcStack_278 < (int)uVar43);
          lVar10 = ZEXT48(pcVar17) * (ulonglong)(uint)fVar45;
          uVar23 = (uint)lVar10;
          uVar11 = FUN_0c6da364(uVar23 + 0x40000000 >> 0x1f |
                                ((int)fVar45 * ((int)pcVar17 >> 0x1f) +
                                 (int)((ulonglong)lVar10 >> 0x20) + (uint)(0xbfffffff < uVar23)) * 2
                               );
          *puVar42 = uVar11;
          puVar42 = puVar42 + 1;
        }
        iVar22 = iVar22 + iVar32;
        pcStack_278 = pcStack_278 + uVar43;
        pfStack_290 = pfStack_290 + 1;
      }
    }
  }
  if (iVar20 != iVar21) {
    iVar20 = 0;
    iVar22 = 0;
    for (iVar21 = 0; iVar21 < iVar13; iVar21 = iVar21 + 1) {
      func_0x0c4c7d80(*(int *)(*param_2 + 0x10) + iVar20,
                      (uint)param_1[2] + iVar22 + *(int *)(*param_2 + 0x10),iVar14 * iVar15);
      iVar22 = iVar22 + iVar44;
      iVar20 = iVar20 + iVar14;
    }
    if (pcStack_274 != (char *)0x0) {
      piVar18 = (int *)*param_3;
      func_0x0c4c7d80(pcStack_274,piVar18[4],*piVar18 * piVar18[2] * piVar18[3]);
      *(char **)(*param_3 + 0x10) = pcStack_274;
    }
  }
  pfVar26 = *(float **)(param_3[1] + 0x10);
  *pfVar26 = fVar47;
  pfVar26[1] = fVar51;
  return 0;
}


