// FUN_0c3fb028 @ 0xc3fb028  (thumb)

void FUN_0c3fb028(float *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  float *pfVar10;
  short *psVar11;
  short *psVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  uint uVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  short *psVar30;
  uint uVar31;
  int iVar32;
  short *psVar33;
  short *psVar34;
  short *psVar35;
  uint uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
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
  float *pfStack_b4;
  uint uStack_ac;
  uint uStack_a8;
  short *psStack_94;
  
  fVar52 = *param_1;
  fVar51 = param_1[1];
  uStack_a8 = 0;
  do {
    uVar14 = (uint)*(byte *)((int)param_1 + 0x13);
    uVar9 = (uint)*(byte *)(param_1 + 5);
    iVar32 = 0;
    iVar4 = uVar14 * uStack_a8 - uVar9;
    iVar18 = uVar14 * uStack_a8 + uVar14;
    iVar5 = iVar18 - uVar9;
    iVar18 = iVar18 + uVar14;
    iVar6 = iVar18 - uVar9;
    iVar18 = (uVar14 + iVar18) - uVar9;
    bVar1 = *(byte *)(param_1 + 4);
    iVar23 = (uint)bVar1 * 4;
    iVar19 = uStack_a8 * iVar23 + iVar23 + 0x10 + param_3;
    uStack_ac = 0;
    pfVar13 = (float *)(iVar23 * (uStack_a8 + 3) + param_3);
    pfVar22 = (float *)(iVar23 * (uStack_a8 + 2) + param_3);
    pfVar20 = (float *)(uStack_a8 * iVar23 + param_3);
    while( true ) {
      pfVar28 = (float *)(iVar19 + -0x10);
      if ((bVar1 & 0xfc) <= uStack_ac) break;
      iVar29 = iVar32 + 4;
      uVar9 = (uint)*(byte *)((int)param_1 + 0x12);
      iVar27 = iVar32 + 8;
      iVar23 = uVar9 * uStack_ac;
      iVar7 = iVar23 + uVar9 * 2;
      *pfVar20 = *(float *)((int)param_1[3] + iVar32);
      pfVar20[1] = *(float *)((int)param_1[3] + iVar29);
      pfVar20[2] = *(float *)((int)param_1[3] + iVar27);
      iVar24 = iVar32 + 0xc;
      pfVar20[3] = *(float *)((int)param_1[3] + iVar24);
      *(undefined4 *)(iVar19 + -0x10) = *(undefined4 *)((int)param_1[3] + iVar32);
      *(undefined4 *)(iVar19 + -0xc) = *(undefined4 *)((int)param_1[3] + iVar29);
      *(undefined4 *)(iVar19 + -8) = *(undefined4 *)((int)param_1[3] + iVar27);
      *(undefined4 *)(iVar19 + -4) = *(undefined4 *)((int)param_1[3] + iVar24);
      *pfVar22 = *(float *)((int)param_1[3] + iVar32);
      pfVar22[1] = *(float *)((int)param_1[3] + iVar29);
      pfVar22[2] = *(float *)((int)param_1[3] + iVar27);
      pfVar22[3] = *(float *)((int)param_1[3] + iVar24);
      *pfVar13 = *(float *)((int)param_1[3] + iVar32);
      pfVar13[1] = *(float *)((int)param_1[3] + iVar29);
      pfVar13[2] = *(float *)((int)param_1[3] + iVar27);
      pfVar13[3] = *(float *)((int)param_1[3] + iVar24);
      for (iVar24 = 0; iVar24 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar24 = iVar24 + 1) {
        iVar27 = iVar24 * (uint)*(byte *)((int)param_1 + 0x15);
        uVar14 = iVar27 + iVar4;
        uVar31 = iVar27 + iVar5;
        uVar16 = iVar27 + iVar6;
        uVar26 = iVar27 + iVar18;
        uVar36 = (uint)*(byte *)((int)param_1 + 0x11);
        pfStack_b4 = (float *)(param_2 + uVar14 * uVar36 * 4);
        pfVar28 = (float *)(param_2 + uVar31 * uVar36 * 4);
        pfVar21 = (float *)(param_2 + uVar16 * uVar36 * 4);
        pfVar15 = (float *)(param_2 + uVar26 * uVar36 * 4);
        fVar47 = param_1[2];
        psVar33 = (short *)((int)fVar47 + uVar36 * (iVar23 + iVar24) * 2);
        psVar35 = (short *)((int)fVar47 + uVar36 * (uVar9 + iVar23 + iVar24) * 2);
        psVar17 = (short *)((int)fVar47 + uVar36 * (iVar7 + iVar24) * 2);
        psVar8 = (short *)((int)fVar47 + uVar36 * (uVar9 + iVar7 + iVar24) * 2);
        uVar36 = (uint)(*(byte *)((int)param_1 + 0x11) >> 2);
        psVar34 = psVar33;
        psVar11 = psVar35;
        psVar12 = psVar8;
        psVar30 = psVar17;
        psStack_94 = (short *)uVar36;
        while( true ) {
          if (psStack_94 == (short *)0x0) break;
          fVar58 = fVar51 + (float)(longlong)(int)*psVar34 * fVar52;
          fVar57 = fVar51 + (float)(longlong)(int)*psVar11 * fVar52;
          fVar56 = fVar51 + (float)(longlong)(int)*psVar30 * fVar52;
          fVar55 = fVar51 + (float)(longlong)(int)*psVar12 * fVar52;
          fVar54 = fVar51 + (float)(longlong)(int)psVar34[1] * fVar52;
          fVar53 = fVar51 + (float)(longlong)(int)psVar11[1] * fVar52;
          fVar47 = fVar51 + (float)(longlong)(int)psVar30[1] * fVar52;
          fVar44 = fVar51 + (float)(longlong)(int)psVar12[1] * fVar52;
          fVar46 = fVar51 + (float)(longlong)(int)psVar34[2] * fVar52;
          fVar50 = fVar51 + (float)(longlong)(int)psVar11[2] * fVar52;
          fVar49 = fVar51 + (float)(longlong)(int)psVar30[2] * fVar52;
          fVar37 = fVar51 + (float)(longlong)(int)psVar12[2] * fVar52;
          fVar38 = fVar51 + (float)(longlong)(int)psVar34[3] * fVar52;
          fVar39 = fVar51 + (float)(longlong)(int)psVar11[3] * fVar52;
          fVar40 = fVar51 + (float)(longlong)(int)psVar30[3] * fVar52;
          fVar41 = fVar51 + (float)(longlong)(int)psVar12[3] * fVar52;
          if (uVar14 < param_4) {
            fVar42 = *pfVar20 + *pfStack_b4 * fVar58;
            *pfVar20 = fVar42;
            fVar43 = pfVar20[1] + *pfStack_b4 * fVar57;
            pfVar20[1] = fVar43;
            fVar45 = pfVar20[2] + *pfStack_b4 * fVar56;
            pfVar20[2] = fVar45;
            fVar48 = pfVar20[3] + *pfStack_b4 * fVar55;
            pfVar20[3] = fVar48;
            fVar42 = fVar42 + pfStack_b4[1] * fVar54;
            *pfVar20 = fVar42;
            fVar43 = fVar43 + pfStack_b4[1] * fVar53;
            pfVar20[1] = fVar43;
            fVar45 = fVar45 + pfStack_b4[1] * fVar47;
            pfVar20[2] = fVar45;
            fVar48 = fVar48 + pfStack_b4[1] * fVar44;
            pfVar20[3] = fVar48;
            fVar42 = fVar42 + pfStack_b4[2] * fVar46;
            *pfVar20 = fVar42;
            fVar43 = fVar43 + pfStack_b4[2] * fVar50;
            pfVar20[1] = fVar43;
            fVar45 = fVar45 + pfStack_b4[2] * fVar49;
            pfVar20[2] = fVar45;
            fVar48 = fVar48 + pfStack_b4[2] * fVar37;
            pfVar20[3] = fVar48;
            *pfVar20 = fVar42 + pfStack_b4[3] * fVar38;
            pfVar20[1] = fVar43 + pfStack_b4[3] * fVar39;
            pfVar20[2] = fVar45 + pfStack_b4[3] * fVar40;
            pfVar20[3] = fVar48 + pfStack_b4[3] * fVar41;
            pfStack_b4 = pfStack_b4 + 4;
          }
          if (uVar31 < param_4) {
            fVar42 = *(float *)(iVar19 + -0x10) + *pfVar28 * fVar58;
            *(float *)(iVar19 + -0x10) = fVar42;
            fVar43 = *(float *)(iVar19 + -0xc) + *pfVar28 * fVar57;
            *(float *)(iVar19 + -0xc) = fVar43;
            fVar45 = *(float *)(iVar19 + -8) + *pfVar28 * fVar56;
            *(float *)(iVar19 + -8) = fVar45;
            fVar48 = *(float *)(iVar19 + -4) + *pfVar28 * fVar55;
            *(float *)(iVar19 + -4) = fVar48;
            fVar42 = fVar42 + pfVar28[1] * fVar54;
            *(float *)(iVar19 + -0x10) = fVar42;
            fVar43 = fVar43 + pfVar28[1] * fVar53;
            *(float *)(iVar19 + -0xc) = fVar43;
            fVar45 = fVar45 + pfVar28[1] * fVar47;
            *(float *)(iVar19 + -8) = fVar45;
            fVar48 = fVar48 + pfVar28[1] * fVar44;
            *(float *)(iVar19 + -4) = fVar48;
            fVar42 = fVar42 + pfVar28[2] * fVar46;
            *(float *)(iVar19 + -0x10) = fVar42;
            fVar43 = fVar43 + pfVar28[2] * fVar50;
            *(float *)(iVar19 + -0xc) = fVar43;
            fVar45 = fVar45 + pfVar28[2] * fVar49;
            *(float *)(iVar19 + -8) = fVar45;
            fVar48 = fVar48 + pfVar28[2] * fVar37;
            *(float *)(iVar19 + -4) = fVar48;
            *(float *)(iVar19 + -0x10) = fVar42 + pfVar28[3] * fVar38;
            *(float *)(iVar19 + -0xc) = fVar43 + pfVar28[3] * fVar39;
            *(float *)(iVar19 + -8) = fVar45 + pfVar28[3] * fVar40;
            *(float *)(iVar19 + -4) = fVar48 + pfVar28[3] * fVar41;
            pfVar28 = pfVar28 + 4;
          }
          if (uVar16 < param_4) {
            fVar42 = *pfVar22 + *pfVar21 * fVar58;
            *pfVar22 = fVar42;
            fVar43 = pfVar22[1] + *pfVar21 * fVar57;
            pfVar22[1] = fVar43;
            fVar45 = pfVar22[2] + *pfVar21 * fVar56;
            pfVar22[2] = fVar45;
            fVar48 = pfVar22[3] + *pfVar21 * fVar55;
            pfVar22[3] = fVar48;
            fVar42 = fVar42 + pfVar21[1] * fVar54;
            *pfVar22 = fVar42;
            fVar43 = fVar43 + pfVar21[1] * fVar53;
            pfVar22[1] = fVar43;
            fVar45 = fVar45 + pfVar21[1] * fVar47;
            pfVar22[2] = fVar45;
            fVar48 = fVar48 + pfVar21[1] * fVar44;
            pfVar22[3] = fVar48;
            fVar42 = fVar42 + pfVar21[2] * fVar46;
            *pfVar22 = fVar42;
            fVar43 = fVar43 + pfVar21[2] * fVar50;
            pfVar22[1] = fVar43;
            fVar45 = fVar45 + pfVar21[2] * fVar49;
            pfVar22[2] = fVar45;
            fVar48 = fVar48 + pfVar21[2] * fVar37;
            pfVar22[3] = fVar48;
            *pfVar22 = fVar42 + pfVar21[3] * fVar38;
            pfVar22[1] = fVar43 + pfVar21[3] * fVar39;
            pfVar22[2] = fVar45 + pfVar21[3] * fVar40;
            pfVar22[3] = fVar48 + pfVar21[3] * fVar41;
            pfVar21 = pfVar21 + 4;
          }
          if (uVar26 < param_4) {
            fVar58 = *pfVar13 + *pfVar15 * fVar58;
            *pfVar13 = fVar58;
            fVar57 = pfVar13[1] + *pfVar15 * fVar57;
            pfVar13[1] = fVar57;
            fVar56 = pfVar13[2] + *pfVar15 * fVar56;
            pfVar13[2] = fVar56;
            fVar55 = pfVar13[3] + *pfVar15 * fVar55;
            pfVar13[3] = fVar55;
            fVar58 = fVar58 + pfVar15[1] * fVar54;
            *pfVar13 = fVar58;
            fVar57 = fVar57 + pfVar15[1] * fVar53;
            pfVar13[1] = fVar57;
            fVar56 = fVar56 + pfVar15[1] * fVar47;
            pfVar13[2] = fVar56;
            fVar55 = fVar55 + pfVar15[1] * fVar44;
            pfVar13[3] = fVar55;
            fVar58 = fVar58 + pfVar15[2] * fVar46;
            *pfVar13 = fVar58;
            fVar57 = fVar57 + pfVar15[2] * fVar50;
            pfVar13[1] = fVar57;
            fVar56 = fVar56 + pfVar15[2] * fVar49;
            pfVar13[2] = fVar56;
            fVar55 = fVar55 + pfVar15[2] * fVar37;
            pfVar13[3] = fVar55;
            *pfVar13 = fVar58 + pfVar15[3] * fVar38;
            pfVar13[1] = fVar57 + pfVar15[3] * fVar39;
            pfVar13[2] = fVar56 + pfVar15[3] * fVar40;
            pfVar13[3] = fVar55 + pfVar15[3] * fVar41;
            pfVar15 = pfVar15 + 4;
          }
          psStack_94 = (short *)((int)psStack_94 - 1U & 0xffff);
          psVar34 = psVar34 + 4;
          psVar11 = psVar11 + 4;
          psVar12 = psVar12 + 4;
          psVar30 = psVar30 + 4;
        }
        psVar33 = psVar33 + uVar36 * 4 + -1;
        psStack_94 = psVar35 + uVar36 * 4 + -1;
        psVar17 = psVar17 + uVar36 * 4 + -1;
        psVar8 = psVar8 + uVar36 * 4 + -1;
        for (uVar3 = *(byte *)((int)param_1 + 0x11) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          psVar33 = psVar33 + 1;
          fVar47 = fVar51 + (float)(longlong)(int)*psVar33 * fVar52;
          psStack_94 = psStack_94 + 1;
          psVar17 = psVar17 + 1;
          fVar44 = fVar51 + (float)(longlong)(int)*psStack_94 * fVar52;
          psVar8 = psVar8 + 1;
          fVar46 = fVar51 + (float)(longlong)(int)*psVar17 * fVar52;
          fVar50 = fVar51 + (float)(longlong)(int)*psVar8 * fVar52;
          if (uVar14 < param_4) {
            *pfVar20 = *pfVar20 + *pfStack_b4 * fVar47;
            pfVar20[1] = pfVar20[1] + *pfStack_b4 * fVar44;
            pfVar20[2] = pfVar20[2] + *pfStack_b4 * fVar46;
            fVar49 = *pfStack_b4;
            pfStack_b4 = pfStack_b4 + 1;
            pfVar20[3] = pfVar20[3] + fVar49 * fVar50;
          }
          if (uVar31 < param_4) {
            *(float *)(iVar19 + -0x10) = *(float *)(iVar19 + -0x10) + *pfVar28 * fVar47;
            *(float *)(iVar19 + -0xc) = *(float *)(iVar19 + -0xc) + *pfVar28 * fVar44;
            *(float *)(iVar19 + -8) = *(float *)(iVar19 + -8) + *pfVar28 * fVar46;
            fVar49 = *pfVar28;
            pfVar28 = pfVar28 + 1;
            *(float *)(iVar19 + -4) = *(float *)(iVar19 + -4) + fVar49 * fVar50;
          }
          if (uVar16 < param_4) {
            *pfVar22 = *pfVar22 + *pfVar21 * fVar47;
            pfVar22[1] = pfVar22[1] + *pfVar21 * fVar44;
            pfVar22[2] = pfVar22[2] + *pfVar21 * fVar46;
            fVar49 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            pfVar22[3] = pfVar22[3] + fVar49 * fVar50;
          }
          if (uVar26 < param_4) {
            *pfVar13 = *pfVar13 + *pfVar15 * fVar47;
            pfVar13[1] = pfVar13[1] + *pfVar15 * fVar44;
            pfVar13[2] = pfVar13[2] + *pfVar15 * fVar46;
            fVar47 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar13[3] = pfVar13[3] + fVar47 * fVar50;
          }
        }
      }
      iVar32 = iVar32 + 0x10;
      uStack_ac = uStack_ac + 4;
      iVar19 = iVar19 + 0x10;
      pfVar13 = pfVar13 + 4;
      pfVar22 = pfVar22 + 4;
      pfVar20 = pfVar20 + 4;
    }
    for (; uStack_ac < *(byte *)(param_1 + 4); uStack_ac = uStack_ac + 1) {
      bVar1 = *(byte *)((int)param_1 + 0x12);
      *pfVar20 = *(float *)((int)param_1[3] + uStack_ac * 4);
      *pfVar28 = *(float *)((int)param_1[3] + uStack_ac * 4);
      *pfVar22 = *(float *)((int)param_1[3] + uStack_ac * 4);
      *pfVar13 = *(float *)((int)param_1[3] + uStack_ac * 4);
      for (iVar19 = 0; iVar19 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar19 = iVar19 + 1) {
        iVar23 = iVar19 * (uint)*(byte *)((int)param_1 + 0x15);
        uVar9 = iVar4 + iVar23;
        uVar14 = iVar5 + iVar23;
        uVar31 = iVar6 + iVar23;
        uVar16 = iVar23 + iVar18;
        uVar26 = (uint)*(byte *)((int)param_1 + 0x11);
        pfVar21 = (float *)(param_2 + uVar9 * uVar26 * 4);
        pfVar25 = (float *)(param_2 + uVar16 * uVar26 * 4);
        pfVar15 = (float *)(param_2 + uVar14 * uVar26 * 4);
        pfVar10 = (float *)(param_2 + uVar31 * uVar26 * 4);
        bVar2 = *(byte *)((int)param_1 + 0x11) >> 2;
        psVar33 = (short *)((int)param_1[2] + uVar26 * (iVar19 + uStack_ac * bVar1) * 2);
        psVar17 = psVar33;
        for (uVar3 = (ushort)bVar2; uVar3 != 0; uVar3 = uVar3 - 1) {
          fVar47 = fVar51 + (float)(longlong)(int)*psVar17 * fVar52;
          fVar44 = fVar51 + (float)(longlong)(int)psVar17[1] * fVar52;
          fVar46 = fVar51 + (float)(longlong)(int)psVar17[2] * fVar52;
          fVar50 = fVar51 + (float)(longlong)(int)psVar17[3] * fVar52;
          if (uVar9 < param_4) {
            fVar49 = *pfVar20 + *pfVar21 * fVar47;
            *pfVar20 = fVar49;
            fVar49 = fVar49 + pfVar21[1] * fVar44;
            *pfVar20 = fVar49;
            fVar49 = fVar49 + pfVar21[2] * fVar46;
            *pfVar20 = fVar49;
            *pfVar20 = fVar49 + pfVar21[3] * fVar50;
            pfVar21 = pfVar21 + 4;
          }
          if (uVar14 < param_4) {
            fVar49 = *pfVar28 + *pfVar15 * fVar47;
            *pfVar28 = fVar49;
            fVar49 = fVar49 + pfVar15[1] * fVar44;
            *pfVar28 = fVar49;
            fVar49 = fVar49 + pfVar15[2] * fVar46;
            *pfVar28 = fVar49;
            *pfVar28 = fVar49 + pfVar15[3] * fVar50;
            pfVar15 = pfVar15 + 4;
          }
          if (uVar31 < param_4) {
            fVar49 = *pfVar22 + *pfVar10 * fVar47;
            *pfVar22 = fVar49;
            fVar49 = fVar49 + pfVar10[1] * fVar44;
            *pfVar22 = fVar49;
            fVar49 = fVar49 + pfVar10[2] * fVar46;
            *pfVar22 = fVar49;
            *pfVar22 = fVar49 + pfVar10[3] * fVar50;
            pfVar10 = pfVar10 + 4;
          }
          if (uVar16 < param_4) {
            fVar47 = *pfVar13 + *pfVar25 * fVar47;
            *pfVar13 = fVar47;
            fVar47 = fVar47 + pfVar25[1] * fVar44;
            *pfVar13 = fVar47;
            fVar47 = fVar47 + pfVar25[2] * fVar46;
            *pfVar13 = fVar47;
            *pfVar13 = fVar47 + pfVar25[3] * fVar50;
            pfVar25 = pfVar25 + 4;
          }
          psVar17 = psVar17 + 4;
        }
        psVar33 = psVar33 + (short)(ushort)bVar2 * 4 + -1;
        for (uVar3 = *(byte *)((int)param_1 + 0x11) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          psVar33 = psVar33 + 1;
          fVar47 = fVar51 + (float)(longlong)(int)*psVar33 * fVar52;
          if (uVar9 < param_4) {
            fVar44 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar20 = *pfVar20 + fVar44 * fVar47;
          }
          if (uVar14 < param_4) {
            fVar44 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            *pfVar28 = *pfVar28 + fVar44 * fVar47;
          }
          if (uVar31 < param_4) {
            fVar44 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            *pfVar22 = *pfVar22 + fVar44 * fVar47;
          }
          if (uVar16 < param_4) {
            fVar44 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            *pfVar13 = *pfVar13 + fVar44 * fVar47;
          }
        }
      }
      pfVar28 = pfVar28 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar22 = pfVar22 + 1;
      pfVar20 = pfVar20 + 1;
    }
    uStack_a8 = uStack_a8 + 4;
  } while (uStack_a8 < (param_4 & 0xfffffffc));
  pfVar20 = (float *)(param_3 + (param_4 & 0xfffffffc) * (uint)*(byte *)(param_1 + 4) * 4);
  for (; uStack_a8 < param_4; uStack_a8 = uStack_a8 + 1) {
    iVar5 = 0;
    iVar4 = uStack_a8 * *(byte *)((int)param_1 + 0x13) - (uint)*(byte *)(param_1 + 5);
    bVar1 = *(byte *)(param_1 + 4);
    for (uVar9 = 0; uVar9 < (bVar1 & 0xfc); uVar9 = uVar9 + 4) {
      uVar14 = (uint)*(byte *)((int)param_1 + 0x12);
      iVar6 = uVar9 * uVar14;
      iVar18 = iVar6 + uVar14 * 2;
      *pfVar20 = *(float *)((int)param_1[3] + iVar5);
      pfVar20[1] = *(float *)((int)param_1[3] + iVar5 + 4);
      pfVar20[2] = *(float *)((int)param_1[3] + iVar5 + 8);
      pfVar20[3] = *(float *)((int)param_1[3] + iVar5 + 0xc);
      for (iVar19 = 0; iVar19 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar19 = iVar19 + 1) {
        uVar31 = iVar19 * (uint)*(byte *)((int)param_1 + 0x15) + iVar4;
        if (uVar31 < param_4) {
          uVar16 = (uint)*(byte *)((int)param_1 + 0x11);
          pfVar22 = (float *)(param_2 + uVar16 * uVar31 * 4);
          uVar26 = (uint)(*(byte *)((int)param_1 + 0x11) >> 2);
          fVar47 = param_1[2];
          psVar11 = (short *)((int)fVar47 + uVar16 * (iVar6 + iVar19) * 2);
          psVar12 = (short *)((int)fVar47 + uVar16 * (uVar14 + iVar6 + iVar19) * 2);
          psVar35 = (short *)((int)fVar47 + uVar16 * (iVar18 + iVar19) * 2);
          psVar30 = (short *)((int)fVar47 + uVar16 * (uVar14 + iVar18 + iVar19) * 2);
          pfVar13 = pfVar22;
          uVar31 = uVar26;
          psVar33 = psVar30;
          psVar17 = psVar35;
          psVar8 = psVar12;
          psVar34 = psVar11;
          while( true ) {
            if (uVar31 == 0) break;
            fVar47 = *pfVar20 + (fVar51 + (float)(longlong)(int)*psVar34 * fVar52) * *pfVar13;
            *pfVar20 = fVar47;
            fVar44 = pfVar20[1] + (fVar51 + (float)(longlong)(int)*psVar8 * fVar52) * *pfVar13;
            pfVar20[1] = fVar44;
            fVar46 = pfVar20[2] + (fVar51 + (float)(longlong)(int)*psVar17 * fVar52) * *pfVar13;
            pfVar20[2] = fVar46;
            fVar50 = pfVar20[3] + (fVar51 + (float)(longlong)(int)*psVar33 * fVar52) * *pfVar13;
            pfVar20[3] = fVar50;
            fVar47 = fVar47 + (fVar51 + (float)(longlong)(int)psVar34[1] * fVar52) * pfVar13[1];
            *pfVar20 = fVar47;
            fVar44 = fVar44 + (fVar51 + (float)(longlong)(int)psVar8[1] * fVar52) * pfVar13[1];
            pfVar20[1] = fVar44;
            fVar46 = fVar46 + (fVar51 + (float)(longlong)(int)psVar17[1] * fVar52) * pfVar13[1];
            pfVar20[2] = fVar46;
            fVar50 = fVar50 + (fVar51 + (float)(longlong)(int)psVar33[1] * fVar52) * pfVar13[1];
            pfVar20[3] = fVar50;
            fVar47 = fVar47 + (fVar51 + (float)(longlong)(int)psVar34[2] * fVar52) * pfVar13[2];
            *pfVar20 = fVar47;
            fVar44 = fVar44 + (fVar51 + (float)(longlong)(int)psVar8[2] * fVar52) * pfVar13[2];
            pfVar20[1] = fVar44;
            fVar46 = fVar46 + (fVar51 + (float)(longlong)(int)psVar17[2] * fVar52) * pfVar13[2];
            pfVar20[2] = fVar46;
            fVar50 = fVar50 + (fVar51 + (float)(longlong)(int)psVar33[2] * fVar52) * pfVar13[2];
            pfVar20[3] = fVar50;
            *pfVar20 = fVar47 + (fVar51 + (float)(longlong)(int)psVar34[3] * fVar52) * pfVar13[3];
            pfVar20[1] = fVar44 + (fVar51 + (float)(longlong)(int)psVar8[3] * fVar52) * pfVar13[3];
            pfVar20[2] = fVar46 + (fVar51 + (float)(longlong)(int)psVar17[3] * fVar52) * pfVar13[3];
            pfVar20[3] = fVar50 + (fVar51 + (float)(longlong)(int)psVar33[3] * fVar52) * pfVar13[3];
            uVar31 = uVar31 - 1 & 0xffff;
            pfVar13 = pfVar13 + 4;
            psVar33 = psVar33 + 4;
            psVar17 = psVar17 + 4;
            psVar8 = psVar8 + 4;
            psVar34 = psVar34 + 4;
          }
          bVar2 = *(byte *)((int)param_1 + 0x11);
          pfVar13 = pfVar22 + uVar26 * 4;
          for (uVar31 = 0; (bVar2 & 3) != uVar31; uVar31 = uVar31 + 1) {
            *pfVar20 = *pfVar20 +
                       (fVar51 + (float)(longlong)(int)psVar11[uVar26 * 4 + uVar31] * fVar52) *
                       *pfVar13;
            pfVar20[1] = pfVar20[1] +
                         (fVar51 + (float)(longlong)(int)psVar12[uVar26 * 4 + uVar31] * fVar52) *
                         *pfVar13;
            pfVar20[2] = pfVar20[2] +
                         (fVar51 + (float)(longlong)(int)psVar35[uVar26 * 4 + uVar31] * fVar52) *
                         *pfVar13;
            pfVar20[3] = pfVar20[3] +
                         (fVar51 + (float)(longlong)(int)psVar30[uVar26 * 4 + uVar31] * fVar52) *
                         *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
        }
      }
      iVar5 = iVar5 + 0x10;
      pfVar20 = pfVar20 + 4;
    }
    for (; uVar9 < *(byte *)(param_1 + 4); uVar9 = uVar9 + 1) {
      bVar1 = *(byte *)((int)param_1 + 0x12);
      *pfVar20 = *(float *)((int)param_1[3] + uVar9 * 4);
      for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar5 = iVar5 + 1) {
        uVar14 = iVar5 * (uint)*(byte *)((int)param_1 + 0x15) + iVar4;
        if (uVar14 < param_4) {
          bVar2 = *(byte *)((int)param_1 + 0x11);
          pfVar22 = (float *)(param_2 + bVar2 * uVar14 * 4);
          uVar31 = (uint)(bVar2 >> 2);
          psVar17 = (short *)((int)param_1[2] + (uint)bVar2 * (iVar5 + uVar9 * bVar1) * 2);
          uVar14 = uVar31;
          psVar33 = psVar17;
          pfVar13 = pfVar22;
          while( true ) {
            if (uVar14 == 0) break;
            fVar47 = *pfVar20 + (fVar51 + (float)(longlong)(int)*psVar33 * fVar52) * *pfVar13;
            *pfVar20 = fVar47;
            fVar47 = fVar47 + (fVar51 + (float)(longlong)(int)psVar33[1] * fVar52) * pfVar13[1];
            *pfVar20 = fVar47;
            fVar47 = fVar47 + (fVar51 + (float)(longlong)(int)psVar33[2] * fVar52) * pfVar13[2];
            *pfVar20 = fVar47;
            *pfVar20 = fVar47 + (fVar51 + (float)(longlong)(int)psVar33[3] * fVar52) * pfVar13[3];
            uVar14 = uVar14 - 1 & 0xffff;
            psVar33 = psVar33 + 4;
            pfVar13 = pfVar13 + 4;
          }
          psVar17 = psVar17 + uVar31 * 4;
          pfVar22 = pfVar22 + uVar31 * 4;
          psVar33 = psVar17 + (*(byte *)((int)param_1 + 0x11) & 3);
          for (; psVar17 != psVar33; psVar17 = psVar17 + 1) {
            fVar47 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            *pfVar20 = *pfVar20 + (fVar51 + (float)(longlong)(int)*psVar17 * fVar52) * fVar47;
          }
        }
      }
      pfVar20 = pfVar20 + 1;
    }
  }
  return;
}


