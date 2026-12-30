// FUN_0c6a1f10 @ 0xc6a1f10  (thumb)

void FUN_0c6a1f10(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,float *param_10,
                 float *param_11,int param_12,undefined4 param_13,int param_14,float *param_15,
                 uint param_16,uint param_17,uint param_18,int param_19,int param_20,int param_21,
                 int param_22,int param_23,int param_24,int param_25,int param_26,int param_27,
                 uint param_28,uint param_29,int param_30,int param_31,int param_32,int param_33,
                 short *param_34,short *param_35,short *param_36,short *param_37,int param_38,
                 int param_39,uint param_40)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short *psVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  float *pfVar22;
  uint unaff_r4;
  float *pfVar23;
  short *psVar24;
  float *unaff_r5;
  float *pfVar25;
  float *unaff_r6;
  float *pfVar26;
  short *psVar27;
  float *unaff_r7;
  float *pfVar28;
  int iVar29;
  short *unaff_r8;
  short *psVar30;
  short *unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  ushort uVar31;
  float *in_r12;
  short *psVar32;
  short *in_lr;
  int iVar33;
  float in_s8;
  float in_s9;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float in_s12;
  float fVar39;
  float fVar40;
  float in_s13;
  float fVar41;
  float fVar42;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar43;
  undefined8 unaff_d10;
  
  do {
    param_11[-2] = in_s12;
    param_11[-1] = in_s13 + unaff_r6[3] * in_s9;
    unaff_r6 = unaff_r6 + 4;
    do {
      if (param_26 != 0) {
        fVar35 = param_10[-4] + *unaff_r7 * (float)((ulonglong)unaff_d10 >> 0x20);
        param_10[-4] = fVar35;
        fVar37 = param_10[-3] + *unaff_r7 * (float)unaff_d10;
        param_10[-3] = fVar37;
        fVar39 = param_10[-2] + *unaff_r7 * (float)((ulonglong)unaff_d9 >> 0x20);
        param_10[-2] = fVar39;
        fVar41 = param_10[-1] + *unaff_r7 * (float)unaff_d9;
        param_10[-1] = fVar41;
        fVar35 = fVar35 + unaff_r7[1] * (float)((ulonglong)unaff_d8 >> 0x20);
        param_10[-4] = fVar35;
        fVar37 = fVar37 + unaff_r7[1] * (float)unaff_d8;
        param_10[-3] = fVar37;
        fVar39 = fVar39 + unaff_r7[1] * param_1;
        param_10[-2] = fVar39;
        fVar41 = fVar41 + unaff_r7[1] * param_2;
        param_10[-1] = fVar41;
        fVar35 = fVar35 + unaff_r7[2] * param_3;
        param_10[-4] = fVar35;
        fVar37 = fVar37 + unaff_r7[2] * param_4;
        param_10[-3] = fVar37;
        fVar39 = fVar39 + unaff_r7[2] * param_5;
        param_10[-2] = fVar39;
        fVar41 = fVar41 + unaff_r7[2] * param_6;
        param_10[-1] = fVar41;
        param_10[-4] = fVar35 + unaff_r7[3] * param_7;
        param_10[-3] = fVar37 + unaff_r7[3] * param_8;
        param_10[-2] = fVar39 + unaff_r7[3] * in_s8;
        param_10[-1] = fVar41 + unaff_r7[3] * in_s9;
        unaff_r7 = unaff_r7 + 4;
      }
      unaff_r4 = unaff_r4 - 1 & 0xffff;
      psVar30 = unaff_r8;
      psVar24 = unaff_r9;
      psVar8 = unaff_r10;
      psVar7 = in_lr;
      while( true ) {
        in_lr = psVar7 + 4;
        unaff_r10 = psVar8 + 4;
        unaff_r9 = psVar24 + 4;
        unaff_r8 = psVar30 + 4;
        if (unaff_r4 != 0) break;
        param_34 = param_34 + param_28 * 4 + -1;
        param_35 = param_35 + param_28 * 4 + -1;
        param_36 = param_36 + param_28 * 4 + -1;
        param_37 = param_37 + param_28 * 4 + -1;
        for (uVar31 = *(byte *)(param_14 + 0x11) & 3; uVar31 != 0; uVar31 = uVar31 - 1) {
          param_34 = param_34 + 1;
          param_35 = param_35 + 1;
          fVar35 = in_s14 + (float)(longlong)(int)*param_34 * in_s15;
          param_36 = param_36 + 1;
          fVar37 = in_s14 + (float)(longlong)(int)*param_35 * in_s15;
          param_37 = param_37 + 1;
          fVar39 = in_s14 + (float)(longlong)(int)*param_36 * in_s15;
          fVar41 = in_s14 + (float)(longlong)(int)*param_37 * in_s15;
          if (param_23 != 0) {
            in_r12[-4] = in_r12[-4] + *param_15 * fVar35;
            in_r12[-3] = in_r12[-3] + *param_15 * fVar37;
            in_r12[-2] = in_r12[-2] + *param_15 * fVar39;
            fVar42 = *param_15;
            param_15 = param_15 + 1;
            in_r12[-1] = in_r12[-1] + fVar42 * fVar41;
          }
          if (param_24 != 0) {
            *(float *)(param_12 + -0x10) = *(float *)(param_12 + -0x10) + *unaff_r5 * fVar35;
            *(float *)(param_12 + -0xc) = *(float *)(param_12 + -0xc) + *unaff_r5 * fVar37;
            *(float *)(param_12 + -8) = *(float *)(param_12 + -8) + *unaff_r5 * fVar39;
            fVar42 = *unaff_r5;
            unaff_r5 = unaff_r5 + 1;
            *(float *)(param_12 + -4) = *(float *)(param_12 + -4) + fVar42 * fVar41;
          }
          if (param_25 != 0) {
            param_11[-4] = param_11[-4] + *unaff_r6 * fVar35;
            param_11[-3] = param_11[-3] + *unaff_r6 * fVar37;
            param_11[-2] = param_11[-2] + *unaff_r6 * fVar39;
            fVar42 = *unaff_r6;
            unaff_r6 = unaff_r6 + 1;
            param_11[-1] = param_11[-1] + fVar42 * fVar41;
          }
          if (param_26 != 0) {
            param_10[-4] = param_10[-4] + *unaff_r7 * fVar35;
            param_10[-3] = param_10[-3] + *unaff_r7 * fVar37;
            param_10[-2] = param_10[-2] + *unaff_r7 * fVar39;
            fVar35 = *unaff_r7;
            unaff_r7 = unaff_r7 + 1;
            param_10[-1] = param_10[-1] + fVar35 * fVar41;
          }
        }
        param_20 = param_20 + 1;
        while ((int)(uint)*(byte *)(param_14 + 0x12) <= param_20) {
          unaff_r11 = unaff_r11 + 0x10;
          param_17 = param_17 + 4;
          param_12 = param_12 + 0x10;
          pfVar9 = param_10;
          pfVar22 = param_11;
          pfVar18 = in_r12;
          while( true ) {
            in_r12 = pfVar18 + 4;
            param_11 = pfVar22 + 4;
            param_10 = pfVar9 + 4;
            if (param_17 < param_40) break;
            pfVar19 = (float *)(param_12 + -0x10);
            for (; param_17 < *(byte *)(param_14 + 0x10); param_17 = param_17 + 1) {
              bVar1 = *(byte *)(param_14 + 0x12);
              *pfVar18 = *(float *)(*(int *)(param_14 + 0xc) + param_17 * 4);
              *pfVar19 = *(float *)(*(int *)(param_14 + 0xc) + param_17 * 4);
              *pfVar22 = *(float *)(*(int *)(param_14 + 0xc) + param_17 * 4);
              *pfVar9 = *(float *)(*(int *)(param_14 + 0xc) + param_17 * 4);
              for (iVar15 = 0; iVar15 < (int)(uint)*(byte *)(param_14 + 0x12); iVar15 = iVar15 + 1)
              {
                iVar33 = iVar15 * (uint)*(byte *)(param_14 + 0x15);
                iVar21 = iVar33 + param_31;
                iVar10 = iVar33 + param_32;
                iVar29 = iVar33 + param_33;
                iVar33 = iVar33 + param_30;
                if (iVar33 < 0) {
                  bVar3 = false;
                }
                else if (iVar33 < (int)param_18) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                if (iVar21 < 0) {
                  bVar4 = false;
                }
                else if (iVar21 < (int)param_18) {
                  bVar4 = true;
                }
                else {
                  bVar4 = false;
                }
                if (iVar10 < 0) {
                  bVar5 = false;
                }
                else if (iVar10 < (int)param_18) {
                  bVar5 = true;
                }
                else {
                  bVar5 = false;
                }
                if (iVar29 < 0) {
                  bVar6 = false;
                }
                else if (iVar29 < (int)param_18) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                uVar14 = (uint)*(byte *)(param_14 + 0x11);
                pfVar23 = (float *)(param_19 + iVar33 * uVar14 * 4);
                pfVar25 = (float *)(param_19 + iVar21 * uVar14 * 4);
                pfVar26 = (float *)(param_19 + iVar10 * uVar14 * 4);
                pfVar28 = (float *)(param_19 + iVar29 * uVar14 * 4);
                bVar2 = *(byte *)(param_14 + 0x11) >> 2;
                psVar30 = (short *)(*(int *)(param_14 + 8) +
                                   uVar14 * (iVar15 + bVar1 * param_17) * 2);
                psVar24 = psVar30;
                for (uVar31 = (ushort)bVar2; uVar31 != 0; uVar31 = uVar31 - 1) {
                  fVar35 = in_s14 + (float)(longlong)(int)*psVar24 * in_s15;
                  fVar37 = in_s14 + (float)(longlong)(int)psVar24[1] * in_s15;
                  fVar39 = in_s14 + (float)(longlong)(int)psVar24[2] * in_s15;
                  fVar41 = in_s14 + (float)(longlong)(int)psVar24[3] * in_s15;
                  if (bVar3) {
                    fVar42 = *pfVar18 + *pfVar23 * fVar35;
                    *pfVar18 = fVar42;
                    fVar42 = fVar42 + pfVar23[1] * fVar37;
                    *pfVar18 = fVar42;
                    fVar42 = fVar42 + pfVar23[2] * fVar39;
                    *pfVar18 = fVar42;
                    *pfVar18 = fVar42 + pfVar23[3] * fVar41;
                    pfVar23 = pfVar23 + 4;
                  }
                  if (bVar4) {
                    fVar42 = *pfVar19 + *pfVar25 * fVar35;
                    *pfVar19 = fVar42;
                    fVar42 = fVar42 + pfVar25[1] * fVar37;
                    *pfVar19 = fVar42;
                    fVar42 = fVar42 + pfVar25[2] * fVar39;
                    *pfVar19 = fVar42;
                    *pfVar19 = fVar42 + pfVar25[3] * fVar41;
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar5) {
                    fVar42 = *pfVar22 + *pfVar26 * fVar35;
                    *pfVar22 = fVar42;
                    fVar42 = fVar42 + pfVar26[1] * fVar37;
                    *pfVar22 = fVar42;
                    fVar42 = fVar42 + pfVar26[2] * fVar39;
                    *pfVar22 = fVar42;
                    *pfVar22 = fVar42 + pfVar26[3] * fVar41;
                    pfVar26 = pfVar26 + 4;
                  }
                  if (bVar6) {
                    fVar35 = *pfVar9 + *pfVar28 * fVar35;
                    *pfVar9 = fVar35;
                    fVar35 = fVar35 + pfVar28[1] * fVar37;
                    *pfVar9 = fVar35;
                    fVar35 = fVar35 + pfVar28[2] * fVar39;
                    *pfVar9 = fVar35;
                    *pfVar9 = fVar35 + pfVar28[3] * fVar41;
                    pfVar28 = pfVar28 + 4;
                  }
                  psVar24 = psVar24 + 4;
                }
                psVar30 = psVar30 + (short)(ushort)bVar2 * 4 + -1;
                for (uVar31 = *(byte *)(param_14 + 0x11) & 3; uVar31 != 0; uVar31 = uVar31 - 1) {
                  psVar30 = psVar30 + 1;
                  fVar35 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
                  if (bVar3) {
                    fVar37 = *pfVar23;
                    pfVar23 = pfVar23 + 1;
                    *pfVar18 = *pfVar18 + fVar37 * fVar35;
                  }
                  if (bVar4) {
                    fVar37 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    *pfVar19 = *pfVar19 + fVar37 * fVar35;
                  }
                  if (bVar5) {
                    fVar37 = *pfVar26;
                    pfVar26 = pfVar26 + 1;
                    *pfVar22 = *pfVar22 + fVar37 * fVar35;
                  }
                  if (bVar6) {
                    fVar37 = *pfVar28;
                    pfVar28 = pfVar28 + 1;
                    *pfVar9 = *pfVar9 + fVar37 * fVar35;
                  }
                }
              }
              pfVar9 = pfVar9 + 1;
              pfVar22 = pfVar22 + 1;
              pfVar19 = pfVar19 + 1;
              pfVar18 = pfVar18 + 1;
            }
            uVar20 = param_16 + 4;
            uVar14 = (uint)*(byte *)(param_14 + 0x10);
            if (param_29 <= uVar20) {
              pfVar18 = (float *)(param_21 + uVar14 * param_29 * 4);
              for (param_16 = uVar20; param_16 < param_18; param_16 = param_16 + 1) {
                iVar33 = 0;
                iVar15 = param_16 * *(byte *)(param_14 + 0x13) - (uint)*(byte *)(param_14 + 0x14);
                bVar1 = *(byte *)(param_14 + 0x10);
                for (uVar14 = 0; uVar14 < (bVar1 & 0xfc); uVar14 = uVar14 + 4) {
                  uVar20 = (uint)*(byte *)(param_14 + 0x12);
                  iVar21 = uVar14 * uVar20;
                  iVar10 = iVar21 + uVar20 * 2;
                  *pfVar18 = *(float *)(*(int *)(param_14 + 0xc) + iVar33);
                  pfVar18[1] = *(float *)(*(int *)(param_14 + 0xc) + iVar33 + 4);
                  pfVar18[2] = *(float *)(*(int *)(param_14 + 0xc) + iVar33 + 8);
                  pfVar18[3] = *(float *)(*(int *)(param_14 + 0xc) + iVar33 + 0xc);
                  for (iVar29 = 0; iVar29 < (int)(uint)*(byte *)(param_14 + 0x12);
                      iVar29 = iVar29 + 1) {
                    iVar11 = iVar29 * (uint)*(byte *)(param_14 + 0x15) + iVar15;
                    if ((-1 < iVar11) && (iVar11 < (int)param_18)) {
                      uVar17 = (uint)*(byte *)(param_14 + 0x11);
                      pfVar22 = (float *)(param_19 + uVar17 * iVar11 * 4);
                      iVar11 = *(int *)(param_14 + 8);
                      psVar12 = (short *)(iVar11 + uVar17 * (iVar21 + iVar29) * 2);
                      psVar13 = (short *)(iVar11 + uVar17 * (uVar20 + iVar21 + iVar29) * 2);
                      psVar32 = (short *)(iVar11 + uVar17 * (iVar10 + iVar29) * 2);
                      uVar16 = (uint)(*(byte *)(param_14 + 0x11) >> 2);
                      psVar27 = (short *)(iVar11 + uVar17 * (uVar20 + iVar10 + iVar29) * 2);
                      pfVar9 = pfVar22;
                      uVar17 = uVar16;
                      psVar30 = psVar27;
                      psVar24 = psVar32;
                      psVar8 = psVar13;
                      psVar7 = psVar12;
                      while( true ) {
                        if (uVar17 == 0) break;
                        fVar35 = *pfVar18 +
                                 (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar9;
                        *pfVar18 = fVar35;
                        fVar37 = pfVar18[1] +
                                 (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * *pfVar9;
                        pfVar18[1] = fVar37;
                        fVar39 = pfVar18[2] +
                                 (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * *pfVar9;
                        pfVar18[2] = fVar39;
                        fVar41 = pfVar18[3] +
                                 (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar9;
                        pfVar18[3] = fVar41;
                        fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) *
                                          pfVar9[1];
                        *pfVar18 = fVar35;
                        fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)psVar8[1] * in_s15) *
                                          pfVar9[1];
                        pfVar18[1] = fVar37;
                        fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar24[1] * in_s15) *
                                          pfVar9[1];
                        pfVar18[2] = fVar39;
                        fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar30[1] * in_s15) *
                                          pfVar9[1];
                        pfVar18[3] = fVar41;
                        fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) *
                                          pfVar9[2];
                        *pfVar18 = fVar35;
                        fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)psVar8[2] * in_s15) *
                                          pfVar9[2];
                        pfVar18[1] = fVar37;
                        fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar24[2] * in_s15) *
                                          pfVar9[2];
                        pfVar18[2] = fVar39;
                        fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar30[2] * in_s15) *
                                          pfVar9[2];
                        pfVar18[3] = fVar41;
                        *pfVar18 = fVar35 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) *
                                            pfVar9[3];
                        pfVar18[1] = fVar37 + (in_s14 + (float)(longlong)(int)psVar8[3] * in_s15) *
                                              pfVar9[3];
                        pfVar18[2] = fVar39 + (in_s14 + (float)(longlong)(int)psVar24[3] * in_s15) *
                                              pfVar9[3];
                        pfVar18[3] = fVar41 + (in_s14 + (float)(longlong)(int)psVar30[3] * in_s15) *
                                              pfVar9[3];
                        uVar17 = uVar17 - 1 & 0xffff;
                        pfVar9 = pfVar9 + 4;
                        psVar30 = psVar30 + 4;
                        psVar24 = psVar24 + 4;
                        psVar8 = psVar8 + 4;
                        psVar7 = psVar7 + 4;
                      }
                      bVar2 = *(byte *)(param_14 + 0x11);
                      pfVar9 = pfVar22 + uVar16 * 4;
                      for (uVar17 = 0; (bVar2 & 3) != uVar17; uVar17 = uVar17 + 1) {
                        *pfVar18 = *pfVar18 +
                                   (in_s14 + (float)(longlong)(int)psVar12[uVar16 * 4 + uVar17] *
                                             in_s15) * *pfVar9;
                        pfVar18[1] = pfVar18[1] +
                                     (in_s14 + (float)(longlong)(int)psVar13[uVar16 * 4 + uVar17] *
                                               in_s15) * *pfVar9;
                        pfVar18[2] = pfVar18[2] +
                                     (in_s14 + (float)(longlong)(int)psVar32[uVar16 * 4 + uVar17] *
                                               in_s15) * *pfVar9;
                        pfVar18[3] = pfVar18[3] +
                                     (in_s14 + (float)(longlong)(int)psVar27[uVar16 * 4 + uVar17] *
                                               in_s15) * *pfVar9;
                        pfVar9 = pfVar9 + 1;
                      }
                    }
                  }
                  iVar33 = iVar33 + 0x10;
                  pfVar18 = pfVar18 + 4;
                }
                for (; uVar14 < *(byte *)(param_14 + 0x10); uVar14 = uVar14 + 1) {
                  bVar1 = *(byte *)(param_14 + 0x12);
                  *pfVar18 = *(float *)(*(int *)(param_14 + 0xc) + uVar14 * 4);
                  for (iVar33 = 0; iVar33 < (int)(uint)*(byte *)(param_14 + 0x12);
                      iVar33 = iVar33 + 1) {
                    iVar21 = iVar33 * (uint)*(byte *)(param_14 + 0x15) + iVar15;
                    if ((-1 < iVar21) && (iVar21 < (int)param_18)) {
                      bVar2 = *(byte *)(param_14 + 0x11);
                      pfVar22 = (float *)(param_19 + (uint)bVar2 * iVar21 * 4);
                      uVar17 = (uint)(bVar2 >> 2);
                      psVar24 = (short *)(*(int *)(param_14 + 8) +
                                         (uint)bVar2 * (iVar33 + uVar14 * bVar1) * 2);
                      psVar30 = psVar24;
                      pfVar9 = pfVar22;
                      uVar20 = uVar17;
                      while( true ) {
                        if (uVar20 == 0) break;
                        fVar35 = *pfVar18 +
                                 (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar9;
                        *pfVar18 = fVar35;
                        fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar30[1] * in_s15) *
                                          pfVar9[1];
                        *pfVar18 = fVar35;
                        fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar30[2] * in_s15) *
                                          pfVar9[2];
                        *pfVar18 = fVar35;
                        *pfVar18 = fVar35 + (in_s14 + (float)(longlong)(int)psVar30[3] * in_s15) *
                                            pfVar9[3];
                        uVar20 = uVar20 - 1 & 0xffff;
                        psVar30 = psVar30 + 4;
                        pfVar9 = pfVar9 + 4;
                      }
                      pfVar22 = pfVar22 + uVar17 * 4;
                      psVar24 = psVar24 + uVar17 * 4;
                      psVar30 = psVar24 + (*(byte *)(param_14 + 0x11) & 3);
                      for (; psVar24 != psVar30; psVar24 = psVar24 + 1) {
                        fVar35 = *pfVar22;
                        pfVar22 = pfVar22 + 1;
                        *pfVar18 = *pfVar18 +
                                   (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * fVar35;
                      }
                    }
                  }
                  pfVar18 = pfVar18 + 1;
                }
              }
              return;
            }
            unaff_r11 = 0;
            uVar17 = (uint)*(byte *)(param_14 + 0x13);
            uVar16 = (uint)*(byte *)(param_14 + 0x14);
            param_17 = 0;
            param_30 = uVar17 * uVar20 - uVar16;
            iVar15 = uVar17 * uVar20 + uVar17;
            param_31 = iVar15 - uVar16;
            iVar15 = iVar15 + uVar17;
            param_32 = iVar15 - uVar16;
            param_33 = (uVar17 + iVar15) - uVar16;
            param_40 = uVar14 & 0xfc;
            iVar15 = uVar14 * 4;
            pfVar18 = (float *)(iVar15 * uVar20 + param_21);
            param_12 = uVar20 * iVar15 + iVar15 + 0x10 + param_21;
            pfVar22 = (float *)(iVar15 * (param_16 + 6) + param_21);
            pfVar9 = (float *)(iVar15 * (param_16 + 7) + param_21);
            param_16 = uVar20;
          }
          iVar21 = unaff_r11 + 4;
          uVar14 = (uint)*(byte *)(param_14 + 0x12);
          iVar33 = unaff_r11 + 8;
          param_22 = uVar14 * param_17;
          param_38 = uVar14 + param_22;
          param_27 = param_22 + uVar14 * 2;
          param_39 = uVar14 + param_27;
          *pfVar18 = *(float *)(*(int *)(param_14 + 0xc) + unaff_r11);
          pfVar18[1] = *(float *)(*(int *)(param_14 + 0xc) + iVar21);
          pfVar18[2] = *(float *)(*(int *)(param_14 + 0xc) + iVar33);
          iVar15 = unaff_r11 + 0xc;
          pfVar18[3] = *(float *)(*(int *)(param_14 + 0xc) + iVar15);
          *(undefined4 *)(param_12 + -0x10) = *(undefined4 *)(*(int *)(param_14 + 0xc) + unaff_r11);
          *(undefined4 *)(param_12 + -0xc) = *(undefined4 *)(*(int *)(param_14 + 0xc) + iVar21);
          *(undefined4 *)(param_12 + -8) = *(undefined4 *)(*(int *)(param_14 + 0xc) + iVar33);
          *(undefined4 *)(param_12 + -4) = *(undefined4 *)(*(int *)(param_14 + 0xc) + iVar15);
          *pfVar22 = *(float *)(*(int *)(param_14 + 0xc) + unaff_r11);
          pfVar22[1] = *(float *)(*(int *)(param_14 + 0xc) + iVar21);
          pfVar22[2] = *(float *)(*(int *)(param_14 + 0xc) + iVar33);
          pfVar22[3] = *(float *)(*(int *)(param_14 + 0xc) + iVar15);
          *pfVar9 = *(float *)(*(int *)(param_14 + 0xc) + unaff_r11);
          pfVar9[1] = *(float *)(*(int *)(param_14 + 0xc) + iVar21);
          pfVar9[2] = *(float *)(*(int *)(param_14 + 0xc) + iVar33);
          pfVar9[3] = *(float *)(*(int *)(param_14 + 0xc) + iVar15);
          param_20 = 0;
        }
        iVar15 = param_20 * (uint)*(byte *)(param_14 + 0x15);
        iVar33 = iVar15 + param_31;
        iVar21 = iVar15 + param_32;
        iVar10 = iVar15 + param_33;
        iVar15 = iVar15 + param_30;
        if (iVar15 < 0) {
          param_23 = 0;
        }
        else if (iVar15 < (int)param_18) {
          param_23 = 1;
        }
        else {
          param_23 = 0;
        }
        if (iVar33 < 0) {
          param_24 = 0;
        }
        else if (iVar33 < (int)param_18) {
          param_24 = 1;
        }
        else {
          param_24 = 0;
        }
        if (iVar21 < 0) {
          param_25 = 0;
        }
        else if (iVar21 < (int)param_18) {
          param_25 = 1;
        }
        else {
          param_25 = 0;
        }
        if (iVar10 < 0) {
          param_26 = 0;
        }
        else if (iVar10 < (int)param_18) {
          param_26 = 1;
        }
        else {
          param_26 = 0;
        }
        uVar14 = (uint)*(byte *)(param_14 + 0x11);
        param_15 = (float *)(param_19 + iVar15 * uVar14 * 4);
        unaff_r5 = (float *)(param_19 + iVar33 * uVar14 * 4);
        unaff_r6 = (float *)(param_19 + iVar21 * uVar14 * 4);
        unaff_r7 = (float *)(param_19 + iVar10 * uVar14 * 4);
        iVar15 = *(int *)(param_14 + 8);
        psVar7 = (short *)(iVar15 + uVar14 * (param_22 + param_20) * 2);
        psVar30 = (short *)(iVar15 + uVar14 * (param_38 + param_20) * 2);
        psVar24 = (short *)(iVar15 + uVar14 * (param_27 + param_20) * 2);
        psVar8 = (short *)(iVar15 + uVar14 * (param_39 + param_20) * 2);
        unaff_r4 = (uint)(*(byte *)(param_14 + 0x11) >> 2);
        param_28 = unaff_r4;
        param_34 = psVar7;
        param_35 = psVar30;
        param_36 = psVar24;
        param_37 = psVar8;
      }
      fVar43 = in_s14 + (float)(longlong)(int)*psVar7 * in_s15;
      fVar42 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
      unaff_d10 = CONCAT44(fVar43,fVar42);
      fVar41 = in_s14 + (float)(longlong)(int)*psVar24 * in_s15;
      fVar39 = in_s14 + (float)(longlong)(int)*psVar8 * in_s15;
      unaff_d9 = CONCAT44(fVar41,fVar39);
      fVar37 = in_s14 + (float)(longlong)(int)psVar7[1] * in_s15;
      fVar35 = in_s14 + (float)(longlong)(int)psVar30[1] * in_s15;
      unaff_d8 = CONCAT44(fVar37,fVar35);
      param_1 = in_s14 + (float)(longlong)(int)psVar24[1] * in_s15;
      param_2 = in_s14 + (float)(longlong)(int)psVar8[1] * in_s15;
      param_3 = in_s14 + (float)(longlong)(int)psVar7[2] * in_s15;
      param_4 = in_s14 + (float)(longlong)(int)psVar30[2] * in_s15;
      param_5 = in_s14 + (float)(longlong)(int)psVar24[2] * in_s15;
      param_6 = in_s14 + (float)(longlong)(int)psVar8[2] * in_s15;
      param_7 = in_s14 + (float)(longlong)(int)psVar7[3] * in_s15;
      param_8 = in_s14 + (float)(longlong)(int)psVar30[3] * in_s15;
      in_s8 = in_s14 + (float)(longlong)(int)psVar24[3] * in_s15;
      in_s9 = in_s14 + (float)(longlong)(int)psVar8[3] * in_s15;
      if (param_23 != 0) {
        fVar34 = in_r12[-4] + *param_15 * fVar43;
        in_r12[-4] = fVar34;
        fVar36 = in_r12[-3] + *param_15 * fVar42;
        in_r12[-3] = fVar36;
        fVar38 = in_r12[-2] + *param_15 * fVar41;
        in_r12[-2] = fVar38;
        fVar40 = in_r12[-1] + *param_15 * fVar39;
        in_r12[-1] = fVar40;
        fVar34 = fVar34 + param_15[1] * fVar37;
        in_r12[-4] = fVar34;
        fVar36 = fVar36 + param_15[1] * fVar35;
        in_r12[-3] = fVar36;
        fVar38 = fVar38 + param_15[1] * param_1;
        in_r12[-2] = fVar38;
        fVar40 = fVar40 + param_15[1] * param_2;
        in_r12[-1] = fVar40;
        fVar34 = fVar34 + param_15[2] * param_3;
        in_r12[-4] = fVar34;
        fVar36 = fVar36 + param_15[2] * param_4;
        in_r12[-3] = fVar36;
        fVar38 = fVar38 + param_15[2] * param_5;
        in_r12[-2] = fVar38;
        fVar40 = fVar40 + param_15[2] * param_6;
        in_r12[-1] = fVar40;
        in_r12[-4] = fVar34 + param_15[3] * param_7;
        in_r12[-3] = fVar36 + param_15[3] * param_8;
        in_r12[-2] = fVar38 + param_15[3] * in_s8;
        in_r12[-1] = fVar40 + param_15[3] * in_s9;
        param_15 = param_15 + 4;
      }
      if (param_24 != 0) {
        fVar34 = *(float *)(param_12 + -0x10) + *unaff_r5 * fVar43;
        *(float *)(param_12 + -0x10) = fVar34;
        fVar36 = *(float *)(param_12 + -0xc) + *unaff_r5 * fVar42;
        *(float *)(param_12 + -0xc) = fVar36;
        fVar38 = *(float *)(param_12 + -8) + *unaff_r5 * fVar41;
        *(float *)(param_12 + -8) = fVar38;
        fVar40 = *(float *)(param_12 + -4) + *unaff_r5 * fVar39;
        *(float *)(param_12 + -4) = fVar40;
        fVar34 = fVar34 + unaff_r5[1] * fVar37;
        *(float *)(param_12 + -0x10) = fVar34;
        fVar36 = fVar36 + unaff_r5[1] * fVar35;
        *(float *)(param_12 + -0xc) = fVar36;
        fVar38 = fVar38 + unaff_r5[1] * param_1;
        *(float *)(param_12 + -8) = fVar38;
        fVar40 = fVar40 + unaff_r5[1] * param_2;
        *(float *)(param_12 + -4) = fVar40;
        fVar34 = fVar34 + unaff_r5[2] * param_3;
        *(float *)(param_12 + -0x10) = fVar34;
        fVar36 = fVar36 + unaff_r5[2] * param_4;
        *(float *)(param_12 + -0xc) = fVar36;
        fVar38 = fVar38 + unaff_r5[2] * param_5;
        *(float *)(param_12 + -8) = fVar38;
        fVar40 = fVar40 + unaff_r5[2] * param_6;
        *(float *)(param_12 + -4) = fVar40;
        *(float *)(param_12 + -0x10) = fVar34 + unaff_r5[3] * param_7;
        *(float *)(param_12 + -0xc) = fVar36 + unaff_r5[3] * param_8;
        *(float *)(param_12 + -8) = fVar38 + unaff_r5[3] * in_s8;
        *(float *)(param_12 + -4) = fVar40 + unaff_r5[3] * in_s9;
        unaff_r5 = unaff_r5 + 4;
      }
    } while (param_25 == 0);
    fVar43 = param_11[-4] + *unaff_r6 * fVar43;
    param_11[-4] = fVar43;
    fVar42 = param_11[-3] + *unaff_r6 * fVar42;
    param_11[-3] = fVar42;
    fVar41 = param_11[-2] + *unaff_r6 * fVar41;
    param_11[-2] = fVar41;
    fVar39 = param_11[-1] + *unaff_r6 * fVar39;
    param_11[-1] = fVar39;
    fVar43 = fVar43 + unaff_r6[1] * fVar37;
    param_11[-4] = fVar43;
    fVar42 = fVar42 + unaff_r6[1] * fVar35;
    param_11[-3] = fVar42;
    fVar41 = fVar41 + unaff_r6[1] * param_1;
    param_11[-2] = fVar41;
    fVar39 = fVar39 + unaff_r6[1] * param_2;
    param_11[-1] = fVar39;
    fVar43 = fVar43 + unaff_r6[2] * param_3;
    param_11[-4] = fVar43;
    fVar42 = fVar42 + unaff_r6[2] * param_4;
    param_11[-3] = fVar42;
    fVar41 = fVar41 + unaff_r6[2] * param_5;
    param_11[-2] = fVar41;
    in_s13 = fVar39 + unaff_r6[2] * param_6;
    param_11[-1] = in_s13;
    param_11[-4] = fVar43 + unaff_r6[3] * param_7;
    param_11[-3] = fVar42 + unaff_r6[3] * param_8;
    in_s12 = fVar41 + unaff_r6[3] * in_s8;
  } while( true );
}


