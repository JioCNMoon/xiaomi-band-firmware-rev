// FUN_0c698940 @ 0xc698940  (thumb)

void FUN_0c698940(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 uint param_6,uint param_7,uint param_8,short *param_9,undefined4 param_10,
                 int param_11,float *param_12,float *param_13,int param_14,uint param_15,
                 int *param_16,int param_17,int param_18,int param_19,int param_20,int param_21,
                 uint param_22,undefined4 param_23,float *param_24,float *param_25,int param_26,
                 int param_27,int param_28,int param_29,int param_30,uint param_31,int param_32,
                 int param_33,float *param_34,int param_35,int param_36,int param_37,float *param_38
                 ,float *param_39,float *param_40)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float *unaff_r4;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  float *unaff_r5;
  float *pfVar25;
  float *unaff_r6;
  float *unaff_r7;
  float *unaff_r8;
  uint uVar26;
  int iVar27;
  float *unaff_r9;
  float *unaff_r10;
  uint uVar28;
  float *unaff_r11;
  uint in_r12;
  float *in_lr;
  bool bVar29;
  float fVar30;
  float in_s12;
  float fVar31;
  float in_s13;
  float fVar32;
  float in_s14;
  float fVar33;
  float in_s15;
  float fVar34;
  
  param_10 = param_4;
code_r0x0c698940:
  fVar31 = in_s12 + unaff_r4[-3] * param_10[1];
  unaff_r10[-4] = fVar31;
  fVar32 = in_s13 + unaff_r7[-3] * param_10[1];
  unaff_r10[-3] = fVar32;
  fVar33 = in_s14 + unaff_r6[-3] * param_10[1];
  unaff_r10[-2] = fVar33;
  fVar34 = in_s15 + unaff_r5[-3] * param_10[1];
  unaff_r10[-1] = fVar34;
  fVar31 = fVar31 + unaff_r4[-2] * param_10[2];
  unaff_r10[-4] = fVar31;
  fVar32 = fVar32 + unaff_r7[-2] * param_10[2];
  unaff_r10[-3] = fVar32;
  fVar33 = fVar33 + unaff_r6[-2] * param_10[2];
  unaff_r10[-2] = fVar33;
  fVar34 = fVar34 + unaff_r5[-2] * param_10[2];
  unaff_r10[-1] = fVar34;
  unaff_r10[-4] = fVar31 + unaff_r4[-1] * param_10[3];
  unaff_r10[-3] = fVar32 + unaff_r7[-1] * param_10[3];
  unaff_r10[-2] = fVar33 + unaff_r6[-1] * param_10[3];
  unaff_r10[-1] = fVar34 + unaff_r5[-1] * param_10[3];
  param_10 = param_10 + 4;
LAB_0c698a04:
  if (param_6 != 0) {
    fVar31 = unaff_r11[-4] + unaff_r4[-4] * *param_3;
    unaff_r11[-4] = fVar31;
    fVar32 = unaff_r11[-3] + unaff_r7[-4] * *param_3;
    unaff_r11[-3] = fVar32;
    fVar33 = unaff_r11[-2] + unaff_r6[-4] * *param_3;
    unaff_r11[-2] = fVar33;
    fVar34 = unaff_r11[-1] + unaff_r5[-4] * *param_3;
    unaff_r11[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-3] * param_3[1];
    unaff_r11[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-3] * param_3[1];
    unaff_r11[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-3] * param_3[1];
    unaff_r11[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-3] * param_3[1];
    unaff_r11[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-2] * param_3[2];
    unaff_r11[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-2] * param_3[2];
    unaff_r11[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-2] * param_3[2];
    unaff_r11[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-2] * param_3[2];
    unaff_r11[-1] = fVar34;
    unaff_r11[-4] = fVar31 + unaff_r4[-1] * param_3[3];
    unaff_r11[-3] = fVar32 + unaff_r7[-1] * param_3[3];
    unaff_r11[-2] = fVar33 + unaff_r6[-1] * param_3[3];
    unaff_r11[-1] = fVar34 + unaff_r5[-1] * param_3[3];
    param_3 = param_3 + 4;
  }
  if (param_8 != 0) {
    fVar31 = in_lr[-4] + unaff_r4[-4] * *param_2;
    in_lr[-4] = fVar31;
    fVar32 = in_lr[-3] + unaff_r7[-4] * *param_2;
    in_lr[-3] = fVar32;
    fVar33 = in_lr[-2] + unaff_r6[-4] * *param_2;
    in_lr[-2] = fVar33;
    fVar34 = in_lr[-1] + unaff_r5[-4] * *param_2;
    in_lr[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-3] * param_2[1];
    in_lr[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-3] * param_2[1];
    in_lr[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-3] * param_2[1];
    in_lr[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-3] * param_2[1];
    in_lr[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-2] * param_2[2];
    in_lr[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-2] * param_2[2];
    in_lr[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-2] * param_2[2];
    in_lr[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-2] * param_2[2];
    in_lr[-1] = fVar34;
    in_lr[-4] = fVar31 + unaff_r4[-1] * param_2[3];
    in_lr[-3] = fVar32 + unaff_r7[-1] * param_2[3];
    in_lr[-2] = fVar33 + unaff_r6[-1] * param_2[3];
    in_lr[-1] = fVar34 + unaff_r5[-1] * param_2[3];
    param_2 = param_2 + 4;
  }
  if (param_7 != 0) {
    fVar31 = unaff_r8[-4] + unaff_r4[-4] * *param_1;
    unaff_r8[-4] = fVar31;
    fVar32 = unaff_r8[-3] + unaff_r7[-4] * *param_1;
    unaff_r8[-3] = fVar32;
    fVar33 = unaff_r8[-2] + unaff_r6[-4] * *param_1;
    unaff_r8[-2] = fVar33;
    fVar34 = unaff_r8[-1] + unaff_r5[-4] * *param_1;
    unaff_r8[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-3] * param_1[1];
    unaff_r8[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-3] * param_1[1];
    unaff_r8[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-3] * param_1[1];
    unaff_r8[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-3] * param_1[1];
    unaff_r8[-1] = fVar34;
    fVar31 = fVar31 + unaff_r4[-2] * param_1[2];
    unaff_r8[-4] = fVar31;
    fVar32 = fVar32 + unaff_r7[-2] * param_1[2];
    unaff_r8[-3] = fVar32;
    fVar33 = fVar33 + unaff_r6[-2] * param_1[2];
    unaff_r8[-2] = fVar33;
    fVar34 = fVar34 + unaff_r5[-2] * param_1[2];
    unaff_r8[-1] = fVar34;
    unaff_r8[-4] = fVar31 + unaff_r4[-1] * param_1[3];
    unaff_r8[-3] = fVar32 + unaff_r7[-1] * param_1[3];
    unaff_r8[-2] = fVar33 + unaff_r6[-1] * param_1[3];
    unaff_r8[-1] = fVar34 + unaff_r5[-1] * param_1[3];
    param_1 = param_1 + 4;
  }
  unaff_r4 = unaff_r4 + 4;
  pfVar8 = unaff_r5;
  pfVar21 = unaff_r6;
  pfVar13 = unaff_r7;
  if (unaff_r4 == unaff_r9) {
    param_24 = param_24 + param_22 * 4;
    param_25 = param_25 + param_22 * 4;
    uVar22 = (uint)param_9[1];
    param_12 = param_12 + param_22 * 4;
    param_13 = param_13 + param_22 * 4;
LAB_0c698d8c:
    if ((uVar22 & 3) != 0) {
      pfVar21 = param_24 + (uVar22 & 3);
      do {
        if (param_15 != 0) {
          unaff_r10[-4] = unaff_r10[-4] + *param_24 * *param_10;
          unaff_r10[-3] = unaff_r10[-3] + *param_25 * *param_10;
          unaff_r10[-2] = unaff_r10[-2] + *param_12 * *param_10;
          fVar31 = *param_10;
          param_10 = param_10 + 1;
          unaff_r10[-1] = unaff_r10[-1] + *param_13 * fVar31;
        }
        if (param_6 != 0) {
          unaff_r11[-4] = unaff_r11[-4] + *param_24 * *param_3;
          unaff_r11[-3] = unaff_r11[-3] + *param_25 * *param_3;
          unaff_r11[-2] = unaff_r11[-2] + *param_12 * *param_3;
          fVar31 = *param_3;
          param_3 = param_3 + 1;
          unaff_r11[-1] = unaff_r11[-1] + *param_13 * fVar31;
        }
        if (param_8 != 0) {
          in_lr[-4] = in_lr[-4] + *param_24 * *param_2;
          in_lr[-3] = in_lr[-3] + *param_25 * *param_2;
          in_lr[-2] = in_lr[-2] + *param_12 * *param_2;
          fVar31 = *param_2;
          param_2 = param_2 + 1;
          in_lr[-1] = in_lr[-1] + *param_13 * fVar31;
        }
        if (param_7 != 0) {
          unaff_r8[-4] = unaff_r8[-4] + *param_24 * *param_1;
          unaff_r8[-3] = unaff_r8[-3] + *param_25 * *param_1;
          unaff_r8[-2] = unaff_r8[-2] + *param_12 * *param_1;
          fVar31 = *param_1;
          param_1 = param_1 + 1;
          unaff_r8[-1] = unaff_r8[-1] + *param_13 * fVar31;
        }
        param_24 = param_24 + 1;
        param_25 = param_25 + 1;
        param_12 = param_12 + 1;
        param_13 = param_13 + 1;
      } while (param_24 != pfVar21);
    }
    iVar7 = (int)param_9[2];
    param_14 = param_14 + 1;
    if (iVar7 <= param_14) {
LAB_0c698f1c:
      param_30 = param_30 + 4;
      pfVar21 = unaff_r8;
      pfVar13 = unaff_r10;
      pfVar8 = unaff_r11;
      pfVar11 = in_lr;
      if ((int)param_31 <= param_30) {
        iVar17 = (param_31 - 1 >> 2) + 1;
        pfVar13 = param_38 + iVar17 * 4;
        param_39 = param_39 + iVar17 * 4;
        pfVar21 = param_40 + iVar17 * 4;
        iVar9 = iVar17 * 4;
        uVar22 = (uint)*param_9;
        param_34 = param_34 + iVar17 * 4;
        do {
          if (iVar9 < (int)uVar22) {
            do {
              iVar17 = iVar9 * iVar7;
              *pfVar13 = *(float *)(param_16[1] + iVar9 * 4);
              *param_34 = *(float *)(param_16[1] + iVar9 * 4);
              *param_39 = *(float *)(param_16[1] + iVar9 * 4);
              *pfVar21 = *(float *)(param_16[1] + iVar9 * 4);
              iVar7 = (int)param_9[2];
              if (0 < iVar7) {
                param_6 = 0;
                do {
                  iVar14 = param_6 * (int)param_9[5];
                  iVar10 = iVar14 + param_19;
                  iVar7 = iVar14 + param_20;
                  iVar23 = iVar14 + param_21;
                  iVar14 = iVar14 + param_18;
                  if (iVar14 < 0) {
                    bVar29 = false;
                    if (iVar10 < 0) goto LAB_0c699274;
LAB_0c698fea:
                    bVar1 = iVar10 < param_11;
                    bVar2 = bVar1;
                    if (-1 < iVar7) goto LAB_0c698ffe;
LAB_0c69927e:
                    bVar2 = false;
                    bVar6 = false;
                    if (iVar23 < 0) goto LAB_0c699288;
LAB_0c69900e:
                    bVar2 = bVar6;
                    if (iVar23 < param_11) {
                      bVar6 = true;
                    }
                    else {
                      bVar6 = false;
                    }
                  }
                  else {
                    bVar29 = iVar14 < param_11;
                    if (-1 < iVar10) goto LAB_0c698fea;
LAB_0c699274:
                    bVar1 = false;
                    bVar2 = false;
                    if (iVar7 < 0) goto LAB_0c69927e;
LAB_0c698ffe:
                    bVar1 = bVar2;
                    bVar2 = iVar7 < param_11;
                    bVar6 = bVar2;
                    if (-1 < iVar23) goto LAB_0c69900e;
LAB_0c699288:
                    bVar6 = false;
                  }
                  uVar26 = (uint)param_9[1];
                  pfVar15 = (float *)(param_17 + iVar14 * uVar26 * 4);
                  pfVar11 = (float *)(param_17 + iVar10 * uVar26 * 4);
                  pfVar8 = (float *)(param_17 + iVar7 * uVar26 * 4);
                  pfVar24 = (float *)(param_17 + iVar23 * uVar26 * 4);
                  pfVar25 = (float *)(*param_16 + uVar26 * (param_6 + iVar17) * 4);
                  uVar22 = (uVar26 << 0xe) >> 0x10;
                  if (uVar22 != 0) {
                    pfVar18 = pfVar25 + 4;
                    do {
                      if (bVar29) {
                        fVar31 = *pfVar13 + pfVar18[-4] * *pfVar15;
                        *pfVar13 = fVar31;
                        fVar31 = fVar31 + pfVar18[-3] * pfVar15[1];
                        *pfVar13 = fVar31;
                        fVar31 = fVar31 + pfVar18[-2] * pfVar15[2];
                        *pfVar13 = fVar31;
                        *pfVar13 = fVar31 + pfVar18[-1] * pfVar15[3];
                        pfVar15 = pfVar15 + 4;
                      }
                      if (bVar1) {
                        fVar31 = *param_34 + pfVar18[-4] * *pfVar11;
                        *param_34 = fVar31;
                        fVar31 = fVar31 + pfVar18[-3] * pfVar11[1];
                        *param_34 = fVar31;
                        fVar31 = fVar31 + pfVar18[-2] * pfVar11[2];
                        *param_34 = fVar31;
                        *param_34 = fVar31 + pfVar18[-1] * pfVar11[3];
                        pfVar11 = pfVar11 + 4;
                      }
                      if (bVar2) {
                        fVar31 = *param_39 + pfVar18[-4] * *pfVar8;
                        *param_39 = fVar31;
                        fVar31 = fVar31 + pfVar18[-3] * pfVar8[1];
                        *param_39 = fVar31;
                        fVar31 = fVar31 + pfVar18[-2] * pfVar8[2];
                        *param_39 = fVar31;
                        *param_39 = fVar31 + pfVar18[-1] * pfVar8[3];
                        pfVar8 = pfVar8 + 4;
                      }
                      if (bVar6) {
                        fVar31 = *pfVar21 + pfVar18[-4] * *pfVar24;
                        *pfVar21 = fVar31;
                        fVar31 = fVar31 + pfVar18[-3] * pfVar24[1];
                        *pfVar21 = fVar31;
                        fVar31 = fVar31 + pfVar18[-2] * pfVar24[2];
                        *pfVar21 = fVar31;
                        *pfVar21 = fVar31 + pfVar18[-1] * pfVar24[3];
                        pfVar24 = pfVar24 + 4;
                      }
                      pfVar18 = pfVar18 + 4;
                    } while (pfVar25 + (uVar22 - 1 & 0xffff) * 4 + 8 != pfVar18);
                    pfVar25 = pfVar25 + uVar22 * 4;
                    uVar26 = (uint)param_9[1];
                  }
                  if ((uVar26 & 3) != 0) {
                    pfVar18 = pfVar25 + (uVar26 & 3);
                    do {
                      if (bVar29) {
                        fVar31 = *pfVar15;
                        pfVar15 = pfVar15 + 1;
                        *pfVar13 = *pfVar13 + *pfVar25 * fVar31;
                      }
                      if (bVar1) {
                        fVar31 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        *param_34 = *param_34 + *pfVar25 * fVar31;
                      }
                      if (bVar2) {
                        fVar31 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        *param_39 = *param_39 + *pfVar25 * fVar31;
                      }
                      if (bVar6) {
                        fVar31 = *pfVar24;
                        pfVar24 = pfVar24 + 1;
                        *pfVar21 = *pfVar21 + *pfVar25 * fVar31;
                      }
                      pfVar25 = pfVar25 + 1;
                    } while (pfVar18 != pfVar25);
                  }
                  iVar7 = (int)param_9[2];
                  param_6 = param_6 + 1;
                } while ((int)param_6 < iVar7);
              }
              iVar9 = iVar9 + 1;
              uVar22 = (uint)*param_9;
              param_34 = param_34 + 1;
              pfVar21 = pfVar21 + 1;
              param_39 = param_39 + 1;
              pfVar13 = pfVar13 + 1;
            } while (iVar9 < (int)uVar22);
          }
          iVar9 = param_33 + 4;
          if (param_32 <= iVar9) {
            pfVar21 = (float *)(param_35 + uVar22 * param_32 * 4);
            if (param_37 <= param_32) {
              return;
            }
            goto LAB_0c6992d0;
          }
          iVar17 = (int)param_9[3];
          param_21 = (int)param_9[4];
          param_31 = uVar22 & 0xfffffffc;
          param_18 = iVar9 * iVar17 - param_21;
          param_19 = (iVar9 * iVar17 + iVar17) - param_21;
          param_20 = (param_33 + 6) * iVar17 - param_21;
          param_21 = (param_33 + 7) * iVar17 - param_21;
          pfVar21 = (float *)(param_35 + uVar22 * (param_33 + 7) * 4);
          pfVar8 = (float *)(param_35 + (iVar9 * uVar22 + uVar22) * 4);
          param_39 = (float *)(param_35 + uVar22 * (param_33 + 6) * 4);
          pfVar13 = (float *)(param_35 + iVar9 * uVar22 * 4);
          param_34 = pfVar8;
          param_33 = iVar9;
          if (0 < (int)param_31) goto code_r0x0c6986de;
          iVar9 = 0;
        } while( true );
      }
      goto LAB_0c698704;
    }
    goto LAB_0c6987e2;
  }
  goto LAB_0c6988e6;
LAB_0c6992d0:
  uVar26 = uVar22 & 0xfffffffc;
  iVar9 = param_32 * param_9[3] - (int)param_9[4];
  if ((int)uVar26 < 1) {
    iVar17 = 0;
  }
  else {
    iVar10 = 0;
    iVar17 = 0;
    pfVar13 = pfVar21;
    do {
      *pfVar13 = *(float *)(param_16[1] + iVar10);
      iVar14 = iVar7 * (iVar17 + 2);
      iVar23 = iVar7 * (iVar17 + 3);
      iVar19 = iVar17 * iVar7;
      iVar20 = iVar17 * iVar7 + iVar7;
      pfVar13[1] = *(float *)(param_16[1] + iVar10 + 4);
      pfVar13[2] = *(float *)(param_16[1] + iVar10 + 8);
      pfVar13[3] = *(float *)(param_16[1] + iVar10 + 0xc);
      iVar7 = (int)param_9[2];
      if (0 < iVar7) {
        iVar27 = 0;
        do {
          while ((iVar16 = iVar27 * param_9[5] + iVar9, -1 < iVar16 && (iVar16 < param_11))) {
            uVar22 = (uint)param_9[1];
            pfVar8 = (float *)(param_17 + uVar22 * iVar16 * 4);
            iVar7 = *param_16;
            uVar28 = (uVar22 << 0xe) >> 0x10;
            pfVar11 = (float *)(iVar7 + uVar22 * (iVar19 + iVar27) * 4);
            pfVar24 = (float *)(iVar7 + uVar22 * (iVar20 + iVar27) * 4);
            pfVar25 = (float *)(iVar7 + uVar22 * (iVar14 + iVar27) * 4);
            pfVar15 = (float *)(iVar7 + uVar22 * (iVar23 + iVar27) * 4);
            if (uVar28 != 0) {
              fVar31 = *pfVar13;
              fVar32 = pfVar13[1];
              fVar33 = pfVar13[2];
              fVar34 = pfVar13[3];
              pfVar12 = pfVar11 + 4;
              pfVar18 = pfVar15;
              pfVar3 = pfVar8;
              pfVar4 = pfVar25;
              pfVar5 = pfVar24;
              do {
                fVar31 = fVar31 + pfVar12[-4] * *pfVar3;
                *pfVar13 = fVar31;
                fVar32 = fVar32 + *pfVar5 * *pfVar3;
                pfVar13[1] = fVar32;
                fVar33 = fVar33 + *pfVar4 * *pfVar3;
                pfVar13[2] = fVar33;
                fVar34 = fVar34 + *pfVar18 * *pfVar3;
                pfVar13[3] = fVar34;
                fVar31 = fVar31 + pfVar12[-3] * pfVar3[1];
                *pfVar13 = fVar31;
                fVar32 = fVar32 + pfVar5[1] * pfVar3[1];
                pfVar13[1] = fVar32;
                fVar33 = fVar33 + pfVar4[1] * pfVar3[1];
                pfVar13[2] = fVar33;
                fVar34 = fVar34 + pfVar18[1] * pfVar3[1];
                pfVar13[3] = fVar34;
                fVar31 = fVar31 + pfVar12[-2] * pfVar3[2];
                *pfVar13 = fVar31;
                fVar32 = fVar32 + pfVar5[2] * pfVar3[2];
                pfVar13[1] = fVar32;
                fVar33 = fVar33 + pfVar4[2] * pfVar3[2];
                pfVar13[2] = fVar33;
                fVar34 = fVar34 + pfVar18[2] * pfVar3[2];
                pfVar13[3] = fVar34;
                fVar31 = fVar31 + pfVar12[-1] * pfVar3[3];
                *pfVar13 = fVar31;
                fVar32 = fVar32 + pfVar5[3] * pfVar3[3];
                pfVar13[1] = fVar32;
                fVar33 = fVar33 + pfVar4[3] * pfVar3[3];
                pfVar13[2] = fVar33;
                fVar34 = fVar34 + pfVar18[3] * pfVar3[3];
                pfVar12 = pfVar12 + 4;
                pfVar13[3] = fVar34;
                pfVar18 = pfVar18 + 4;
                pfVar3 = pfVar3 + 4;
                pfVar4 = pfVar4 + 4;
                pfVar5 = pfVar5 + 4;
              } while (pfVar11 + (uVar28 - 1 & 0xffff) * 4 + 8 != pfVar12);
              pfVar11 = pfVar11 + uVar28 * 4;
              uVar22 = (uint)param_9[1];
              pfVar25 = pfVar25 + uVar28 * 4;
              pfVar24 = pfVar24 + uVar28 * 4;
              pfVar15 = pfVar15 + uVar28 * 4;
              pfVar8 = pfVar8 + uVar28 * 4;
            }
            if ((uVar22 & 3) != 0) {
              fVar31 = *pfVar13;
              fVar32 = pfVar13[1];
              fVar33 = pfVar13[2];
              fVar34 = pfVar13[3];
              pfVar18 = pfVar11 + (uVar22 & 3);
              do {
                fVar30 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar31 = fVar31 + fVar30 * *pfVar8;
                *pfVar13 = fVar31;
                fVar30 = *pfVar24;
                pfVar24 = pfVar24 + 1;
                fVar32 = fVar32 + fVar30 * *pfVar8;
                pfVar13[1] = fVar32;
                fVar30 = *pfVar25;
                pfVar25 = pfVar25 + 1;
                fVar33 = fVar33 + fVar30 * *pfVar8;
                pfVar13[2] = fVar33;
                fVar30 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                fVar34 = fVar34 + fVar30 * *pfVar8;
                pfVar13[3] = fVar34;
                pfVar8 = pfVar8 + 1;
              } while (pfVar11 != pfVar18);
            }
            iVar27 = iVar27 + 1;
            iVar7 = (int)param_9[2];
            if (iVar7 <= iVar27) goto LAB_0c6995a8;
          }
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar7);
      }
LAB_0c6995a8:
      iVar17 = iVar17 + 4;
      iVar10 = iVar10 + 0x10;
      pfVar13 = pfVar13 + 4;
    } while (iVar17 < (int)uVar26);
    iVar17 = (uVar26 - 1 >> 2) + 1;
    uVar22 = (uint)*param_9;
    pfVar21 = pfVar21 + iVar17 * 4;
    iVar17 = iVar17 * 4;
  }
  pfVar13 = pfVar21;
  if (iVar17 < (int)uVar22) {
    do {
      iVar10 = iVar17 * iVar7;
      pfVar13 = pfVar21 + 1;
      *pfVar21 = *(float *)(param_16[1] + iVar17 * 4);
      iVar7 = (int)param_9[2];
      if (0 < iVar7) {
        iVar14 = 0;
        do {
          while ((iVar23 = iVar14 * param_9[5] + iVar9, -1 < iVar23 && (iVar23 < param_11))) {
            uVar22 = (uint)param_9[1];
            pfVar8 = (float *)(param_17 + uVar22 * iVar23 * 4);
            uVar26 = (uVar22 << 0xe) >> 0x10;
            pfVar11 = (float *)(*param_16 + uVar22 * (iVar14 + iVar10) * 4);
            if (uVar26 != 0) {
              fVar31 = *pfVar21;
              pfVar24 = pfVar11 + 4;
              pfVar15 = pfVar8;
              do {
                fVar31 = fVar31 + pfVar24[-4] * *pfVar15;
                *pfVar21 = fVar31;
                fVar31 = fVar31 + pfVar24[-3] * pfVar15[1];
                *pfVar21 = fVar31;
                fVar31 = fVar31 + pfVar24[-2] * pfVar15[2];
                *pfVar21 = fVar31;
                fVar31 = fVar31 + pfVar24[-1] * pfVar15[3];
                pfVar24 = pfVar24 + 4;
                *pfVar21 = fVar31;
                pfVar15 = pfVar15 + 4;
              } while (pfVar11 + (uVar26 - 1 & 0xffff) * 4 + 8 != pfVar24);
              uVar22 = (uint)param_9[1];
              pfVar11 = pfVar11 + uVar26 * 4;
              pfVar8 = pfVar8 + uVar26 * 4;
            }
            if ((uVar22 & 3) != 0) {
              fVar31 = *pfVar21;
              pfVar15 = pfVar8 + (uVar22 & 3);
              do {
                fVar33 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                fVar32 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar31 = fVar31 + fVar32 * fVar33;
                *pfVar21 = fVar31;
              } while (pfVar8 != pfVar15);
            }
            iVar7 = (int)param_9[2];
            iVar14 = iVar14 + 1;
            if (iVar7 <= iVar14) goto LAB_0c6996e8;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar7);
      }
LAB_0c6996e8:
      uVar22 = (uint)*param_9;
      iVar17 = iVar17 + 1;
      pfVar21 = pfVar13;
    } while (iVar17 < (int)uVar22);
  }
  bVar29 = param_36 == param_32;
  pfVar21 = pfVar13;
  param_32 = param_32 + 1;
  if (bVar29) {
    return;
  }
  goto LAB_0c6992d0;
code_r0x0c6986de:
  param_30 = 0;
  param_38 = pfVar13;
  param_40 = pfVar21;
  pfVar11 = param_39;
LAB_0c698704:
  in_lr = pfVar11 + 4;
  unaff_r11 = pfVar8 + 4;
  unaff_r10 = pfVar13 + 4;
  unaff_r8 = pfVar21 + 4;
  param_28 = iVar7 * (param_30 + 2);
  param_29 = iVar7 * (param_30 + 3);
  param_26 = param_30 * iVar7;
  param_27 = param_30 * iVar7 + iVar7;
  *pfVar13 = *(float *)(param_16[1] + param_30 * 4);
  iVar9 = param_30 * 4;
  iVar7 = iVar9 + 4;
  iVar17 = iVar9 + 8;
  pfVar13[1] = *(float *)(param_16[1] + iVar7);
  iVar10 = iVar9 + 0xc;
  pfVar13[2] = *(float *)(param_16[1] + iVar17);
  pfVar13[3] = *(float *)(param_16[1] + iVar10);
  *pfVar8 = *(float *)(param_16[1] + iVar9);
  pfVar8[1] = *(float *)(param_16[1] + iVar7);
  pfVar8[2] = *(float *)(param_16[1] + iVar17);
  pfVar8[3] = *(float *)(param_16[1] + iVar10);
  *pfVar11 = *(float *)(param_16[1] + iVar9);
  pfVar11[1] = *(float *)(param_16[1] + iVar7);
  pfVar11[2] = *(float *)(param_16[1] + iVar17);
  pfVar11[3] = *(float *)(param_16[1] + iVar10);
  *pfVar21 = *(float *)(param_16[1] + iVar9);
  pfVar21[1] = *(float *)(param_16[1] + iVar7);
  pfVar21[2] = *(float *)(param_16[1] + iVar17);
  pfVar21[3] = *(float *)(param_16[1] + iVar10);
  iVar7 = (int)param_9[2];
  if (0 < iVar7) goto code_r0x0c6987dc;
  goto LAB_0c698f1c;
code_r0x0c6987dc:
  param_14 = 0;
LAB_0c6987e2:
  iVar10 = param_14 * param_9[5];
  iVar17 = iVar10 + param_19;
  iVar9 = iVar10 + param_20;
  iVar7 = iVar10 + param_21;
  iVar10 = iVar10 + param_18;
  if (iVar10 < 0) {
    param_15 = 0;
  }
  else {
    param_15 = (uint)(iVar10 < param_11);
  }
  if (iVar17 < 0) {
    param_6 = 0;
  }
  else {
    param_6 = (uint)(iVar17 < param_11);
  }
  if (iVar9 < 0) {
    param_8 = 0;
  }
  else {
    param_8 = (uint)(iVar9 < param_11);
  }
  if (iVar7 < 0) {
    param_7 = 0;
  }
  else {
    param_7 = (uint)(iVar7 < param_11);
  }
  uVar22 = (uint)param_9[1];
  param_10 = (float *)(param_17 + uVar22 * iVar10 * 4);
  param_3 = (float *)(param_17 + uVar22 * iVar17 * 4);
  param_2 = (float *)(param_17 + uVar22 * iVar9 * 4);
  param_1 = (float *)(param_17 + uVar22 * iVar7 * 4);
  iVar7 = *param_16;
  pfVar21 = (float *)(iVar7 + uVar22 * (param_28 + param_14) * 4);
  pfVar8 = (float *)(iVar7 + uVar22 * (param_29 + param_14) * 4);
  param_24 = (float *)(iVar7 + uVar22 * (param_26 + param_14) * 4);
  param_25 = (float *)(iVar7 + uVar22 * (param_27 + param_14) * 4);
  param_22 = (uVar22 << 0xe) >> 0x10;
  param_12 = pfVar21;
  param_13 = pfVar8;
  if (param_22 != 0) goto code_r0x0c6988b6;
  goto LAB_0c698d8c;
code_r0x0c6988b6:
  unaff_r9 = param_24 + (param_22 - 1 & 0xffff) * 4 + 8;
  unaff_r4 = param_24 + 4;
  in_r12 = param_15;
  pfVar13 = param_25;
LAB_0c6988e6:
  unaff_r7 = pfVar13 + 4;
  unaff_r6 = pfVar21 + 4;
  unaff_r5 = pfVar8 + 4;
  if (in_r12 != 0) goto code_r0x0c6988ee;
  goto LAB_0c698a04;
code_r0x0c6988ee:
  in_s12 = unaff_r10[-4] + unaff_r4[-4] * *param_10;
  unaff_r10[-4] = in_s12;
  in_s13 = unaff_r10[-3] + *pfVar13 * *param_10;
  unaff_r10[-3] = in_s13;
  in_s14 = unaff_r10[-2] + *pfVar21 * *param_10;
  unaff_r10[-2] = in_s14;
  in_s15 = unaff_r10[-1] + *pfVar8 * *param_10;
  unaff_r10[-1] = in_s15;
  goto code_r0x0c698940;
}


