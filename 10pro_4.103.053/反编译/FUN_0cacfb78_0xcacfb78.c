// FUN_0cacfb78 @ 0xcacfb78  (thumb)

void FUN_0cacfb78(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  short *psVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  uint uVar29;
  float *pfVar30;
  float *pfVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  float *pfVar36;
  int iVar37;
  uint uVar38;
  float *pfVar39;
  bool bVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  int iStack_b4;
  float *pfStack_a4;
  float *pfStack_9c;
  float *pfStack_98;
  int iStack_94;
  int iStack_48;
  float *pfStack_44;
  
  psVar5 = (short *)param_1[2];
  iVar22 = (int)psVar5[4];
  iVar37 = (int)psVar5[2];
  iVar16 = (int)psVar5[3];
  uVar35 = (((param_3 + iVar22 * 2) - (int)psVar5[5] * (iVar37 + -1)) + -1) / iVar16;
  uVar9 = uVar35 + 1;
  uVar20 = (uint)*psVar5;
  uVar6 = uVar9 & 0xfffffffc;
  if (0 < (int)uVar6) {
    iStack_48 = 0;
    do {
      uVar38 = uVar20 & 0xfffffffc;
      iVar32 = iStack_48 * iVar16 - iVar22;
      iVar33 = (iStack_48 * iVar16 + iVar16) - iVar22;
      iVar34 = (iStack_48 + 2) * iVar16 - iVar22;
      iVar22 = (iStack_48 + 3) * iVar16 - iVar22;
      pfVar23 = (float *)(param_4 + uVar20 * (iStack_48 + 3) * 4);
      pfStack_44 = (float *)(param_4 + (iStack_48 * uVar20 + uVar20) * 4);
      pfVar27 = (float *)(param_4 + uVar20 * (iStack_48 + 2) * 4);
      pfVar17 = (float *)(param_4 + iStack_48 * uVar20 * 4);
      if ((int)uVar38 < 1) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        pfVar8 = pfVar23;
        pfVar15 = pfVar17;
        pfVar19 = pfStack_44;
        pfVar26 = pfVar27;
        do {
          iVar10 = iVar37 * (iVar16 + 2);
          iVar11 = iVar37 * (iVar16 + 3);
          iVar12 = iVar16 * iVar37;
          iVar13 = iVar16 * iVar37 + iVar37;
          *pfVar15 = *(float *)(param_1[1] + iVar16 * 4);
          iVar21 = iVar16 * 4;
          iVar37 = iVar21 + 4;
          iVar24 = iVar21 + 8;
          pfVar15[1] = *(float *)(param_1[1] + iVar37);
          iVar28 = iVar21 + 0xc;
          pfVar15[2] = *(float *)(param_1[1] + iVar24);
          pfVar15[3] = *(float *)(param_1[1] + iVar28);
          *pfVar19 = *(float *)(param_1[1] + iVar21);
          pfVar19[1] = *(float *)(param_1[1] + iVar37);
          pfVar19[2] = *(float *)(param_1[1] + iVar24);
          pfVar19[3] = *(float *)(param_1[1] + iVar28);
          *pfVar26 = *(float *)(param_1[1] + iVar21);
          pfVar26[1] = *(float *)(param_1[1] + iVar37);
          pfVar26[2] = *(float *)(param_1[1] + iVar24);
          pfVar26[3] = *(float *)(param_1[1] + iVar28);
          *pfVar8 = *(float *)(param_1[1] + iVar21);
          pfVar8[1] = *(float *)(param_1[1] + iVar37);
          pfVar8[2] = *(float *)(param_1[1] + iVar24);
          pfVar8[3] = *(float *)(param_1[1] + iVar28);
          iVar37 = (int)psVar5[2];
          if (0 < iVar37) {
            iStack_94 = 0;
            do {
              iVar28 = iStack_94 * psVar5[5];
              iVar24 = iVar28 + iVar33;
              iVar21 = iVar28 + iVar34;
              iVar37 = iVar28 + iVar22;
              iVar28 = iVar28 + iVar32;
              bVar40 = -1 < iVar28 && iVar28 < param_3;
              if (iVar24 < 0) {
                bVar1 = false;
                if (-1 < iVar21) goto LAB_0cacfd66;
LAB_0cad07d6:
                bVar2 = false;
                if (-1 < iVar37) goto LAB_0cacfd78;
LAB_0cad07e0:
                bVar3 = false;
              }
              else {
                bVar1 = iVar24 < param_3;
                if (iVar21 < 0) goto LAB_0cad07d6;
LAB_0cacfd66:
                bVar2 = iVar21 < param_3;
                if (iVar37 < 0) goto LAB_0cad07e0;
LAB_0cacfd78:
                bVar3 = iVar37 < param_3;
              }
              uVar20 = (uint)psVar5[1];
              pfStack_a4 = (float *)(param_2 + uVar20 * iVar28 * 4);
              pfVar18 = (float *)(param_2 + uVar20 * iVar24 * 4);
              pfVar14 = (float *)(param_2 + uVar20 * iVar21 * 4);
              pfVar7 = (float *)(param_2 + uVar20 * iVar37 * 4);
              iVar37 = *param_1;
              pfStack_9c = (float *)(iVar37 + uVar20 * (iVar10 + iStack_94) * 4);
              pfStack_98 = (float *)(iVar37 + uVar20 * (iVar11 + iStack_94) * 4);
              pfVar39 = (float *)(iVar37 + uVar20 * (iVar12 + iStack_94) * 4);
              pfVar36 = (float *)(iVar37 + uVar20 * (iVar13 + iStack_94) * 4);
              uVar29 = (uVar20 << 0xe) >> 0x10;
              if (uVar29 != 0) {
                pfVar25 = pfVar39 + 4;
                pfVar30 = pfStack_98;
                pfVar31 = pfStack_9c;
                pfVar4 = pfVar36;
                do {
                  if (bVar40) {
                    fVar42 = *pfVar15 + pfVar25[-4] * *pfStack_a4;
                    *pfVar15 = fVar42;
                    fVar43 = pfVar15[1] + *pfVar4 * *pfStack_a4;
                    pfVar15[1] = fVar43;
                    fVar44 = pfVar15[2] + *pfVar31 * *pfStack_a4;
                    pfVar15[2] = fVar44;
                    fVar45 = pfVar15[3] + *pfVar30 * *pfStack_a4;
                    pfVar15[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-3] * pfStack_a4[1];
                    *pfVar15 = fVar42;
                    fVar43 = fVar43 + pfVar4[1] * pfStack_a4[1];
                    pfVar15[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[1] * pfStack_a4[1];
                    pfVar15[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[1] * pfStack_a4[1];
                    pfVar15[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-2] * pfStack_a4[2];
                    *pfVar15 = fVar42;
                    fVar43 = fVar43 + pfVar4[2] * pfStack_a4[2];
                    pfVar15[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[2] * pfStack_a4[2];
                    pfVar15[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[2] * pfStack_a4[2];
                    pfVar15[3] = fVar45;
                    *pfVar15 = fVar42 + pfVar25[-1] * pfStack_a4[3];
                    pfVar15[1] = fVar43 + pfVar4[3] * pfStack_a4[3];
                    pfVar15[2] = fVar44 + pfVar31[3] * pfStack_a4[3];
                    pfVar15[3] = fVar45 + pfVar30[3] * pfStack_a4[3];
                    pfStack_a4 = pfStack_a4 + 4;
                  }
                  if (bVar1) {
                    fVar42 = *pfVar19 + pfVar25[-4] * *pfVar18;
                    *pfVar19 = fVar42;
                    fVar43 = pfVar19[1] + *pfVar4 * *pfVar18;
                    pfVar19[1] = fVar43;
                    fVar44 = pfVar19[2] + *pfVar31 * *pfVar18;
                    pfVar19[2] = fVar44;
                    fVar45 = pfVar19[3] + *pfVar30 * *pfVar18;
                    pfVar19[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-3] * pfVar18[1];
                    *pfVar19 = fVar42;
                    fVar43 = fVar43 + pfVar4[1] * pfVar18[1];
                    pfVar19[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[1] * pfVar18[1];
                    pfVar19[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[1] * pfVar18[1];
                    pfVar19[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-2] * pfVar18[2];
                    *pfVar19 = fVar42;
                    fVar43 = fVar43 + pfVar4[2] * pfVar18[2];
                    pfVar19[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[2] * pfVar18[2];
                    pfVar19[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[2] * pfVar18[2];
                    pfVar19[3] = fVar45;
                    *pfVar19 = fVar42 + pfVar25[-1] * pfVar18[3];
                    pfVar19[1] = fVar43 + pfVar4[3] * pfVar18[3];
                    pfVar19[2] = fVar44 + pfVar31[3] * pfVar18[3];
                    pfVar19[3] = fVar45 + pfVar30[3] * pfVar18[3];
                    pfVar18 = pfVar18 + 4;
                  }
                  if (bVar2) {
                    fVar42 = *pfVar26 + pfVar25[-4] * *pfVar14;
                    *pfVar26 = fVar42;
                    fVar43 = pfVar26[1] + *pfVar4 * *pfVar14;
                    pfVar26[1] = fVar43;
                    fVar44 = pfVar26[2] + *pfVar31 * *pfVar14;
                    pfVar26[2] = fVar44;
                    fVar45 = pfVar26[3] + *pfVar30 * *pfVar14;
                    pfVar26[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-3] * pfVar14[1];
                    *pfVar26 = fVar42;
                    fVar43 = fVar43 + pfVar4[1] * pfVar14[1];
                    pfVar26[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[1] * pfVar14[1];
                    pfVar26[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[1] * pfVar14[1];
                    pfVar26[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-2] * pfVar14[2];
                    *pfVar26 = fVar42;
                    fVar43 = fVar43 + pfVar4[2] * pfVar14[2];
                    pfVar26[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[2] * pfVar14[2];
                    pfVar26[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[2] * pfVar14[2];
                    pfVar26[3] = fVar45;
                    *pfVar26 = fVar42 + pfVar25[-1] * pfVar14[3];
                    pfVar26[1] = fVar43 + pfVar4[3] * pfVar14[3];
                    pfVar26[2] = fVar44 + pfVar31[3] * pfVar14[3];
                    pfVar26[3] = fVar45 + pfVar30[3] * pfVar14[3];
                    pfVar14 = pfVar14 + 4;
                  }
                  if (bVar3) {
                    fVar42 = *pfVar8 + pfVar25[-4] * *pfVar7;
                    *pfVar8 = fVar42;
                    fVar43 = pfVar8[1] + *pfVar4 * *pfVar7;
                    pfVar8[1] = fVar43;
                    fVar44 = pfVar8[2] + *pfVar31 * *pfVar7;
                    pfVar8[2] = fVar44;
                    fVar45 = pfVar8[3] + *pfVar30 * *pfVar7;
                    pfVar8[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-3] * pfVar7[1];
                    *pfVar8 = fVar42;
                    fVar43 = fVar43 + pfVar4[1] * pfVar7[1];
                    pfVar8[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[1] * pfVar7[1];
                    pfVar8[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[1] * pfVar7[1];
                    pfVar8[3] = fVar45;
                    fVar42 = fVar42 + pfVar25[-2] * pfVar7[2];
                    *pfVar8 = fVar42;
                    fVar43 = fVar43 + pfVar4[2] * pfVar7[2];
                    pfVar8[1] = fVar43;
                    fVar44 = fVar44 + pfVar31[2] * pfVar7[2];
                    pfVar8[2] = fVar44;
                    fVar45 = fVar45 + pfVar30[2] * pfVar7[2];
                    pfVar8[3] = fVar45;
                    *pfVar8 = fVar42 + pfVar25[-1] * pfVar7[3];
                    pfVar8[1] = fVar43 + pfVar4[3] * pfVar7[3];
                    pfVar8[2] = fVar44 + pfVar31[3] * pfVar7[3];
                    pfVar8[3] = fVar45 + pfVar30[3] * pfVar7[3];
                    pfVar7 = pfVar7 + 4;
                  }
                  pfVar25 = pfVar25 + 4;
                  pfVar30 = pfVar30 + 4;
                  pfVar31 = pfVar31 + 4;
                  pfVar4 = pfVar4 + 4;
                } while (pfVar25 != pfVar39 + (uVar29 - 1 & 0xffff) * 4 + 8);
                pfVar39 = pfVar39 + uVar29 * 4;
                pfStack_9c = pfStack_9c + uVar29 * 4;
                pfVar36 = pfVar36 + uVar29 * 4;
                pfStack_98 = pfStack_98 + uVar29 * 4;
                uVar20 = (uint)psVar5[1];
              }
              if ((uVar20 & 3) != 0) {
                pfVar31 = pfVar39 + (uVar20 & 3);
                do {
                  if (bVar40) {
                    *pfVar15 = *pfVar15 + *pfVar39 * *pfStack_a4;
                    pfVar15[1] = pfVar15[1] + *pfVar36 * *pfStack_a4;
                    pfVar15[2] = pfVar15[2] + *pfStack_9c * *pfStack_a4;
                    fVar42 = *pfStack_a4;
                    pfStack_a4 = pfStack_a4 + 1;
                    pfVar15[3] = pfVar15[3] + *pfStack_98 * fVar42;
                  }
                  if (bVar1) {
                    *pfVar19 = *pfVar19 + *pfVar39 * *pfVar18;
                    pfVar19[1] = pfVar19[1] + *pfVar36 * *pfVar18;
                    pfVar19[2] = pfVar19[2] + *pfStack_9c * *pfVar18;
                    fVar42 = *pfVar18;
                    pfVar18 = pfVar18 + 1;
                    pfVar19[3] = pfVar19[3] + *pfStack_98 * fVar42;
                  }
                  if (bVar2) {
                    *pfVar26 = *pfVar26 + *pfVar39 * *pfVar14;
                    pfVar26[1] = pfVar26[1] + *pfVar36 * *pfVar14;
                    pfVar26[2] = pfVar26[2] + *pfStack_9c * *pfVar14;
                    fVar42 = *pfVar14;
                    pfVar14 = pfVar14 + 1;
                    pfVar26[3] = pfVar26[3] + *pfStack_98 * fVar42;
                  }
                  if (bVar3) {
                    *pfVar8 = *pfVar8 + *pfVar39 * *pfVar7;
                    pfVar8[1] = pfVar8[1] + *pfVar36 * *pfVar7;
                    pfVar8[2] = pfVar8[2] + *pfStack_9c * *pfVar7;
                    fVar42 = *pfVar7;
                    pfVar7 = pfVar7 + 1;
                    pfVar8[3] = pfVar8[3] + *pfStack_98 * fVar42;
                  }
                  pfVar39 = pfVar39 + 1;
                  pfVar36 = pfVar36 + 1;
                  pfStack_9c = pfStack_9c + 1;
                  pfStack_98 = pfStack_98 + 1;
                } while (pfVar39 != pfVar31);
              }
              iVar37 = (int)psVar5[2];
              iStack_94 = iStack_94 + 1;
            } while (iStack_94 < iVar37);
          }
          iVar16 = iVar16 + 4;
          pfVar8 = pfVar8 + 4;
          pfVar15 = pfVar15 + 4;
          pfVar19 = pfVar19 + 4;
          pfVar26 = pfVar26 + 4;
        } while (iVar16 < (int)uVar38);
        iVar16 = (uVar38 - 1 >> 2) + 1;
        pfStack_44 = pfStack_44 + iVar16 * 4;
        pfVar17 = pfVar17 + iVar16 * 4;
        pfVar27 = pfVar27 + iVar16 * 4;
        pfVar23 = pfVar23 + iVar16 * 4;
        iVar16 = iVar16 * 4;
        uVar20 = (uint)*psVar5;
      }
      if (iVar16 < (int)uVar20) {
        do {
          iVar10 = iVar16 * iVar37;
          *pfVar17 = *(float *)(param_1[1] + iVar16 * 4);
          *pfStack_44 = *(float *)(param_1[1] + iVar16 * 4);
          *pfVar27 = *(float *)(param_1[1] + iVar16 * 4);
          *pfVar23 = *(float *)(param_1[1] + iVar16 * 4);
          iVar37 = (int)psVar5[2];
          if (0 < iVar37) {
            iStack_b4 = 0;
            do {
              iVar12 = iStack_b4 * psVar5[5];
              iVar11 = iVar12 + iVar33;
              iVar37 = iVar12 + iVar34;
              iVar13 = iVar12 + iVar22;
              iVar12 = iVar12 + iVar32;
              if (iVar12 < 0) {
                bVar40 = false;
                if (-1 < iVar11) goto LAB_0cad052a;
LAB_0cad07b4:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar37) goto LAB_0cad053e;
LAB_0cad07be:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar13) goto LAB_0cad054e;
LAB_0cad07c8:
                bVar3 = false;
              }
              else {
                bVar40 = iVar12 < param_3;
                if (iVar11 < 0) goto LAB_0cad07b4;
LAB_0cad052a:
                bVar1 = iVar11 < param_3;
                bVar2 = bVar1;
                if (iVar37 < 0) goto LAB_0cad07be;
LAB_0cad053e:
                bVar1 = bVar2;
                bVar2 = iVar37 < param_3;
                bVar3 = bVar2;
                if (iVar13 < 0) goto LAB_0cad07c8;
LAB_0cad054e:
                bVar2 = bVar3;
                if (iVar13 < param_3) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar38 = (uint)psVar5[1];
              pfVar19 = (float *)(param_2 + iVar12 * uVar38 * 4);
              pfVar15 = (float *)(param_2 + iVar11 * uVar38 * 4);
              pfVar8 = (float *)(param_2 + iVar37 * uVar38 * 4);
              pfVar26 = (float *)(param_2 + iVar13 * uVar38 * 4);
              pfVar7 = (float *)(*param_1 + uVar38 * (iStack_b4 + iVar10) * 4);
              uVar20 = (uVar38 << 0xe) >> 0x10;
              if (uVar20 != 0) {
                pfVar14 = pfVar7 + 4;
                do {
                  if (bVar40) {
                    fVar42 = *pfVar17 + pfVar14[-4] * *pfVar19;
                    *pfVar17 = fVar42;
                    fVar42 = fVar42 + pfVar14[-3] * pfVar19[1];
                    *pfVar17 = fVar42;
                    fVar42 = fVar42 + pfVar14[-2] * pfVar19[2];
                    *pfVar17 = fVar42;
                    *pfVar17 = fVar42 + pfVar14[-1] * pfVar19[3];
                    pfVar19 = pfVar19 + 4;
                  }
                  if (bVar1) {
                    fVar42 = *pfStack_44 + pfVar14[-4] * *pfVar15;
                    *pfStack_44 = fVar42;
                    fVar42 = fVar42 + pfVar14[-3] * pfVar15[1];
                    *pfStack_44 = fVar42;
                    fVar42 = fVar42 + pfVar14[-2] * pfVar15[2];
                    *pfStack_44 = fVar42;
                    *pfStack_44 = fVar42 + pfVar14[-1] * pfVar15[3];
                    pfVar15 = pfVar15 + 4;
                  }
                  if (bVar2) {
                    fVar42 = *pfVar27 + pfVar14[-4] * *pfVar8;
                    *pfVar27 = fVar42;
                    fVar42 = fVar42 + pfVar14[-3] * pfVar8[1];
                    *pfVar27 = fVar42;
                    fVar42 = fVar42 + pfVar14[-2] * pfVar8[2];
                    *pfVar27 = fVar42;
                    *pfVar27 = fVar42 + pfVar14[-1] * pfVar8[3];
                    pfVar8 = pfVar8 + 4;
                  }
                  if (bVar3) {
                    fVar42 = *pfVar23 + pfVar14[-4] * *pfVar26;
                    *pfVar23 = fVar42;
                    fVar42 = fVar42 + pfVar14[-3] * pfVar26[1];
                    *pfVar23 = fVar42;
                    fVar42 = fVar42 + pfVar14[-2] * pfVar26[2];
                    *pfVar23 = fVar42;
                    *pfVar23 = fVar42 + pfVar14[-1] * pfVar26[3];
                    pfVar26 = pfVar26 + 4;
                  }
                  pfVar14 = pfVar14 + 4;
                } while (pfVar7 + (uVar20 - 1 & 0xffff) * 4 + 8 != pfVar14);
                pfVar7 = pfVar7 + uVar20 * 4;
                uVar38 = (uint)psVar5[1];
              }
              if ((uVar38 & 3) != 0) {
                pfVar14 = pfVar7 + (uVar38 & 3);
                do {
                  if (bVar40) {
                    fVar42 = *pfVar19;
                    pfVar19 = pfVar19 + 1;
                    *pfVar17 = *pfVar17 + *pfVar7 * fVar42;
                  }
                  if (bVar1) {
                    fVar42 = *pfVar15;
                    pfVar15 = pfVar15 + 1;
                    *pfStack_44 = *pfStack_44 + *pfVar7 * fVar42;
                  }
                  if (bVar2) {
                    fVar42 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    *pfVar27 = *pfVar27 + *pfVar7 * fVar42;
                  }
                  if (bVar3) {
                    fVar42 = *pfVar26;
                    pfVar26 = pfVar26 + 1;
                    *pfVar23 = *pfVar23 + *pfVar7 * fVar42;
                  }
                  pfVar7 = pfVar7 + 1;
                } while (pfVar14 != pfVar7);
              }
              iVar37 = (int)psVar5[2];
              iStack_b4 = iStack_b4 + 1;
            } while (iStack_b4 < iVar37);
          }
          iVar16 = iVar16 + 1;
          uVar20 = (uint)*psVar5;
          pfStack_44 = pfStack_44 + 1;
          pfVar23 = pfVar23 + 1;
          pfVar27 = pfVar27 + 1;
          pfVar17 = pfVar17 + 1;
        } while (iVar16 < (int)uVar20);
      }
      iStack_48 = iStack_48 + 4;
      uVar38 = uVar6;
      if ((int)uVar6 <= iStack_48) goto LAB_0cad07fa;
      iVar16 = (int)psVar5[3];
      iVar22 = (int)psVar5[4];
    } while( true );
  }
  uVar38 = 0;
LAB_0cad07fa:
  pfVar23 = (float *)(param_4 + uVar20 * uVar6 * 4);
  if ((int)uVar38 < (int)uVar9) {
    do {
      uVar6 = uVar20 & 0xfffffffc;
      iVar16 = uVar38 * (int)psVar5[3] - (int)psVar5[4];
      if ((int)uVar6 < 1) {
        iVar22 = 0;
      }
      else {
        iVar32 = 0;
        iVar22 = 0;
        pfVar27 = pfVar23;
        do {
          *pfVar27 = *(float *)(param_1[1] + iVar32);
          iVar33 = iVar37 * (iVar22 + 2);
          iVar34 = iVar37 * (iVar22 + 3);
          iVar10 = iVar22 * iVar37;
          iVar11 = iVar22 * iVar37 + iVar37;
          pfVar27[1] = *(float *)(param_1[1] + iVar32 + 4);
          pfVar27[2] = *(float *)(param_1[1] + iVar32 + 8);
          pfVar27[3] = *(float *)(param_1[1] + iVar32 + 0xc);
          iVar37 = (int)psVar5[2];
          if (0 < iVar37) {
            iVar12 = 0;
            do {
              while ((iVar13 = iVar12 * psVar5[5] + iVar16, iVar13 < 0 || (param_3 <= iVar13))) {
                iVar12 = iVar12 + 1;
                if (iVar37 <= iVar12) goto LAB_0cad0ae8;
              }
              uVar9 = (uint)psVar5[1];
              pfVar17 = (float *)(param_2 + uVar9 * iVar13 * 4);
              iVar37 = *param_1;
              uVar20 = (uVar9 << 0xe) >> 0x10;
              pfVar8 = (float *)(iVar37 + uVar9 * (iVar10 + iVar12) * 4);
              pfVar19 = (float *)(iVar37 + uVar9 * (iVar11 + iVar12) * 4);
              pfVar26 = (float *)(iVar37 + uVar9 * (iVar33 + iVar12) * 4);
              pfVar15 = (float *)(iVar37 + uVar9 * (iVar34 + iVar12) * 4);
              if (uVar20 != 0) {
                fVar42 = *pfVar27;
                fVar43 = pfVar27[1];
                fVar44 = pfVar27[2];
                fVar45 = pfVar27[3];
                pfVar39 = pfVar8 + 4;
                pfVar7 = pfVar15;
                pfVar14 = pfVar17;
                pfVar18 = pfVar26;
                pfVar36 = pfVar19;
                do {
                  fVar42 = fVar42 + pfVar39[-4] * *pfVar14;
                  *pfVar27 = fVar42;
                  fVar43 = fVar43 + *pfVar36 * *pfVar14;
                  pfVar27[1] = fVar43;
                  fVar44 = fVar44 + *pfVar18 * *pfVar14;
                  pfVar27[2] = fVar44;
                  fVar45 = fVar45 + *pfVar7 * *pfVar14;
                  pfVar27[3] = fVar45;
                  fVar42 = fVar42 + pfVar39[-3] * pfVar14[1];
                  *pfVar27 = fVar42;
                  fVar43 = fVar43 + pfVar36[1] * pfVar14[1];
                  pfVar27[1] = fVar43;
                  fVar44 = fVar44 + pfVar18[1] * pfVar14[1];
                  pfVar27[2] = fVar44;
                  fVar45 = fVar45 + pfVar7[1] * pfVar14[1];
                  pfVar27[3] = fVar45;
                  fVar42 = fVar42 + pfVar39[-2] * pfVar14[2];
                  *pfVar27 = fVar42;
                  fVar43 = fVar43 + pfVar36[2] * pfVar14[2];
                  pfVar27[1] = fVar43;
                  fVar44 = fVar44 + pfVar18[2] * pfVar14[2];
                  pfVar27[2] = fVar44;
                  fVar45 = fVar45 + pfVar7[2] * pfVar14[2];
                  pfVar27[3] = fVar45;
                  fVar42 = fVar42 + pfVar39[-1] * pfVar14[3];
                  *pfVar27 = fVar42;
                  fVar43 = fVar43 + pfVar36[3] * pfVar14[3];
                  pfVar27[1] = fVar43;
                  fVar44 = fVar44 + pfVar18[3] * pfVar14[3];
                  pfVar27[2] = fVar44;
                  fVar45 = fVar45 + pfVar7[3] * pfVar14[3];
                  pfVar39 = pfVar39 + 4;
                  pfVar27[3] = fVar45;
                  pfVar7 = pfVar7 + 4;
                  pfVar14 = pfVar14 + 4;
                  pfVar18 = pfVar18 + 4;
                  pfVar36 = pfVar36 + 4;
                } while (pfVar8 + (uVar20 - 1 & 0xffff) * 4 + 8 != pfVar39);
                pfVar8 = pfVar8 + uVar20 * 4;
                uVar9 = (uint)psVar5[1];
                pfVar26 = pfVar26 + uVar20 * 4;
                pfVar19 = pfVar19 + uVar20 * 4;
                pfVar15 = pfVar15 + uVar20 * 4;
                pfVar17 = pfVar17 + uVar20 * 4;
              }
              if ((uVar9 & 3) != 0) {
                fVar42 = *pfVar27;
                fVar43 = pfVar27[1];
                fVar44 = pfVar27[2];
                fVar45 = pfVar27[3];
                pfVar7 = pfVar8 + (uVar9 & 3);
                do {
                  fVar41 = *pfVar8;
                  pfVar8 = pfVar8 + 1;
                  fVar42 = fVar42 + fVar41 * *pfVar17;
                  *pfVar27 = fVar42;
                  fVar41 = *pfVar19;
                  pfVar19 = pfVar19 + 1;
                  fVar43 = fVar43 + fVar41 * *pfVar17;
                  pfVar27[1] = fVar43;
                  fVar41 = *pfVar26;
                  pfVar26 = pfVar26 + 1;
                  fVar44 = fVar44 + fVar41 * *pfVar17;
                  pfVar27[2] = fVar44;
                  fVar41 = *pfVar15;
                  pfVar15 = pfVar15 + 1;
                  fVar45 = fVar45 + fVar41 * *pfVar17;
                  pfVar27[3] = fVar45;
                  pfVar17 = pfVar17 + 1;
                } while (pfVar8 != pfVar7);
              }
              iVar12 = iVar12 + 1;
              iVar37 = (int)psVar5[2];
            } while (iVar12 < iVar37);
          }
LAB_0cad0ae8:
          iVar22 = iVar22 + 4;
          iVar32 = iVar32 + 0x10;
          pfVar27 = pfVar27 + 4;
        } while (iVar22 < (int)uVar6);
        iVar22 = (uVar6 - 1 >> 2) + 1;
        uVar20 = (uint)*psVar5;
        pfVar23 = pfVar23 + iVar22 * 4;
        iVar22 = iVar22 * 4;
      }
      pfVar27 = pfVar23;
      if (iVar22 < (int)uVar20) {
        do {
          iVar32 = iVar22 * iVar37;
          pfVar27 = pfVar23 + 1;
          *pfVar23 = *(float *)(param_1[1] + iVar22 * 4);
          iVar37 = (int)psVar5[2];
          if (0 < iVar37) {
            iVar33 = 0;
            do {
              while ((iVar34 = iVar33 * psVar5[5] + iVar16, iVar34 < 0 || (param_3 <= iVar34))) {
                iVar33 = iVar33 + 1;
                if (iVar37 <= iVar33) goto LAB_0cad0c28;
              }
              uVar6 = (uint)psVar5[1];
              pfVar17 = (float *)(param_2 + uVar6 * iVar34 * 4);
              uVar9 = (uVar6 << 0xe) >> 0x10;
              pfVar8 = (float *)(*param_1 + uVar6 * (iVar33 + iVar32) * 4);
              if (uVar9 != 0) {
                fVar42 = *pfVar23;
                pfVar19 = pfVar8 + 4;
                pfVar15 = pfVar17;
                do {
                  fVar42 = fVar42 + pfVar19[-4] * *pfVar15;
                  *pfVar23 = fVar42;
                  fVar42 = fVar42 + pfVar19[-3] * pfVar15[1];
                  *pfVar23 = fVar42;
                  fVar42 = fVar42 + pfVar19[-2] * pfVar15[2];
                  *pfVar23 = fVar42;
                  fVar42 = fVar42 + pfVar19[-1] * pfVar15[3];
                  pfVar19 = pfVar19 + 4;
                  *pfVar23 = fVar42;
                  pfVar15 = pfVar15 + 4;
                } while (pfVar8 + (uVar9 - 1 & 0xffff) * 4 + 8 != pfVar19);
                uVar6 = (uint)psVar5[1];
                pfVar8 = pfVar8 + uVar9 * 4;
                pfVar17 = pfVar17 + uVar9 * 4;
              }
              if ((uVar6 & 3) != 0) {
                fVar42 = *pfVar23;
                pfVar15 = pfVar17 + (uVar6 & 3);
                do {
                  fVar44 = *pfVar17;
                  pfVar17 = pfVar17 + 1;
                  fVar43 = *pfVar8;
                  pfVar8 = pfVar8 + 1;
                  fVar42 = fVar42 + fVar43 * fVar44;
                  *pfVar23 = fVar42;
                } while (pfVar17 != pfVar15);
              }
              iVar37 = (int)psVar5[2];
              iVar33 = iVar33 + 1;
            } while (iVar33 < iVar37);
          }
LAB_0cad0c28:
          uVar20 = (uint)*psVar5;
          iVar22 = iVar22 + 1;
          pfVar23 = pfVar27;
        } while (iVar22 < (int)uVar20);
      }
      bVar40 = uVar35 != uVar38;
      pfVar23 = pfVar27;
      uVar38 = uVar38 + 1;
    } while (bVar40);
  }
  return;
}


