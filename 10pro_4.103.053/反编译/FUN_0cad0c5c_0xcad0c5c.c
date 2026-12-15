// FUN_0cad0c5c @ 0xcad0c5c  (thumb)

void FUN_0cad0c5c(float *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  float *pfVar5;
  short *psVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  uint uVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  short *psVar30;
  float *pfVar31;
  int iVar32;
  float fVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  short *psVar37;
  short *psVar38;
  uint uVar40;
  uint uVar41;
  int iVar42;
  short *psVar43;
  float *pfVar44;
  short *psVar45;
  bool bVar46;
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
  float fVar67;
  float *pfStack_cc;
  int iStack_c4;
  int iStack_c0;
  short *psStack_bc;
  short *psStack_b0;
  short *psStack_ac;
  int iStack_a8;
  short *psStack_a4;
  int iStack_68;
  short *psVar39;
  
  psVar6 = (short *)param_1[4];
  iVar27 = (int)psVar6[4];
  iVar42 = (int)psVar6[2];
  fVar61 = *param_1;
  fVar60 = param_1[1];
  iVar19 = (int)psVar6[3];
  uVar40 = (((param_3 + iVar27 * 2) - (int)psVar6[5] * (iVar42 + -1)) + -1) / iVar19;
  uVar10 = uVar40 + 1;
  uVar23 = (uint)*psVar6;
  uVar7 = uVar10 & 0xfffffffc;
  if (0 < (int)uVar7) {
    iStack_68 = 0;
    do {
      iVar34 = iStack_68 * iVar19 - iVar27;
      iVar35 = (iStack_68 * iVar19 + iVar19) - iVar27;
      iVar20 = (iStack_68 + 3) * iVar19 - iVar27;
      pfVar44 = (float *)(param_4 + uVar23 * (iStack_68 + 3) * 4);
      pfVar11 = (float *)(param_4 + iStack_68 * uVar23 * 4);
      uVar41 = uVar23 & 0xfffffffc;
      iVar27 = (iStack_68 + 2) * iVar19 - iVar27;
      pfVar31 = (float *)(param_4 + uVar23 * (iStack_68 + 2) * 4);
      pfVar28 = (float *)(param_4 + (iStack_68 * uVar23 + uVar23) * 4);
      if ((int)uVar41 < 1) {
        iVar19 = 0;
      }
      else {
        iVar19 = 0;
        pfVar9 = pfVar44;
        pfVar17 = pfVar31;
        pfVar22 = pfVar28;
        pfVar26 = pfVar11;
        do {
          iVar12 = iVar42 * (iVar19 + 2);
          iVar13 = iVar42 * (iVar19 + 3);
          iVar14 = iVar19 * iVar42;
          iVar15 = iVar19 * iVar42 + iVar42;
          *pfVar26 = *(float *)((int)param_1[3] + iVar19 * 4);
          iVar24 = iVar19 * 4;
          iVar42 = iVar24 + 4;
          iVar29 = iVar24 + 8;
          pfVar26[1] = *(float *)((int)param_1[3] + iVar42);
          iVar32 = iVar24 + 0xc;
          pfVar26[2] = *(float *)((int)param_1[3] + iVar29);
          pfVar26[3] = *(float *)((int)param_1[3] + iVar32);
          *pfVar22 = *(float *)((int)param_1[3] + iVar24);
          pfVar22[1] = *(float *)((int)param_1[3] + iVar42);
          pfVar22[2] = *(float *)((int)param_1[3] + iVar29);
          pfVar22[3] = *(float *)((int)param_1[3] + iVar32);
          *pfVar17 = *(float *)((int)param_1[3] + iVar24);
          pfVar17[1] = *(float *)((int)param_1[3] + iVar42);
          pfVar17[2] = *(float *)((int)param_1[3] + iVar29);
          pfVar17[3] = *(float *)((int)param_1[3] + iVar32);
          *pfVar9 = *(float *)((int)param_1[3] + iVar24);
          pfVar9[1] = *(float *)((int)param_1[3] + iVar42);
          pfVar9[2] = *(float *)((int)param_1[3] + iVar29);
          pfVar9[3] = *(float *)((int)param_1[3] + iVar32);
          iVar42 = (int)psVar6[2];
          if (0 < iVar42) {
            iStack_a8 = 0;
            do {
              iVar32 = iStack_a8 * psVar6[5];
              iVar29 = iVar32 + iVar35;
              iVar24 = iVar32 + iVar27;
              iVar42 = iVar32 + iVar20;
              iVar32 = iVar32 + iVar34;
              bVar46 = -1 < iVar32 && iVar32 < param_3;
              if (iVar29 < 0) {
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar24) goto LAB_0cad0e56;
LAB_0cad1950:
                bVar2 = false;
                if (-1 < iVar42) goto LAB_0cad0e68;
LAB_0cad195a:
                bVar3 = false;
              }
              else {
                bVar1 = iVar29 < param_3;
                bVar2 = bVar1;
                if (iVar24 < 0) goto LAB_0cad1950;
LAB_0cad0e56:
                bVar1 = bVar2;
                bVar2 = iVar24 < param_3;
                if (iVar42 < 0) goto LAB_0cad195a;
LAB_0cad0e68:
                bVar3 = iVar42 < param_3;
              }
              uVar23 = (uint)psVar6[1];
              pfVar25 = (float *)(param_2 + uVar23 * iVar32 * 4);
              pfVar21 = (float *)(param_2 + uVar23 * iVar29 * 4);
              pfVar16 = (float *)(param_2 + uVar23 * iVar24 * 4);
              pfVar8 = (float *)(param_2 + uVar23 * iVar42 * 4);
              fVar33 = param_1[2];
              psStack_bc = (short *)((int)fVar33 + uVar23 * (iVar14 + iStack_a8) * 2);
              psStack_b0 = (short *)((int)fVar33 + uVar23 * (iVar12 + iStack_a8) * 2);
              psStack_a4 = (short *)((int)fVar33 + uVar23 * (iVar15 + iStack_a8) * 2);
              psStack_ac = (short *)((int)fVar33 + uVar23 * (iVar13 + iStack_a8) * 2);
              uVar36 = (uVar23 << 0xe) >> 0x10;
              pfStack_cc = pfVar25;
              if (uVar36 != 0) {
                iVar42 = (int)psStack_bc + 8;
                psVar30 = psStack_b0;
                psVar43 = psStack_a4;
                pfVar5 = (float *)psStack_ac;
                do {
                  pfStack_cc = (float *)((int)pfVar5 + 8);
                  fVar67 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -8) * fVar61;
                  fVar66 = fVar60 + (float)(longlong)(int)*psVar43 * fVar61;
                  fVar65 = fVar60 + (float)(longlong)(int)*psVar30 * fVar61;
                  fVar64 = fVar60 + (float)(longlong)(int)*(short *)pfVar5 * fVar61;
                  fVar63 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -6) * fVar61;
                  fVar62 = fVar60 + (float)(longlong)(int)psVar43[1] * fVar61;
                  fVar33 = fVar60 + (float)(longlong)(int)psVar30[1] * fVar61;
                  fVar47 = fVar60 + (float)(longlong)(int)*(short *)((int)pfVar5 + 2) * fVar61;
                  fVar48 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -4) * fVar61;
                  fVar49 = fVar60 + (float)(longlong)(int)psVar43[2] * fVar61;
                  fVar54 = fVar60 + (float)(longlong)(int)psVar30[3] * fVar61;
                  fVar50 = fVar60 + (float)(longlong)(int)psVar30[2] * fVar61;
                  fVar51 = fVar60 + (float)(longlong)(int)*(short *)((int)pfVar5 + 4) * fVar61;
                  fVar52 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -2) * fVar61;
                  fVar53 = fVar60 + (float)(longlong)(int)psVar43[3] * fVar61;
                  fVar55 = fVar60 + (float)(longlong)(int)*(short *)((int)pfVar5 + 6) * fVar61;
                  if (bVar46) {
                    fVar56 = *pfVar26 + *pfVar25 * fVar67;
                    *pfVar26 = fVar56;
                    fVar57 = pfVar26[1] + *pfVar25 * fVar66;
                    pfVar26[1] = fVar57;
                    fVar58 = pfVar26[2] + *pfVar25 * fVar65;
                    pfVar26[2] = fVar58;
                    fVar59 = pfVar26[3] + *pfVar25 * fVar64;
                    pfVar26[3] = fVar59;
                    fVar56 = fVar56 + pfVar25[1] * fVar63;
                    *pfVar26 = fVar56;
                    fVar57 = fVar57 + pfVar25[1] * fVar62;
                    pfVar26[1] = fVar57;
                    fVar58 = fVar58 + pfVar25[1] * fVar33;
                    pfVar26[2] = fVar58;
                    fVar59 = fVar59 + pfVar25[1] * fVar47;
                    pfVar26[3] = fVar59;
                    fVar56 = fVar56 + pfVar25[2] * fVar48;
                    *pfVar26 = fVar56;
                    fVar57 = fVar57 + pfVar25[2] * fVar49;
                    pfVar26[1] = fVar57;
                    fVar58 = fVar58 + pfVar25[2] * fVar50;
                    pfVar26[2] = fVar58;
                    fVar59 = fVar59 + pfVar25[2] * fVar51;
                    pfVar26[3] = fVar59;
                    *pfVar26 = fVar56 + pfVar25[3] * fVar52;
                    pfVar26[1] = fVar57 + pfVar25[3] * fVar53;
                    pfVar26[2] = fVar58 + pfVar25[3] * fVar54;
                    pfVar26[3] = fVar59 + pfVar25[3] * fVar55;
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar1) {
                    fVar56 = *pfVar22 + *pfVar21 * fVar67;
                    *pfVar22 = fVar56;
                    fVar57 = pfVar22[1] + *pfVar21 * fVar66;
                    pfVar22[1] = fVar57;
                    fVar58 = pfVar22[2] + *pfVar21 * fVar65;
                    pfVar22[2] = fVar58;
                    fVar59 = pfVar22[3] + *pfVar21 * fVar64;
                    pfVar22[3] = fVar59;
                    fVar56 = fVar56 + pfVar21[1] * fVar63;
                    *pfVar22 = fVar56;
                    fVar57 = fVar57 + pfVar21[1] * fVar62;
                    pfVar22[1] = fVar57;
                    fVar58 = fVar58 + pfVar21[1] * fVar33;
                    pfVar22[2] = fVar58;
                    fVar59 = fVar59 + pfVar21[1] * fVar47;
                    pfVar22[3] = fVar59;
                    fVar56 = fVar56 + pfVar21[2] * fVar48;
                    *pfVar22 = fVar56;
                    fVar57 = fVar57 + pfVar21[2] * fVar49;
                    pfVar22[1] = fVar57;
                    fVar58 = fVar58 + pfVar21[2] * fVar50;
                    pfVar22[2] = fVar58;
                    fVar59 = fVar59 + pfVar21[2] * fVar51;
                    pfVar22[3] = fVar59;
                    *pfVar22 = fVar56 + pfVar21[3] * fVar52;
                    pfVar22[1] = fVar57 + pfVar21[3] * fVar53;
                    pfVar22[2] = fVar58 + pfVar21[3] * fVar54;
                    pfVar22[3] = fVar59 + pfVar21[3] * fVar55;
                    pfVar21 = pfVar21 + 4;
                  }
                  if (bVar2) {
                    fVar56 = *pfVar17 + *pfVar16 * fVar67;
                    *pfVar17 = fVar56;
                    fVar57 = pfVar17[1] + *pfVar16 * fVar66;
                    pfVar17[1] = fVar57;
                    fVar58 = pfVar17[2] + *pfVar16 * fVar65;
                    pfVar17[2] = fVar58;
                    fVar59 = pfVar17[3] + *pfVar16 * fVar64;
                    pfVar17[3] = fVar59;
                    fVar56 = fVar56 + pfVar16[1] * fVar63;
                    *pfVar17 = fVar56;
                    fVar57 = fVar57 + pfVar16[1] * fVar62;
                    pfVar17[1] = fVar57;
                    fVar58 = fVar58 + pfVar16[1] * fVar33;
                    pfVar17[2] = fVar58;
                    fVar59 = fVar59 + pfVar16[1] * fVar47;
                    pfVar17[3] = fVar59;
                    fVar56 = fVar56 + pfVar16[2] * fVar48;
                    *pfVar17 = fVar56;
                    fVar57 = fVar57 + pfVar16[2] * fVar49;
                    pfVar17[1] = fVar57;
                    fVar58 = fVar58 + pfVar16[2] * fVar50;
                    pfVar17[2] = fVar58;
                    fVar59 = fVar59 + pfVar16[2] * fVar51;
                    pfVar17[3] = fVar59;
                    *pfVar17 = fVar56 + pfVar16[3] * fVar52;
                    pfVar17[1] = fVar57 + pfVar16[3] * fVar53;
                    pfVar17[2] = fVar58 + pfVar16[3] * fVar54;
                    pfVar17[3] = fVar59 + pfVar16[3] * fVar55;
                    pfVar16 = pfVar16 + 4;
                  }
                  if (bVar3) {
                    fVar67 = *pfVar9 + *pfVar8 * fVar67;
                    *pfVar9 = fVar67;
                    fVar66 = pfVar9[1] + *pfVar8 * fVar66;
                    pfVar9[1] = fVar66;
                    fVar65 = pfVar9[2] + *pfVar8 * fVar65;
                    pfVar9[2] = fVar65;
                    fVar64 = pfVar9[3] + *pfVar8 * fVar64;
                    pfVar9[3] = fVar64;
                    fVar67 = fVar67 + pfVar8[1] * fVar63;
                    *pfVar9 = fVar67;
                    fVar66 = fVar66 + pfVar8[1] * fVar62;
                    pfVar9[1] = fVar66;
                    fVar65 = fVar65 + pfVar8[1] * fVar33;
                    pfVar9[2] = fVar65;
                    fVar64 = fVar64 + pfVar8[1] * fVar47;
                    pfVar9[3] = fVar64;
                    fVar67 = fVar67 + pfVar8[2] * fVar48;
                    *pfVar9 = fVar67;
                    fVar66 = fVar66 + pfVar8[2] * fVar49;
                    pfVar9[1] = fVar66;
                    fVar65 = fVar65 + pfVar8[2] * fVar50;
                    pfVar9[2] = fVar65;
                    fVar64 = fVar64 + pfVar8[2] * fVar51;
                    pfVar9[3] = fVar64;
                    *pfVar9 = fVar67 + pfVar8[3] * fVar52;
                    pfVar9[1] = fVar66 + pfVar8[3] * fVar53;
                    pfVar9[2] = fVar65 + pfVar8[3] * fVar54;
                    pfVar9[3] = fVar64 + pfVar8[3] * fVar55;
                    pfVar8 = pfVar8 + 4;
                  }
                  iVar42 = iVar42 + 8;
                  psVar30 = psVar30 + 4;
                  psVar43 = psVar43 + 4;
                  pfVar5 = pfStack_cc;
                } while ((int)psStack_bc + (uVar36 - 1 & 0xffff) * 8 + 0x10 != iVar42);
                psStack_bc = (short *)((int)psStack_bc + uVar36 * 8);
                psStack_a4 = psStack_a4 + uVar36 * 4;
                psStack_b0 = psStack_b0 + uVar36 * 4;
                psStack_ac = psStack_ac + uVar36 * 4;
                uVar23 = (uint)psVar6[1];
                pfStack_cc = pfVar25;
              }
              if ((uVar23 & 3) != 0) {
                psStack_a4 = psStack_a4 + -1;
                psVar43 = (short *)((int)psStack_bc + ((uVar23 & 3) - 1 & 0xffff) * 2);
                psVar30 = (short *)((int)psStack_bc + -2);
                pfVar25 = pfStack_cc;
                pfStack_cc = (float *)(psStack_ac + -1);
                psStack_bc = psStack_b0 + -1;
                do {
                  psVar30 = psVar30 + 1;
                  psStack_a4 = psStack_a4 + 1;
                  psStack_bc = psStack_bc + 1;
                  fVar33 = fVar60 + (float)(longlong)(int)*psVar30 * fVar61;
                  pfStack_cc = (float *)((int)pfStack_cc + 2);
                  fVar47 = fVar60 + (float)(longlong)(int)*psStack_a4 * fVar61;
                  fVar48 = fVar60 + (float)(longlong)(int)*psStack_bc * fVar61;
                  fVar49 = fVar60 + (float)(longlong)(int)*(short *)pfStack_cc * fVar61;
                  if (bVar46) {
                    *pfVar26 = *pfVar26 + *pfVar25 * fVar33;
                    pfVar26[1] = pfVar26[1] + *pfVar25 * fVar47;
                    pfVar26[2] = pfVar26[2] + *pfVar25 * fVar48;
                    fVar50 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    pfVar26[3] = pfVar26[3] + fVar50 * fVar49;
                  }
                  if (bVar1) {
                    *pfVar22 = *pfVar22 + *pfVar21 * fVar33;
                    pfVar22[1] = pfVar22[1] + *pfVar21 * fVar47;
                    pfVar22[2] = pfVar22[2] + *pfVar21 * fVar48;
                    fVar50 = *pfVar21;
                    pfVar21 = pfVar21 + 1;
                    pfVar22[3] = pfVar22[3] + fVar50 * fVar49;
                  }
                  if (bVar2) {
                    *pfVar17 = *pfVar17 + *pfVar16 * fVar33;
                    pfVar17[1] = pfVar17[1] + *pfVar16 * fVar47;
                    pfVar17[2] = pfVar17[2] + *pfVar16 * fVar48;
                    fVar50 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    pfVar17[3] = pfVar17[3] + fVar50 * fVar49;
                  }
                  if (bVar3) {
                    *pfVar9 = *pfVar9 + *pfVar8 * fVar33;
                    pfVar9[1] = pfVar9[1] + *pfVar8 * fVar47;
                    pfVar9[2] = pfVar9[2] + *pfVar8 * fVar48;
                    fVar33 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    pfVar9[3] = pfVar9[3] + fVar33 * fVar49;
                  }
                } while (psVar43 != psVar30);
              }
              iVar42 = (int)psVar6[2];
              iStack_a8 = iStack_a8 + 1;
            } while (iStack_a8 < iVar42);
          }
          iVar19 = iVar19 + 4;
          pfVar9 = pfVar9 + 4;
          pfVar17 = pfVar17 + 4;
          pfVar22 = pfVar22 + 4;
          pfVar26 = pfVar26 + 4;
        } while (iVar19 < (int)uVar41);
        iVar19 = (uVar41 - 1 >> 2) + 1;
        pfVar11 = pfVar11 + iVar19 * 4;
        pfVar28 = pfVar28 + iVar19 * 4;
        pfVar31 = pfVar31 + iVar19 * 4;
        pfVar44 = pfVar44 + iVar19 * 4;
        iVar19 = iVar19 * 4;
        uVar23 = (uint)*psVar6;
      }
      if (iVar19 < (int)uVar23) {
        do {
          iVar12 = iVar19 * iVar42;
          *pfVar11 = *(float *)((int)param_1[3] + iVar19 * 4);
          *pfVar28 = *(float *)((int)param_1[3] + iVar19 * 4);
          *pfVar31 = *(float *)((int)param_1[3] + iVar19 * 4);
          *pfVar44 = *(float *)((int)param_1[3] + iVar19 * 4);
          iVar42 = (int)psVar6[2];
          if (0 < iVar42) {
            iStack_c0 = 0;
            do {
              iVar15 = iStack_c0 * psVar6[5];
              iVar14 = iVar15 + iVar35;
              iVar13 = iVar15 + iVar27;
              iVar42 = iVar15 + iVar20;
              iVar15 = iVar15 + iVar34;
              if (iVar15 < 0) {
                bVar46 = false;
                bVar1 = false;
                if (-1 < iVar14) goto LAB_0cad1684;
LAB_0cad192c:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar13) goto LAB_0cad1694;
LAB_0cad1936:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar42) goto LAB_0cad16a4;
LAB_0cad1940:
                bVar3 = false;
              }
              else {
                bVar46 = iVar15 < param_3;
                bVar1 = bVar46;
                if (iVar14 < 0) goto LAB_0cad192c;
LAB_0cad1684:
                bVar46 = bVar1;
                bVar1 = iVar14 < param_3;
                bVar2 = bVar1;
                if (iVar13 < 0) goto LAB_0cad1936;
LAB_0cad1694:
                bVar1 = bVar2;
                bVar2 = iVar13 < param_3;
                bVar3 = bVar2;
                if (iVar42 < 0) goto LAB_0cad1940;
LAB_0cad16a4:
                bVar2 = bVar3;
                bVar3 = iVar42 < param_3;
              }
              uVar41 = (uint)psVar6[1];
              pfVar26 = (float *)(param_2 + iVar15 * uVar41 * 4);
              pfVar22 = (float *)(param_2 + iVar14 * uVar41 * 4);
              pfVar17 = (float *)(param_2 + iVar13 * uVar41 * 4);
              pfVar9 = (float *)(param_2 + iVar42 * uVar41 * 4);
              iStack_c4 = (int)param_1[2] + uVar41 * (iStack_c0 + iVar12) * 2;
              uVar23 = (uVar41 << 0xe) >> 0x10;
              if (uVar23 != 0) {
                iVar42 = iStack_c4 + 8;
                do {
                  fVar33 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -8) * fVar61;
                  psVar30 = (short *)(iVar42 + -2);
                  fVar47 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -6) * fVar61;
                  fVar48 = fVar60 + (float)(longlong)(int)*(short *)(iVar42 + -4) * fVar61;
                  iVar42 = iVar42 + 8;
                  fVar49 = fVar60 + (float)(longlong)(int)*psVar30 * fVar61;
                  if (bVar46) {
                    fVar50 = *pfVar11 + *pfVar26 * fVar33;
                    *pfVar11 = fVar50;
                    fVar50 = fVar50 + pfVar26[1] * fVar47;
                    *pfVar11 = fVar50;
                    fVar50 = fVar50 + pfVar26[2] * fVar48;
                    *pfVar11 = fVar50;
                    *pfVar11 = fVar50 + pfVar26[3] * fVar49;
                    pfVar26 = pfVar26 + 4;
                  }
                  if (bVar1) {
                    fVar50 = *pfVar28 + *pfVar22 * fVar33;
                    *pfVar28 = fVar50;
                    fVar50 = fVar50 + pfVar22[1] * fVar47;
                    *pfVar28 = fVar50;
                    fVar50 = fVar50 + pfVar22[2] * fVar48;
                    *pfVar28 = fVar50;
                    *pfVar28 = fVar50 + pfVar22[3] * fVar49;
                    pfVar22 = pfVar22 + 4;
                  }
                  if (bVar2) {
                    fVar50 = *pfVar31 + *pfVar17 * fVar33;
                    *pfVar31 = fVar50;
                    fVar50 = fVar50 + pfVar17[1] * fVar47;
                    *pfVar31 = fVar50;
                    fVar50 = fVar50 + pfVar17[2] * fVar48;
                    *pfVar31 = fVar50;
                    *pfVar31 = fVar50 + pfVar17[3] * fVar49;
                    pfVar17 = pfVar17 + 4;
                  }
                  if (bVar3) {
                    fVar33 = *pfVar44 + *pfVar9 * fVar33;
                    *pfVar44 = fVar33;
                    fVar33 = fVar33 + pfVar9[1] * fVar47;
                    *pfVar44 = fVar33;
                    fVar33 = fVar33 + pfVar9[2] * fVar48;
                    *pfVar44 = fVar33;
                    *pfVar44 = fVar33 + pfVar9[3] * fVar49;
                    pfVar9 = pfVar9 + 4;
                  }
                } while (iStack_c4 + (uVar23 - 1 & 0xffff) * 8 + 0x10 != iVar42);
                iStack_c4 = iStack_c4 + uVar23 * 8;
                uVar41 = (uint)psVar6[1];
              }
              if ((uVar41 & 3) != 0) {
                psVar30 = (short *)(iStack_c4 + -2);
                do {
                  psVar30 = psVar30 + 1;
                  fVar33 = fVar60 + (float)(longlong)(int)*psVar30 * fVar61;
                  if (bVar46) {
                    fVar47 = *pfVar26;
                    pfVar26 = pfVar26 + 1;
                    *pfVar11 = *pfVar11 + fVar47 * fVar33;
                  }
                  if (bVar1) {
                    fVar47 = *pfVar22;
                    pfVar22 = pfVar22 + 1;
                    *pfVar28 = *pfVar28 + fVar47 * fVar33;
                  }
                  if (bVar2) {
                    fVar47 = *pfVar17;
                    pfVar17 = pfVar17 + 1;
                    *pfVar31 = *pfVar31 + fVar47 * fVar33;
                  }
                  if (bVar3) {
                    fVar47 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    *pfVar44 = *pfVar44 + fVar47 * fVar33;
                  }
                } while ((short *)(iStack_c4 + ((uVar41 & 3) - 1 & 0xffff) * 2) != psVar30);
              }
              iVar42 = (int)psVar6[2];
              iStack_c0 = iStack_c0 + 1;
            } while (iStack_c0 < iVar42);
          }
          iVar19 = iVar19 + 1;
          uVar23 = (uint)*psVar6;
          pfVar28 = pfVar28 + 1;
          pfVar44 = pfVar44 + 1;
          pfVar31 = pfVar31 + 1;
          pfVar11 = pfVar11 + 1;
        } while (iVar19 < (int)uVar23);
      }
      iStack_68 = iStack_68 + 4;
      uVar41 = uVar7;
      if ((int)uVar7 <= iStack_68) goto LAB_0cad1976;
      iVar19 = (int)psVar6[3];
      iVar27 = (int)psVar6[4];
    } while( true );
  }
  uVar41 = 0;
LAB_0cad1976:
  pfVar28 = (float *)(param_4 + uVar23 * uVar7 * 4);
  if ((int)uVar41 < (int)uVar10) {
    do {
      uVar7 = uVar23 & 0xfffffffc;
      iVar19 = uVar41 * (int)psVar6[3] - (int)psVar6[4];
      if ((int)uVar7 < 1) {
        iVar27 = 0;
      }
      else {
        iVar20 = 0;
        iVar27 = 0;
        pfVar44 = pfVar28;
        do {
          *pfVar44 = *(float *)((int)param_1[3] + iVar20);
          iVar34 = iVar42 * (iVar27 + 2);
          iVar35 = iVar42 * (iVar27 + 3);
          iVar12 = iVar27 * iVar42;
          iVar13 = iVar27 * iVar42 + iVar42;
          pfVar44[1] = *(float *)((int)param_1[3] + iVar20 + 4);
          pfVar44[2] = *(float *)((int)param_1[3] + iVar20 + 8);
          pfVar44[3] = *(float *)((int)param_1[3] + iVar20 + 0xc);
          iVar42 = (int)psVar6[2];
          if (0 < iVar42) {
            iVar14 = 0;
            do {
              while ((iVar15 = iVar14 * psVar6[5] + iVar19, iVar15 < 0 || (param_3 <= iVar15))) {
                iVar14 = iVar14 + 1;
                if (iVar42 <= iVar14) goto LAB_0cad1dac;
              }
              uVar10 = (uint)psVar6[1];
              pfVar31 = (float *)(param_2 + uVar10 * iVar15 * 4);
              fVar33 = param_1[2];
              uVar23 = (uVar10 << 0xe) >> 0x10;
              psVar37 = (short *)((int)fVar33 + uVar10 * (iVar12 + iVar14) * 2);
              psVar43 = (short *)((int)fVar33 + uVar10 * (iVar13 + iVar14) * 2);
              psVar45 = (short *)((int)fVar33 + uVar10 * (iVar34 + iVar14) * 2);
              psVar30 = (short *)((int)fVar33 + uVar10 * (iVar35 + iVar14) * 2);
              if (uVar23 != 0) {
                fVar33 = *pfVar44;
                fVar47 = pfVar44[1];
                fVar48 = pfVar44[2];
                fVar49 = pfVar44[3];
                psVar18 = psVar37 + 4;
                psVar38 = psVar30;
                pfVar11 = pfVar31;
                psVar39 = psVar45;
                psVar4 = psVar43;
                do {
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar18[-4] * fVar61) * *pfVar11
                  ;
                  *pfVar44 = fVar33;
                  fVar47 = fVar47 + (fVar60 + (float)(longlong)(int)*psVar4 * fVar61) * *pfVar11;
                  pfVar44[1] = fVar47;
                  fVar48 = fVar48 + (fVar60 + (float)(longlong)(int)*psVar39 * fVar61) * *pfVar11;
                  pfVar44[2] = fVar48;
                  fVar49 = fVar49 + (fVar60 + (float)(longlong)(int)*psVar38 * fVar61) * *pfVar11;
                  pfVar44[3] = fVar49;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar18[-3] * fVar61) *
                                    pfVar11[1];
                  *pfVar44 = fVar33;
                  fVar47 = fVar47 + (fVar60 + (float)(longlong)(int)psVar4[1] * fVar61) * pfVar11[1]
                  ;
                  pfVar44[1] = fVar47;
                  fVar48 = fVar48 + (fVar60 + (float)(longlong)(int)psVar39[1] * fVar61) *
                                    pfVar11[1];
                  pfVar44[2] = fVar48;
                  fVar49 = fVar49 + (fVar60 + (float)(longlong)(int)psVar38[1] * fVar61) *
                                    pfVar11[1];
                  pfVar44[3] = fVar49;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar18[-2] * fVar61) *
                                    pfVar11[2];
                  *pfVar44 = fVar33;
                  fVar47 = fVar47 + (fVar60 + (float)(longlong)(int)psVar4[2] * fVar61) * pfVar11[2]
                  ;
                  pfVar44[1] = fVar47;
                  fVar48 = fVar48 + (fVar60 + (float)(longlong)(int)psVar39[2] * fVar61) *
                                    pfVar11[2];
                  pfVar44[2] = fVar48;
                  fVar49 = fVar49 + (fVar60 + (float)(longlong)(int)psVar38[2] * fVar61) *
                                    pfVar11[2];
                  pfVar44[3] = fVar49;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar18[-1] * fVar61) *
                                    pfVar11[3];
                  *pfVar44 = fVar33;
                  fVar47 = fVar47 + (fVar60 + (float)(longlong)(int)psVar4[3] * fVar61) * pfVar11[3]
                  ;
                  pfVar44[1] = fVar47;
                  fVar48 = fVar48 + (fVar60 + (float)(longlong)(int)psVar39[3] * fVar61) *
                                    pfVar11[3];
                  pfVar44[2] = fVar48;
                  fVar49 = fVar49 + (fVar60 + (float)(longlong)(int)psVar38[3] * fVar61) *
                                    pfVar11[3];
                  psVar18 = psVar18 + 4;
                  pfVar44[3] = fVar49;
                  psVar38 = psVar38 + 4;
                  pfVar11 = pfVar11 + 4;
                  psVar39 = psVar39 + 4;
                  psVar4 = psVar4 + 4;
                } while (psVar37 + (uVar23 - 1 & 0xffff) * 4 + 8 != psVar18);
                uVar10 = (uint)psVar6[1];
                psVar37 = psVar37 + uVar23 * 4;
                psVar45 = psVar45 + uVar23 * 4;
                psVar43 = psVar43 + uVar23 * 4;
                psVar30 = psVar30 + uVar23 * 4;
                pfVar31 = pfVar31 + uVar23 * 4;
              }
              if ((uVar10 & 3) != 0) {
                fVar33 = *pfVar44;
                fVar47 = pfVar44[1];
                fVar48 = pfVar44[2];
                fVar49 = pfVar44[3];
                psVar38 = psVar37;
                do {
                  psVar39 = psVar38 + 1;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)*psVar38 * fVar61) * *pfVar31;
                  *pfVar44 = fVar33;
                  fVar47 = fVar47 + (fVar60 + (float)(longlong)(int)*psVar43 * fVar61) * *pfVar31;
                  pfVar44[1] = fVar47;
                  fVar48 = fVar48 + (fVar60 + (float)(longlong)(int)*psVar45 * fVar61) * *pfVar31;
                  pfVar44[2] = fVar48;
                  fVar49 = fVar49 + (fVar60 + (float)(longlong)(int)*psVar30 * fVar61) * *pfVar31;
                  pfVar44[3] = fVar49;
                  pfVar31 = pfVar31 + 1;
                  psVar38 = psVar39;
                  psVar30 = psVar30 + 1;
                  psVar43 = psVar43 + 1;
                  psVar45 = psVar45 + 1;
                } while (psVar39 != psVar37 + (uVar10 & 3));
              }
              iVar14 = iVar14 + 1;
              iVar42 = (int)psVar6[2];
            } while (iVar14 < iVar42);
          }
LAB_0cad1dac:
          iVar27 = iVar27 + 4;
          iVar20 = iVar20 + 0x10;
          pfVar44 = pfVar44 + 4;
        } while (iVar27 < (int)uVar7);
        iVar27 = (uVar7 - 1 >> 2) + 1;
        uVar23 = (uint)*psVar6;
        pfVar28 = pfVar28 + iVar27 * 4;
        iVar27 = iVar27 * 4;
      }
      pfVar44 = pfVar28;
      if (iVar27 < (int)uVar23) {
        do {
          iVar20 = iVar27 * iVar42;
          pfVar44 = pfVar28 + 1;
          *pfVar28 = *(float *)((int)param_1[3] + iVar27 * 4);
          iVar42 = (int)psVar6[2];
          if (0 < iVar42) {
            iVar34 = 0;
            do {
              while ((iVar35 = iVar34 * psVar6[5] + iVar19, iVar35 < 0 || (param_3 <= iVar35))) {
                iVar34 = iVar34 + 1;
                if (iVar42 <= iVar34) goto LAB_0cad1f42;
              }
              uVar7 = (uint)psVar6[1];
              pfVar31 = (float *)(param_2 + uVar7 * iVar35 * 4);
              uVar10 = (uVar7 << 0xe) >> 0x10;
              psVar30 = (short *)((int)param_1[2] + uVar7 * (iVar34 + iVar20) * 2);
              if (uVar10 != 0) {
                fVar33 = *pfVar28;
                psVar43 = psVar30 + 4;
                pfVar11 = pfVar31;
                do {
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar43[-4] * fVar61) * *pfVar11
                  ;
                  *pfVar28 = fVar33;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar43[-3] * fVar61) *
                                    pfVar11[1];
                  *pfVar28 = fVar33;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar43[-2] * fVar61) *
                                    pfVar11[2];
                  *pfVar28 = fVar33;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)psVar43[-1] * fVar61) *
                                    pfVar11[3];
                  psVar43 = psVar43 + 4;
                  *pfVar28 = fVar33;
                  pfVar11 = pfVar11 + 4;
                } while (psVar30 + (uVar10 - 1 & 0xffff) * 4 + 8 != psVar43);
                uVar7 = (uint)psVar6[1];
                psVar30 = psVar30 + uVar10 * 4;
                pfVar31 = pfVar31 + uVar10 * 4;
              }
              if ((uVar7 & 3) != 0) {
                fVar33 = *pfVar28;
                pfVar11 = pfVar31 + (uVar7 & 3);
                do {
                  fVar47 = *pfVar31;
                  pfVar31 = pfVar31 + 1;
                  fVar33 = fVar33 + (fVar60 + (float)(longlong)(int)*psVar30 * fVar61) * fVar47;
                  *pfVar28 = fVar33;
                  psVar30 = psVar30 + 1;
                } while (pfVar31 != pfVar11);
              }
              iVar42 = (int)psVar6[2];
              iVar34 = iVar34 + 1;
            } while (iVar34 < iVar42);
          }
LAB_0cad1f42:
          uVar23 = (uint)*psVar6;
          iVar27 = iVar27 + 1;
          pfVar28 = pfVar44;
        } while (iVar27 < (int)uVar23);
      }
      bVar46 = uVar40 != uVar41;
      pfVar28 = pfVar44;
      uVar41 = uVar41 + 1;
    } while (bVar46);
  }
  return;
}


