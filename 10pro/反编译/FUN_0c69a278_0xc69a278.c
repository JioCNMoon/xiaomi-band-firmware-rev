// FUN_0c69a278 @ 0xc69a278  (thumb)

void FUN_0c69a278(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,int param_7,int param_8,int param_9,short *param_10,short *param_11,
                 int param_12,short *param_13,short *param_14,int param_15,undefined4 param_16,
                 int param_17,int param_18,int param_19,int param_20,int param_21,int param_22)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  short *psVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  short *psVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  int unaff_r4;
  float *pfVar26;
  int iVar27;
  uint uVar28;
  uint unaff_r6;
  short *psVar29;
  short *psVar30;
  uint uVar32;
  uint unaff_r7;
  uint unaff_r8;
  short *psVar33;
  float *unaff_r9;
  float *pfVar34;
  float *unaff_r10;
  float *unaff_r11;
  uint uVar35;
  short *psVar36;
  float *in_lr;
  short *psVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float in_s9;
  float fVar47;
  float in_s10;
  float fVar48;
  float in_s11;
  float fVar49;
  float fVar50;
  float in_s12;
  float fVar51;
  float in_s13;
  float fVar52;
  float in_s14;
  float in_s15;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  short *psVar31;
  
  iVar11 = param_15;
  do {
    unaff_r9[-1] = in_s13;
    fVar52 = in_s13 + param_3[2] * in_s11;
    unaff_r9[-1] = fVar52;
    unaff_r9[-1] = fVar52 + param_3[3] * in_s12;
    param_3 = param_3 + 4;
    do {
      if (unaff_r6 != 0) {
        fVar52 = unaff_r11[-1] + *param_2 * in_s9;
        unaff_r11[-1] = fVar52;
        fVar52 = fVar52 + param_2[1] * in_s10;
        unaff_r11[-1] = fVar52;
        fVar52 = fVar52 + param_2[2] * in_s11;
        unaff_r11[-1] = fVar52;
        unaff_r11[-1] = fVar52 + param_2[3] * in_s12;
        param_2 = param_2 + 4;
      }
      if (param_6 != (float *)0x0) {
        fVar52 = unaff_r10[-1] + *param_1 * in_s9;
        unaff_r10[-1] = fVar52;
        fVar52 = fVar52 + param_1[1] * in_s10;
        unaff_r10[-1] = fVar52;
        fVar52 = fVar52 + param_1[2] * in_s11;
        unaff_r10[-1] = fVar52;
        unaff_r10[-1] = fVar52 + param_1[3] * in_s12;
        param_1 = param_1 + 4;
      }
      if (param_7 == unaff_r4) {
        param_8 = param_8 + (int)param_10 * 8;
        uVar35 = (uint)param_11[1];
        pfVar24 = unaff_r9;
        pfVar34 = unaff_r10;
        pfVar26 = unaff_r11;
        pfVar12 = in_lr;
        do {
          if ((uVar35 & 3) != 0) {
            psVar36 = (short *)(param_8 + -2);
            do {
              psVar36 = psVar36 + 1;
              fVar52 = in_s14 + (float)(longlong)(int)*psVar36 * in_s15;
              if (unaff_r8 != 0) {
                fVar49 = *param_4;
                param_4 = param_4 + 1;
                pfVar12[-1] = pfVar12[-1] + fVar49 * fVar52;
              }
              if (unaff_r7 != 0) {
                fVar49 = *param_3;
                param_3 = param_3 + 1;
                pfVar24[-1] = pfVar24[-1] + fVar49 * fVar52;
              }
              if (unaff_r6 != 0) {
                fVar49 = *param_2;
                param_2 = param_2 + 1;
                pfVar26[-1] = pfVar26[-1] + fVar49 * fVar52;
              }
              if (param_6 != (float *)0x0) {
                fVar49 = *param_1;
                param_1 = param_1 + 1;
                pfVar34[-1] = pfVar34[-1] + fVar49 * fVar52;
              }
            } while ((short *)(param_8 + ((uVar35 & 3) - 1 & 0xffff) * 2) != psVar36);
          }
          iVar10 = (int)param_11[2];
          param_9 = param_9 + 1;
          unaff_r9 = pfVar24;
          unaff_r10 = pfVar34;
          unaff_r11 = pfVar26;
          in_lr = pfVar12;
          if (iVar10 <= param_9) {
            do {
              param_14 = (short *)((int)param_14 + 1);
              uVar35 = (uint)*param_11;
              if ((int)uVar35 <= (int)param_14) {
                do {
                  iVar20 = in_stack_00000068 + 4;
                  if (in_stack_00000064 <= iVar20) {
                    pfVar24 = (float *)(iVar11 + uVar35 * in_stack_00000064 * 4);
                    if (in_stack_00000070 <= in_stack_00000064) {
                      return;
                    }
                    goto LAB_0c69a44e;
                  }
                  iVar21 = (int)param_11[3];
                  param_21 = (int)param_11[4];
                  param_19 = iVar20 * iVar21 - param_21;
                  param_20 = (iVar20 * iVar21 + iVar21) - param_21;
                  param_22 = (in_stack_00000068 + 7) * iVar21 - param_21;
                  pfVar34 = (float *)(iVar11 + uVar35 * (in_stack_00000068 + 7) * 4);
                  pfVar12 = (float *)(iVar11 + iVar20 * uVar35 * 4);
                  uVar32 = uVar35 & 0xfffffffc;
                  param_21 = (in_stack_00000068 + 6) * iVar21 - param_21;
                  pfVar26 = (float *)(iVar11 + uVar35 * (in_stack_00000068 + 6) * 4);
                  pfVar24 = (float *)(iVar11 + (iVar20 * uVar35 + uVar35) * 4);
                  if ((int)uVar32 < 1) {
                    param_14 = (short *)0x0;
                  }
                  else {
                    iVar21 = 0;
                    pfVar4 = pfVar34;
                    pfVar5 = pfVar26;
                    pfVar6 = pfVar24;
                    pfVar8 = pfVar12;
                    do {
                      iVar13 = iVar10 * (iVar21 + 2);
                      iVar14 = iVar10 * (iVar21 + 3);
                      iVar15 = iVar21 * iVar10;
                      iVar16 = iVar21 * iVar10 + iVar10;
                      *pfVar8 = *(float *)(*(int *)(param_17 + 0xc) + iVar21 * 4);
                      iVar22 = iVar21 * 4;
                      iVar10 = iVar22 + 4;
                      iVar25 = iVar22 + 8;
                      pfVar8[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar10);
                      iVar27 = iVar22 + 0xc;
                      pfVar8[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar25);
                      pfVar8[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar27);
                      *pfVar6 = *(float *)(*(int *)(param_17 + 0xc) + iVar22);
                      pfVar6[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar10);
                      pfVar6[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar25);
                      pfVar6[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar27);
                      *pfVar5 = *(float *)(*(int *)(param_17 + 0xc) + iVar22);
                      pfVar5[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar10);
                      pfVar5[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar25);
                      pfVar5[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar27);
                      *pfVar4 = *(float *)(*(int *)(param_17 + 0xc) + iVar22);
                      pfVar4[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar10);
                      pfVar4[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar25);
                      pfVar4[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar27);
                      iVar10 = (int)param_11[2];
                      if (0 < iVar10) {
                        param_15 = 0;
                        do {
                          iVar27 = param_15 * param_11[5];
                          iVar25 = iVar27 + param_20;
                          iVar22 = iVar27 + param_21;
                          iVar10 = iVar27 + param_22;
                          iVar27 = iVar27 + param_19;
                          bVar38 = -1 < iVar27 && iVar27 < param_12;
                          if (iVar25 < 0) {
                            bVar1 = false;
                            bVar2 = false;
                            if (iVar22 < 0) goto LAB_0c69a410;
LAB_0c699916:
                            bVar1 = bVar2;
                            bVar2 = iVar22 < param_12;
                            if (-1 < iVar10) goto LAB_0c699928;
LAB_0c69a41a:
                            bVar3 = false;
                          }
                          else {
                            bVar1 = iVar25 < param_12;
                            bVar2 = bVar1;
                            if (-1 < iVar22) goto LAB_0c699916;
LAB_0c69a410:
                            bVar2 = false;
                            if (iVar10 < 0) goto LAB_0c69a41a;
LAB_0c699928:
                            bVar3 = iVar10 < param_12;
                          }
                          uVar35 = (uint)param_11[1];
                          pfVar23 = (float *)(param_18 + uVar35 * iVar27 * 4);
                          pfVar19 = (float *)(param_18 + uVar35 * iVar25 * 4);
                          pfVar17 = (float *)(param_18 + uVar35 * iVar22 * 4);
                          pfVar9 = (float *)(param_18 + uVar35 * iVar10 * 4);
                          iVar10 = *(int *)(param_17 + 8);
                          param_10 = (short *)(iVar10 + uVar35 * (iVar15 + param_15) * 2);
                          param_13 = (short *)(iVar10 + uVar35 * (iVar13 + param_15) * 2);
                          param_16 = (short *)(iVar10 + uVar35 * (iVar16 + param_15) * 2);
                          param_14 = (short *)(iVar10 + uVar35 * (iVar14 + param_15) * 2);
                          uVar28 = (uVar35 << 0xe) >> 0x10;
                          param_6 = pfVar23;
                          if (uVar28 != 0) {
                            iVar10 = (int)param_10 + 8;
                            psVar36 = param_13;
                            psVar33 = param_16;
                            psVar37 = param_14;
                            do {
                              param_6 = (float *)(psVar37 + 4);
                              fVar58 = in_s14 + (float)(longlong)(int)*(short *)(iVar10 + -8) *
                                                in_s15;
                              fVar57 = in_s14 + (float)(longlong)(int)*psVar33 * in_s15;
                              fVar56 = in_s14 + (float)(longlong)(int)*psVar36 * in_s15;
                              fVar55 = in_s14 + (float)(longlong)(int)*psVar37 * in_s15;
                              fVar54 = in_s14 + (float)(longlong)(int)*(short *)(iVar10 + -6) *
                                                in_s15;
                              fVar53 = in_s14 + (float)(longlong)(int)psVar33[1] * in_s15;
                              fVar52 = in_s14 + (float)(longlong)(int)psVar36[1] * in_s15;
                              fVar49 = in_s14 + (float)(longlong)(int)psVar37[1] * in_s15;
                              fVar39 = in_s14 + (float)(longlong)(int)*(short *)(iVar10 + -4) *
                                                in_s15;
                              fVar40 = in_s14 + (float)(longlong)(int)psVar33[2] * in_s15;
                              fVar45 = in_s14 + (float)(longlong)(int)psVar36[3] * in_s15;
                              fVar41 = in_s14 + (float)(longlong)(int)psVar36[2] * in_s15;
                              fVar42 = in_s14 + (float)(longlong)(int)psVar37[2] * in_s15;
                              fVar43 = in_s14 + (float)(longlong)(int)*(short *)(iVar10 + -2) *
                                                in_s15;
                              fVar44 = in_s14 + (float)(longlong)(int)psVar33[3] * in_s15;
                              fVar46 = in_s14 + (float)(longlong)(int)psVar37[3] * in_s15;
                              if (bVar38) {
                                fVar47 = *pfVar8 + *pfVar23 * fVar58;
                                *pfVar8 = fVar47;
                                fVar48 = pfVar8[1] + *pfVar23 * fVar57;
                                pfVar8[1] = fVar48;
                                fVar50 = pfVar8[2] + *pfVar23 * fVar56;
                                pfVar8[2] = fVar50;
                                fVar51 = pfVar8[3] + *pfVar23 * fVar55;
                                pfVar8[3] = fVar51;
                                fVar47 = fVar47 + pfVar23[1] * fVar54;
                                *pfVar8 = fVar47;
                                fVar48 = fVar48 + pfVar23[1] * fVar53;
                                pfVar8[1] = fVar48;
                                fVar50 = fVar50 + pfVar23[1] * fVar52;
                                pfVar8[2] = fVar50;
                                fVar51 = fVar51 + pfVar23[1] * fVar49;
                                pfVar8[3] = fVar51;
                                fVar47 = fVar47 + pfVar23[2] * fVar39;
                                *pfVar8 = fVar47;
                                fVar48 = fVar48 + pfVar23[2] * fVar40;
                                pfVar8[1] = fVar48;
                                fVar50 = fVar50 + pfVar23[2] * fVar41;
                                pfVar8[2] = fVar50;
                                fVar51 = fVar51 + pfVar23[2] * fVar42;
                                pfVar8[3] = fVar51;
                                *pfVar8 = fVar47 + pfVar23[3] * fVar43;
                                pfVar8[1] = fVar48 + pfVar23[3] * fVar44;
                                pfVar8[2] = fVar50 + pfVar23[3] * fVar45;
                                pfVar8[3] = fVar51 + pfVar23[3] * fVar46;
                                pfVar23 = pfVar23 + 4;
                              }
                              if (bVar1) {
                                fVar47 = *pfVar6 + *pfVar19 * fVar58;
                                *pfVar6 = fVar47;
                                fVar48 = pfVar6[1] + *pfVar19 * fVar57;
                                pfVar6[1] = fVar48;
                                fVar50 = pfVar6[2] + *pfVar19 * fVar56;
                                pfVar6[2] = fVar50;
                                fVar51 = pfVar6[3] + *pfVar19 * fVar55;
                                pfVar6[3] = fVar51;
                                fVar47 = fVar47 + pfVar19[1] * fVar54;
                                *pfVar6 = fVar47;
                                fVar48 = fVar48 + pfVar19[1] * fVar53;
                                pfVar6[1] = fVar48;
                                fVar50 = fVar50 + pfVar19[1] * fVar52;
                                pfVar6[2] = fVar50;
                                fVar51 = fVar51 + pfVar19[1] * fVar49;
                                pfVar6[3] = fVar51;
                                fVar47 = fVar47 + pfVar19[2] * fVar39;
                                *pfVar6 = fVar47;
                                fVar48 = fVar48 + pfVar19[2] * fVar40;
                                pfVar6[1] = fVar48;
                                fVar50 = fVar50 + pfVar19[2] * fVar41;
                                pfVar6[2] = fVar50;
                                fVar51 = fVar51 + pfVar19[2] * fVar42;
                                pfVar6[3] = fVar51;
                                *pfVar6 = fVar47 + pfVar19[3] * fVar43;
                                pfVar6[1] = fVar48 + pfVar19[3] * fVar44;
                                pfVar6[2] = fVar50 + pfVar19[3] * fVar45;
                                pfVar6[3] = fVar51 + pfVar19[3] * fVar46;
                                pfVar19 = pfVar19 + 4;
                              }
                              if (bVar2) {
                                fVar47 = *pfVar5 + *pfVar17 * fVar58;
                                *pfVar5 = fVar47;
                                fVar48 = pfVar5[1] + *pfVar17 * fVar57;
                                pfVar5[1] = fVar48;
                                fVar50 = pfVar5[2] + *pfVar17 * fVar56;
                                pfVar5[2] = fVar50;
                                fVar51 = pfVar5[3] + *pfVar17 * fVar55;
                                pfVar5[3] = fVar51;
                                fVar47 = fVar47 + pfVar17[1] * fVar54;
                                *pfVar5 = fVar47;
                                fVar48 = fVar48 + pfVar17[1] * fVar53;
                                pfVar5[1] = fVar48;
                                fVar50 = fVar50 + pfVar17[1] * fVar52;
                                pfVar5[2] = fVar50;
                                fVar51 = fVar51 + pfVar17[1] * fVar49;
                                pfVar5[3] = fVar51;
                                fVar47 = fVar47 + pfVar17[2] * fVar39;
                                *pfVar5 = fVar47;
                                fVar48 = fVar48 + pfVar17[2] * fVar40;
                                pfVar5[1] = fVar48;
                                fVar50 = fVar50 + pfVar17[2] * fVar41;
                                pfVar5[2] = fVar50;
                                fVar51 = fVar51 + pfVar17[2] * fVar42;
                                pfVar5[3] = fVar51;
                                *pfVar5 = fVar47 + pfVar17[3] * fVar43;
                                pfVar5[1] = fVar48 + pfVar17[3] * fVar44;
                                pfVar5[2] = fVar50 + pfVar17[3] * fVar45;
                                pfVar5[3] = fVar51 + pfVar17[3] * fVar46;
                                pfVar17 = pfVar17 + 4;
                              }
                              if (bVar3) {
                                fVar58 = *pfVar4 + *pfVar9 * fVar58;
                                *pfVar4 = fVar58;
                                fVar57 = pfVar4[1] + *pfVar9 * fVar57;
                                pfVar4[1] = fVar57;
                                fVar56 = pfVar4[2] + *pfVar9 * fVar56;
                                pfVar4[2] = fVar56;
                                fVar55 = pfVar4[3] + *pfVar9 * fVar55;
                                pfVar4[3] = fVar55;
                                fVar58 = fVar58 + pfVar9[1] * fVar54;
                                *pfVar4 = fVar58;
                                fVar57 = fVar57 + pfVar9[1] * fVar53;
                                pfVar4[1] = fVar57;
                                fVar56 = fVar56 + pfVar9[1] * fVar52;
                                pfVar4[2] = fVar56;
                                fVar55 = fVar55 + pfVar9[1] * fVar49;
                                pfVar4[3] = fVar55;
                                fVar58 = fVar58 + pfVar9[2] * fVar39;
                                *pfVar4 = fVar58;
                                fVar57 = fVar57 + pfVar9[2] * fVar40;
                                pfVar4[1] = fVar57;
                                fVar56 = fVar56 + pfVar9[2] * fVar41;
                                pfVar4[2] = fVar56;
                                fVar55 = fVar55 + pfVar9[2] * fVar42;
                                pfVar4[3] = fVar55;
                                *pfVar4 = fVar58 + pfVar9[3] * fVar43;
                                pfVar4[1] = fVar57 + pfVar9[3] * fVar44;
                                pfVar4[2] = fVar56 + pfVar9[3] * fVar45;
                                pfVar4[3] = fVar55 + pfVar9[3] * fVar46;
                                pfVar9 = pfVar9 + 4;
                              }
                              iVar10 = iVar10 + 8;
                              psVar36 = psVar36 + 4;
                              psVar33 = psVar33 + 4;
                              psVar37 = (short *)param_6;
                            } while ((int)param_10 + (uVar28 - 1 & 0xffff) * 8 + 0x10 != iVar10);
                            param_10 = (short *)((int)param_10 + uVar28 * 8);
                            param_16 = param_16 + uVar28 * 4;
                            param_13 = param_13 + uVar28 * 4;
                            param_14 = param_14 + uVar28 * 4;
                            uVar35 = (uint)param_11[1];
                            param_6 = pfVar23;
                          }
                          if ((uVar35 & 3) != 0) {
                            param_16 = param_16 + -1;
                            psVar33 = (short *)((int)param_10 + ((uVar35 & 3) - 1 & 0xffff) * 2);
                            psVar36 = (short *)((int)param_10 + -2);
                            pfVar23 = param_6;
                            param_6 = (float *)(param_14 + -1);
                            param_10 = param_13 + -1;
                            do {
                              psVar36 = psVar36 + 1;
                              param_16 = param_16 + 1;
                              param_10 = param_10 + 1;
                              fVar52 = in_s14 + (float)(longlong)(int)*psVar36 * in_s15;
                              param_6 = (float *)((int)param_6 + 2);
                              fVar49 = in_s14 + (float)(longlong)(int)*param_16 * in_s15;
                              fVar39 = in_s14 + (float)(longlong)(int)*param_10 * in_s15;
                              fVar40 = in_s14 + (float)(longlong)(int)*(short *)param_6 * in_s15;
                              if (bVar38) {
                                *pfVar8 = *pfVar8 + *pfVar23 * fVar52;
                                pfVar8[1] = pfVar8[1] + *pfVar23 * fVar49;
                                pfVar8[2] = pfVar8[2] + *pfVar23 * fVar39;
                                fVar41 = *pfVar23;
                                pfVar23 = pfVar23 + 1;
                                pfVar8[3] = pfVar8[3] + fVar41 * fVar40;
                              }
                              if (bVar1) {
                                *pfVar6 = *pfVar6 + *pfVar19 * fVar52;
                                pfVar6[1] = pfVar6[1] + *pfVar19 * fVar49;
                                pfVar6[2] = pfVar6[2] + *pfVar19 * fVar39;
                                fVar41 = *pfVar19;
                                pfVar19 = pfVar19 + 1;
                                pfVar6[3] = pfVar6[3] + fVar41 * fVar40;
                              }
                              if (bVar2) {
                                *pfVar5 = *pfVar5 + *pfVar17 * fVar52;
                                pfVar5[1] = pfVar5[1] + *pfVar17 * fVar49;
                                pfVar5[2] = pfVar5[2] + *pfVar17 * fVar39;
                                fVar41 = *pfVar17;
                                pfVar17 = pfVar17 + 1;
                                pfVar5[3] = pfVar5[3] + fVar41 * fVar40;
                              }
                              if (bVar3) {
                                *pfVar4 = *pfVar4 + *pfVar9 * fVar52;
                                pfVar4[1] = pfVar4[1] + *pfVar9 * fVar49;
                                pfVar4[2] = pfVar4[2] + *pfVar9 * fVar39;
                                fVar52 = *pfVar9;
                                pfVar9 = pfVar9 + 1;
                                pfVar4[3] = pfVar4[3] + fVar52 * fVar40;
                              }
                            } while (psVar33 != psVar36);
                          }
                          iVar10 = (int)param_11[2];
                          param_15 = param_15 + 1;
                        } while (param_15 < iVar10);
                      }
                      iVar21 = iVar21 + 4;
                      pfVar4 = pfVar4 + 4;
                      pfVar5 = pfVar5 + 4;
                      pfVar6 = pfVar6 + 4;
                      pfVar8 = pfVar8 + 4;
                    } while (iVar21 < (int)uVar32);
                    iVar21 = (uVar32 - 1 >> 2) + 1;
                    pfVar12 = pfVar12 + iVar21 * 4;
                    pfVar24 = pfVar24 + iVar21 * 4;
                    pfVar26 = pfVar26 + iVar21 * 4;
                    pfVar34 = pfVar34 + iVar21 * 4;
                    param_14 = (short *)(iVar21 * 4);
                    uVar35 = (uint)*param_11;
                  }
                  in_stack_00000068 = iVar20;
                } while ((int)uVar35 <= (int)param_14);
              }
              param_13 = (short *)((int)param_14 * iVar10);
              in_lr = pfVar12 + 1;
              *pfVar12 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              unaff_r9 = pfVar24 + 1;
              *pfVar24 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              unaff_r11 = pfVar26 + 1;
              *pfVar26 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              unaff_r10 = pfVar34 + 1;
              *pfVar34 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              iVar10 = (int)param_11[2];
              pfVar24 = unaff_r9;
              pfVar34 = unaff_r10;
              pfVar26 = unaff_r11;
              pfVar12 = in_lr;
            } while (iVar10 < 1);
            param_9 = 0;
          }
          iVar13 = param_9 * param_11[5];
          iVar21 = iVar13 + param_20;
          iVar20 = iVar13 + param_21;
          iVar10 = iVar13 + param_22;
          iVar13 = iVar13 + param_19;
          if (iVar13 < 0) {
            uVar35 = 0;
            unaff_r8 = 0;
            if (iVar21 < 0) goto LAB_0c69a3ec;
LAB_0c69a144:
            unaff_r7 = (uint)(iVar21 < param_12);
            uVar32 = unaff_r7;
            unaff_r8 = uVar35;
            if (-1 < iVar20) goto LAB_0c69a154;
LAB_0c69a3f6:
            uVar35 = 0;
            unaff_r6 = 0;
            if (iVar10 < 0) goto LAB_0c69a400;
LAB_0c69a164:
            param_6 = (float *)(uint)(iVar10 < param_12);
            unaff_r6 = uVar35;
          }
          else {
            unaff_r8 = (uint)(iVar13 < param_12);
            uVar35 = unaff_r8;
            if (-1 < iVar21) goto LAB_0c69a144;
LAB_0c69a3ec:
            uVar32 = 0;
            unaff_r7 = 0;
            if (iVar20 < 0) goto LAB_0c69a3f6;
LAB_0c69a154:
            unaff_r6 = (uint)(iVar20 < param_12);
            uVar35 = unaff_r6;
            unaff_r7 = uVar32;
            if (-1 < iVar10) goto LAB_0c69a164;
LAB_0c69a400:
            param_6 = (float *)0x0;
          }
          uVar35 = (uint)param_11[1];
          param_4 = (float *)(param_18 + iVar13 * uVar35 * 4);
          param_3 = (float *)(param_18 + iVar21 * uVar35 * 4);
          param_2 = (float *)(param_18 + iVar20 * uVar35 * 4);
          param_1 = (float *)(param_18 + iVar10 * uVar35 * 4);
          param_8 = *(int *)(param_17 + 8) + uVar35 * (param_9 + (int)param_13) * 2;
          param_10 = (short *)((uVar35 << 0xe) >> 0x10);
          pfVar24 = unaff_r9;
          pfVar34 = unaff_r10;
          pfVar26 = unaff_r11;
          pfVar12 = in_lr;
        } while (param_10 == (short *)0x0);
        param_7 = param_8 + ((int)param_10 - 1U & 0xffff) * 8 + 0x10;
        unaff_r4 = param_8 + 8;
      }
      in_s9 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -8) * in_s15;
      psVar36 = (short *)(unaff_r4 + -2);
      in_s10 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -6) * in_s15;
      in_s11 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -4) * in_s15;
      unaff_r4 = unaff_r4 + 8;
      in_s12 = in_s14 + (float)(longlong)(int)*psVar36 * in_s15;
      if (unaff_r8 != 0) {
        fVar52 = in_lr[-1] + *param_4 * in_s9;
        in_lr[-1] = fVar52;
        fVar52 = fVar52 + param_4[1] * in_s10;
        in_lr[-1] = fVar52;
        fVar52 = fVar52 + param_4[2] * in_s11;
        in_lr[-1] = fVar52;
        in_lr[-1] = fVar52 + param_4[3] * in_s12;
        param_4 = param_4 + 4;
      }
    } while (unaff_r7 == 0);
    fVar52 = unaff_r9[-1] + *param_3 * in_s9;
    unaff_r9[-1] = fVar52;
    in_s13 = fVar52 + param_3[1] * in_s10;
  } while( true );
LAB_0c69a44e:
  uVar32 = uVar35 & 0xfffffffc;
  iVar11 = in_stack_00000064 * param_11[3] - (int)param_11[4];
  if ((int)uVar32 < 1) {
    iVar20 = 0;
  }
  else {
    iVar21 = 0;
    iVar20 = 0;
    pfVar34 = pfVar24;
    do {
      *pfVar34 = *(float *)(*(int *)(param_17 + 0xc) + iVar21);
      iVar13 = iVar10 * (iVar20 + 2);
      iVar14 = iVar10 * (iVar20 + 3);
      iVar15 = iVar20 * iVar10;
      iVar16 = iVar20 * iVar10 + iVar10;
      pfVar34[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar21 + 4);
      pfVar34[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar21 + 8);
      pfVar34[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar21 + 0xc);
      iVar10 = (int)param_11[2];
      if (0 < iVar10) {
        iVar22 = 0;
        do {
          while ((iVar25 = iVar22 * param_11[5] + iVar11, -1 < iVar25 && (iVar25 < param_12))) {
            uVar35 = (uint)param_11[1];
            pfVar26 = (float *)(param_18 + uVar35 * iVar25 * 4);
            iVar10 = *(int *)(param_17 + 8);
            uVar28 = (uVar35 << 0xe) >> 0x10;
            psVar29 = (short *)(iVar10 + uVar35 * (iVar15 + iVar22) * 2);
            psVar33 = (short *)(iVar10 + uVar35 * (iVar16 + iVar22) * 2);
            psVar37 = (short *)(iVar10 + uVar35 * (iVar13 + iVar22) * 2);
            psVar36 = (short *)(iVar10 + uVar35 * (iVar14 + iVar22) * 2);
            if (uVar28 != 0) {
              fVar52 = *pfVar34;
              fVar49 = pfVar34[1];
              fVar39 = pfVar34[2];
              fVar40 = pfVar34[3];
              psVar18 = psVar29 + 4;
              psVar30 = psVar36;
              pfVar12 = pfVar26;
              psVar31 = psVar37;
              psVar7 = psVar33;
              do {
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar18[-4] * in_s15) * *pfVar12;
                *pfVar34 = fVar52;
                fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar12;
                pfVar34[1] = fVar49;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar12;
                pfVar34[2] = fVar39;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar12;
                pfVar34[3] = fVar40;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar18[-3] * in_s15) * pfVar12[1]
                ;
                *pfVar34 = fVar52;
                fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) * pfVar12[1];
                pfVar34[1] = fVar49;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar31[1] * in_s15) * pfVar12[1];
                pfVar34[2] = fVar39;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar30[1] * in_s15) * pfVar12[1];
                pfVar34[3] = fVar40;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar18[-2] * in_s15) * pfVar12[2]
                ;
                *pfVar34 = fVar52;
                fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) * pfVar12[2];
                pfVar34[1] = fVar49;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar31[2] * in_s15) * pfVar12[2];
                pfVar34[2] = fVar39;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar30[2] * in_s15) * pfVar12[2];
                pfVar34[3] = fVar40;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar18[-1] * in_s15) * pfVar12[3]
                ;
                *pfVar34 = fVar52;
                fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) * pfVar12[3];
                pfVar34[1] = fVar49;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar31[3] * in_s15) * pfVar12[3];
                pfVar34[2] = fVar39;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar30[3] * in_s15) * pfVar12[3];
                psVar18 = psVar18 + 4;
                pfVar34[3] = fVar40;
                psVar30 = psVar30 + 4;
                pfVar12 = pfVar12 + 4;
                psVar31 = psVar31 + 4;
                psVar7 = psVar7 + 4;
              } while (psVar29 + (uVar28 - 1 & 0xffff) * 4 + 8 != psVar18);
              uVar35 = (uint)param_11[1];
              psVar29 = psVar29 + uVar28 * 4;
              psVar37 = psVar37 + uVar28 * 4;
              psVar33 = psVar33 + uVar28 * 4;
              psVar36 = psVar36 + uVar28 * 4;
              pfVar26 = pfVar26 + uVar28 * 4;
            }
            if ((uVar35 & 3) != 0) {
              fVar52 = *pfVar34;
              fVar49 = pfVar34[1];
              fVar39 = pfVar34[2];
              fVar40 = pfVar34[3];
              psVar30 = psVar29;
              do {
                psVar31 = psVar30 + 1;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar26;
                *pfVar34 = fVar52;
                fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)*psVar33 * in_s15) * *pfVar26;
                pfVar34[1] = fVar49;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*psVar37 * in_s15) * *pfVar26;
                pfVar34[2] = fVar39;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*psVar36 * in_s15) * *pfVar26;
                pfVar34[3] = fVar40;
                pfVar26 = pfVar26 + 1;
                psVar30 = psVar31;
                psVar36 = psVar36 + 1;
                psVar33 = psVar33 + 1;
                psVar37 = psVar37 + 1;
              } while (psVar31 != psVar29 + (uVar35 & 3));
            }
            iVar22 = iVar22 + 1;
            iVar10 = (int)param_11[2];
            if (iVar10 <= iVar22) goto LAB_0c69a86c;
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < iVar10);
      }
LAB_0c69a86c:
      iVar20 = iVar20 + 4;
      iVar21 = iVar21 + 0x10;
      pfVar34 = pfVar34 + 4;
    } while (iVar20 < (int)uVar32);
    iVar20 = (uVar32 - 1 >> 2) + 1;
    uVar35 = (uint)*param_11;
    pfVar24 = pfVar24 + iVar20 * 4;
    iVar20 = iVar20 * 4;
  }
  pfVar34 = pfVar24;
  if (iVar20 < (int)uVar35) {
    do {
      iVar21 = iVar20 * iVar10;
      pfVar34 = pfVar24 + 1;
      *pfVar24 = *(float *)(*(int *)(param_17 + 0xc) + iVar20 * 4);
      iVar10 = (int)param_11[2];
      if (0 < iVar10) {
        iVar13 = 0;
        do {
          while ((iVar14 = iVar13 * param_11[5] + iVar11, -1 < iVar14 && (iVar14 < param_12))) {
            uVar35 = (uint)param_11[1];
            pfVar26 = (float *)(param_18 + uVar35 * iVar14 * 4);
            uVar32 = (uVar35 << 0xe) >> 0x10;
            psVar36 = (short *)(*(int *)(param_17 + 8) + uVar35 * (iVar13 + iVar21) * 2);
            if (uVar32 != 0) {
              fVar52 = *pfVar24;
              psVar33 = psVar36 + 4;
              pfVar12 = pfVar26;
              do {
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar33[-4] * in_s15) * *pfVar12;
                *pfVar24 = fVar52;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar33[-3] * in_s15) * pfVar12[1]
                ;
                *pfVar24 = fVar52;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar33[-2] * in_s15) * pfVar12[2]
                ;
                *pfVar24 = fVar52;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)psVar33[-1] * in_s15) * pfVar12[3]
                ;
                psVar33 = psVar33 + 4;
                *pfVar24 = fVar52;
                pfVar12 = pfVar12 + 4;
              } while (psVar36 + (uVar32 - 1 & 0xffff) * 4 + 8 != psVar33);
              uVar35 = (uint)param_11[1];
              psVar36 = psVar36 + uVar32 * 4;
              pfVar26 = pfVar26 + uVar32 * 4;
            }
            if ((uVar35 & 3) != 0) {
              fVar52 = *pfVar24;
              pfVar12 = pfVar26 + (uVar35 & 3);
              do {
                fVar49 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar52 = fVar52 + (in_s14 + (float)(longlong)(int)*psVar36 * in_s15) * fVar49;
                *pfVar24 = fVar52;
                psVar36 = psVar36 + 1;
              } while (pfVar26 != pfVar12);
            }
            iVar10 = (int)param_11[2];
            iVar13 = iVar13 + 1;
            if (iVar10 <= iVar13) goto LAB_0c69aa02;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar10);
      }
LAB_0c69aa02:
      uVar35 = (uint)*param_11;
      iVar20 = iVar20 + 1;
      pfVar24 = pfVar34;
    } while (iVar20 < (int)uVar35);
  }
  bVar38 = in_stack_0000006c == in_stack_00000064;
  pfVar24 = pfVar34;
  in_stack_00000064 = in_stack_00000064 + 1;
  if (bVar38) {
    return;
  }
  goto LAB_0c69a44e;
}


