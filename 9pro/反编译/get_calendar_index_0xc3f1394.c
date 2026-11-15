// get_calendar_index @ 0xc3f1394  (thumb)

void get_calendar_index(float *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  float *pfVar5;
  float *pfVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  short *psVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  short *psVar32;
  short *psVar33;
  short *psVar34;
  short *psVar36;
  short *psVar37;
  int iVar38;
  uint uVar39;
  bool bVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  short *psStack_d0;
  int iStack_cc;
  int iStack_b4;
  short *psStack_b0;
  short *psStack_ac;
  int iStack_a8;
  float *pfStack_a4;
  uint uStack_98;
  int iStack_74;
  int iStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  short *psVar35;
  
  psVar7 = (short *)param_1[4];
  iVar27 = (int)psVar7[4];
  iVar38 = (int)psVar7[2];
  fVar55 = *param_1;
  fVar54 = param_1[1];
  iVar15 = (int)psVar7[3];
  uVar20 = (((param_3 + iVar27 * 2) - (int)psVar7[5] * (iVar38 + -1)) + -1) / iVar15;
  uVar21 = uVar20 + 1;
  uVar22 = uVar21 & 0xfffffffc;
  if (0 < (int)uVar22) {
    iStack_68 = 0;
    uVar23 = (uint)*psVar7;
    do {
      iVar29 = iStack_68 * iVar15 - iVar27;
      iVar30 = (iStack_68 * iVar15 + iVar15) - iVar27;
      iVar16 = (iStack_68 + 3) * iVar15 - iVar27;
      iVar27 = (iStack_68 + 2) * iVar15 - iVar27;
      pfStack_5c = (float *)(param_4 + uVar23 * (iStack_68 + 2) * 4);
      pfStack_60 = (float *)(param_4 + uVar23 * (iStack_68 + 3) * 4);
      pfStack_64 = (float *)(param_4 + iStack_68 * uVar23 * 4);
      pfStack_58 = (float *)(param_4 + (iStack_68 * uVar23 + uVar23) * 4);
      uVar8 = uVar23 & 0xfffffffc;
      if ((int)uVar8 < 1) {
        psStack_b0 = (short *)0x0;
      }
      else {
        iStack_74 = 0;
        pfVar6 = pfStack_60;
        pfVar14 = pfStack_5c;
        pfVar18 = pfStack_58;
        pfVar26 = pfStack_64;
        do {
          iVar9 = iVar38 * (iStack_74 + 2);
          iVar10 = iVar38 * (iStack_74 + 3);
          iVar11 = iStack_74 * iVar38;
          iVar12 = iStack_74 * iVar38 + iVar38;
          *pfVar26 = *(float *)((int)param_1[3] + iStack_74 * 4);
          iVar24 = iStack_74 * 4;
          iVar38 = iVar24 + 4;
          iVar15 = iVar24 + 8;
          pfVar26[1] = *(float *)((int)param_1[3] + iVar38);
          iVar28 = iVar24 + 0xc;
          pfVar26[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar26[3] = *(float *)((int)param_1[3] + iVar28);
          *pfVar18 = *(float *)((int)param_1[3] + iVar24);
          pfVar18[1] = *(float *)((int)param_1[3] + iVar38);
          pfVar18[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar18[3] = *(float *)((int)param_1[3] + iVar28);
          *pfVar14 = *(float *)((int)param_1[3] + iVar24);
          pfVar14[1] = *(float *)((int)param_1[3] + iVar38);
          pfVar14[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar14[3] = *(float *)((int)param_1[3] + iVar28);
          *pfVar6 = *(float *)((int)param_1[3] + iVar24);
          pfVar6[1] = *(float *)((int)param_1[3] + iVar38);
          pfVar6[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar6[3] = *(float *)((int)param_1[3] + iVar28);
          iVar38 = (int)psVar7[2];
          if (0 < iVar38) {
            iStack_a8 = 0;
            do {
              iVar28 = iStack_a8 * psVar7[5];
              iVar24 = iVar28 + iVar30;
              iVar38 = iVar28 + iVar27;
              iVar15 = iVar28 + iVar16;
              iVar28 = iVar28 + iVar29;
              bVar40 = -1 < iVar28 && iVar28 < param_3;
              if (iVar24 < 0) {
                bVar1 = false;
                if (-1 < iVar38) goto LAB_0c3f1594;
LAB_0c3f20a8:
                bVar2 = false;
                if (-1 < iVar15) goto LAB_0c3f15a6;
LAB_0c3f20b2:
                bVar3 = false;
              }
              else {
                bVar1 = iVar24 < param_3;
                if (iVar38 < 0) goto LAB_0c3f20a8;
LAB_0c3f1594:
                bVar2 = iVar38 < param_3;
                if (iVar15 < 0) goto LAB_0c3f20b2;
LAB_0c3f15a6:
                bVar3 = iVar15 < param_3;
              }
              uVar23 = (uint)psVar7[1];
              pfVar25 = (float *)(param_2 + uVar23 * iVar28 * 4);
              pfVar17 = (float *)(param_2 + uVar23 * iVar24 * 4);
              pfVar13 = (float *)(param_2 + uVar23 * iVar38 * 4);
              pfVar5 = (float *)(param_2 + uVar23 * iVar15 * 4);
              fVar31 = param_1[2];
              psStack_ac = (short *)((int)fVar31 + uVar23 * (iVar9 + iStack_a8) * 2);
              iStack_b4 = (int)fVar31 + uVar23 * (iVar11 + iStack_a8) * 2;
              uVar39 = (uVar23 << 0xe) >> 0x10;
              pfStack_a4 = (float *)((int)fVar31 + uVar23 * (iVar12 + iStack_a8) * 2);
              psStack_b0 = (short *)((int)fVar31 + uVar23 * (iVar10 + iStack_a8) * 2);
              if (uVar39 != 0) {
                iVar15 = iStack_b4 + 8;
                psVar32 = psStack_ac;
                psVar36 = (short *)pfStack_a4;
                psVar37 = psStack_b0;
                do {
                  psStack_d0 = psVar37 + 4;
                  fVar61 = fVar54 + (float)(longlong)(int)*(short *)(iVar15 + -8) * fVar55;
                  fVar60 = fVar54 + (float)(longlong)(int)*psVar36 * fVar55;
                  fVar59 = fVar54 + (float)(longlong)(int)*psVar32 * fVar55;
                  fVar58 = fVar54 + (float)(longlong)(int)*psVar37 * fVar55;
                  fVar57 = fVar54 + (float)(longlong)(int)*(short *)(iVar15 + -6) * fVar55;
                  fVar56 = fVar54 + (float)(longlong)(int)psVar36[1] * fVar55;
                  fVar31 = fVar54 + (float)(longlong)(int)psVar32[1] * fVar55;
                  fVar41 = fVar54 + (float)(longlong)(int)psVar37[1] * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*(short *)(iVar15 + -4) * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)psVar36[2] * fVar55;
                  fVar48 = fVar54 + (float)(longlong)(int)psVar32[3] * fVar55;
                  fVar44 = fVar54 + (float)(longlong)(int)psVar32[2] * fVar55;
                  fVar45 = fVar54 + (float)(longlong)(int)psVar37[2] * fVar55;
                  fVar46 = fVar54 + (float)(longlong)(int)*(short *)(iVar15 + -2) * fVar55;
                  fVar47 = fVar54 + (float)(longlong)(int)psVar36[3] * fVar55;
                  fVar49 = fVar54 + (float)(longlong)(int)psVar37[3] * fVar55;
                  if (bVar40) {
                    fVar50 = *pfVar26 + *pfVar25 * fVar61;
                    *pfVar26 = fVar50;
                    fVar51 = pfVar26[1] + *pfVar25 * fVar60;
                    pfVar26[1] = fVar51;
                    fVar52 = pfVar26[2] + *pfVar25 * fVar59;
                    pfVar26[2] = fVar52;
                    fVar53 = pfVar26[3] + *pfVar25 * fVar58;
                    pfVar26[3] = fVar53;
                    fVar50 = fVar50 + pfVar25[1] * fVar57;
                    *pfVar26 = fVar50;
                    fVar51 = fVar51 + pfVar25[1] * fVar56;
                    pfVar26[1] = fVar51;
                    fVar52 = fVar52 + pfVar25[1] * fVar31;
                    pfVar26[2] = fVar52;
                    fVar53 = fVar53 + pfVar25[1] * fVar41;
                    pfVar26[3] = fVar53;
                    fVar50 = fVar50 + pfVar25[2] * fVar42;
                    *pfVar26 = fVar50;
                    fVar51 = fVar51 + pfVar25[2] * fVar43;
                    pfVar26[1] = fVar51;
                    fVar52 = fVar52 + pfVar25[2] * fVar44;
                    pfVar26[2] = fVar52;
                    fVar53 = fVar53 + pfVar25[2] * fVar45;
                    pfVar26[3] = fVar53;
                    *pfVar26 = fVar50 + pfVar25[3] * fVar46;
                    pfVar26[1] = fVar51 + pfVar25[3] * fVar47;
                    pfVar26[2] = fVar52 + pfVar25[3] * fVar48;
                    pfVar26[3] = fVar53 + pfVar25[3] * fVar49;
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar1) {
                    fVar50 = *pfVar18 + *pfVar17 * fVar61;
                    *pfVar18 = fVar50;
                    fVar51 = pfVar18[1] + *pfVar17 * fVar60;
                    pfVar18[1] = fVar51;
                    fVar52 = pfVar18[2] + *pfVar17 * fVar59;
                    pfVar18[2] = fVar52;
                    fVar53 = pfVar18[3] + *pfVar17 * fVar58;
                    pfVar18[3] = fVar53;
                    fVar50 = fVar50 + pfVar17[1] * fVar57;
                    *pfVar18 = fVar50;
                    fVar51 = fVar51 + pfVar17[1] * fVar56;
                    pfVar18[1] = fVar51;
                    fVar52 = fVar52 + pfVar17[1] * fVar31;
                    pfVar18[2] = fVar52;
                    fVar53 = fVar53 + pfVar17[1] * fVar41;
                    pfVar18[3] = fVar53;
                    fVar50 = fVar50 + pfVar17[2] * fVar42;
                    *pfVar18 = fVar50;
                    fVar51 = fVar51 + pfVar17[2] * fVar43;
                    pfVar18[1] = fVar51;
                    fVar52 = fVar52 + pfVar17[2] * fVar44;
                    pfVar18[2] = fVar52;
                    fVar53 = fVar53 + pfVar17[2] * fVar45;
                    pfVar18[3] = fVar53;
                    *pfVar18 = fVar50 + pfVar17[3] * fVar46;
                    pfVar18[1] = fVar51 + pfVar17[3] * fVar47;
                    pfVar18[2] = fVar52 + pfVar17[3] * fVar48;
                    pfVar18[3] = fVar53 + pfVar17[3] * fVar49;
                    pfVar17 = pfVar17 + 4;
                  }
                  if (bVar2) {
                    fVar50 = *pfVar14 + *pfVar13 * fVar61;
                    *pfVar14 = fVar50;
                    fVar51 = pfVar14[1] + *pfVar13 * fVar60;
                    pfVar14[1] = fVar51;
                    fVar52 = pfVar14[2] + *pfVar13 * fVar59;
                    pfVar14[2] = fVar52;
                    fVar53 = pfVar14[3] + *pfVar13 * fVar58;
                    pfVar14[3] = fVar53;
                    fVar50 = fVar50 + pfVar13[1] * fVar57;
                    *pfVar14 = fVar50;
                    fVar51 = fVar51 + pfVar13[1] * fVar56;
                    pfVar14[1] = fVar51;
                    fVar52 = fVar52 + pfVar13[1] * fVar31;
                    pfVar14[2] = fVar52;
                    fVar53 = fVar53 + pfVar13[1] * fVar41;
                    pfVar14[3] = fVar53;
                    fVar50 = fVar50 + pfVar13[2] * fVar42;
                    *pfVar14 = fVar50;
                    fVar51 = fVar51 + pfVar13[2] * fVar43;
                    pfVar14[1] = fVar51;
                    fVar52 = fVar52 + pfVar13[2] * fVar44;
                    pfVar14[2] = fVar52;
                    fVar53 = fVar53 + pfVar13[2] * fVar45;
                    pfVar14[3] = fVar53;
                    *pfVar14 = fVar50 + pfVar13[3] * fVar46;
                    pfVar14[1] = fVar51 + pfVar13[3] * fVar47;
                    pfVar14[2] = fVar52 + pfVar13[3] * fVar48;
                    pfVar14[3] = fVar53 + pfVar13[3] * fVar49;
                    pfVar13 = pfVar13 + 4;
                  }
                  if (bVar3) {
                    fVar61 = *pfVar6 + *pfVar5 * fVar61;
                    *pfVar6 = fVar61;
                    fVar60 = pfVar6[1] + *pfVar5 * fVar60;
                    pfVar6[1] = fVar60;
                    fVar59 = pfVar6[2] + *pfVar5 * fVar59;
                    pfVar6[2] = fVar59;
                    fVar58 = pfVar6[3] + *pfVar5 * fVar58;
                    pfVar6[3] = fVar58;
                    fVar61 = fVar61 + pfVar5[1] * fVar57;
                    *pfVar6 = fVar61;
                    fVar60 = fVar60 + pfVar5[1] * fVar56;
                    pfVar6[1] = fVar60;
                    fVar59 = fVar59 + pfVar5[1] * fVar31;
                    pfVar6[2] = fVar59;
                    fVar58 = fVar58 + pfVar5[1] * fVar41;
                    pfVar6[3] = fVar58;
                    fVar61 = fVar61 + pfVar5[2] * fVar42;
                    *pfVar6 = fVar61;
                    fVar60 = fVar60 + pfVar5[2] * fVar43;
                    pfVar6[1] = fVar60;
                    fVar59 = fVar59 + pfVar5[2] * fVar44;
                    pfVar6[2] = fVar59;
                    fVar58 = fVar58 + pfVar5[2] * fVar45;
                    pfVar6[3] = fVar58;
                    *pfVar6 = fVar61 + pfVar5[3] * fVar46;
                    pfVar6[1] = fVar60 + pfVar5[3] * fVar47;
                    pfVar6[2] = fVar59 + pfVar5[3] * fVar48;
                    pfVar6[3] = fVar58 + pfVar5[3] * fVar49;
                    pfVar5 = pfVar5 + 4;
                  }
                  iVar15 = iVar15 + 8;
                  psVar32 = psVar32 + 4;
                  psVar36 = psVar36 + 4;
                  psVar37 = psStack_d0;
                } while (iStack_b4 + (uVar39 - 1 & 0xffff) * 8 + 0x10 != iVar15);
                iStack_b4 = iStack_b4 + uVar39 * 8;
                pfStack_a4 = (float *)((int)pfStack_a4 + uVar39 * 4 * 2);
                psStack_ac = psStack_ac + uVar39 * 4;
                psStack_b0 = psStack_b0 + uVar39 * 4;
                uVar23 = (uint)psVar7[1];
              }
              if ((uVar23 & 3) != 0) {
                psVar36 = (short *)((int)pfStack_a4 + -2);
                psStack_ac = psStack_ac + -1;
                psStack_b0 = psStack_b0 + -1;
                psVar32 = (short *)(iStack_b4 + -2);
                do {
                  psVar32 = psVar32 + 1;
                  psVar36 = psVar36 + 1;
                  psStack_ac = psStack_ac + 1;
                  fVar31 = fVar54 + (float)(longlong)(int)*psVar32 * fVar55;
                  psStack_b0 = psStack_b0 + 1;
                  fVar41 = fVar54 + (float)(longlong)(int)*psVar36 * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*psStack_ac * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)*psStack_b0 * fVar55;
                  if (bVar40) {
                    *pfVar26 = *pfVar26 + *pfVar25 * fVar31;
                    pfVar26[1] = pfVar26[1] + *pfVar25 * fVar41;
                    pfVar26[2] = pfVar26[2] + *pfVar25 * fVar42;
                    fVar44 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    pfVar26[3] = pfVar26[3] + fVar44 * fVar43;
                  }
                  if (bVar1) {
                    *pfVar18 = *pfVar18 + *pfVar17 * fVar31;
                    pfVar18[1] = pfVar18[1] + *pfVar17 * fVar41;
                    pfVar18[2] = pfVar18[2] + *pfVar17 * fVar42;
                    fVar44 = *pfVar17;
                    pfVar17 = pfVar17 + 1;
                    pfVar18[3] = pfVar18[3] + fVar44 * fVar43;
                  }
                  if (bVar2) {
                    *pfVar14 = *pfVar14 + *pfVar13 * fVar31;
                    pfVar14[1] = pfVar14[1] + *pfVar13 * fVar41;
                    pfVar14[2] = pfVar14[2] + *pfVar13 * fVar42;
                    fVar44 = *pfVar13;
                    pfVar13 = pfVar13 + 1;
                    pfVar14[3] = pfVar14[3] + fVar44 * fVar43;
                  }
                  if (bVar3) {
                    *pfVar6 = *pfVar6 + *pfVar5 * fVar31;
                    pfVar6[1] = pfVar6[1] + *pfVar5 * fVar41;
                    pfVar6[2] = pfVar6[2] + *pfVar5 * fVar42;
                    fVar31 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    pfVar6[3] = pfVar6[3] + fVar31 * fVar43;
                  }
                } while ((short *)(iStack_b4 + ((uVar23 & 3) - 1 & 0xffff) * 2) != psVar32);
              }
              iVar38 = (int)psVar7[2];
              iStack_a8 = iStack_a8 + 1;
            } while (iStack_a8 < iVar38);
          }
          iStack_74 = iStack_74 + 4;
          pfVar6 = pfVar6 + 4;
          pfVar14 = pfVar14 + 4;
          pfVar18 = pfVar18 + 4;
          pfVar26 = pfVar26 + 4;
        } while (iStack_74 < (int)uVar8);
        iVar15 = (uVar8 - 1 >> 2) + 1;
        pfStack_64 = pfStack_64 + iVar15 * 4;
        pfStack_58 = pfStack_58 + iVar15 * 4;
        pfStack_5c = pfStack_5c + iVar15 * 4;
        pfStack_60 = pfStack_60 + iVar15 * 4;
        psStack_b0 = (short *)(iVar15 * 4);
        uVar23 = (uint)*psVar7;
      }
      if ((int)psStack_b0 < (int)uVar23) {
        do {
          iVar15 = (int)psStack_b0 * iVar38;
          *pfStack_64 = *(float *)((int)param_1[3] + (int)psStack_b0 * 4);
          *pfStack_58 = *(float *)((int)param_1[3] + (int)psStack_b0 * 4);
          *pfStack_5c = *(float *)((int)param_1[3] + (int)psStack_b0 * 4);
          *pfStack_60 = *(float *)((int)param_1[3] + (int)psStack_b0 * 4);
          iVar38 = (int)psVar7[2];
          if (0 < iVar38) {
            iStack_cc = 0;
            do {
              iVar11 = iStack_cc * psVar7[5];
              iVar10 = iVar11 + iVar30;
              iVar9 = iVar11 + iVar27;
              iVar38 = iVar11 + iVar16;
              iVar11 = iVar11 + iVar29;
              if (iVar11 < 0) {
                bVar40 = false;
                if (-1 < iVar10) goto LAB_0c3f1dca;
LAB_0c3f2084:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar9) goto LAB_0c3f1dda;
LAB_0c3f208e:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar38) goto LAB_0c3f1dee;
LAB_0c3f2098:
                bVar3 = false;
              }
              else {
                bVar40 = iVar11 < param_3;
                if (iVar10 < 0) goto LAB_0c3f2084;
LAB_0c3f1dca:
                bVar1 = iVar10 < param_3;
                bVar2 = bVar1;
                if (iVar9 < 0) goto LAB_0c3f208e;
LAB_0c3f1dda:
                bVar1 = bVar2;
                bVar2 = iVar9 < param_3;
                bVar3 = bVar2;
                if (iVar38 < 0) goto LAB_0c3f2098;
LAB_0c3f1dee:
                bVar2 = bVar3;
                if (iVar38 < param_3) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar8 = (uint)psVar7[1];
              pfVar26 = (float *)(param_2 + uVar8 * iVar11 * 4);
              pfVar18 = (float *)(param_2 + uVar8 * iVar10 * 4);
              pfVar14 = (float *)(param_2 + uVar8 * iVar9 * 4);
              pfVar6 = (float *)(param_2 + uVar8 * iVar38 * 4);
              iVar38 = (int)param_1[2] + uVar8 * (iStack_cc + iVar15) * 2;
              uVar23 = (uVar8 << 0xe) >> 0x10;
              if (uVar23 != 0) {
                iVar9 = iVar38 + 8;
                do {
                  fVar31 = fVar54 + (float)(longlong)(int)*(short *)(iVar9 + -8) * fVar55;
                  fVar41 = fVar54 + (float)(longlong)(int)*(short *)(iVar9 + -6) * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*(short *)(iVar9 + -4) * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)*(short *)(iVar9 + -2) * fVar55;
                  iVar9 = iVar9 + 8;
                  if (bVar40) {
                    fVar44 = *pfStack_64 + *pfVar26 * fVar31;
                    *pfStack_64 = fVar44;
                    fVar44 = fVar44 + pfVar26[1] * fVar41;
                    *pfStack_64 = fVar44;
                    fVar44 = fVar44 + pfVar26[2] * fVar42;
                    *pfStack_64 = fVar44;
                    *pfStack_64 = fVar44 + pfVar26[3] * fVar43;
                    pfVar26 = pfVar26 + 4;
                  }
                  if (bVar1) {
                    fVar44 = *pfStack_58 + *pfVar18 * fVar31;
                    *pfStack_58 = fVar44;
                    fVar44 = fVar44 + pfVar18[1] * fVar41;
                    *pfStack_58 = fVar44;
                    fVar44 = fVar44 + pfVar18[2] * fVar42;
                    *pfStack_58 = fVar44;
                    *pfStack_58 = fVar44 + pfVar18[3] * fVar43;
                    pfVar18 = pfVar18 + 4;
                  }
                  if (bVar2) {
                    fVar44 = *pfStack_5c + *pfVar14 * fVar31;
                    *pfStack_5c = fVar44;
                    fVar44 = fVar44 + pfVar14[1] * fVar41;
                    *pfStack_5c = fVar44;
                    fVar44 = fVar44 + pfVar14[2] * fVar42;
                    *pfStack_5c = fVar44;
                    *pfStack_5c = fVar44 + pfVar14[3] * fVar43;
                    pfVar14 = pfVar14 + 4;
                  }
                  if (bVar3) {
                    fVar31 = *pfStack_60 + *pfVar6 * fVar31;
                    *pfStack_60 = fVar31;
                    fVar31 = fVar31 + pfVar6[1] * fVar41;
                    *pfStack_60 = fVar31;
                    fVar31 = fVar31 + pfVar6[2] * fVar42;
                    *pfStack_60 = fVar31;
                    *pfStack_60 = fVar31 + pfVar6[3] * fVar43;
                    pfVar6 = pfVar6 + 4;
                  }
                } while (iVar38 + (uVar23 - 1 & 0xffff) * 8 + 0x10 != iVar9);
                iVar38 = iVar38 + uVar23 * 8;
                uVar8 = (uint)psVar7[1];
              }
              if ((uVar8 & 3) != 0) {
                psVar32 = (short *)(iVar38 + -2);
                do {
                  psVar32 = psVar32 + 1;
                  fVar31 = fVar54 + (float)(longlong)(int)*psVar32 * fVar55;
                  if (bVar40) {
                    fVar41 = *pfVar26;
                    pfVar26 = pfVar26 + 1;
                    *pfStack_64 = *pfStack_64 + fVar41 * fVar31;
                  }
                  if (bVar1) {
                    fVar41 = *pfVar18;
                    pfVar18 = pfVar18 + 1;
                    *pfStack_58 = *pfStack_58 + fVar41 * fVar31;
                  }
                  if (bVar2) {
                    fVar41 = *pfVar14;
                    pfVar14 = pfVar14 + 1;
                    *pfStack_5c = *pfStack_5c + fVar41 * fVar31;
                  }
                  if (bVar3) {
                    fVar41 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *pfStack_60 = *pfStack_60 + fVar41 * fVar31;
                  }
                } while ((short *)(iVar38 + ((uVar8 & 3) - 1 & 0xffff) * 2) != psVar32);
              }
              iVar38 = (int)psVar7[2];
              iStack_cc = iStack_cc + 1;
            } while (iStack_cc < iVar38);
          }
          uVar23 = (uint)*psVar7;
          psStack_b0 = (short *)((int)psStack_b0 + 1);
          pfStack_58 = pfStack_58 + 1;
          pfStack_60 = pfStack_60 + 1;
          pfStack_5c = pfStack_5c + 1;
          pfStack_64 = pfStack_64 + 1;
        } while ((int)psStack_b0 < (int)uVar23);
      }
      iStack_68 = iStack_68 + 4;
      uStack_98 = uVar22;
      if ((int)uVar22 <= iStack_68) goto LAB_0c3f20c4;
      iVar15 = (int)psVar7[3];
      iVar27 = (int)psVar7[4];
    } while( true );
  }
  uStack_98 = 0;
  uVar23 = (uint)*psVar7;
LAB_0c3f20c4:
  pfStack_a4 = (float *)(param_4 + uVar23 * uVar22 * 4);
  if ((int)uStack_98 < (int)uVar21) {
    do {
      uVar21 = uVar23 & 0xfffffffc;
      iVar15 = uStack_98 * (int)psVar7[3] - (int)psVar7[4];
      if ((int)uVar21 < 1) {
        iVar27 = 0;
      }
      else {
        psStack_ac = (short *)0x0;
        psStack_b0 = (short *)0x0;
        pfVar6 = pfStack_a4;
        do {
          *pfVar6 = *(float *)((int)param_1[3] + (int)psStack_ac);
          iVar27 = iVar38 * ((int)psStack_b0 + 2);
          iVar16 = iVar38 * ((int)psStack_b0 + 3);
          iVar29 = (int)psStack_b0 * iVar38;
          iVar30 = (int)psStack_b0 * iVar38 + iVar38;
          pfVar6[1] = *(float *)((int)param_1[3] + (int)psStack_ac + 4);
          pfVar6[2] = *(float *)((int)param_1[3] + (int)psStack_ac + 8);
          pfVar6[3] = *(float *)((int)param_1[3] + (int)psStack_ac + 0xc);
          iVar38 = (int)psVar7[2];
          if (0 < iVar38) {
            iVar9 = 0;
            do {
              while ((iVar10 = iVar9 * psVar7[5] + iVar15, iVar10 < 0 || (param_3 <= iVar10))) {
                iVar9 = iVar9 + 1;
                if (iVar38 <= iVar9) goto LAB_0c3f24f2;
              }
              uVar22 = (uint)psVar7[1];
              pfVar14 = (float *)(param_2 + uVar22 * iVar10 * 4);
              uVar23 = (uVar22 << 0xe) >> 0x10;
              fVar31 = param_1[2];
              psVar33 = (short *)((int)fVar31 + uVar22 * (iVar29 + iVar9) * 2);
              psVar36 = (short *)((int)fVar31 + uVar22 * (iVar30 + iVar9) * 2);
              psVar32 = (short *)((int)fVar31 + uVar22 * (iVar27 + iVar9) * 2);
              psVar37 = (short *)((int)fVar31 + uVar22 * (iVar16 + iVar9) * 2);
              if (uVar23 != 0) {
                fVar31 = *pfVar6;
                fVar41 = pfVar6[1];
                fVar42 = pfVar6[2];
                fVar43 = pfVar6[3];
                psVar19 = psVar33 + 4;
                psVar34 = psVar32;
                psVar35 = psVar37;
                pfVar18 = pfVar14;
                psVar4 = psVar36;
                do {
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar19[-4] * fVar55) * *pfVar18
                  ;
                  *pfVar6 = fVar31;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)*psVar4 * fVar55) * *pfVar18;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)*psVar34 * fVar55) * *pfVar18;
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)*psVar35 * fVar55) * *pfVar18;
                  pfVar6[3] = fVar43;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar19[-3] * fVar55) *
                                    pfVar18[1];
                  *pfVar6 = fVar31;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)psVar4[1] * fVar55) * pfVar18[1]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)psVar34[1] * fVar55) *
                                    pfVar18[1];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)psVar35[1] * fVar55) *
                                    pfVar18[1];
                  pfVar6[3] = fVar43;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar19[-2] * fVar55) *
                                    pfVar18[2];
                  *pfVar6 = fVar31;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)psVar4[2] * fVar55) * pfVar18[2]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)psVar34[2] * fVar55) *
                                    pfVar18[2];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)psVar35[2] * fVar55) *
                                    pfVar18[2];
                  pfVar6[3] = fVar43;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar19[-1] * fVar55) *
                                    pfVar18[3];
                  *pfVar6 = fVar31;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)psVar4[3] * fVar55) * pfVar18[3]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)psVar34[3] * fVar55) *
                                    pfVar18[3];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)psVar35[3] * fVar55) *
                                    pfVar18[3];
                  psVar19 = psVar19 + 4;
                  pfVar6[3] = fVar43;
                  psVar34 = psVar34 + 4;
                  psVar35 = psVar35 + 4;
                  pfVar18 = pfVar18 + 4;
                  psVar4 = psVar4 + 4;
                } while (psVar33 + (uVar23 - 1 & 0xffff) * 4 + 8 != psVar19);
                uVar22 = (uint)psVar7[1];
                psVar33 = psVar33 + uVar23 * 4;
                psVar36 = psVar36 + uVar23 * 4;
                psVar32 = psVar32 + uVar23 * 4;
                psVar37 = psVar37 + uVar23 * 4;
                pfVar14 = pfVar14 + uVar23 * 4;
              }
              if ((uVar22 & 3) != 0) {
                fVar31 = *pfVar6;
                fVar41 = pfVar6[1];
                fVar42 = pfVar6[2];
                fVar43 = pfVar6[3];
                psVar34 = psVar33;
                do {
                  psVar35 = psVar34 + 1;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)*psVar34 * fVar55) * *pfVar14;
                  *pfVar6 = fVar31;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)*psVar36 * fVar55) * *pfVar14;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)*psVar32 * fVar55) * *pfVar14;
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)*psVar37 * fVar55) * *pfVar14;
                  pfVar6[3] = fVar43;
                  pfVar14 = pfVar14 + 1;
                  psVar34 = psVar35;
                  psVar32 = psVar32 + 1;
                  psVar36 = psVar36 + 1;
                  psVar37 = psVar37 + 1;
                } while (psVar35 != psVar33 + (uVar22 & 3));
              }
              iVar9 = iVar9 + 1;
              iVar38 = (int)psVar7[2];
            } while (iVar9 < iVar38);
          }
LAB_0c3f24f2:
          psStack_ac = (short *)((int)psStack_ac + 0x10);
          psStack_b0 = (short *)((int)psStack_b0 + 4);
          pfVar6 = pfVar6 + 4;
        } while ((int)psStack_b0 < (int)uVar21);
        iVar27 = (uVar21 - 1 >> 2) + 1;
        pfStack_a4 = pfStack_a4 + iVar27 * 4;
        uVar23 = (uint)*psVar7;
        iVar27 = iVar27 * 4;
      }
      if (iVar27 < (int)uVar23) {
        do {
          iVar16 = iVar27 * iVar38;
          pfVar6 = pfStack_a4 + 1;
          *pfStack_a4 = *(float *)((int)param_1[3] + iVar27 * 4);
          iVar38 = (int)psVar7[2];
          if (0 < iVar38) {
            iVar29 = 0;
            do {
              while ((iVar30 = iVar29 * psVar7[5] + iVar15, iVar30 < 0 || (param_3 <= iVar30))) {
                iVar29 = iVar29 + 1;
                if (iVar38 <= iVar29) goto LAB_0c3f2688;
              }
              uVar21 = (uint)psVar7[1];
              pfVar14 = (float *)(param_2 + uVar21 * iVar30 * 4);
              uVar22 = (uVar21 << 0xe) >> 0x10;
              psVar32 = (short *)((int)param_1[2] + uVar21 * (iVar29 + iVar16) * 2);
              if (uVar22 != 0) {
                fVar31 = *pfStack_a4;
                psVar36 = psVar32 + 4;
                pfVar18 = pfVar14;
                do {
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar36[-4] * fVar55) * *pfVar18
                  ;
                  *pfStack_a4 = fVar31;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar36[-3] * fVar55) *
                                    pfVar18[1];
                  *pfStack_a4 = fVar31;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar36[-2] * fVar55) *
                                    pfVar18[2];
                  *pfStack_a4 = fVar31;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)psVar36[-1] * fVar55) *
                                    pfVar18[3];
                  psVar36 = psVar36 + 4;
                  *pfStack_a4 = fVar31;
                  pfVar18 = pfVar18 + 4;
                } while (psVar32 + (uVar22 - 1 & 0xffff) * 4 + 8 != psVar36);
                uVar21 = (uint)psVar7[1];
                psVar32 = psVar32 + uVar22 * 4;
                pfVar14 = pfVar14 + uVar22 * 4;
              }
              if ((uVar21 & 3) != 0) {
                fVar31 = *pfStack_a4;
                psVar36 = psVar32;
                do {
                  psVar37 = psVar36 + 1;
                  fVar41 = *pfVar14;
                  pfVar14 = pfVar14 + 1;
                  fVar31 = fVar31 + (fVar54 + (float)(longlong)(int)*psVar36 * fVar55) * fVar41;
                  *pfStack_a4 = fVar31;
                  psVar36 = psVar37;
                } while (psVar37 != psVar32 + (uVar21 & 3));
              }
              iVar38 = (int)psVar7[2];
              iVar29 = iVar29 + 1;
            } while (iVar29 < iVar38);
          }
LAB_0c3f2688:
          uVar23 = (uint)*psVar7;
          iVar27 = iVar27 + 1;
          pfStack_a4 = pfVar6;
        } while (iVar27 < (int)uVar23);
      }
      bVar40 = uVar20 != uStack_98;
      uStack_98 = uStack_98 + 1;
    } while (bVar40);
  }
  return;
}


