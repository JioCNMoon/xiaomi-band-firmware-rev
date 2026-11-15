// sport_record_index_get_content @ 0xc3f26c8  (thumb)

void sport_record_index_get_content(float *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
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
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  char *pcVar27;
  int iVar28;
  int iVar29;
  char *pcVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  char *pcVar34;
  uint uVar35;
  char *pcVar36;
  char *pcVar37;
  int iVar39;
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
  char *pcStack_cc;
  int iStack_c8;
  int iStack_c4;
  char *pcStack_b4;
  int iStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  float *pfStack_98;
  uint uStack_94;
  int iStack_74;
  int iStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  char *pcVar38;
  
  psVar7 = (short *)param_1[4];
  iVar28 = (int)psVar7[4];
  iVar39 = (int)psVar7[2];
  fVar55 = *param_1;
  fVar54 = param_1[1];
  iVar15 = (int)psVar7[3];
  uVar20 = (((param_3 + iVar28 * 2) - (int)psVar7[5] * (iVar39 + -1)) + -1) / iVar15;
  uVar21 = uVar20 + 1;
  uVar22 = uVar21 & 0xfffffffc;
  if (0 < (int)uVar22) {
    iStack_68 = 0;
    uVar23 = (uint)*psVar7;
    do {
      iVar31 = iStack_68 * iVar15 - iVar28;
      iVar32 = (iStack_68 * iVar15 + iVar15) - iVar28;
      iVar16 = (iStack_68 + 3) * iVar15 - iVar28;
      iVar28 = (iStack_68 + 2) * iVar15 - iVar28;
      pfStack_5c = (float *)(param_4 + uVar23 * (iStack_68 + 2) * 4);
      pfStack_60 = (float *)(param_4 + uVar23 * (iStack_68 + 3) * 4);
      pfStack_64 = (float *)(param_4 + iStack_68 * uVar23 * 4);
      pfStack_58 = (float *)(param_4 + (iStack_68 * uVar23 + uVar23) * 4);
      uVar8 = uVar23 & 0xfffffffc;
      if ((int)uVar8 < 1) {
        pcStack_ac = (char *)0x0;
      }
      else {
        iStack_74 = 0;
        pfVar6 = pfStack_5c;
        pfVar14 = pfStack_58;
        pfVar18 = pfStack_64;
        pfVar26 = pfStack_60;
        do {
          iVar9 = iVar39 * (iStack_74 + 2);
          iVar10 = iVar39 * (iStack_74 + 3);
          iVar11 = iStack_74 * iVar39;
          iVar12 = iStack_74 * iVar39 + iVar39;
          *pfVar18 = *(float *)((int)param_1[3] + iStack_74 * 4);
          iVar24 = iStack_74 * 4;
          iVar39 = iVar24 + 4;
          iVar15 = iVar24 + 8;
          pfVar18[1] = *(float *)((int)param_1[3] + iVar39);
          iVar29 = iVar24 + 0xc;
          pfVar18[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar18[3] = *(float *)((int)param_1[3] + iVar29);
          *pfVar14 = *(float *)((int)param_1[3] + iVar24);
          pfVar14[1] = *(float *)((int)param_1[3] + iVar39);
          pfVar14[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar14[3] = *(float *)((int)param_1[3] + iVar29);
          *pfVar6 = *(float *)((int)param_1[3] + iVar24);
          pfVar6[1] = *(float *)((int)param_1[3] + iVar39);
          pfVar6[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar6[3] = *(float *)((int)param_1[3] + iVar29);
          *pfVar26 = *(float *)((int)param_1[3] + iVar24);
          pfVar26[1] = *(float *)((int)param_1[3] + iVar39);
          pfVar26[2] = *(float *)((int)param_1[3] + iVar15);
          pfVar26[3] = *(float *)((int)param_1[3] + iVar29);
          iVar39 = (int)psVar7[2];
          if (0 < iVar39) {
            iStack_a4 = 0;
            do {
              iVar29 = iStack_a4 * psVar7[5];
              iVar24 = iVar29 + iVar32;
              iVar39 = iVar29 + iVar28;
              iVar15 = iVar29 + iVar16;
              iVar29 = iVar29 + iVar31;
              bVar40 = -1 < iVar29 && iVar29 < param_3;
              if (iVar24 < 0) {
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar39) goto LAB_0c3f28c0;
LAB_0c3f33b6:
                bVar2 = false;
                if (-1 < iVar15) goto LAB_0c3f28d2;
LAB_0c3f33c0:
                bVar3 = false;
              }
              else {
                bVar1 = iVar24 < param_3;
                bVar2 = bVar1;
                if (iVar39 < 0) goto LAB_0c3f33b6;
LAB_0c3f28c0:
                bVar1 = bVar2;
                bVar2 = iVar39 < param_3;
                if (iVar15 < 0) goto LAB_0c3f33c0;
LAB_0c3f28d2:
                bVar3 = iVar15 < param_3;
              }
              uVar23 = (uint)psVar7[1];
              pfVar25 = (float *)(param_2 + uVar23 * iVar29 * 4);
              pfVar17 = (float *)(param_2 + uVar23 * iVar24 * 4);
              pfVar13 = (float *)(param_2 + uVar23 * iVar39 * 4);
              pfVar5 = (float *)(param_2 + uVar23 * iVar15 * 4);
              fVar33 = param_1[2];
              iStack_b0 = uVar23 * (iVar11 + iStack_a4) + (int)fVar33;
              pcStack_b4 = (char *)(uVar23 * (iVar12 + iStack_a4) + (int)fVar33);
              pcStack_a8 = (char *)(uVar23 * (iVar9 + iStack_a4) + (int)fVar33);
              pcStack_ac = (char *)(uVar23 * (iVar10 + iStack_a4) + (int)fVar33);
              uVar35 = (uVar23 << 0xe) >> 0x10;
              if (uVar35 != 0) {
                iVar15 = iStack_b0 + 4;
                pcVar34 = pcStack_a8;
                pcVar27 = pcStack_b4;
                pcVar30 = pcStack_ac;
                do {
                  pcStack_cc = pcVar30 + 4;
                  fVar61 = fVar54 + (float)(longlong)(int)*(char *)(iVar15 + -4) * fVar55;
                  fVar60 = fVar54 + (float)(longlong)(int)*pcVar27 * fVar55;
                  fVar59 = fVar54 + (float)(longlong)(int)*pcVar34 * fVar55;
                  fVar58 = fVar54 + (float)(longlong)(int)*pcVar30 * fVar55;
                  fVar57 = fVar54 + (float)(longlong)(int)*(char *)(iVar15 + -3) * fVar55;
                  fVar56 = fVar54 + (float)(longlong)(int)pcVar27[1] * fVar55;
                  fVar33 = fVar54 + (float)(longlong)(int)pcVar34[1] * fVar55;
                  fVar41 = fVar54 + (float)(longlong)(int)pcVar30[1] * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*(char *)(iVar15 + -2) * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)pcVar27[2] * fVar55;
                  fVar48 = fVar54 + (float)(longlong)(int)pcVar34[3] * fVar55;
                  fVar44 = fVar54 + (float)(longlong)(int)pcVar34[2] * fVar55;
                  fVar45 = fVar54 + (float)(longlong)(int)pcVar30[2] * fVar55;
                  fVar46 = fVar54 + (float)(longlong)(int)*(char *)(iVar15 + -1) * fVar55;
                  fVar47 = fVar54 + (float)(longlong)(int)pcVar27[3] * fVar55;
                  fVar49 = fVar54 + (float)(longlong)(int)pcVar30[3] * fVar55;
                  if (bVar40) {
                    fVar50 = *pfVar18 + *pfVar25 * fVar61;
                    *pfVar18 = fVar50;
                    fVar51 = pfVar18[1] + *pfVar25 * fVar60;
                    pfVar18[1] = fVar51;
                    fVar52 = pfVar18[2] + *pfVar25 * fVar59;
                    pfVar18[2] = fVar52;
                    fVar53 = pfVar18[3] + *pfVar25 * fVar58;
                    pfVar18[3] = fVar53;
                    fVar50 = fVar50 + pfVar25[1] * fVar57;
                    *pfVar18 = fVar50;
                    fVar51 = fVar51 + pfVar25[1] * fVar56;
                    pfVar18[1] = fVar51;
                    fVar52 = fVar52 + pfVar25[1] * fVar33;
                    pfVar18[2] = fVar52;
                    fVar53 = fVar53 + pfVar25[1] * fVar41;
                    pfVar18[3] = fVar53;
                    fVar50 = fVar50 + pfVar25[2] * fVar42;
                    *pfVar18 = fVar50;
                    fVar51 = fVar51 + pfVar25[2] * fVar43;
                    pfVar18[1] = fVar51;
                    fVar52 = fVar52 + pfVar25[2] * fVar44;
                    pfVar18[2] = fVar52;
                    fVar53 = fVar53 + pfVar25[2] * fVar45;
                    pfVar18[3] = fVar53;
                    *pfVar18 = fVar50 + pfVar25[3] * fVar46;
                    pfVar18[1] = fVar51 + pfVar25[3] * fVar47;
                    pfVar18[2] = fVar52 + pfVar25[3] * fVar48;
                    pfVar18[3] = fVar53 + pfVar25[3] * fVar49;
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar1) {
                    fVar50 = *pfVar14 + *pfVar17 * fVar61;
                    *pfVar14 = fVar50;
                    fVar51 = pfVar14[1] + *pfVar17 * fVar60;
                    pfVar14[1] = fVar51;
                    fVar52 = pfVar14[2] + *pfVar17 * fVar59;
                    pfVar14[2] = fVar52;
                    fVar53 = pfVar14[3] + *pfVar17 * fVar58;
                    pfVar14[3] = fVar53;
                    fVar50 = fVar50 + pfVar17[1] * fVar57;
                    *pfVar14 = fVar50;
                    fVar51 = fVar51 + pfVar17[1] * fVar56;
                    pfVar14[1] = fVar51;
                    fVar52 = fVar52 + pfVar17[1] * fVar33;
                    pfVar14[2] = fVar52;
                    fVar53 = fVar53 + pfVar17[1] * fVar41;
                    pfVar14[3] = fVar53;
                    fVar50 = fVar50 + pfVar17[2] * fVar42;
                    *pfVar14 = fVar50;
                    fVar51 = fVar51 + pfVar17[2] * fVar43;
                    pfVar14[1] = fVar51;
                    fVar52 = fVar52 + pfVar17[2] * fVar44;
                    pfVar14[2] = fVar52;
                    fVar53 = fVar53 + pfVar17[2] * fVar45;
                    pfVar14[3] = fVar53;
                    *pfVar14 = fVar50 + pfVar17[3] * fVar46;
                    pfVar14[1] = fVar51 + pfVar17[3] * fVar47;
                    pfVar14[2] = fVar52 + pfVar17[3] * fVar48;
                    pfVar14[3] = fVar53 + pfVar17[3] * fVar49;
                    pfVar17 = pfVar17 + 4;
                  }
                  if (bVar2) {
                    fVar50 = *pfVar6 + *pfVar13 * fVar61;
                    *pfVar6 = fVar50;
                    fVar51 = pfVar6[1] + *pfVar13 * fVar60;
                    pfVar6[1] = fVar51;
                    fVar52 = pfVar6[2] + *pfVar13 * fVar59;
                    pfVar6[2] = fVar52;
                    fVar53 = pfVar6[3] + *pfVar13 * fVar58;
                    pfVar6[3] = fVar53;
                    fVar50 = fVar50 + pfVar13[1] * fVar57;
                    *pfVar6 = fVar50;
                    fVar51 = fVar51 + pfVar13[1] * fVar56;
                    pfVar6[1] = fVar51;
                    fVar52 = fVar52 + pfVar13[1] * fVar33;
                    pfVar6[2] = fVar52;
                    fVar53 = fVar53 + pfVar13[1] * fVar41;
                    pfVar6[3] = fVar53;
                    fVar50 = fVar50 + pfVar13[2] * fVar42;
                    *pfVar6 = fVar50;
                    fVar51 = fVar51 + pfVar13[2] * fVar43;
                    pfVar6[1] = fVar51;
                    fVar52 = fVar52 + pfVar13[2] * fVar44;
                    pfVar6[2] = fVar52;
                    fVar53 = fVar53 + pfVar13[2] * fVar45;
                    pfVar6[3] = fVar53;
                    *pfVar6 = fVar50 + pfVar13[3] * fVar46;
                    pfVar6[1] = fVar51 + pfVar13[3] * fVar47;
                    pfVar6[2] = fVar52 + pfVar13[3] * fVar48;
                    pfVar6[3] = fVar53 + pfVar13[3] * fVar49;
                    pfVar13 = pfVar13 + 4;
                  }
                  if (bVar3) {
                    fVar61 = *pfVar26 + *pfVar5 * fVar61;
                    *pfVar26 = fVar61;
                    fVar60 = pfVar26[1] + *pfVar5 * fVar60;
                    pfVar26[1] = fVar60;
                    fVar59 = pfVar26[2] + *pfVar5 * fVar59;
                    pfVar26[2] = fVar59;
                    fVar58 = pfVar26[3] + *pfVar5 * fVar58;
                    pfVar26[3] = fVar58;
                    fVar61 = fVar61 + pfVar5[1] * fVar57;
                    *pfVar26 = fVar61;
                    fVar60 = fVar60 + pfVar5[1] * fVar56;
                    pfVar26[1] = fVar60;
                    fVar59 = fVar59 + pfVar5[1] * fVar33;
                    pfVar26[2] = fVar59;
                    fVar58 = fVar58 + pfVar5[1] * fVar41;
                    pfVar26[3] = fVar58;
                    fVar61 = fVar61 + pfVar5[2] * fVar42;
                    *pfVar26 = fVar61;
                    fVar60 = fVar60 + pfVar5[2] * fVar43;
                    pfVar26[1] = fVar60;
                    fVar59 = fVar59 + pfVar5[2] * fVar44;
                    pfVar26[2] = fVar59;
                    fVar58 = fVar58 + pfVar5[2] * fVar45;
                    pfVar26[3] = fVar58;
                    *pfVar26 = fVar61 + pfVar5[3] * fVar46;
                    pfVar26[1] = fVar60 + pfVar5[3] * fVar47;
                    pfVar26[2] = fVar59 + pfVar5[3] * fVar48;
                    pfVar26[3] = fVar58 + pfVar5[3] * fVar49;
                    pfVar5 = pfVar5 + 4;
                  }
                  iVar15 = iVar15 + 4;
                  pcVar34 = pcVar34 + 4;
                  pcVar27 = pcVar27 + 4;
                  pcVar30 = pcStack_cc;
                } while (iStack_b0 + (uVar35 - 1 & 0xffff) * 4 + 8 != iVar15);
                iStack_b0 = iStack_b0 + uVar35 * 4;
                pcStack_b4 = pcStack_b4 + uVar35 * 4;
                pcStack_a8 = pcStack_a8 + uVar35 * 4;
                pcStack_ac = pcStack_ac + uVar35 * 4;
                uVar23 = (uint)psVar7[1];
              }
              if ((uVar23 & 3) != 0) {
                pcStack_b4 = pcStack_b4 + -1;
                pcStack_a8 = pcStack_a8 + -1;
                pcStack_ac = pcStack_ac + -1;
                pcVar34 = (char *)(iStack_b0 + -1);
                do {
                  pcVar34 = pcVar34 + 1;
                  pcStack_b4 = pcStack_b4 + 1;
                  pcStack_a8 = pcStack_a8 + 1;
                  fVar33 = fVar54 + (float)(longlong)(int)*pcVar34 * fVar55;
                  pcStack_ac = pcStack_ac + 1;
                  fVar41 = fVar54 + (float)(longlong)(int)*pcStack_b4 * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*pcStack_a8 * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)*pcStack_ac * fVar55;
                  if (bVar40) {
                    *pfVar18 = *pfVar18 + *pfVar25 * fVar33;
                    pfVar18[1] = pfVar18[1] + *pfVar25 * fVar41;
                    pfVar18[2] = pfVar18[2] + *pfVar25 * fVar42;
                    fVar44 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    pfVar18[3] = pfVar18[3] + fVar44 * fVar43;
                  }
                  if (bVar1) {
                    *pfVar14 = *pfVar14 + *pfVar17 * fVar33;
                    pfVar14[1] = pfVar14[1] + *pfVar17 * fVar41;
                    pfVar14[2] = pfVar14[2] + *pfVar17 * fVar42;
                    fVar44 = *pfVar17;
                    pfVar17 = pfVar17 + 1;
                    pfVar14[3] = pfVar14[3] + fVar44 * fVar43;
                  }
                  if (bVar2) {
                    *pfVar6 = *pfVar6 + *pfVar13 * fVar33;
                    pfVar6[1] = pfVar6[1] + *pfVar13 * fVar41;
                    pfVar6[2] = pfVar6[2] + *pfVar13 * fVar42;
                    fVar44 = *pfVar13;
                    pfVar13 = pfVar13 + 1;
                    pfVar6[3] = pfVar6[3] + fVar44 * fVar43;
                  }
                  if (bVar3) {
                    *pfVar26 = *pfVar26 + *pfVar5 * fVar33;
                    pfVar26[1] = pfVar26[1] + *pfVar5 * fVar41;
                    pfVar26[2] = pfVar26[2] + *pfVar5 * fVar42;
                    fVar33 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    pfVar26[3] = pfVar26[3] + fVar33 * fVar43;
                  }
                } while ((char *)(iStack_b0 + ((uVar23 & 3) - 1 & 0xffff)) != pcVar34);
              }
              iVar39 = (int)psVar7[2];
              iStack_a4 = iStack_a4 + 1;
            } while (iStack_a4 < iVar39);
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
        pcStack_ac = (char *)(iVar15 * 4);
        uVar23 = (uint)*psVar7;
      }
      if ((int)pcStack_ac < (int)uVar23) {
        do {
          iVar15 = (int)pcStack_ac * iVar39;
          *pfStack_64 = *(float *)((int)param_1[3] + (int)pcStack_ac * 4);
          *pfStack_58 = *(float *)((int)param_1[3] + (int)pcStack_ac * 4);
          *pfStack_5c = *(float *)((int)param_1[3] + (int)pcStack_ac * 4);
          *pfStack_60 = *(float *)((int)param_1[3] + (int)pcStack_ac * 4);
          iVar39 = (int)psVar7[2];
          if (0 < iVar39) {
            iStack_c4 = 0;
            do {
              iVar11 = iStack_c4 * psVar7[5];
              iVar10 = iVar11 + iVar32;
              iVar9 = iVar11 + iVar28;
              iVar39 = iVar11 + iVar16;
              iVar11 = iVar11 + iVar31;
              if (iVar11 < 0) {
                bVar40 = false;
                bVar1 = false;
                if (-1 < iVar10) goto LAB_0c3f30d8;
LAB_0c3f3392:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar9) goto LAB_0c3f30e8;
LAB_0c3f339c:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar39) goto LAB_0c3f30fc;
LAB_0c3f33a6:
                bVar3 = false;
              }
              else {
                bVar40 = iVar11 < param_3;
                bVar1 = bVar40;
                if (iVar10 < 0) goto LAB_0c3f3392;
LAB_0c3f30d8:
                bVar40 = bVar1;
                bVar1 = iVar10 < param_3;
                bVar2 = bVar1;
                if (iVar9 < 0) goto LAB_0c3f339c;
LAB_0c3f30e8:
                bVar1 = bVar2;
                bVar2 = iVar9 < param_3;
                bVar3 = bVar2;
                if (iVar39 < 0) goto LAB_0c3f33a6;
LAB_0c3f30fc:
                bVar2 = bVar3;
                if (iVar39 < param_3) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar23 = (uint)psVar7[1];
              pfVar26 = (float *)(param_2 + uVar23 * iVar11 * 4);
              pfVar18 = (float *)(param_2 + uVar23 * iVar10 * 4);
              pfVar14 = (float *)(param_2 + uVar23 * iVar9 * 4);
              pfVar6 = (float *)(param_2 + uVar23 * iVar39 * 4);
              iStack_c8 = uVar23 * (iStack_c4 + iVar15) + (int)param_1[2];
              uVar8 = (uVar23 << 0xe) >> 0x10;
              if (uVar8 != 0) {
                iVar39 = iStack_c8 + 4;
                do {
                  fVar33 = fVar54 + (float)(longlong)(int)*(char *)(iVar39 + -4) * fVar55;
                  fVar41 = fVar54 + (float)(longlong)(int)*(char *)(iVar39 + -3) * fVar55;
                  fVar42 = fVar54 + (float)(longlong)(int)*(char *)(iVar39 + -2) * fVar55;
                  fVar43 = fVar54 + (float)(longlong)(int)*(char *)(iVar39 + -1) * fVar55;
                  iVar39 = iVar39 + 4;
                  if (bVar40) {
                    fVar44 = *pfStack_64 + *pfVar26 * fVar33;
                    *pfStack_64 = fVar44;
                    fVar44 = fVar44 + pfVar26[1] * fVar41;
                    *pfStack_64 = fVar44;
                    fVar44 = fVar44 + pfVar26[2] * fVar42;
                    *pfStack_64 = fVar44;
                    *pfStack_64 = fVar44 + pfVar26[3] * fVar43;
                    pfVar26 = pfVar26 + 4;
                  }
                  if (bVar1) {
                    fVar44 = *pfStack_58 + *pfVar18 * fVar33;
                    *pfStack_58 = fVar44;
                    fVar44 = fVar44 + pfVar18[1] * fVar41;
                    *pfStack_58 = fVar44;
                    fVar44 = fVar44 + pfVar18[2] * fVar42;
                    *pfStack_58 = fVar44;
                    *pfStack_58 = fVar44 + pfVar18[3] * fVar43;
                    pfVar18 = pfVar18 + 4;
                  }
                  if (bVar2) {
                    fVar44 = *pfStack_5c + *pfVar14 * fVar33;
                    *pfStack_5c = fVar44;
                    fVar44 = fVar44 + pfVar14[1] * fVar41;
                    *pfStack_5c = fVar44;
                    fVar44 = fVar44 + pfVar14[2] * fVar42;
                    *pfStack_5c = fVar44;
                    *pfStack_5c = fVar44 + pfVar14[3] * fVar43;
                    pfVar14 = pfVar14 + 4;
                  }
                  if (bVar3) {
                    fVar33 = *pfStack_60 + *pfVar6 * fVar33;
                    *pfStack_60 = fVar33;
                    fVar33 = fVar33 + pfVar6[1] * fVar41;
                    *pfStack_60 = fVar33;
                    fVar33 = fVar33 + pfVar6[2] * fVar42;
                    *pfStack_60 = fVar33;
                    *pfStack_60 = fVar33 + pfVar6[3] * fVar43;
                    pfVar6 = pfVar6 + 4;
                  }
                } while (iStack_c8 + (uVar8 - 1 & 0xffff) * 4 + 8 != iVar39);
                iStack_c8 = iStack_c8 + uVar8 * 4;
                uVar23 = (uint)psVar7[1];
              }
              if ((uVar23 & 3) != 0) {
                pcVar34 = (char *)(iStack_c8 + -1);
                do {
                  pcVar34 = pcVar34 + 1;
                  fVar33 = fVar54 + (float)(longlong)(int)*pcVar34 * fVar55;
                  if (bVar40) {
                    fVar41 = *pfVar26;
                    pfVar26 = pfVar26 + 1;
                    *pfStack_64 = *pfStack_64 + fVar41 * fVar33;
                  }
                  if (bVar1) {
                    fVar41 = *pfVar18;
                    pfVar18 = pfVar18 + 1;
                    *pfStack_58 = *pfStack_58 + fVar41 * fVar33;
                  }
                  if (bVar2) {
                    fVar41 = *pfVar14;
                    pfVar14 = pfVar14 + 1;
                    *pfStack_5c = *pfStack_5c + fVar41 * fVar33;
                  }
                  if (bVar3) {
                    fVar41 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *pfStack_60 = *pfStack_60 + fVar41 * fVar33;
                  }
                } while ((char *)(iStack_c8 + ((uVar23 & 3) - 1 & 0xffff)) != pcVar34);
              }
              iVar39 = (int)psVar7[2];
              iStack_c4 = iStack_c4 + 1;
            } while (iStack_c4 < iVar39);
          }
          uVar23 = (uint)*psVar7;
          pcStack_ac = (char *)((int)pcStack_ac + 1);
          pfStack_58 = pfStack_58 + 1;
          pfStack_60 = pfStack_60 + 1;
          pfStack_5c = pfStack_5c + 1;
          pfStack_64 = pfStack_64 + 1;
        } while ((int)pcStack_ac < (int)uVar23);
      }
      iStack_68 = iStack_68 + 4;
      uStack_94 = uVar22;
      if ((int)uVar22 <= iStack_68) goto LAB_0c3f33d2;
      iVar15 = (int)psVar7[3];
      iVar28 = (int)psVar7[4];
    } while( true );
  }
  uStack_94 = 0;
  uVar23 = (uint)*psVar7;
LAB_0c3f33d2:
  pfStack_98 = (float *)(param_4 + uVar23 * uVar22 * 4);
  if ((int)uStack_94 < (int)uVar21) {
    do {
      uVar21 = uVar23 & 0xfffffffc;
      iVar15 = uStack_94 * (int)psVar7[3] - (int)psVar7[4];
      if ((int)uVar21 < 1) {
        iVar28 = 0;
      }
      else {
        pcStack_a8 = (char *)0x0;
        pcStack_ac = (char *)0x0;
        pfVar6 = pfStack_98;
        do {
          *pfVar6 = *(float *)((int)param_1[3] + (int)pcStack_a8);
          iVar28 = iVar39 * ((int)pcStack_ac + 2);
          iVar16 = iVar39 * ((int)pcStack_ac + 3);
          iVar31 = (int)pcStack_ac * iVar39;
          iVar32 = (int)pcStack_ac * iVar39 + iVar39;
          pfVar6[1] = *(float *)((int)param_1[3] + (int)pcStack_a8 + 4);
          pfVar6[2] = *(float *)((int)param_1[3] + (int)pcStack_a8 + 8);
          pfVar6[3] = *(float *)((int)param_1[3] + (int)pcStack_a8 + 0xc);
          iVar39 = (int)psVar7[2];
          if (0 < iVar39) {
            iVar9 = 0;
            do {
              while ((iVar10 = iVar9 * psVar7[5] + iVar15, iVar10 < 0 || (param_3 <= iVar10))) {
                iVar9 = iVar9 + 1;
                if (iVar39 <= iVar9) goto LAB_0c3f37ec;
              }
              uVar22 = (uint)psVar7[1];
              pfVar14 = (float *)(param_2 + uVar22 * iVar10 * 4);
              fVar33 = param_1[2];
              uVar23 = (uVar22 << 0xe) >> 0x10;
              pcVar36 = (char *)(uVar22 * (iVar31 + iVar9) + (int)fVar33);
              pcVar27 = (char *)(uVar22 * (iVar32 + iVar9) + (int)fVar33);
              pcVar34 = (char *)(uVar22 * (iVar28 + iVar9) + (int)fVar33);
              pcVar30 = (char *)(uVar22 * (iVar16 + iVar9) + (int)fVar33);
              if (uVar23 != 0) {
                fVar33 = *pfVar6;
                fVar41 = pfVar6[1];
                fVar42 = pfVar6[2];
                fVar43 = pfVar6[3];
                pcVar19 = pcVar36 + 4;
                pcVar38 = pcVar34;
                pcVar37 = pcVar30;
                pfVar18 = pfVar14;
                pcVar4 = pcVar27;
                do {
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar19[-4] * fVar55) * *pfVar18
                  ;
                  *pfVar6 = fVar33;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)*pcVar4 * fVar55) * *pfVar18;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)*pcVar38 * fVar55) * *pfVar18;
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)*pcVar37 * fVar55) * *pfVar18;
                  pfVar6[3] = fVar43;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar19[-3] * fVar55) *
                                    pfVar18[1];
                  *pfVar6 = fVar33;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)pcVar4[1] * fVar55) * pfVar18[1]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)pcVar38[1] * fVar55) *
                                    pfVar18[1];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)pcVar37[1] * fVar55) *
                                    pfVar18[1];
                  pfVar6[3] = fVar43;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar19[-2] * fVar55) *
                                    pfVar18[2];
                  *pfVar6 = fVar33;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)pcVar4[2] * fVar55) * pfVar18[2]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)pcVar38[2] * fVar55) *
                                    pfVar18[2];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)pcVar37[2] * fVar55) *
                                    pfVar18[2];
                  pfVar6[3] = fVar43;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar19[-1] * fVar55) *
                                    pfVar18[3];
                  *pfVar6 = fVar33;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)pcVar4[3] * fVar55) * pfVar18[3]
                  ;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)pcVar38[3] * fVar55) *
                                    pfVar18[3];
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)pcVar37[3] * fVar55) *
                                    pfVar18[3];
                  pcVar19 = pcVar19 + 4;
                  pfVar6[3] = fVar43;
                  pcVar38 = pcVar38 + 4;
                  pcVar37 = pcVar37 + 4;
                  pfVar18 = pfVar18 + 4;
                  pcVar4 = pcVar4 + 4;
                } while (pcVar36 + (uVar23 - 1 & 0xffff) * 4 + 8 != pcVar19);
                uVar22 = (uint)psVar7[1];
                pcVar36 = pcVar36 + uVar23 * 4;
                pcVar27 = pcVar27 + uVar23 * 4;
                pcVar34 = pcVar34 + uVar23 * 4;
                pcVar30 = pcVar30 + uVar23 * 4;
                pfVar14 = pfVar14 + uVar23 * 4;
              }
              if ((uVar22 & 3) != 0) {
                fVar33 = *pfVar6;
                fVar41 = pfVar6[1];
                fVar42 = pfVar6[2];
                fVar43 = pfVar6[3];
                pcVar38 = pcVar36;
                do {
                  pcVar37 = pcVar38 + 1;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)*pcVar38 * fVar55) * *pfVar14;
                  *pfVar6 = fVar33;
                  fVar41 = fVar41 + (fVar54 + (float)(longlong)(int)*pcVar27 * fVar55) * *pfVar14;
                  pfVar6[1] = fVar41;
                  fVar42 = fVar42 + (fVar54 + (float)(longlong)(int)*pcVar34 * fVar55) * *pfVar14;
                  pfVar6[2] = fVar42;
                  fVar43 = fVar43 + (fVar54 + (float)(longlong)(int)*pcVar30 * fVar55) * *pfVar14;
                  pfVar6[3] = fVar43;
                  pfVar14 = pfVar14 + 1;
                  pcVar38 = pcVar37;
                  pcVar34 = pcVar34 + 1;
                  pcVar27 = pcVar27 + 1;
                  pcVar30 = pcVar30 + 1;
                } while (pcVar37 != pcVar36 + (uVar22 & 3));
              }
              iVar9 = iVar9 + 1;
              iVar39 = (int)psVar7[2];
            } while (iVar9 < iVar39);
          }
LAB_0c3f37ec:
          pcStack_a8 = (char *)((int)pcStack_a8 + 0x10);
          pcStack_ac = (char *)((int)pcStack_ac + 4);
          pfVar6 = pfVar6 + 4;
        } while ((int)pcStack_ac < (int)uVar21);
        iVar28 = (uVar21 - 1 >> 2) + 1;
        pfStack_98 = pfStack_98 + iVar28 * 4;
        uVar23 = (uint)*psVar7;
        iVar28 = iVar28 * 4;
      }
      if (iVar28 < (int)uVar23) {
        do {
          iVar16 = iVar28 * iVar39;
          pfVar6 = pfStack_98 + 1;
          *pfStack_98 = *(float *)((int)param_1[3] + iVar28 * 4);
          iVar39 = (int)psVar7[2];
          if (0 < iVar39) {
            iVar31 = 0;
            do {
              while ((iVar32 = iVar31 * psVar7[5] + iVar15, iVar32 < 0 || (param_3 <= iVar32))) {
                iVar31 = iVar31 + 1;
                if (iVar39 <= iVar31) goto LAB_0c3f397a;
              }
              uVar21 = (uint)psVar7[1];
              pfVar14 = (float *)(param_2 + uVar21 * iVar32 * 4);
              uVar22 = (uVar21 << 0xe) >> 0x10;
              pcVar34 = (char *)(uVar21 * (iVar31 + iVar16) + (int)param_1[2]);
              if (uVar22 != 0) {
                fVar33 = *pfStack_98;
                pcVar27 = pcVar34 + 4;
                pfVar18 = pfVar14;
                do {
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar27[-4] * fVar55) * *pfVar18
                  ;
                  *pfStack_98 = fVar33;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar27[-3] * fVar55) *
                                    pfVar18[1];
                  *pfStack_98 = fVar33;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar27[-2] * fVar55) *
                                    pfVar18[2];
                  *pfStack_98 = fVar33;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)pcVar27[-1] * fVar55) *
                                    pfVar18[3];
                  pcVar27 = pcVar27 + 4;
                  *pfStack_98 = fVar33;
                  pfVar18 = pfVar18 + 4;
                } while (pcVar34 + (uVar22 - 1 & 0xffff) * 4 + 8 != pcVar27);
                uVar21 = (uint)psVar7[1];
                pcVar34 = pcVar34 + uVar22 * 4;
                pfVar14 = pfVar14 + uVar22 * 4;
              }
              if ((uVar21 & 3) != 0) {
                fVar33 = *pfStack_98;
                pcVar27 = pcVar34;
                do {
                  pcVar30 = pcVar27 + 1;
                  fVar41 = *pfVar14;
                  pfVar14 = pfVar14 + 1;
                  fVar33 = fVar33 + (fVar54 + (float)(longlong)(int)*pcVar27 * fVar55) * fVar41;
                  *pfStack_98 = fVar33;
                  pcVar27 = pcVar30;
                } while (pcVar30 != pcVar34 + (uVar21 & 3));
              }
              iVar39 = (int)psVar7[2];
              iVar31 = iVar31 + 1;
            } while (iVar31 < iVar39);
          }
LAB_0c3f397a:
          uVar23 = (uint)*psVar7;
          iVar28 = iVar28 + 1;
          pfStack_98 = pfVar6;
        } while (iVar28 < (int)uVar23);
      }
      bVar40 = uVar20 != uStack_94;
      uStack_94 = uStack_94 + 1;
    } while (bVar40);
  }
  return;
}


