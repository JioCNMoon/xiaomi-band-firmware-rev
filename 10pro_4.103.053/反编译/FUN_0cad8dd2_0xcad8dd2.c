// FUN_0cad8dd2 @ 0xcad8dd2  (thumb)

void FUN_0cad8dd2(float *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  short *psVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  short *psVar30;
  int iVar31;
  int iVar32;
  float *pfVar33;
  int iVar34;
  short *psVar35;
  uint uVar36;
  int iVar37;
  ushort uVar38;
  short *psVar39;
  int iVar40;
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
  float fVar62;
  float *pfStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  
  fVar56 = *param_1;
  fVar55 = param_1[1];
  for (uStack_ac = 0; uVar14 = (uint)*(byte *)(param_1 + 4), uStack_ac < (param_4 & 0xfffffffc);
      uStack_ac = uStack_ac + 4) {
    iVar37 = 0;
    uVar36 = (uint)*(byte *)((int)param_1 + 0x13);
    uVar17 = (uint)*(byte *)(param_1 + 5);
    uStack_a8 = 0;
    iVar15 = uVar36 * uStack_ac - uVar17;
    iVar9 = uVar36 * uStack_ac + uVar36;
    iVar40 = iVar9 - uVar17;
    iVar9 = iVar9 + uVar36;
    iVar19 = iVar9 - uVar17;
    iVar9 = (uVar36 + iVar9) - uVar17;
    iVar10 = uVar14 * 4;
    iVar34 = uStack_ac * iVar10 + iVar10 + 0x10 + param_3;
    pfVar13 = (float *)(iVar10 * (uStack_ac + 3) + param_3);
    pfVar20 = (float *)(iVar10 * (uStack_ac + 2) + param_3);
    pfVar18 = (float *)(iVar10 * uStack_ac + param_3);
    while( true ) {
      if ((uVar14 & 0xfc) <= uStack_a8) break;
      iVar26 = iVar37 + 4;
      uVar36 = (uint)*(byte *)((int)param_1 + 0x12);
      iVar23 = iVar37 + 8;
      iVar10 = uVar36 * uStack_a8;
      iVar28 = iVar10 + uVar36 * 2;
      *pfVar18 = *(float *)((int)param_1[3] + iVar37);
      pfVar18[1] = *(float *)((int)param_1[3] + iVar26);
      pfVar18[2] = *(float *)((int)param_1[3] + iVar23);
      iVar32 = iVar37 + 0xc;
      pfVar18[3] = *(float *)((int)param_1[3] + iVar32);
      *(undefined4 *)(iVar34 + -0x10) = *(undefined4 *)((int)param_1[3] + iVar37);
      *(undefined4 *)(iVar34 + -0xc) = *(undefined4 *)((int)param_1[3] + iVar26);
      *(undefined4 *)(iVar34 + -8) = *(undefined4 *)((int)param_1[3] + iVar23);
      *(undefined4 *)(iVar34 + -4) = *(undefined4 *)((int)param_1[3] + iVar32);
      *pfVar20 = *(float *)((int)param_1[3] + iVar37);
      pfVar20[1] = *(float *)((int)param_1[3] + iVar26);
      pfVar20[2] = *(float *)((int)param_1[3] + iVar23);
      pfVar20[3] = *(float *)((int)param_1[3] + iVar32);
      *pfVar13 = *(float *)((int)param_1[3] + iVar37);
      pfVar13[1] = *(float *)((int)param_1[3] + iVar26);
      pfVar13[2] = *(float *)((int)param_1[3] + iVar23);
      pfVar13[3] = *(float *)((int)param_1[3] + iVar32);
      for (iVar32 = 0; iVar32 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar32 = iVar32 + 1) {
        iVar23 = iVar32 * (uint)*(byte *)((int)param_1 + 0x15);
        iVar26 = iVar23 + iVar40;
        iVar27 = iVar23 + iVar19;
        iVar31 = iVar23 + iVar9;
        iVar23 = iVar23 + iVar15;
        if (iVar23 < 0) {
          bVar3 = false;
        }
        else if (iVar23 < (int)param_4) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar26 < 0) {
          bVar4 = false;
        }
        else if (iVar26 < (int)param_4) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar27 < 0) {
          bVar5 = false;
        }
        else if (iVar27 < (int)param_4) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar31 < 0) {
          bVar6 = false;
        }
        else if (iVar31 < (int)param_4) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar17 = (uint)*(byte *)((int)param_1 + 0x11);
        pfStack_b0 = (float *)(param_2 + iVar23 * uVar17 * 4);
        pfVar24 = (float *)(param_2 + iVar26 * uVar17 * 4);
        pfVar21 = (float *)(param_2 + iVar27 * uVar17 * 4);
        pfVar25 = (float *)(param_2 + iVar31 * uVar17 * 4);
        fVar51 = param_1[2];
        psVar35 = (short *)((int)fVar51 + uVar17 * (iVar10 + iVar32) * 2);
        psVar22 = (short *)((int)fVar51 + uVar17 * (uVar36 + iVar10 + iVar32) * 2);
        psVar7 = (short *)((int)fVar51 + uVar17 * (iVar28 + iVar32) * 2);
        psVar8 = (short *)((int)fVar51 + uVar17 * (uVar36 + iVar28 + iVar32) * 2);
        uVar16 = (uint)(*(byte *)((int)param_1 + 0x11) >> 2);
        uVar17 = uVar16;
        psVar11 = psVar22;
        psVar12 = psVar7;
        psVar30 = psVar8;
        psVar39 = psVar35;
        while( true ) {
          if (uVar17 == 0) break;
          fVar62 = fVar55 + (float)(longlong)(int)*psVar39 * fVar56;
          fVar61 = fVar55 + (float)(longlong)(int)*psVar11 * fVar56;
          fVar60 = fVar55 + (float)(longlong)(int)*psVar12 * fVar56;
          fVar59 = fVar55 + (float)(longlong)(int)*psVar30 * fVar56;
          fVar58 = fVar55 + (float)(longlong)(int)psVar39[1] * fVar56;
          fVar57 = fVar55 + (float)(longlong)(int)psVar11[1] * fVar56;
          fVar51 = fVar55 + (float)(longlong)(int)psVar12[1] * fVar56;
          fVar48 = fVar55 + (float)(longlong)(int)psVar30[1] * fVar56;
          fVar50 = fVar55 + (float)(longlong)(int)psVar39[2] * fVar56;
          fVar54 = fVar55 + (float)(longlong)(int)psVar11[2] * fVar56;
          fVar53 = fVar55 + (float)(longlong)(int)psVar12[2] * fVar56;
          fVar41 = fVar55 + (float)(longlong)(int)psVar30[2] * fVar56;
          fVar42 = fVar55 + (float)(longlong)(int)psVar39[3] * fVar56;
          fVar43 = fVar55 + (float)(longlong)(int)psVar11[3] * fVar56;
          fVar44 = fVar55 + (float)(longlong)(int)psVar12[3] * fVar56;
          fVar45 = fVar55 + (float)(longlong)(int)psVar30[3] * fVar56;
          if (bVar3) {
            fVar46 = *pfVar18 + *pfStack_b0 * fVar62;
            *pfVar18 = fVar46;
            fVar47 = pfVar18[1] + *pfStack_b0 * fVar61;
            pfVar18[1] = fVar47;
            fVar49 = pfVar18[2] + *pfStack_b0 * fVar60;
            pfVar18[2] = fVar49;
            fVar52 = pfVar18[3] + *pfStack_b0 * fVar59;
            pfVar18[3] = fVar52;
            fVar46 = fVar46 + pfStack_b0[1] * fVar58;
            *pfVar18 = fVar46;
            fVar47 = fVar47 + pfStack_b0[1] * fVar57;
            pfVar18[1] = fVar47;
            fVar49 = fVar49 + pfStack_b0[1] * fVar51;
            pfVar18[2] = fVar49;
            fVar52 = fVar52 + pfStack_b0[1] * fVar48;
            pfVar18[3] = fVar52;
            fVar46 = fVar46 + pfStack_b0[2] * fVar50;
            *pfVar18 = fVar46;
            fVar47 = fVar47 + pfStack_b0[2] * fVar54;
            pfVar18[1] = fVar47;
            fVar49 = fVar49 + pfStack_b0[2] * fVar53;
            pfVar18[2] = fVar49;
            fVar52 = fVar52 + pfStack_b0[2] * fVar41;
            pfVar18[3] = fVar52;
            *pfVar18 = fVar46 + pfStack_b0[3] * fVar42;
            pfVar18[1] = fVar47 + pfStack_b0[3] * fVar43;
            pfVar18[2] = fVar49 + pfStack_b0[3] * fVar44;
            pfVar18[3] = fVar52 + pfStack_b0[3] * fVar45;
            pfStack_b0 = pfStack_b0 + 4;
          }
          if (bVar4) {
            fVar46 = *(float *)(iVar34 + -0x10) + *pfVar24 * fVar62;
            *(float *)(iVar34 + -0x10) = fVar46;
            fVar47 = *(float *)(iVar34 + -0xc) + *pfVar24 * fVar61;
            *(float *)(iVar34 + -0xc) = fVar47;
            fVar49 = *(float *)(iVar34 + -8) + *pfVar24 * fVar60;
            *(float *)(iVar34 + -8) = fVar49;
            fVar52 = *(float *)(iVar34 + -4) + *pfVar24 * fVar59;
            *(float *)(iVar34 + -4) = fVar52;
            fVar46 = fVar46 + pfVar24[1] * fVar58;
            *(float *)(iVar34 + -0x10) = fVar46;
            fVar47 = fVar47 + pfVar24[1] * fVar57;
            *(float *)(iVar34 + -0xc) = fVar47;
            fVar49 = fVar49 + pfVar24[1] * fVar51;
            *(float *)(iVar34 + -8) = fVar49;
            fVar52 = fVar52 + pfVar24[1] * fVar48;
            *(float *)(iVar34 + -4) = fVar52;
            fVar46 = fVar46 + pfVar24[2] * fVar50;
            *(float *)(iVar34 + -0x10) = fVar46;
            fVar47 = fVar47 + pfVar24[2] * fVar54;
            *(float *)(iVar34 + -0xc) = fVar47;
            fVar49 = fVar49 + pfVar24[2] * fVar53;
            *(float *)(iVar34 + -8) = fVar49;
            fVar52 = fVar52 + pfVar24[2] * fVar41;
            *(float *)(iVar34 + -4) = fVar52;
            *(float *)(iVar34 + -0x10) = fVar46 + pfVar24[3] * fVar42;
            *(float *)(iVar34 + -0xc) = fVar47 + pfVar24[3] * fVar43;
            *(float *)(iVar34 + -8) = fVar49 + pfVar24[3] * fVar44;
            *(float *)(iVar34 + -4) = fVar52 + pfVar24[3] * fVar45;
            pfVar24 = pfVar24 + 4;
          }
          if (bVar5) {
            fVar46 = *pfVar20 + *pfVar21 * fVar62;
            *pfVar20 = fVar46;
            fVar47 = pfVar20[1] + *pfVar21 * fVar61;
            pfVar20[1] = fVar47;
            fVar49 = pfVar20[2] + *pfVar21 * fVar60;
            pfVar20[2] = fVar49;
            fVar52 = pfVar20[3] + *pfVar21 * fVar59;
            pfVar20[3] = fVar52;
            fVar46 = fVar46 + pfVar21[1] * fVar58;
            *pfVar20 = fVar46;
            fVar47 = fVar47 + pfVar21[1] * fVar57;
            pfVar20[1] = fVar47;
            fVar49 = fVar49 + pfVar21[1] * fVar51;
            pfVar20[2] = fVar49;
            fVar52 = fVar52 + pfVar21[1] * fVar48;
            pfVar20[3] = fVar52;
            fVar46 = fVar46 + pfVar21[2] * fVar50;
            *pfVar20 = fVar46;
            fVar47 = fVar47 + pfVar21[2] * fVar54;
            pfVar20[1] = fVar47;
            fVar49 = fVar49 + pfVar21[2] * fVar53;
            pfVar20[2] = fVar49;
            fVar52 = fVar52 + pfVar21[2] * fVar41;
            pfVar20[3] = fVar52;
            *pfVar20 = fVar46 + pfVar21[3] * fVar42;
            pfVar20[1] = fVar47 + pfVar21[3] * fVar43;
            pfVar20[2] = fVar49 + pfVar21[3] * fVar44;
            pfVar20[3] = fVar52 + pfVar21[3] * fVar45;
            pfVar21 = pfVar21 + 4;
          }
          if (bVar6) {
            fVar62 = *pfVar13 + *pfVar25 * fVar62;
            *pfVar13 = fVar62;
            fVar61 = pfVar13[1] + *pfVar25 * fVar61;
            pfVar13[1] = fVar61;
            fVar60 = pfVar13[2] + *pfVar25 * fVar60;
            pfVar13[2] = fVar60;
            fVar59 = pfVar13[3] + *pfVar25 * fVar59;
            pfVar13[3] = fVar59;
            fVar62 = fVar62 + pfVar25[1] * fVar58;
            *pfVar13 = fVar62;
            fVar61 = fVar61 + pfVar25[1] * fVar57;
            pfVar13[1] = fVar61;
            fVar60 = fVar60 + pfVar25[1] * fVar51;
            pfVar13[2] = fVar60;
            fVar59 = fVar59 + pfVar25[1] * fVar48;
            pfVar13[3] = fVar59;
            fVar62 = fVar62 + pfVar25[2] * fVar50;
            *pfVar13 = fVar62;
            fVar61 = fVar61 + pfVar25[2] * fVar54;
            pfVar13[1] = fVar61;
            fVar60 = fVar60 + pfVar25[2] * fVar53;
            pfVar13[2] = fVar60;
            fVar59 = fVar59 + pfVar25[2] * fVar41;
            pfVar13[3] = fVar59;
            *pfVar13 = fVar62 + pfVar25[3] * fVar42;
            pfVar13[1] = fVar61 + pfVar25[3] * fVar43;
            pfVar13[2] = fVar60 + pfVar25[3] * fVar44;
            pfVar13[3] = fVar59 + pfVar25[3] * fVar45;
            pfVar25 = pfVar25 + 4;
          }
          uVar17 = uVar17 - 1 & 0xffff;
          psVar11 = psVar11 + 4;
          psVar12 = psVar12 + 4;
          psVar30 = psVar30 + 4;
          psVar39 = psVar39 + 4;
        }
        psVar35 = psVar35 + uVar16 * 4 + -1;
        psVar22 = psVar22 + uVar16 * 4 + -1;
        psVar7 = psVar7 + uVar16 * 4 + -1;
        psVar8 = psVar8 + uVar16 * 4 + -1;
        for (uVar38 = *(byte *)((int)param_1 + 0x11) & 3; uVar38 != 0; uVar38 = uVar38 - 1) {
          psVar35 = psVar35 + 1;
          psVar22 = psVar22 + 1;
          fVar51 = fVar55 + (float)(longlong)(int)*psVar35 * fVar56;
          psVar7 = psVar7 + 1;
          fVar48 = fVar55 + (float)(longlong)(int)*psVar22 * fVar56;
          psVar8 = psVar8 + 1;
          fVar50 = fVar55 + (float)(longlong)(int)*psVar7 * fVar56;
          fVar54 = fVar55 + (float)(longlong)(int)*psVar8 * fVar56;
          if (bVar3) {
            *pfVar18 = *pfVar18 + *pfStack_b0 * fVar51;
            pfVar18[1] = pfVar18[1] + *pfStack_b0 * fVar48;
            pfVar18[2] = pfVar18[2] + *pfStack_b0 * fVar50;
            fVar53 = *pfStack_b0;
            pfStack_b0 = pfStack_b0 + 1;
            pfVar18[3] = pfVar18[3] + fVar53 * fVar54;
          }
          if (bVar4) {
            *(float *)(iVar34 + -0x10) = *(float *)(iVar34 + -0x10) + *pfVar24 * fVar51;
            *(float *)(iVar34 + -0xc) = *(float *)(iVar34 + -0xc) + *pfVar24 * fVar48;
            *(float *)(iVar34 + -8) = *(float *)(iVar34 + -8) + *pfVar24 * fVar50;
            fVar53 = *pfVar24;
            pfVar24 = pfVar24 + 1;
            *(float *)(iVar34 + -4) = *(float *)(iVar34 + -4) + fVar53 * fVar54;
          }
          if (bVar5) {
            *pfVar20 = *pfVar20 + *pfVar21 * fVar51;
            pfVar20[1] = pfVar20[1] + *pfVar21 * fVar48;
            pfVar20[2] = pfVar20[2] + *pfVar21 * fVar50;
            fVar53 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            pfVar20[3] = pfVar20[3] + fVar53 * fVar54;
          }
          if (bVar6) {
            *pfVar13 = *pfVar13 + *pfVar25 * fVar51;
            pfVar13[1] = pfVar13[1] + *pfVar25 * fVar48;
            pfVar13[2] = pfVar13[2] + *pfVar25 * fVar50;
            fVar51 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            pfVar13[3] = pfVar13[3] + fVar51 * fVar54;
          }
        }
      }
      iVar37 = iVar37 + 0x10;
      uStack_a8 = uStack_a8 + 4;
      iVar34 = iVar34 + 0x10;
      pfVar13 = pfVar13 + 4;
      pfVar20 = pfVar20 + 4;
      pfVar18 = pfVar18 + 4;
    }
    pfVar24 = (float *)(iVar34 + -0x10);
    for (; uStack_a8 < *(byte *)(param_1 + 4); uStack_a8 = uStack_a8 + 1) {
      bVar1 = *(byte *)((int)param_1 + 0x12);
      *pfVar18 = *(float *)((int)param_1[3] + uStack_a8 * 4);
      *pfVar24 = *(float *)((int)param_1[3] + uStack_a8 * 4);
      *pfVar20 = *(float *)((int)param_1[3] + uStack_a8 * 4);
      *pfVar13 = *(float *)((int)param_1[3] + uStack_a8 * 4);
      for (iVar34 = 0; iVar34 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar34 = iVar34 + 1) {
        iVar10 = iVar34 * (uint)*(byte *)((int)param_1 + 0x15);
        iVar37 = iVar10 + iVar40;
        iVar28 = iVar10 + iVar19;
        iVar32 = iVar10 + iVar9;
        iVar10 = iVar10 + iVar15;
        if (iVar10 < 0) {
          bVar3 = false;
        }
        else if (iVar10 < (int)param_4) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar37 < 0) {
          bVar4 = false;
        }
        else if (iVar37 < (int)param_4) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar28 < 0) {
          bVar5 = false;
        }
        else if (iVar28 < (int)param_4) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar32 < 0) {
          bVar6 = false;
        }
        else if (iVar32 < (int)param_4) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar14 = (uint)*(byte *)((int)param_1 + 0x11);
        pfVar21 = (float *)(param_2 + iVar10 * uVar14 * 4);
        pfVar25 = (float *)(param_2 + iVar37 * uVar14 * 4);
        pfVar29 = (float *)(param_2 + iVar28 * uVar14 * 4);
        pfVar33 = (float *)(param_2 + iVar32 * uVar14 * 4);
        bVar2 = *(byte *)((int)param_1 + 0x11) >> 2;
        psVar35 = (short *)((int)param_1[2] + uVar14 * (iVar34 + bVar1 * uStack_a8) * 2);
        psVar22 = psVar35;
        for (uVar38 = (ushort)bVar2; uVar38 != 0; uVar38 = uVar38 - 1) {
          fVar51 = fVar55 + (float)(longlong)(int)*psVar22 * fVar56;
          fVar48 = fVar55 + (float)(longlong)(int)psVar22[1] * fVar56;
          fVar50 = fVar55 + (float)(longlong)(int)psVar22[2] * fVar56;
          fVar54 = fVar55 + (float)(longlong)(int)psVar22[3] * fVar56;
          if (bVar3) {
            fVar53 = *pfVar18 + *pfVar21 * fVar51;
            *pfVar18 = fVar53;
            fVar53 = fVar53 + pfVar21[1] * fVar48;
            *pfVar18 = fVar53;
            fVar53 = fVar53 + pfVar21[2] * fVar50;
            *pfVar18 = fVar53;
            *pfVar18 = fVar53 + pfVar21[3] * fVar54;
            pfVar21 = pfVar21 + 4;
          }
          if (bVar4) {
            fVar53 = *pfVar24 + *pfVar25 * fVar51;
            *pfVar24 = fVar53;
            fVar53 = fVar53 + pfVar25[1] * fVar48;
            *pfVar24 = fVar53;
            fVar53 = fVar53 + pfVar25[2] * fVar50;
            *pfVar24 = fVar53;
            *pfVar24 = fVar53 + pfVar25[3] * fVar54;
            pfVar25 = pfVar25 + 4;
          }
          if (bVar5) {
            fVar53 = *pfVar20 + *pfVar29 * fVar51;
            *pfVar20 = fVar53;
            fVar53 = fVar53 + pfVar29[1] * fVar48;
            *pfVar20 = fVar53;
            fVar53 = fVar53 + pfVar29[2] * fVar50;
            *pfVar20 = fVar53;
            *pfVar20 = fVar53 + pfVar29[3] * fVar54;
            pfVar29 = pfVar29 + 4;
          }
          if (bVar6) {
            fVar51 = *pfVar13 + *pfVar33 * fVar51;
            *pfVar13 = fVar51;
            fVar51 = fVar51 + pfVar33[1] * fVar48;
            *pfVar13 = fVar51;
            fVar51 = fVar51 + pfVar33[2] * fVar50;
            *pfVar13 = fVar51;
            *pfVar13 = fVar51 + pfVar33[3] * fVar54;
            pfVar33 = pfVar33 + 4;
          }
          psVar22 = psVar22 + 4;
        }
        psVar35 = psVar35 + (short)(ushort)bVar2 * 4 + -1;
        for (uVar38 = *(byte *)((int)param_1 + 0x11) & 3; uVar38 != 0; uVar38 = uVar38 - 1) {
          psVar35 = psVar35 + 1;
          fVar51 = fVar55 + (float)(longlong)(int)*psVar35 * fVar56;
          if (bVar3) {
            fVar48 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar18 = *pfVar18 + fVar48 * fVar51;
          }
          if (bVar4) {
            fVar48 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            *pfVar24 = *pfVar24 + fVar48 * fVar51;
          }
          if (bVar5) {
            fVar48 = *pfVar29;
            pfVar29 = pfVar29 + 1;
            *pfVar20 = *pfVar20 + fVar48 * fVar51;
          }
          if (bVar6) {
            fVar48 = *pfVar33;
            pfVar33 = pfVar33 + 1;
            *pfVar13 = *pfVar13 + fVar48 * fVar51;
          }
        }
      }
      pfVar13 = pfVar13 + 1;
      pfVar20 = pfVar20 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar18 = pfVar18 + 1;
    }
  }
  pfVar18 = (float *)(param_3 + uVar14 * (param_4 & 0xfffffffc) * 4);
  for (; uStack_ac < param_4; uStack_ac = uStack_ac + 1) {
    iVar40 = 0;
    iVar15 = uStack_ac * *(byte *)((int)param_1 + 0x13) - (uint)*(byte *)(param_1 + 5);
    bVar1 = *(byte *)(param_1 + 4);
    for (uVar14 = 0; uVar14 < (bVar1 & 0xfc); uVar14 = uVar14 + 4) {
      uVar36 = (uint)*(byte *)((int)param_1 + 0x12);
      iVar19 = uVar14 * uVar36;
      iVar9 = iVar19 + uVar36 * 2;
      *pfVar18 = *(float *)((int)param_1[3] + iVar40);
      pfVar18[1] = *(float *)((int)param_1[3] + iVar40 + 4);
      pfVar18[2] = *(float *)((int)param_1[3] + iVar40 + 8);
      pfVar18[3] = *(float *)((int)param_1[3] + iVar40 + 0xc);
      for (iVar34 = 0; iVar34 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar34 = iVar34 + 1) {
        iVar10 = iVar34 * (uint)*(byte *)((int)param_1 + 0x15) + iVar15;
        if ((-1 < iVar10) && (iVar10 < (int)param_4)) {
          uVar17 = (uint)*(byte *)((int)param_1 + 0x11);
          pfVar20 = (float *)(param_2 + uVar17 * iVar10 * 4);
          fVar51 = param_1[2];
          psVar11 = (short *)((int)fVar51 + uVar17 * (iVar19 + iVar34) * 2);
          psVar12 = (short *)((int)fVar51 + uVar17 * (uVar36 + iVar19 + iVar34) * 2);
          psVar39 = (short *)((int)fVar51 + uVar17 * (iVar9 + iVar34) * 2);
          uVar16 = (uint)(*(byte *)((int)param_1 + 0x11) >> 2);
          psVar30 = (short *)((int)fVar51 + uVar17 * (uVar36 + iVar9 + iVar34) * 2);
          pfVar13 = pfVar20;
          uVar17 = uVar16;
          psVar35 = psVar30;
          psVar22 = psVar39;
          psVar7 = psVar12;
          psVar8 = psVar11;
          while( true ) {
            if (uVar17 == 0) break;
            fVar51 = *pfVar18 + (fVar55 + (float)(longlong)(int)*psVar8 * fVar56) * *pfVar13;
            *pfVar18 = fVar51;
            fVar48 = pfVar18[1] + (fVar55 + (float)(longlong)(int)*psVar7 * fVar56) * *pfVar13;
            pfVar18[1] = fVar48;
            fVar50 = pfVar18[2] + (fVar55 + (float)(longlong)(int)*psVar22 * fVar56) * *pfVar13;
            pfVar18[2] = fVar50;
            fVar54 = pfVar18[3] + (fVar55 + (float)(longlong)(int)*psVar35 * fVar56) * *pfVar13;
            pfVar18[3] = fVar54;
            fVar51 = fVar51 + (fVar55 + (float)(longlong)(int)psVar8[1] * fVar56) * pfVar13[1];
            *pfVar18 = fVar51;
            fVar48 = fVar48 + (fVar55 + (float)(longlong)(int)psVar7[1] * fVar56) * pfVar13[1];
            pfVar18[1] = fVar48;
            fVar50 = fVar50 + (fVar55 + (float)(longlong)(int)psVar22[1] * fVar56) * pfVar13[1];
            pfVar18[2] = fVar50;
            fVar54 = fVar54 + (fVar55 + (float)(longlong)(int)psVar35[1] * fVar56) * pfVar13[1];
            pfVar18[3] = fVar54;
            fVar51 = fVar51 + (fVar55 + (float)(longlong)(int)psVar8[2] * fVar56) * pfVar13[2];
            *pfVar18 = fVar51;
            fVar48 = fVar48 + (fVar55 + (float)(longlong)(int)psVar7[2] * fVar56) * pfVar13[2];
            pfVar18[1] = fVar48;
            fVar50 = fVar50 + (fVar55 + (float)(longlong)(int)psVar22[2] * fVar56) * pfVar13[2];
            pfVar18[2] = fVar50;
            fVar54 = fVar54 + (fVar55 + (float)(longlong)(int)psVar35[2] * fVar56) * pfVar13[2];
            pfVar18[3] = fVar54;
            *pfVar18 = fVar51 + (fVar55 + (float)(longlong)(int)psVar8[3] * fVar56) * pfVar13[3];
            pfVar18[1] = fVar48 + (fVar55 + (float)(longlong)(int)psVar7[3] * fVar56) * pfVar13[3];
            pfVar18[2] = fVar50 + (fVar55 + (float)(longlong)(int)psVar22[3] * fVar56) * pfVar13[3];
            pfVar18[3] = fVar54 + (fVar55 + (float)(longlong)(int)psVar35[3] * fVar56) * pfVar13[3];
            uVar17 = uVar17 - 1 & 0xffff;
            pfVar13 = pfVar13 + 4;
            psVar35 = psVar35 + 4;
            psVar22 = psVar22 + 4;
            psVar7 = psVar7 + 4;
            psVar8 = psVar8 + 4;
          }
          bVar2 = *(byte *)((int)param_1 + 0x11);
          pfVar13 = pfVar20 + uVar16 * 4;
          for (uVar17 = 0; (bVar2 & 3) != uVar17; uVar17 = uVar17 + 1) {
            *pfVar18 = *pfVar18 +
                       (fVar55 + (float)(longlong)(int)psVar11[uVar16 * 4 + uVar17] * fVar56) *
                       *pfVar13;
            pfVar18[1] = pfVar18[1] +
                         (fVar55 + (float)(longlong)(int)psVar12[uVar16 * 4 + uVar17] * fVar56) *
                         *pfVar13;
            pfVar18[2] = pfVar18[2] +
                         (fVar55 + (float)(longlong)(int)psVar39[uVar16 * 4 + uVar17] * fVar56) *
                         *pfVar13;
            pfVar18[3] = pfVar18[3] +
                         (fVar55 + (float)(longlong)(int)psVar30[uVar16 * 4 + uVar17] * fVar56) *
                         *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
        }
      }
      iVar40 = iVar40 + 0x10;
      pfVar18 = pfVar18 + 4;
    }
    for (; uVar14 < *(byte *)(param_1 + 4); uVar14 = uVar14 + 1) {
      bVar1 = *(byte *)((int)param_1 + 0x12);
      *pfVar18 = *(float *)((int)param_1[3] + uVar14 * 4);
      for (iVar40 = 0; iVar40 < (int)(uint)*(byte *)((int)param_1 + 0x12); iVar40 = iVar40 + 1) {
        iVar19 = iVar40 * (uint)*(byte *)((int)param_1 + 0x15) + iVar15;
        if ((-1 < iVar19) && (iVar19 < (int)param_4)) {
          bVar2 = *(byte *)((int)param_1 + 0x11);
          pfVar20 = (float *)(param_2 + (uint)bVar2 * iVar19 * 4);
          uVar17 = (uint)(bVar2 >> 2);
          psVar22 = (short *)((int)param_1[2] + (uint)bVar2 * (iVar40 + uVar14 * bVar1) * 2);
          psVar35 = psVar22;
          pfVar13 = pfVar20;
          uVar36 = uVar17;
          while( true ) {
            if (uVar36 == 0) break;
            fVar51 = *pfVar18 + (fVar55 + (float)(longlong)(int)*psVar35 * fVar56) * *pfVar13;
            *pfVar18 = fVar51;
            fVar51 = fVar51 + (fVar55 + (float)(longlong)(int)psVar35[1] * fVar56) * pfVar13[1];
            *pfVar18 = fVar51;
            fVar51 = fVar51 + (fVar55 + (float)(longlong)(int)psVar35[2] * fVar56) * pfVar13[2];
            *pfVar18 = fVar51;
            *pfVar18 = fVar51 + (fVar55 + (float)(longlong)(int)psVar35[3] * fVar56) * pfVar13[3];
            uVar36 = uVar36 - 1 & 0xffff;
            psVar35 = psVar35 + 4;
            pfVar13 = pfVar13 + 4;
          }
          pfVar20 = pfVar20 + uVar17 * 4;
          psVar22 = psVar22 + uVar17 * 4;
          psVar35 = psVar22 + (*(byte *)((int)param_1 + 0x11) & 3);
          for (; psVar22 != psVar35; psVar22 = psVar22 + 1) {
            fVar51 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            *pfVar18 = *pfVar18 + (fVar55 + (float)(longlong)(int)*psVar22 * fVar56) * fVar51;
          }
        }
      }
      pfVar18 = pfVar18 + 1;
    }
  }
  return;
}


