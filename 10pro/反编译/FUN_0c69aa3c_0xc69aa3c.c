// FUN_0c69aa3c @ 0xc69aa3c  (thumb)

void FUN_0c69aa3c(float *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  short *psVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  char *pcVar29;
  float *pfVar30;
  int iVar31;
  float fVar32;
  int iVar33;
  int iVar34;
  char *pcVar35;
  char *pcVar36;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  float *pfVar42;
  char *pcVar43;
  char *pcVar44;
  bool bVar45;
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
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  char *pcStack_cc;
  int iStack_c4;
  int iStack_c0;
  char *pcStack_bc;
  char *pcStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  int iStack_68;
  char *pcVar37;
  
  psVar5 = (short *)param_1[4];
  iVar26 = (int)psVar5[4];
  iVar41 = (int)psVar5[2];
  fVar60 = *param_1;
  fVar59 = param_1[1];
  iVar18 = (int)psVar5[3];
  uVar38 = (((param_3 + iVar26 * 2) - (int)psVar5[5] * (iVar41 + -1)) + -1) / iVar18;
  uVar9 = uVar38 + 1;
  uVar22 = (uint)*psVar5;
  uVar6 = uVar9 & 0xfffffffc;
  if (0 < (int)uVar6) {
    iStack_68 = 0;
    do {
      iVar33 = iStack_68 * iVar18 - iVar26;
      iVar34 = (iStack_68 * iVar18 + iVar18) - iVar26;
      iVar19 = (iStack_68 + 3) * iVar18 - iVar26;
      pfVar42 = (float *)(param_4 + uVar22 * (iStack_68 + 3) * 4);
      pfVar10 = (float *)(param_4 + iStack_68 * uVar22 * 4);
      uVar39 = uVar22 & 0xfffffffc;
      iVar26 = (iStack_68 + 2) * iVar18 - iVar26;
      pfVar30 = (float *)(param_4 + uVar22 * (iStack_68 + 2) * 4);
      pfVar27 = (float *)(param_4 + (iStack_68 * uVar22 + uVar22) * 4);
      if ((int)uVar39 < 1) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        pfVar8 = pfVar42;
        pfVar16 = pfVar30;
        pfVar21 = pfVar10;
        pfVar25 = pfVar27;
        do {
          iVar11 = iVar41 * (iVar18 + 2);
          iVar12 = iVar41 * (iVar18 + 3);
          iVar13 = iVar18 * iVar41;
          iVar14 = iVar18 * iVar41 + iVar41;
          *pfVar21 = *(float *)((int)param_1[3] + iVar18 * 4);
          iVar23 = iVar18 * 4;
          iVar41 = iVar23 + 4;
          iVar28 = iVar23 + 8;
          pfVar21[1] = *(float *)((int)param_1[3] + iVar41);
          iVar31 = iVar23 + 0xc;
          pfVar21[2] = *(float *)((int)param_1[3] + iVar28);
          pfVar21[3] = *(float *)((int)param_1[3] + iVar31);
          *pfVar25 = *(float *)((int)param_1[3] + iVar23);
          pfVar25[1] = *(float *)((int)param_1[3] + iVar41);
          pfVar25[2] = *(float *)((int)param_1[3] + iVar28);
          pfVar25[3] = *(float *)((int)param_1[3] + iVar31);
          *pfVar16 = *(float *)((int)param_1[3] + iVar23);
          pfVar16[1] = *(float *)((int)param_1[3] + iVar41);
          pfVar16[2] = *(float *)((int)param_1[3] + iVar28);
          pfVar16[3] = *(float *)((int)param_1[3] + iVar31);
          *pfVar8 = *(float *)((int)param_1[3] + iVar23);
          pfVar8[1] = *(float *)((int)param_1[3] + iVar41);
          pfVar8[2] = *(float *)((int)param_1[3] + iVar28);
          pfVar8[3] = *(float *)((int)param_1[3] + iVar31);
          iVar41 = (int)psVar5[2];
          if (0 < iVar41) {
            iStack_a4 = 0;
            do {
              iVar31 = iStack_a4 * psVar5[5];
              iVar28 = iVar31 + iVar34;
              iVar23 = iVar31 + iVar26;
              iVar41 = iVar31 + iVar19;
              iVar31 = iVar31 + iVar33;
              bVar45 = -1 < iVar31 && iVar31 < param_3;
              if (iVar28 < 0) {
                bVar1 = false;
                if (-1 < iVar23) goto LAB_0c69ac34;
LAB_0c69b710:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar41) goto LAB_0c69ac48;
LAB_0c69b71a:
                bVar3 = false;
              }
              else {
                bVar1 = iVar28 < param_3;
                if (iVar23 < 0) goto LAB_0c69b710;
LAB_0c69ac34:
                bVar2 = iVar23 < param_3;
                bVar3 = bVar2;
                if (iVar41 < 0) goto LAB_0c69b71a;
LAB_0c69ac48:
                bVar2 = bVar3;
                bVar3 = iVar41 < param_3;
              }
              uVar22 = (uint)psVar5[1];
              pfVar24 = (float *)(param_2 + uVar22 * iVar31 * 4);
              pfVar20 = (float *)(param_2 + uVar22 * iVar28 * 4);
              pfVar15 = (float *)(param_2 + uVar22 * iVar23 * 4);
              pfVar7 = (float *)(param_2 + uVar22 * iVar41 * 4);
              fVar32 = param_1[2];
              pcStack_bc = (char *)(uVar22 * (iVar13 + iStack_a4) + (int)fVar32);
              pcStack_b0 = (char *)(uVar22 * (iVar14 + iStack_a4) + (int)fVar32);
              pcStack_ac = (char *)(uVar22 * (iVar11 + iStack_a4) + (int)fVar32);
              pcStack_a8 = (char *)(uVar22 * (iVar12 + iStack_a4) + (int)fVar32);
              uVar40 = (uVar22 << 0xe) >> 0x10;
              if (uVar40 != 0) {
                iVar41 = (int)pcStack_bc + 4;
                pcVar44 = pcStack_ac;
                pcVar29 = pcStack_b0;
                pcVar43 = pcStack_a8;
                do {
                  pcStack_cc = pcVar43 + 4;
                  fVar66 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -4) * fVar60;
                  fVar65 = fVar59 + (float)(longlong)(int)*pcVar29 * fVar60;
                  fVar64 = fVar59 + (float)(longlong)(int)*pcVar44 * fVar60;
                  fVar63 = fVar59 + (float)(longlong)(int)*pcVar43 * fVar60;
                  fVar62 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -3) * fVar60;
                  fVar61 = fVar59 + (float)(longlong)(int)pcVar29[1] * fVar60;
                  fVar32 = fVar59 + (float)(longlong)(int)pcVar44[1] * fVar60;
                  fVar46 = fVar59 + (float)(longlong)(int)pcVar43[1] * fVar60;
                  fVar47 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -2) * fVar60;
                  fVar48 = fVar59 + (float)(longlong)(int)pcVar29[2] * fVar60;
                  fVar53 = fVar59 + (float)(longlong)(int)pcVar44[3] * fVar60;
                  fVar49 = fVar59 + (float)(longlong)(int)pcVar44[2] * fVar60;
                  fVar50 = fVar59 + (float)(longlong)(int)pcVar43[2] * fVar60;
                  fVar51 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -1) * fVar60;
                  fVar52 = fVar59 + (float)(longlong)(int)pcVar29[3] * fVar60;
                  fVar54 = fVar59 + (float)(longlong)(int)pcVar43[3] * fVar60;
                  if (bVar45) {
                    fVar55 = *pfVar21 + *pfVar24 * fVar66;
                    *pfVar21 = fVar55;
                    fVar56 = pfVar21[1] + *pfVar24 * fVar65;
                    pfVar21[1] = fVar56;
                    fVar57 = pfVar21[2] + *pfVar24 * fVar64;
                    pfVar21[2] = fVar57;
                    fVar58 = pfVar21[3] + *pfVar24 * fVar63;
                    pfVar21[3] = fVar58;
                    fVar55 = fVar55 + pfVar24[1] * fVar62;
                    *pfVar21 = fVar55;
                    fVar56 = fVar56 + pfVar24[1] * fVar61;
                    pfVar21[1] = fVar56;
                    fVar57 = fVar57 + pfVar24[1] * fVar32;
                    pfVar21[2] = fVar57;
                    fVar58 = fVar58 + pfVar24[1] * fVar46;
                    pfVar21[3] = fVar58;
                    fVar55 = fVar55 + pfVar24[2] * fVar47;
                    *pfVar21 = fVar55;
                    fVar56 = fVar56 + pfVar24[2] * fVar48;
                    pfVar21[1] = fVar56;
                    fVar57 = fVar57 + pfVar24[2] * fVar49;
                    pfVar21[2] = fVar57;
                    fVar58 = fVar58 + pfVar24[2] * fVar50;
                    pfVar21[3] = fVar58;
                    *pfVar21 = fVar55 + pfVar24[3] * fVar51;
                    pfVar21[1] = fVar56 + pfVar24[3] * fVar52;
                    pfVar21[2] = fVar57 + pfVar24[3] * fVar53;
                    pfVar21[3] = fVar58 + pfVar24[3] * fVar54;
                    pfVar24 = pfVar24 + 4;
                  }
                  if (bVar1) {
                    fVar55 = *pfVar25 + *pfVar20 * fVar66;
                    *pfVar25 = fVar55;
                    fVar56 = pfVar25[1] + *pfVar20 * fVar65;
                    pfVar25[1] = fVar56;
                    fVar57 = pfVar25[2] + *pfVar20 * fVar64;
                    pfVar25[2] = fVar57;
                    fVar58 = pfVar25[3] + *pfVar20 * fVar63;
                    pfVar25[3] = fVar58;
                    fVar55 = fVar55 + pfVar20[1] * fVar62;
                    *pfVar25 = fVar55;
                    fVar56 = fVar56 + pfVar20[1] * fVar61;
                    pfVar25[1] = fVar56;
                    fVar57 = fVar57 + pfVar20[1] * fVar32;
                    pfVar25[2] = fVar57;
                    fVar58 = fVar58 + pfVar20[1] * fVar46;
                    pfVar25[3] = fVar58;
                    fVar55 = fVar55 + pfVar20[2] * fVar47;
                    *pfVar25 = fVar55;
                    fVar56 = fVar56 + pfVar20[2] * fVar48;
                    pfVar25[1] = fVar56;
                    fVar57 = fVar57 + pfVar20[2] * fVar49;
                    pfVar25[2] = fVar57;
                    fVar58 = fVar58 + pfVar20[2] * fVar50;
                    pfVar25[3] = fVar58;
                    *pfVar25 = fVar55 + pfVar20[3] * fVar51;
                    pfVar25[1] = fVar56 + pfVar20[3] * fVar52;
                    pfVar25[2] = fVar57 + pfVar20[3] * fVar53;
                    pfVar25[3] = fVar58 + pfVar20[3] * fVar54;
                    pfVar20 = pfVar20 + 4;
                  }
                  if (bVar2) {
                    fVar55 = *pfVar16 + *pfVar15 * fVar66;
                    *pfVar16 = fVar55;
                    fVar56 = pfVar16[1] + *pfVar15 * fVar65;
                    pfVar16[1] = fVar56;
                    fVar57 = pfVar16[2] + *pfVar15 * fVar64;
                    pfVar16[2] = fVar57;
                    fVar58 = pfVar16[3] + *pfVar15 * fVar63;
                    pfVar16[3] = fVar58;
                    fVar55 = fVar55 + pfVar15[1] * fVar62;
                    *pfVar16 = fVar55;
                    fVar56 = fVar56 + pfVar15[1] * fVar61;
                    pfVar16[1] = fVar56;
                    fVar57 = fVar57 + pfVar15[1] * fVar32;
                    pfVar16[2] = fVar57;
                    fVar58 = fVar58 + pfVar15[1] * fVar46;
                    pfVar16[3] = fVar58;
                    fVar55 = fVar55 + pfVar15[2] * fVar47;
                    *pfVar16 = fVar55;
                    fVar56 = fVar56 + pfVar15[2] * fVar48;
                    pfVar16[1] = fVar56;
                    fVar57 = fVar57 + pfVar15[2] * fVar49;
                    pfVar16[2] = fVar57;
                    fVar58 = fVar58 + pfVar15[2] * fVar50;
                    pfVar16[3] = fVar58;
                    *pfVar16 = fVar55 + pfVar15[3] * fVar51;
                    pfVar16[1] = fVar56 + pfVar15[3] * fVar52;
                    pfVar16[2] = fVar57 + pfVar15[3] * fVar53;
                    pfVar16[3] = fVar58 + pfVar15[3] * fVar54;
                    pfVar15 = pfVar15 + 4;
                  }
                  if (bVar3) {
                    fVar66 = *pfVar8 + *pfVar7 * fVar66;
                    *pfVar8 = fVar66;
                    fVar65 = pfVar8[1] + *pfVar7 * fVar65;
                    pfVar8[1] = fVar65;
                    fVar64 = pfVar8[2] + *pfVar7 * fVar64;
                    pfVar8[2] = fVar64;
                    fVar63 = pfVar8[3] + *pfVar7 * fVar63;
                    pfVar8[3] = fVar63;
                    fVar66 = fVar66 + pfVar7[1] * fVar62;
                    *pfVar8 = fVar66;
                    fVar65 = fVar65 + pfVar7[1] * fVar61;
                    pfVar8[1] = fVar65;
                    fVar64 = fVar64 + pfVar7[1] * fVar32;
                    pfVar8[2] = fVar64;
                    fVar63 = fVar63 + pfVar7[1] * fVar46;
                    pfVar8[3] = fVar63;
                    fVar66 = fVar66 + pfVar7[2] * fVar47;
                    *pfVar8 = fVar66;
                    fVar65 = fVar65 + pfVar7[2] * fVar48;
                    pfVar8[1] = fVar65;
                    fVar64 = fVar64 + pfVar7[2] * fVar49;
                    pfVar8[2] = fVar64;
                    fVar63 = fVar63 + pfVar7[2] * fVar50;
                    pfVar8[3] = fVar63;
                    *pfVar8 = fVar66 + pfVar7[3] * fVar51;
                    pfVar8[1] = fVar65 + pfVar7[3] * fVar52;
                    pfVar8[2] = fVar64 + pfVar7[3] * fVar53;
                    pfVar8[3] = fVar63 + pfVar7[3] * fVar54;
                    pfVar7 = pfVar7 + 4;
                  }
                  iVar41 = iVar41 + 4;
                  pcVar44 = pcVar44 + 4;
                  pcVar29 = pcVar29 + 4;
                  pcVar43 = pcStack_cc;
                } while ((int)pcStack_bc + (uVar40 - 1 & 0xffff) * 4 + 8 != iVar41);
                pcStack_bc = (char *)((int)pcStack_bc + uVar40 * 4);
                pcStack_b0 = pcStack_b0 + uVar40 * 4;
                pcStack_ac = pcStack_ac + uVar40 * 4;
                pcStack_a8 = pcStack_a8 + uVar40 * 4;
                uVar22 = (uint)psVar5[1];
              }
              if ((uVar22 & 3) != 0) {
                pcStack_b0 = pcStack_b0 + -1;
                pcStack_cc = pcStack_a8 + -1;
                pcVar43 = (char *)((int)pcStack_bc + ((uVar22 & 3) - 1 & 0xffff));
                pcVar29 = (char *)((int)pcStack_bc + -1);
                pcStack_bc = pcStack_ac + -1;
                do {
                  pcVar29 = pcVar29 + 1;
                  pcStack_b0 = pcStack_b0 + 1;
                  pcStack_bc = pcStack_bc + 1;
                  fVar32 = fVar59 + (float)(longlong)(int)*pcVar29 * fVar60;
                  pcStack_cc = pcStack_cc + 1;
                  fVar46 = fVar59 + (float)(longlong)(int)*pcStack_b0 * fVar60;
                  fVar47 = fVar59 + (float)(longlong)(int)*pcStack_bc * fVar60;
                  fVar48 = fVar59 + (float)(longlong)(int)*pcStack_cc * fVar60;
                  if (bVar45) {
                    *pfVar21 = *pfVar21 + *pfVar24 * fVar32;
                    pfVar21[1] = pfVar21[1] + *pfVar24 * fVar46;
                    pfVar21[2] = pfVar21[2] + *pfVar24 * fVar47;
                    fVar49 = *pfVar24;
                    pfVar24 = pfVar24 + 1;
                    pfVar21[3] = pfVar21[3] + fVar49 * fVar48;
                  }
                  if (bVar1) {
                    *pfVar25 = *pfVar25 + *pfVar20 * fVar32;
                    pfVar25[1] = pfVar25[1] + *pfVar20 * fVar46;
                    pfVar25[2] = pfVar25[2] + *pfVar20 * fVar47;
                    fVar49 = *pfVar20;
                    pfVar20 = pfVar20 + 1;
                    pfVar25[3] = pfVar25[3] + fVar49 * fVar48;
                  }
                  if (bVar2) {
                    *pfVar16 = *pfVar16 + *pfVar15 * fVar32;
                    pfVar16[1] = pfVar16[1] + *pfVar15 * fVar46;
                    pfVar16[2] = pfVar16[2] + *pfVar15 * fVar47;
                    fVar49 = *pfVar15;
                    pfVar15 = pfVar15 + 1;
                    pfVar16[3] = pfVar16[3] + fVar49 * fVar48;
                  }
                  if (bVar3) {
                    *pfVar8 = *pfVar8 + *pfVar7 * fVar32;
                    pfVar8[1] = pfVar8[1] + *pfVar7 * fVar46;
                    pfVar8[2] = pfVar8[2] + *pfVar7 * fVar47;
                    fVar32 = *pfVar7;
                    pfVar7 = pfVar7 + 1;
                    pfVar8[3] = pfVar8[3] + fVar32 * fVar48;
                  }
                } while (pcVar43 != pcVar29);
              }
              iVar41 = (int)psVar5[2];
              iStack_a4 = iStack_a4 + 1;
            } while (iStack_a4 < iVar41);
          }
          iVar18 = iVar18 + 4;
          pfVar8 = pfVar8 + 4;
          pfVar16 = pfVar16 + 4;
          pfVar21 = pfVar21 + 4;
          pfVar25 = pfVar25 + 4;
        } while (iVar18 < (int)uVar39);
        iVar18 = (uVar39 - 1 >> 2) + 1;
        pfVar10 = pfVar10 + iVar18 * 4;
        pfVar27 = pfVar27 + iVar18 * 4;
        pfVar30 = pfVar30 + iVar18 * 4;
        pfVar42 = pfVar42 + iVar18 * 4;
        iVar18 = iVar18 * 4;
        uVar22 = (uint)*psVar5;
      }
      if (iVar18 < (int)uVar22) {
        do {
          iVar11 = iVar18 * iVar41;
          *pfVar10 = *(float *)((int)param_1[3] + iVar18 * 4);
          *pfVar27 = *(float *)((int)param_1[3] + iVar18 * 4);
          *pfVar30 = *(float *)((int)param_1[3] + iVar18 * 4);
          *pfVar42 = *(float *)((int)param_1[3] + iVar18 * 4);
          iVar41 = (int)psVar5[2];
          if (0 < iVar41) {
            iStack_c0 = 0;
            do {
              iVar14 = iStack_c0 * psVar5[5];
              iVar13 = iVar14 + iVar34;
              iVar12 = iVar14 + iVar26;
              iVar41 = iVar14 + iVar19;
              iVar14 = iVar14 + iVar33;
              if (iVar14 < 0) {
                bVar45 = false;
                bVar1 = false;
                if (-1 < iVar13) goto LAB_0c69b446;
LAB_0c69b6ec:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar12) goto LAB_0c69b456;
LAB_0c69b6f6:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar41) goto LAB_0c69b466;
LAB_0c69b700:
                bVar3 = false;
              }
              else {
                bVar45 = iVar14 < param_3;
                bVar1 = bVar45;
                if (iVar13 < 0) goto LAB_0c69b6ec;
LAB_0c69b446:
                bVar45 = bVar1;
                bVar1 = iVar13 < param_3;
                bVar2 = bVar1;
                if (iVar12 < 0) goto LAB_0c69b6f6;
LAB_0c69b456:
                bVar1 = bVar2;
                bVar2 = iVar12 < param_3;
                bVar3 = bVar2;
                if (iVar41 < 0) goto LAB_0c69b700;
LAB_0c69b466:
                bVar2 = bVar3;
                bVar3 = iVar41 < param_3;
              }
              uVar39 = (uint)psVar5[1];
              pfVar25 = (float *)(param_2 + iVar14 * uVar39 * 4);
              pfVar21 = (float *)(param_2 + iVar13 * uVar39 * 4);
              pfVar16 = (float *)(param_2 + iVar12 * uVar39 * 4);
              pfVar8 = (float *)(param_2 + iVar41 * uVar39 * 4);
              iStack_c4 = uVar39 * (iStack_c0 + iVar11) + (int)param_1[2];
              uVar22 = (uVar39 << 0xe) >> 0x10;
              if (uVar22 != 0) {
                iVar41 = iStack_c4 + 4;
                do {
                  fVar32 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -4) * fVar60;
                  pcVar29 = (char *)(iVar41 + -1);
                  fVar46 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -3) * fVar60;
                  fVar47 = fVar59 + (float)(longlong)(int)*(char *)(iVar41 + -2) * fVar60;
                  iVar41 = iVar41 + 4;
                  fVar48 = fVar59 + (float)(longlong)(int)*pcVar29 * fVar60;
                  if (bVar45) {
                    fVar49 = *pfVar10 + *pfVar25 * fVar32;
                    *pfVar10 = fVar49;
                    fVar49 = fVar49 + pfVar25[1] * fVar46;
                    *pfVar10 = fVar49;
                    fVar49 = fVar49 + pfVar25[2] * fVar47;
                    *pfVar10 = fVar49;
                    *pfVar10 = fVar49 + pfVar25[3] * fVar48;
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar1) {
                    fVar49 = *pfVar27 + *pfVar21 * fVar32;
                    *pfVar27 = fVar49;
                    fVar49 = fVar49 + pfVar21[1] * fVar46;
                    *pfVar27 = fVar49;
                    fVar49 = fVar49 + pfVar21[2] * fVar47;
                    *pfVar27 = fVar49;
                    *pfVar27 = fVar49 + pfVar21[3] * fVar48;
                    pfVar21 = pfVar21 + 4;
                  }
                  if (bVar2) {
                    fVar49 = *pfVar30 + *pfVar16 * fVar32;
                    *pfVar30 = fVar49;
                    fVar49 = fVar49 + pfVar16[1] * fVar46;
                    *pfVar30 = fVar49;
                    fVar49 = fVar49 + pfVar16[2] * fVar47;
                    *pfVar30 = fVar49;
                    *pfVar30 = fVar49 + pfVar16[3] * fVar48;
                    pfVar16 = pfVar16 + 4;
                  }
                  if (bVar3) {
                    fVar32 = *pfVar42 + *pfVar8 * fVar32;
                    *pfVar42 = fVar32;
                    fVar32 = fVar32 + pfVar8[1] * fVar46;
                    *pfVar42 = fVar32;
                    fVar32 = fVar32 + pfVar8[2] * fVar47;
                    *pfVar42 = fVar32;
                    *pfVar42 = fVar32 + pfVar8[3] * fVar48;
                    pfVar8 = pfVar8 + 4;
                  }
                } while (iStack_c4 + (uVar22 - 1 & 0xffff) * 4 + 8 != iVar41);
                iStack_c4 = iStack_c4 + uVar22 * 4;
                uVar39 = (uint)psVar5[1];
              }
              if ((uVar39 & 3) != 0) {
                pcVar29 = (char *)(iStack_c4 + -1);
                do {
                  pcVar29 = pcVar29 + 1;
                  fVar32 = fVar59 + (float)(longlong)(int)*pcVar29 * fVar60;
                  if (bVar45) {
                    fVar46 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    *pfVar10 = *pfVar10 + fVar46 * fVar32;
                  }
                  if (bVar1) {
                    fVar46 = *pfVar21;
                    pfVar21 = pfVar21 + 1;
                    *pfVar27 = *pfVar27 + fVar46 * fVar32;
                  }
                  if (bVar2) {
                    fVar46 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    *pfVar30 = *pfVar30 + fVar46 * fVar32;
                  }
                  if (bVar3) {
                    fVar46 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    *pfVar42 = *pfVar42 + fVar46 * fVar32;
                  }
                } while ((char *)(iStack_c4 + ((uVar39 & 3) - 1 & 0xffff)) != pcVar29);
              }
              iVar41 = (int)psVar5[2];
              iStack_c0 = iStack_c0 + 1;
            } while (iStack_c0 < iVar41);
          }
          iVar18 = iVar18 + 1;
          uVar22 = (uint)*psVar5;
          pfVar27 = pfVar27 + 1;
          pfVar42 = pfVar42 + 1;
          pfVar30 = pfVar30 + 1;
          pfVar10 = pfVar10 + 1;
        } while (iVar18 < (int)uVar22);
      }
      iStack_68 = iStack_68 + 4;
      uVar39 = uVar6;
      if ((int)uVar6 <= iStack_68) goto LAB_0c69b736;
      iVar18 = (int)psVar5[3];
      iVar26 = (int)psVar5[4];
    } while( true );
  }
  uVar39 = 0;
LAB_0c69b736:
  pfVar27 = (float *)(param_4 + uVar22 * uVar6 * 4);
  if ((int)uVar39 < (int)uVar9) {
    do {
      uVar6 = uVar22 & 0xfffffffc;
      iVar18 = uVar39 * (int)psVar5[3] - (int)psVar5[4];
      if ((int)uVar6 < 1) {
        iVar26 = 0;
      }
      else {
        iVar19 = 0;
        iVar26 = 0;
        pfVar42 = pfVar27;
        do {
          *pfVar42 = *(float *)((int)param_1[3] + iVar19);
          iVar33 = iVar41 * (iVar26 + 2);
          iVar34 = iVar41 * (iVar26 + 3);
          iVar11 = iVar26 * iVar41;
          iVar12 = iVar26 * iVar41 + iVar41;
          pfVar42[1] = *(float *)((int)param_1[3] + iVar19 + 4);
          pfVar42[2] = *(float *)((int)param_1[3] + iVar19 + 8);
          pfVar42[3] = *(float *)((int)param_1[3] + iVar19 + 0xc);
          iVar41 = (int)psVar5[2];
          if (0 < iVar41) {
            iVar13 = 0;
            do {
              while ((iVar14 = iVar13 * psVar5[5] + iVar18, iVar14 < 0 || (param_3 <= iVar14))) {
                iVar13 = iVar13 + 1;
                if (iVar41 <= iVar13) goto LAB_0c69bb56;
              }
              uVar9 = (uint)psVar5[1];
              pfVar30 = (float *)(param_2 + uVar9 * iVar14 * 4);
              uVar22 = (uVar9 << 0xe) >> 0x10;
              fVar32 = param_1[2];
              pcVar35 = (char *)(uVar9 * (iVar11 + iVar13) + (int)fVar32);
              pcVar43 = (char *)(uVar9 * (iVar12 + iVar13) + (int)fVar32);
              pcVar44 = (char *)(uVar9 * (iVar33 + iVar13) + (int)fVar32);
              pcVar29 = (char *)(uVar9 * (iVar34 + iVar13) + (int)fVar32);
              if (uVar22 != 0) {
                fVar32 = *pfVar42;
                fVar46 = pfVar42[1];
                fVar47 = pfVar42[2];
                fVar48 = pfVar42[3];
                pcVar17 = pcVar35 + 4;
                pcVar37 = pcVar29;
                pfVar10 = pfVar30;
                pcVar36 = pcVar44;
                pcVar4 = pcVar43;
                do {
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar17[-4] * fVar60) * *pfVar10
                  ;
                  *pfVar42 = fVar32;
                  fVar46 = fVar46 + (fVar59 + (float)(longlong)(int)*pcVar4 * fVar60) * *pfVar10;
                  pfVar42[1] = fVar46;
                  fVar47 = fVar47 + (fVar59 + (float)(longlong)(int)*pcVar36 * fVar60) * *pfVar10;
                  pfVar42[2] = fVar47;
                  fVar48 = fVar48 + (fVar59 + (float)(longlong)(int)*pcVar37 * fVar60) * *pfVar10;
                  pfVar42[3] = fVar48;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar17[-3] * fVar60) *
                                    pfVar10[1];
                  *pfVar42 = fVar32;
                  fVar46 = fVar46 + (fVar59 + (float)(longlong)(int)pcVar4[1] * fVar60) * pfVar10[1]
                  ;
                  pfVar42[1] = fVar46;
                  fVar47 = fVar47 + (fVar59 + (float)(longlong)(int)pcVar36[1] * fVar60) *
                                    pfVar10[1];
                  pfVar42[2] = fVar47;
                  fVar48 = fVar48 + (fVar59 + (float)(longlong)(int)pcVar37[1] * fVar60) *
                                    pfVar10[1];
                  pfVar42[3] = fVar48;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar17[-2] * fVar60) *
                                    pfVar10[2];
                  *pfVar42 = fVar32;
                  fVar46 = fVar46 + (fVar59 + (float)(longlong)(int)pcVar4[2] * fVar60) * pfVar10[2]
                  ;
                  pfVar42[1] = fVar46;
                  fVar47 = fVar47 + (fVar59 + (float)(longlong)(int)pcVar36[2] * fVar60) *
                                    pfVar10[2];
                  pfVar42[2] = fVar47;
                  fVar48 = fVar48 + (fVar59 + (float)(longlong)(int)pcVar37[2] * fVar60) *
                                    pfVar10[2];
                  pfVar42[3] = fVar48;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar17[-1] * fVar60) *
                                    pfVar10[3];
                  *pfVar42 = fVar32;
                  fVar46 = fVar46 + (fVar59 + (float)(longlong)(int)pcVar4[3] * fVar60) * pfVar10[3]
                  ;
                  pfVar42[1] = fVar46;
                  fVar47 = fVar47 + (fVar59 + (float)(longlong)(int)pcVar36[3] * fVar60) *
                                    pfVar10[3];
                  pfVar42[2] = fVar47;
                  fVar48 = fVar48 + (fVar59 + (float)(longlong)(int)pcVar37[3] * fVar60) *
                                    pfVar10[3];
                  pcVar17 = pcVar17 + 4;
                  pfVar42[3] = fVar48;
                  pcVar37 = pcVar37 + 4;
                  pfVar10 = pfVar10 + 4;
                  pcVar36 = pcVar36 + 4;
                  pcVar4 = pcVar4 + 4;
                } while (pcVar35 + (uVar22 - 1 & 0xffff) * 4 + 8 != pcVar17);
                uVar9 = (uint)psVar5[1];
                pcVar35 = pcVar35 + uVar22 * 4;
                pcVar44 = pcVar44 + uVar22 * 4;
                pcVar43 = pcVar43 + uVar22 * 4;
                pcVar29 = pcVar29 + uVar22 * 4;
                pfVar30 = pfVar30 + uVar22 * 4;
              }
              if ((uVar9 & 3) != 0) {
                fVar32 = *pfVar42;
                fVar46 = pfVar42[1];
                fVar47 = pfVar42[2];
                fVar48 = pfVar42[3];
                pcVar37 = pcVar35;
                do {
                  pcVar36 = pcVar37 + 1;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)*pcVar37 * fVar60) * *pfVar30;
                  *pfVar42 = fVar32;
                  fVar46 = fVar46 + (fVar59 + (float)(longlong)(int)*pcVar43 * fVar60) * *pfVar30;
                  pfVar42[1] = fVar46;
                  fVar47 = fVar47 + (fVar59 + (float)(longlong)(int)*pcVar44 * fVar60) * *pfVar30;
                  pfVar42[2] = fVar47;
                  fVar48 = fVar48 + (fVar59 + (float)(longlong)(int)*pcVar29 * fVar60) * *pfVar30;
                  pfVar42[3] = fVar48;
                  pfVar30 = pfVar30 + 1;
                  pcVar37 = pcVar36;
                  pcVar29 = pcVar29 + 1;
                  pcVar43 = pcVar43 + 1;
                  pcVar44 = pcVar44 + 1;
                } while (pcVar36 != pcVar35 + (uVar9 & 3));
              }
              iVar13 = iVar13 + 1;
              iVar41 = (int)psVar5[2];
            } while (iVar13 < iVar41);
          }
LAB_0c69bb56:
          iVar26 = iVar26 + 4;
          iVar19 = iVar19 + 0x10;
          pfVar42 = pfVar42 + 4;
        } while (iVar26 < (int)uVar6);
        iVar26 = (uVar6 - 1 >> 2) + 1;
        uVar22 = (uint)*psVar5;
        pfVar27 = pfVar27 + iVar26 * 4;
        iVar26 = iVar26 * 4;
      }
      pfVar42 = pfVar27;
      if (iVar26 < (int)uVar22) {
        do {
          iVar19 = iVar26 * iVar41;
          pfVar42 = pfVar27 + 1;
          *pfVar27 = *(float *)((int)param_1[3] + iVar26 * 4);
          iVar41 = (int)psVar5[2];
          if (0 < iVar41) {
            iVar33 = 0;
            do {
              while ((iVar34 = iVar33 * psVar5[5] + iVar18, iVar34 < 0 || (param_3 <= iVar34))) {
                iVar33 = iVar33 + 1;
                if (iVar41 <= iVar33) goto LAB_0c69bce6;
              }
              uVar6 = (uint)psVar5[1];
              pfVar30 = (float *)(param_2 + uVar6 * iVar34 * 4);
              uVar9 = (uVar6 << 0xe) >> 0x10;
              pcVar29 = (char *)(uVar6 * (iVar33 + iVar19) + (int)param_1[2]);
              if (uVar9 != 0) {
                fVar32 = *pfVar27;
                pcVar43 = pcVar29 + 4;
                pfVar10 = pfVar30;
                do {
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar43[-4] * fVar60) * *pfVar10
                  ;
                  *pfVar27 = fVar32;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar43[-3] * fVar60) *
                                    pfVar10[1];
                  *pfVar27 = fVar32;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar43[-2] * fVar60) *
                                    pfVar10[2];
                  *pfVar27 = fVar32;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)pcVar43[-1] * fVar60) *
                                    pfVar10[3];
                  pcVar43 = pcVar43 + 4;
                  *pfVar27 = fVar32;
                  pfVar10 = pfVar10 + 4;
                } while (pcVar29 + (uVar9 - 1 & 0xffff) * 4 + 8 != pcVar43);
                uVar6 = (uint)psVar5[1];
                pcVar29 = pcVar29 + uVar9 * 4;
                pfVar30 = pfVar30 + uVar9 * 4;
              }
              if ((uVar6 & 3) != 0) {
                fVar32 = *pfVar27;
                pfVar10 = pfVar30 + (uVar6 & 3);
                do {
                  fVar46 = *pfVar30;
                  pfVar30 = pfVar30 + 1;
                  fVar32 = fVar32 + (fVar59 + (float)(longlong)(int)*pcVar29 * fVar60) * fVar46;
                  *pfVar27 = fVar32;
                  pcVar29 = pcVar29 + 1;
                } while (pfVar30 != pfVar10);
              }
              iVar41 = (int)psVar5[2];
              iVar33 = iVar33 + 1;
            } while (iVar33 < iVar41);
          }
LAB_0c69bce6:
          uVar22 = (uint)*psVar5;
          iVar26 = iVar26 + 1;
          pfVar27 = pfVar42;
        } while (iVar26 < (int)uVar22);
      }
      bVar45 = uVar38 != uVar39;
      pfVar27 = pfVar42;
      uVar39 = uVar39 + 1;
    } while (bVar45);
  }
  return;
}


