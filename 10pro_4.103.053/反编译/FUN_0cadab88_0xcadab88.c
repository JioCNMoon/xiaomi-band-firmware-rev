// FUN_0cadab88 @ 0xcadab88  (thumb)

void FUN_0cadab88(int *param_1,int param_2,float *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float *pfStack_90;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_78;
  
  for (uStack_88 = 0; uVar15 = (uint)*(byte *)(param_1 + 2), uStack_88 < (param_4 & 0xfffffffc);
      uStack_88 = uStack_88 + 4) {
    uVar33 = (uint)*(byte *)((int)param_1 + 0xb);
    uVar14 = (uint)*(byte *)(param_1 + 3);
    iVar8 = uVar33 * uStack_88 - uVar14;
    iVar20 = uVar33 * uStack_88 + uVar33;
    iVar32 = iVar20 - uVar14;
    iVar20 = iVar20 + uVar33;
    iVar9 = iVar20 - uVar14;
    iVar35 = (uVar33 + iVar20) - uVar14;
    iVar17 = uVar15 * 4;
    iVar20 = uStack_88 * iVar17 + iVar17 + 0x10 + (int)param_3;
    uStack_84 = 0;
    iStack_80 = 0;
    pfVar13 = (float *)(iVar17 * (uStack_88 + 2) + (int)param_3);
    pfVar19 = (float *)(iVar17 * (uStack_88 + 3) + (int)param_3);
    pfVar7 = (float *)(iVar17 * uStack_88 + (int)param_3);
    while( true ) {
      if ((uVar15 & 0xfc) <= uStack_84) break;
      uVar33 = (uint)*(byte *)((int)param_1 + 10);
      iVar27 = uVar33 * uStack_84;
      iVar31 = iVar27 + uVar33 * 2;
      iVar25 = iStack_80 + 4;
      iVar34 = iStack_80 + 8;
      *pfVar7 = *(float *)(param_1[1] + iStack_80);
      pfVar7[1] = *(float *)(param_1[1] + iVar25);
      pfVar7[2] = *(float *)(param_1[1] + iVar34);
      iVar17 = iStack_80 + 0xc;
      pfVar7[3] = *(float *)(param_1[1] + iVar17);
      *(undefined4 *)(iVar20 + -0x10) = *(undefined4 *)(param_1[1] + iStack_80);
      *(undefined4 *)(iVar20 + -0xc) = *(undefined4 *)(param_1[1] + iVar25);
      *(undefined4 *)(iVar20 + -8) = *(undefined4 *)(param_1[1] + iVar34);
      *(undefined4 *)(iVar20 + -4) = *(undefined4 *)(param_1[1] + iVar17);
      *pfVar13 = *(float *)(param_1[1] + iStack_80);
      pfVar13[1] = *(float *)(param_1[1] + iVar25);
      pfVar13[2] = *(float *)(param_1[1] + iVar34);
      pfVar13[3] = *(float *)(param_1[1] + iVar17);
      *pfVar19 = *(float *)(param_1[1] + iStack_80);
      pfVar19[1] = *(float *)(param_1[1] + iVar25);
      pfVar19[2] = *(float *)(param_1[1] + iVar34);
      iStack_78 = 0;
      pfVar19[3] = *(float *)(param_1[1] + iVar17);
      for (; iStack_78 < (int)(uint)*(byte *)((int)param_1 + 10); iStack_78 = iStack_78 + 1) {
        iVar17 = iStack_78 * (uint)*(byte *)((int)param_1 + 0xd);
        iVar34 = iVar17 + iVar32;
        iVar25 = iVar17 + iVar9;
        iVar29 = iVar17 + iVar35;
        iVar17 = iVar17 + iVar8;
        if (iVar17 < 0) {
          bVar3 = false;
        }
        else if (iVar17 < (int)param_4) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar34 < 0) {
          bVar4 = false;
        }
        else if (iVar34 < (int)param_4) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar25 < 0) {
          bVar5 = false;
        }
        else if (iVar25 < (int)param_4) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar29 < 0) {
          bVar6 = false;
        }
        else if (iVar29 < (int)param_4) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar14 = (uint)*(byte *)((int)param_1 + 9);
        pfStack_90 = (float *)(param_2 + iVar17 * uVar14 * 4);
        pfVar24 = (float *)(param_2 + iVar34 * uVar14 * 4);
        pfVar26 = (float *)(param_2 + iVar25 * uVar14 * 4);
        pfVar30 = (float *)(param_2 + iVar29 * uVar14 * 4);
        uVar16 = (uint)(*(byte *)((int)param_1 + 9) >> 2);
        iVar17 = *param_1;
        pfVar12 = (float *)(iVar17 + uVar14 * (iVar27 + iStack_78) * 4);
        pfVar11 = (float *)(iVar17 + uVar14 * (uVar33 + iVar27 + iStack_78) * 4);
        pfVar22 = (float *)(iVar17 + uVar14 * (iVar31 + iStack_78) * 4);
        pfVar28 = (float *)(iVar17 + uVar14 * (uVar33 + iVar31 + iStack_78) * 4);
        uVar14 = uVar16;
        pfVar23 = pfVar11;
        pfVar18 = pfVar22;
        pfVar21 = pfVar28;
        pfVar10 = pfVar12;
        while( true ) {
          if (uVar14 == 0) break;
          if (bVar3) {
            fVar38 = *pfVar7 + *pfVar10 * *pfStack_90;
            *pfVar7 = fVar38;
            fVar36 = pfVar7[1] + *pfVar23 * *pfStack_90;
            pfVar7[1] = fVar36;
            fVar37 = pfVar7[2] + *pfVar18 * *pfStack_90;
            pfVar7[2] = fVar37;
            fVar39 = pfVar7[3] + *pfVar21 * *pfStack_90;
            pfVar7[3] = fVar39;
            fVar38 = fVar38 + pfVar10[1] * pfStack_90[1];
            *pfVar7 = fVar38;
            fVar36 = fVar36 + pfVar23[1] * pfStack_90[1];
            pfVar7[1] = fVar36;
            fVar37 = fVar37 + pfVar18[1] * pfStack_90[1];
            pfVar7[2] = fVar37;
            fVar39 = fVar39 + pfVar21[1] * pfStack_90[1];
            pfVar7[3] = fVar39;
            fVar38 = fVar38 + pfVar10[2] * pfStack_90[2];
            *pfVar7 = fVar38;
            fVar36 = fVar36 + pfVar23[2] * pfStack_90[2];
            pfVar7[1] = fVar36;
            fVar37 = fVar37 + pfVar18[2] * pfStack_90[2];
            pfVar7[2] = fVar37;
            fVar39 = fVar39 + pfVar21[2] * pfStack_90[2];
            pfVar7[3] = fVar39;
            *pfVar7 = fVar38 + pfVar10[3] * pfStack_90[3];
            pfVar7[1] = fVar36 + pfVar23[3] * pfStack_90[3];
            pfVar7[2] = fVar37 + pfVar18[3] * pfStack_90[3];
            pfVar7[3] = fVar39 + pfVar21[3] * pfStack_90[3];
            pfStack_90 = pfStack_90 + 4;
          }
          if (bVar4) {
            fVar38 = *(float *)(iVar20 + -0x10) + *pfVar10 * *pfVar24;
            *(float *)(iVar20 + -0x10) = fVar38;
            fVar36 = *(float *)(iVar20 + -0xc) + *pfVar23 * *pfVar24;
            *(float *)(iVar20 + -0xc) = fVar36;
            fVar37 = *(float *)(iVar20 + -8) + *pfVar18 * *pfVar24;
            *(float *)(iVar20 + -8) = fVar37;
            fVar39 = *(float *)(iVar20 + -4) + *pfVar21 * *pfVar24;
            *(float *)(iVar20 + -4) = fVar39;
            fVar38 = fVar38 + pfVar10[1] * pfVar24[1];
            *(float *)(iVar20 + -0x10) = fVar38;
            fVar36 = fVar36 + pfVar23[1] * pfVar24[1];
            *(float *)(iVar20 + -0xc) = fVar36;
            fVar37 = fVar37 + pfVar18[1] * pfVar24[1];
            *(float *)(iVar20 + -8) = fVar37;
            fVar39 = fVar39 + pfVar21[1] * pfVar24[1];
            *(float *)(iVar20 + -4) = fVar39;
            fVar38 = fVar38 + pfVar10[2] * pfVar24[2];
            *(float *)(iVar20 + -0x10) = fVar38;
            fVar36 = fVar36 + pfVar23[2] * pfVar24[2];
            *(float *)(iVar20 + -0xc) = fVar36;
            fVar37 = fVar37 + pfVar18[2] * pfVar24[2];
            *(float *)(iVar20 + -8) = fVar37;
            fVar39 = fVar39 + pfVar21[2] * pfVar24[2];
            *(float *)(iVar20 + -4) = fVar39;
            *(float *)(iVar20 + -0x10) = fVar38 + pfVar10[3] * pfVar24[3];
            *(float *)(iVar20 + -0xc) = fVar36 + pfVar23[3] * pfVar24[3];
            *(float *)(iVar20 + -8) = fVar37 + pfVar18[3] * pfVar24[3];
            *(float *)(iVar20 + -4) = fVar39 + pfVar21[3] * pfVar24[3];
            pfVar24 = pfVar24 + 4;
          }
          if (bVar5) {
            fVar38 = *pfVar13 + *pfVar10 * *pfVar26;
            *pfVar13 = fVar38;
            fVar36 = pfVar13[1] + *pfVar23 * *pfVar26;
            pfVar13[1] = fVar36;
            fVar37 = pfVar13[2] + *pfVar18 * *pfVar26;
            pfVar13[2] = fVar37;
            fVar39 = pfVar13[3] + *pfVar21 * *pfVar26;
            pfVar13[3] = fVar39;
            fVar38 = fVar38 + pfVar10[1] * pfVar26[1];
            *pfVar13 = fVar38;
            fVar36 = fVar36 + pfVar23[1] * pfVar26[1];
            pfVar13[1] = fVar36;
            fVar37 = fVar37 + pfVar18[1] * pfVar26[1];
            pfVar13[2] = fVar37;
            fVar39 = fVar39 + pfVar21[1] * pfVar26[1];
            pfVar13[3] = fVar39;
            fVar38 = fVar38 + pfVar10[2] * pfVar26[2];
            *pfVar13 = fVar38;
            fVar36 = fVar36 + pfVar23[2] * pfVar26[2];
            pfVar13[1] = fVar36;
            fVar37 = fVar37 + pfVar18[2] * pfVar26[2];
            pfVar13[2] = fVar37;
            fVar39 = fVar39 + pfVar21[2] * pfVar26[2];
            pfVar13[3] = fVar39;
            *pfVar13 = fVar38 + pfVar10[3] * pfVar26[3];
            pfVar13[1] = fVar36 + pfVar23[3] * pfVar26[3];
            pfVar13[2] = fVar37 + pfVar18[3] * pfVar26[3];
            pfVar13[3] = fVar39 + pfVar21[3] * pfVar26[3];
            pfVar26 = pfVar26 + 4;
          }
          if (bVar6) {
            fVar38 = *pfVar19 + *pfVar10 * *pfVar30;
            *pfVar19 = fVar38;
            fVar36 = pfVar19[1] + *pfVar23 * *pfVar30;
            pfVar19[1] = fVar36;
            fVar37 = pfVar19[2] + *pfVar18 * *pfVar30;
            pfVar19[2] = fVar37;
            fVar39 = pfVar19[3] + *pfVar21 * *pfVar30;
            pfVar19[3] = fVar39;
            fVar38 = fVar38 + pfVar10[1] * pfVar30[1];
            *pfVar19 = fVar38;
            fVar36 = fVar36 + pfVar23[1] * pfVar30[1];
            pfVar19[1] = fVar36;
            fVar37 = fVar37 + pfVar18[1] * pfVar30[1];
            pfVar19[2] = fVar37;
            fVar39 = fVar39 + pfVar21[1] * pfVar30[1];
            pfVar19[3] = fVar39;
            fVar38 = fVar38 + pfVar10[2] * pfVar30[2];
            *pfVar19 = fVar38;
            fVar36 = fVar36 + pfVar23[2] * pfVar30[2];
            pfVar19[1] = fVar36;
            fVar37 = fVar37 + pfVar18[2] * pfVar30[2];
            pfVar19[2] = fVar37;
            fVar39 = fVar39 + pfVar21[2] * pfVar30[2];
            pfVar19[3] = fVar39;
            *pfVar19 = fVar38 + pfVar10[3] * pfVar30[3];
            pfVar19[1] = fVar36 + pfVar23[3] * pfVar30[3];
            pfVar19[2] = fVar37 + pfVar18[3] * pfVar30[3];
            pfVar19[3] = fVar39 + pfVar21[3] * pfVar30[3];
            pfVar30 = pfVar30 + 4;
          }
          uVar14 = uVar14 - 1 & 0xffff;
          pfVar23 = pfVar23 + 4;
          pfVar18 = pfVar18 + 4;
          pfVar21 = pfVar21 + 4;
          pfVar10 = pfVar10 + 4;
        }
        pfVar12 = pfVar12 + uVar16 * 4;
        pfVar11 = pfVar11 + uVar16 * 4;
        pfVar22 = pfVar22 + uVar16 * 4;
        pfVar28 = pfVar28 + uVar16 * 4;
        pfVar23 = pfVar12 + (*(byte *)((int)param_1 + 9) & 3);
        for (; pfVar12 != pfVar23; pfVar12 = pfVar12 + 1) {
          if (bVar3) {
            *pfVar7 = *pfVar7 + *pfVar12 * *pfStack_90;
            pfVar7[1] = pfVar7[1] + *pfVar11 * *pfStack_90;
            pfVar7[2] = pfVar7[2] + *pfVar22 * *pfStack_90;
            fVar38 = *pfStack_90;
            pfStack_90 = pfStack_90 + 1;
            pfVar7[3] = pfVar7[3] + *pfVar28 * fVar38;
          }
          if (bVar4) {
            *(float *)(iVar20 + -0x10) = *(float *)(iVar20 + -0x10) + *pfVar12 * *pfVar24;
            *(float *)(iVar20 + -0xc) = *(float *)(iVar20 + -0xc) + *pfVar11 * *pfVar24;
            *(float *)(iVar20 + -8) = *(float *)(iVar20 + -8) + *pfVar22 * *pfVar24;
            fVar38 = *pfVar24;
            pfVar24 = pfVar24 + 1;
            *(float *)(iVar20 + -4) = *(float *)(iVar20 + -4) + *pfVar28 * fVar38;
          }
          if (bVar5) {
            *pfVar13 = *pfVar13 + *pfVar12 * *pfVar26;
            pfVar13[1] = pfVar13[1] + *pfVar11 * *pfVar26;
            pfVar13[2] = pfVar13[2] + *pfVar22 * *pfVar26;
            fVar38 = *pfVar26;
            pfVar26 = pfVar26 + 1;
            pfVar13[3] = pfVar13[3] + *pfVar28 * fVar38;
          }
          if (bVar6) {
            *pfVar19 = *pfVar19 + *pfVar12 * *pfVar30;
            pfVar19[1] = pfVar19[1] + *pfVar11 * *pfVar30;
            pfVar19[2] = pfVar19[2] + *pfVar22 * *pfVar30;
            fVar38 = *pfVar30;
            pfVar30 = pfVar30 + 1;
            pfVar19[3] = pfVar19[3] + *pfVar28 * fVar38;
          }
          pfVar11 = pfVar11 + 1;
          pfVar22 = pfVar22 + 1;
          pfVar28 = pfVar28 + 1;
        }
      }
      uStack_84 = uStack_84 + 4;
      iVar20 = iVar20 + 0x10;
      iStack_80 = iStack_80 + 0x10;
      pfVar13 = pfVar13 + 4;
      pfVar19 = pfVar19 + 4;
      pfVar7 = pfVar7 + 4;
    }
    pfVar23 = (float *)(iVar20 + -0x10);
    for (; uStack_84 < *(byte *)(param_1 + 2); uStack_84 = uStack_84 + 1) {
      bVar1 = *(byte *)((int)param_1 + 10);
      *pfVar7 = *(float *)(param_1[1] + uStack_84 * 4);
      *pfVar23 = *(float *)(param_1[1] + uStack_84 * 4);
      *pfVar13 = *(float *)(param_1[1] + uStack_84 * 4);
      *pfVar19 = *(float *)(param_1[1] + uStack_84 * 4);
      for (iVar20 = 0; iVar20 < (int)(uint)*(byte *)((int)param_1 + 10); iVar20 = iVar20 + 1) {
        iVar17 = iVar20 * (uint)*(byte *)((int)param_1 + 0xd);
        iVar27 = iVar17 + iVar32;
        iVar31 = iVar17 + iVar9;
        iVar34 = iVar17 + iVar35;
        iVar17 = iVar17 + iVar8;
        if (iVar17 < 0) {
          bVar3 = false;
        }
        else if (iVar17 < (int)param_4) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar27 < 0) {
          bVar4 = false;
        }
        else if (iVar27 < (int)param_4) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar31 < 0) {
          bVar5 = false;
        }
        else if (iVar31 < (int)param_4) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar34 < 0) {
          bVar6 = false;
        }
        else if (iVar34 < (int)param_4) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar15 = (uint)*(byte *)((int)param_1 + 9);
        pfVar21 = (float *)(param_2 + uVar15 * iVar17 * 4);
        pfVar12 = (float *)(param_2 + uVar15 * iVar27 * 4);
        pfVar11 = (float *)(param_2 + uVar15 * iVar31 * 4);
        pfVar22 = (float *)(param_2 + iVar34 * uVar15 * 4);
        pfVar10 = (float *)(*param_1 + uVar15 * (iVar20 + bVar1 * uStack_84) * 4);
        uVar33 = (uint)(*(byte *)((int)param_1 + 9) >> 2);
        pfVar18 = pfVar10;
        for (uVar15 = uVar33; uVar15 != 0; uVar15 = uVar15 - 1 & 0xffff) {
          if (bVar3) {
            fVar38 = *pfVar7 + *pfVar18 * *pfVar21;
            *pfVar7 = fVar38;
            fVar38 = fVar38 + pfVar18[1] * pfVar21[1];
            *pfVar7 = fVar38;
            fVar38 = fVar38 + pfVar18[2] * pfVar21[2];
            *pfVar7 = fVar38;
            *pfVar7 = fVar38 + pfVar18[3] * pfVar21[3];
            pfVar21 = pfVar21 + 4;
          }
          if (bVar4) {
            fVar38 = *pfVar23 + *pfVar18 * *pfVar12;
            *pfVar23 = fVar38;
            fVar38 = fVar38 + pfVar18[1] * pfVar12[1];
            *pfVar23 = fVar38;
            fVar38 = fVar38 + pfVar18[2] * pfVar12[2];
            *pfVar23 = fVar38;
            *pfVar23 = fVar38 + pfVar18[3] * pfVar12[3];
            pfVar12 = pfVar12 + 4;
          }
          if (bVar5) {
            fVar38 = *pfVar13 + *pfVar18 * *pfVar11;
            *pfVar13 = fVar38;
            fVar38 = fVar38 + pfVar18[1] * pfVar11[1];
            *pfVar13 = fVar38;
            fVar38 = fVar38 + pfVar18[2] * pfVar11[2];
            *pfVar13 = fVar38;
            *pfVar13 = fVar38 + pfVar18[3] * pfVar11[3];
            pfVar11 = pfVar11 + 4;
          }
          if (bVar6) {
            fVar38 = *pfVar19 + *pfVar18 * *pfVar22;
            *pfVar19 = fVar38;
            fVar38 = fVar38 + pfVar18[1] * pfVar22[1];
            *pfVar19 = fVar38;
            fVar38 = fVar38 + pfVar18[2] * pfVar22[2];
            *pfVar19 = fVar38;
            *pfVar19 = fVar38 + pfVar18[3] * pfVar22[3];
            pfVar22 = pfVar22 + 4;
          }
          pfVar18 = pfVar18 + 4;
        }
        pfVar10 = pfVar10 + uVar33 * 4;
        pfVar18 = pfVar10 + (*(byte *)((int)param_1 + 9) & 3);
        for (; pfVar10 != pfVar18; pfVar10 = pfVar10 + 1) {
          if (bVar3) {
            fVar38 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar7 = *pfVar7 + *pfVar10 * fVar38;
          }
          if (bVar4) {
            fVar38 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            *pfVar23 = *pfVar23 + *pfVar10 * fVar38;
          }
          if (bVar5) {
            fVar38 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            *pfVar13 = *pfVar13 + *pfVar10 * fVar38;
          }
          if (bVar6) {
            fVar38 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            *pfVar19 = *pfVar19 + *pfVar10 * fVar38;
          }
        }
      }
      pfVar23 = pfVar23 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar19 = pfVar19 + 1;
      pfVar7 = pfVar7 + 1;
    }
  }
  pfVar7 = param_3 + uVar15 * (param_4 & 0xfffffffc);
  for (; bVar1 = *(byte *)(param_1 + 2), uStack_88 < param_4; uStack_88 = uStack_88 + 1) {
    iVar35 = 0;
    iVar20 = uStack_88 * *(byte *)((int)param_1 + 0xb) - (uint)*(byte *)(param_1 + 3);
    for (uVar15 = 0; uVar15 < (bVar1 & 0xfc); uVar15 = uVar15 + 4) {
      uVar33 = (uint)*(byte *)((int)param_1 + 10);
      iVar17 = uVar15 * uVar33;
      iVar8 = iVar17 + uVar33 * 2;
      *pfVar7 = *(float *)(param_1[1] + iVar35);
      pfVar7[1] = *(float *)(param_1[1] + iVar35 + 4);
      pfVar7[2] = *(float *)(param_1[1] + iVar35 + 8);
      pfVar7[3] = *(float *)(param_1[1] + iVar35 + 0xc);
      for (iVar32 = 0; iVar32 < (int)(uint)*(byte *)((int)param_1 + 10); iVar32 = iVar32 + 1) {
        iVar9 = iVar32 * (uint)*(byte *)((int)param_1 + 0xd) + iVar20;
        if ((-1 < iVar9) && (iVar9 < (int)param_4)) {
          uVar14 = (uint)*(byte *)((int)param_1 + 9);
          pfVar10 = (float *)(param_2 + uVar14 * iVar9 * 4);
          iVar9 = *param_1;
          pfVar11 = (float *)(iVar9 + uVar14 * (iVar17 + iVar32) * 4);
          pfVar12 = (float *)(iVar9 + uVar14 * (uVar33 + iVar17 + iVar32) * 4);
          pfVar28 = (float *)(iVar9 + uVar14 * (iVar8 + iVar32) * 4);
          uVar16 = (uint)(*(byte *)((int)param_1 + 9) >> 2);
          pfVar22 = (float *)(iVar9 + uVar14 * (uVar33 + iVar8 + iVar32) * 4);
          pfVar13 = pfVar10;
          pfVar19 = pfVar28;
          pfVar23 = pfVar12;
          pfVar18 = pfVar11;
          uVar14 = uVar16;
          pfVar21 = pfVar22;
          while( true ) {
            if (uVar14 == 0) break;
            fVar38 = *pfVar7 + *pfVar18 * *pfVar13;
            *pfVar7 = fVar38;
            fVar36 = pfVar7[1] + *pfVar23 * *pfVar13;
            pfVar7[1] = fVar36;
            fVar37 = pfVar7[2] + *pfVar19 * *pfVar13;
            pfVar7[2] = fVar37;
            fVar39 = pfVar7[3] + *pfVar21 * *pfVar13;
            pfVar7[3] = fVar39;
            fVar38 = fVar38 + pfVar18[1] * pfVar13[1];
            *pfVar7 = fVar38;
            fVar36 = fVar36 + pfVar23[1] * pfVar13[1];
            pfVar7[1] = fVar36;
            fVar37 = fVar37 + pfVar19[1] * pfVar13[1];
            pfVar7[2] = fVar37;
            fVar39 = fVar39 + pfVar21[1] * pfVar13[1];
            pfVar7[3] = fVar39;
            fVar38 = fVar38 + pfVar18[2] * pfVar13[2];
            *pfVar7 = fVar38;
            fVar36 = fVar36 + pfVar23[2] * pfVar13[2];
            pfVar7[1] = fVar36;
            fVar37 = fVar37 + pfVar19[2] * pfVar13[2];
            pfVar7[2] = fVar37;
            fVar39 = fVar39 + pfVar21[2] * pfVar13[2];
            pfVar7[3] = fVar39;
            *pfVar7 = fVar38 + pfVar18[3] * pfVar13[3];
            pfVar7[1] = fVar36 + pfVar23[3] * pfVar13[3];
            pfVar7[2] = fVar37 + pfVar19[3] * pfVar13[3];
            pfVar7[3] = fVar39 + pfVar21[3] * pfVar13[3];
            uVar14 = uVar14 - 1 & 0xffff;
            pfVar13 = pfVar13 + 4;
            pfVar19 = pfVar19 + 4;
            pfVar23 = pfVar23 + 4;
            pfVar18 = pfVar18 + 4;
            pfVar21 = pfVar21 + 4;
          }
          pfVar11 = pfVar11 + uVar16 * 4;
          pfVar28 = pfVar28 + uVar16 * 4;
          pfVar12 = pfVar12 + uVar16 * 4;
          pfVar22 = pfVar22 + uVar16 * 4;
          pfVar19 = pfVar11 + (*(byte *)((int)param_1 + 9) & 3);
          pfVar13 = pfVar10 + uVar16 * 4;
          for (; pfVar11 != pfVar19; pfVar11 = pfVar11 + 1) {
            *pfVar7 = *pfVar7 + *pfVar11 * *pfVar13;
            fVar38 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            pfVar7[1] = pfVar7[1] + fVar38 * *pfVar13;
            fVar38 = *pfVar28;
            pfVar28 = pfVar28 + 1;
            pfVar7[2] = pfVar7[2] + fVar38 * *pfVar13;
            fVar38 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar7[3] = pfVar7[3] + fVar38 * *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
        }
      }
      iVar35 = iVar35 + 0x10;
      pfVar7 = pfVar7 + 4;
    }
    for (; uVar15 < *(byte *)(param_1 + 2); uVar15 = uVar15 + 1) {
      bVar1 = *(byte *)((int)param_1 + 10);
      *pfVar7 = *(float *)(param_1[1] + uVar15 * 4);
      for (iVar35 = 0; iVar35 < (int)(uint)*(byte *)((int)param_1 + 10); iVar35 = iVar35 + 1) {
        iVar17 = iVar35 * (uint)*(byte *)((int)param_1 + 0xd) + iVar20;
        if ((-1 < iVar17) && (iVar17 < (int)param_4)) {
          bVar2 = *(byte *)((int)param_1 + 9);
          pfVar18 = (float *)(param_2 + (uint)bVar2 * iVar17 * 4);
          uVar14 = (uint)(bVar2 >> 2);
          pfVar23 = (float *)(*param_1 + (uint)bVar2 * (iVar35 + uVar15 * bVar1) * 4);
          pfVar13 = pfVar23;
          pfVar19 = pfVar18;
          uVar33 = uVar14;
          while( true ) {
            if (uVar33 == 0) break;
            fVar38 = *pfVar7 + *pfVar13 * *pfVar19;
            *pfVar7 = fVar38;
            fVar38 = fVar38 + pfVar13[1] * pfVar19[1];
            *pfVar7 = fVar38;
            fVar38 = fVar38 + pfVar13[2] * pfVar19[2];
            *pfVar7 = fVar38;
            *pfVar7 = fVar38 + pfVar13[3] * pfVar19[3];
            uVar33 = uVar33 - 1 & 0xffff;
            pfVar13 = pfVar13 + 4;
            pfVar19 = pfVar19 + 4;
          }
          pfVar18 = pfVar18 + uVar14 * 4;
          pfVar23 = pfVar23 + uVar14 * 4;
          pfVar13 = pfVar23 + (*(byte *)((int)param_1 + 9) & 3);
          for (; pfVar23 != pfVar13; pfVar23 = pfVar23 + 1) {
            fVar38 = *pfVar18;
            pfVar18 = pfVar18 + 1;
            *pfVar7 = *pfVar7 + *pfVar23 * fVar38;
          }
        }
      }
      pfVar7 = pfVar7 + 1;
    }
  }
  uVar15 = 0;
  param_4 = param_4 * bVar1;
  while (pfVar7 = param_3, uVar15 < (param_4 & 0xfffffffc)) {
    if ((int)((uint)(*pfVar7 < 0.0) << 0x1f) < 0) {
      *pfVar7 = 0.0;
    }
    if ((int)((uint)(pfVar7[1] < 0.0) << 0x1f) < 0) {
      pfVar7[1] = 0.0;
    }
    if ((int)((uint)(pfVar7[2] < 0.0) << 0x1f) < 0) {
      pfVar7[2] = 0.0;
    }
    uVar15 = uVar15 + 4;
    param_3 = pfVar7 + 4;
    if ((int)((uint)(pfVar7[3] < 0.0) << 0x1f) < 0) {
      pfVar7[3] = 0.0;
    }
  }
  while (pfVar13 = pfVar7, uVar15 < param_4) {
    uVar15 = uVar15 + 1;
    pfVar7 = pfVar13 + 1;
    if ((int)((uint)(*pfVar13 < 0.0) << 0x1f) < 0) {
      *pfVar13 = 0.0;
    }
  }
  return;
}


