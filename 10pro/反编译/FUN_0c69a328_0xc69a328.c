// FUN_0c69a328 @ 0xc69a328  (thumb)

void FUN_0c69a328(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                 short *param_11,int param_12,short *param_13,short *param_14,int param_15,
                 undefined4 param_16,int param_17,int param_18,int param_19,int param_20,
                 int param_21,int param_22)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  uint unaff_r4;
  int iVar24;
  uint uVar25;
  uint unaff_r6;
  short *psVar26;
  short *psVar27;
  uint uVar29;
  uint unaff_r7;
  uint unaff_r8;
  short *psVar30;
  float *unaff_r9;
  float *unaff_r10;
  float *unaff_r11;
  short *psVar31;
  float *pfVar32;
  float *in_lr;
  short *psVar33;
  char in_ZR;
  bool bVar34;
  float fVar35;
  float fVar36;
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
  float in_s14;
  float in_s15;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  short *psVar28;
  
  iVar7 = param_15;
  do {
    if (in_ZR == '\0') {
      psVar31 = (short *)(param_8 + -2);
      do {
        psVar31 = psVar31 + 1;
        fVar47 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
        if (unaff_r8 != 0) {
          fVar45 = *param_4;
          param_4 = param_4 + 1;
          in_lr[-1] = in_lr[-1] + fVar45 * fVar47;
        }
        if (unaff_r7 != 0) {
          fVar45 = *param_3;
          param_3 = param_3 + 1;
          unaff_r9[-1] = unaff_r9[-1] + fVar45 * fVar47;
        }
        if (unaff_r6 != 0) {
          fVar45 = *param_2;
          param_2 = param_2 + 1;
          unaff_r11[-1] = unaff_r11[-1] + fVar45 * fVar47;
        }
        if (param_6 != (float *)0x0) {
          fVar45 = *param_1;
          param_1 = param_1 + 1;
          unaff_r10[-1] = unaff_r10[-1] + fVar45 * fVar47;
        }
      } while ((short *)(param_8 + (unaff_r4 - 1 & 0xffff) * 2) != psVar31);
    }
    iVar6 = (int)param_11[2];
    param_9 = param_9 + 1;
    pfVar8 = unaff_r9;
    pfVar15 = unaff_r10;
    pfVar19 = unaff_r11;
    pfVar32 = in_lr;
    if (iVar6 <= param_9) {
      do {
        param_14 = (short *)((int)param_14 + 1);
        uVar22 = (uint)*param_11;
        if ((int)uVar22 <= (int)param_14) {
          do {
            iVar17 = in_stack_00000068 + 4;
            if (in_stack_00000064 <= iVar17) {
              pfVar8 = (float *)(iVar7 + uVar22 * in_stack_00000064 * 4);
              if (in_stack_00000070 <= in_stack_00000064) {
                return;
              }
              goto LAB_0c69a44e;
            }
            iVar18 = (int)param_11[3];
            param_21 = (int)param_11[4];
            param_19 = iVar17 * iVar18 - param_21;
            param_20 = (iVar17 * iVar18 + iVar18) - param_21;
            param_22 = (in_stack_00000068 + 7) * iVar18 - param_21;
            unaff_r10 = (float *)(iVar7 + uVar22 * (in_stack_00000068 + 7) * 4);
            in_lr = (float *)(iVar7 + iVar17 * uVar22 * 4);
            uVar29 = uVar22 & 0xfffffffc;
            param_21 = (in_stack_00000068 + 6) * iVar18 - param_21;
            unaff_r11 = (float *)(iVar7 + uVar22 * (in_stack_00000068 + 6) * 4);
            unaff_r9 = (float *)(iVar7 + (iVar17 * uVar22 + uVar22) * 4);
            if ((int)uVar29 < 1) {
              param_14 = (short *)0x0;
            }
            else {
              iVar18 = 0;
              pfVar8 = unaff_r10;
              pfVar15 = unaff_r11;
              pfVar19 = unaff_r9;
              pfVar32 = in_lr;
              do {
                iVar9 = iVar6 * (iVar18 + 2);
                iVar10 = iVar6 * (iVar18 + 3);
                iVar11 = iVar18 * iVar6;
                iVar12 = iVar18 * iVar6 + iVar6;
                *pfVar32 = *(float *)(*(int *)(param_17 + 0xc) + iVar18 * 4);
                iVar20 = iVar18 * 4;
                iVar6 = iVar20 + 4;
                iVar23 = iVar20 + 8;
                pfVar32[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
                iVar24 = iVar20 + 0xc;
                pfVar32[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar23);
                pfVar32[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar24);
                *pfVar19 = *(float *)(*(int *)(param_17 + 0xc) + iVar20);
                pfVar19[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
                pfVar19[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar23);
                pfVar19[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar24);
                *pfVar15 = *(float *)(*(int *)(param_17 + 0xc) + iVar20);
                pfVar15[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
                pfVar15[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar23);
                pfVar15[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar24);
                *pfVar8 = *(float *)(*(int *)(param_17 + 0xc) + iVar20);
                pfVar8[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
                pfVar8[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar23);
                pfVar8[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar24);
                iVar6 = (int)param_11[2];
                if (0 < iVar6) {
                  param_15 = 0;
                  do {
                    iVar24 = param_15 * param_11[5];
                    iVar23 = iVar24 + param_20;
                    iVar20 = iVar24 + param_21;
                    iVar6 = iVar24 + param_22;
                    iVar24 = iVar24 + param_19;
                    bVar34 = -1 < iVar24 && iVar24 < param_12;
                    if (iVar23 < 0) {
                      bVar1 = false;
                      bVar2 = false;
                      if (iVar20 < 0) goto LAB_0c69a410;
LAB_0c699916:
                      bVar1 = bVar2;
                      bVar2 = iVar20 < param_12;
                      if (-1 < iVar6) goto LAB_0c699928;
LAB_0c69a41a:
                      bVar3 = false;
                    }
                    else {
                      bVar1 = iVar23 < param_12;
                      bVar2 = bVar1;
                      if (-1 < iVar20) goto LAB_0c699916;
LAB_0c69a410:
                      bVar2 = false;
                      if (iVar6 < 0) goto LAB_0c69a41a;
LAB_0c699928:
                      bVar3 = iVar6 < param_12;
                    }
                    uVar22 = (uint)param_11[1];
                    pfVar21 = (float *)(param_18 + uVar22 * iVar24 * 4);
                    pfVar16 = (float *)(param_18 + uVar22 * iVar23 * 4);
                    pfVar13 = (float *)(param_18 + uVar22 * iVar20 * 4);
                    pfVar5 = (float *)(param_18 + uVar22 * iVar6 * 4);
                    iVar6 = *(int *)(param_17 + 8);
                    param_10 = (short *)(iVar6 + uVar22 * (iVar11 + param_15) * 2);
                    param_13 = (short *)(iVar6 + uVar22 * (iVar9 + param_15) * 2);
                    param_16 = (short *)(iVar6 + uVar22 * (iVar12 + param_15) * 2);
                    param_14 = (short *)(iVar6 + uVar22 * (iVar10 + param_15) * 2);
                    uVar25 = (uVar22 << 0xe) >> 0x10;
                    param_6 = pfVar21;
                    if (uVar25 != 0) {
                      iVar6 = (int)param_10 + 8;
                      psVar31 = param_13;
                      psVar30 = param_16;
                      psVar33 = param_14;
                      do {
                        param_6 = (float *)(psVar33 + 4);
                        fVar54 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -8) * in_s15;
                        fVar53 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
                        fVar52 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
                        fVar51 = in_s14 + (float)(longlong)(int)*psVar33 * in_s15;
                        fVar50 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -6) * in_s15;
                        fVar49 = in_s14 + (float)(longlong)(int)psVar30[1] * in_s15;
                        fVar47 = in_s14 + (float)(longlong)(int)psVar31[1] * in_s15;
                        fVar45 = in_s14 + (float)(longlong)(int)psVar33[1] * in_s15;
                        fVar35 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -4) * in_s15;
                        fVar36 = in_s14 + (float)(longlong)(int)psVar30[2] * in_s15;
                        fVar41 = in_s14 + (float)(longlong)(int)psVar31[3] * in_s15;
                        fVar37 = in_s14 + (float)(longlong)(int)psVar31[2] * in_s15;
                        fVar38 = in_s14 + (float)(longlong)(int)psVar33[2] * in_s15;
                        fVar39 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -2) * in_s15;
                        fVar40 = in_s14 + (float)(longlong)(int)psVar30[3] * in_s15;
                        fVar42 = in_s14 + (float)(longlong)(int)psVar33[3] * in_s15;
                        if (bVar34) {
                          fVar43 = *pfVar32 + *pfVar21 * fVar54;
                          *pfVar32 = fVar43;
                          fVar44 = pfVar32[1] + *pfVar21 * fVar53;
                          pfVar32[1] = fVar44;
                          fVar46 = pfVar32[2] + *pfVar21 * fVar52;
                          pfVar32[2] = fVar46;
                          fVar48 = pfVar32[3] + *pfVar21 * fVar51;
                          pfVar32[3] = fVar48;
                          fVar43 = fVar43 + pfVar21[1] * fVar50;
                          *pfVar32 = fVar43;
                          fVar44 = fVar44 + pfVar21[1] * fVar49;
                          pfVar32[1] = fVar44;
                          fVar46 = fVar46 + pfVar21[1] * fVar47;
                          pfVar32[2] = fVar46;
                          fVar48 = fVar48 + pfVar21[1] * fVar45;
                          pfVar32[3] = fVar48;
                          fVar43 = fVar43 + pfVar21[2] * fVar35;
                          *pfVar32 = fVar43;
                          fVar44 = fVar44 + pfVar21[2] * fVar36;
                          pfVar32[1] = fVar44;
                          fVar46 = fVar46 + pfVar21[2] * fVar37;
                          pfVar32[2] = fVar46;
                          fVar48 = fVar48 + pfVar21[2] * fVar38;
                          pfVar32[3] = fVar48;
                          *pfVar32 = fVar43 + pfVar21[3] * fVar39;
                          pfVar32[1] = fVar44 + pfVar21[3] * fVar40;
                          pfVar32[2] = fVar46 + pfVar21[3] * fVar41;
                          pfVar32[3] = fVar48 + pfVar21[3] * fVar42;
                          pfVar21 = pfVar21 + 4;
                        }
                        if (bVar1) {
                          fVar43 = *pfVar19 + *pfVar16 * fVar54;
                          *pfVar19 = fVar43;
                          fVar44 = pfVar19[1] + *pfVar16 * fVar53;
                          pfVar19[1] = fVar44;
                          fVar46 = pfVar19[2] + *pfVar16 * fVar52;
                          pfVar19[2] = fVar46;
                          fVar48 = pfVar19[3] + *pfVar16 * fVar51;
                          pfVar19[3] = fVar48;
                          fVar43 = fVar43 + pfVar16[1] * fVar50;
                          *pfVar19 = fVar43;
                          fVar44 = fVar44 + pfVar16[1] * fVar49;
                          pfVar19[1] = fVar44;
                          fVar46 = fVar46 + pfVar16[1] * fVar47;
                          pfVar19[2] = fVar46;
                          fVar48 = fVar48 + pfVar16[1] * fVar45;
                          pfVar19[3] = fVar48;
                          fVar43 = fVar43 + pfVar16[2] * fVar35;
                          *pfVar19 = fVar43;
                          fVar44 = fVar44 + pfVar16[2] * fVar36;
                          pfVar19[1] = fVar44;
                          fVar46 = fVar46 + pfVar16[2] * fVar37;
                          pfVar19[2] = fVar46;
                          fVar48 = fVar48 + pfVar16[2] * fVar38;
                          pfVar19[3] = fVar48;
                          *pfVar19 = fVar43 + pfVar16[3] * fVar39;
                          pfVar19[1] = fVar44 + pfVar16[3] * fVar40;
                          pfVar19[2] = fVar46 + pfVar16[3] * fVar41;
                          pfVar19[3] = fVar48 + pfVar16[3] * fVar42;
                          pfVar16 = pfVar16 + 4;
                        }
                        if (bVar2) {
                          fVar43 = *pfVar15 + *pfVar13 * fVar54;
                          *pfVar15 = fVar43;
                          fVar44 = pfVar15[1] + *pfVar13 * fVar53;
                          pfVar15[1] = fVar44;
                          fVar46 = pfVar15[2] + *pfVar13 * fVar52;
                          pfVar15[2] = fVar46;
                          fVar48 = pfVar15[3] + *pfVar13 * fVar51;
                          pfVar15[3] = fVar48;
                          fVar43 = fVar43 + pfVar13[1] * fVar50;
                          *pfVar15 = fVar43;
                          fVar44 = fVar44 + pfVar13[1] * fVar49;
                          pfVar15[1] = fVar44;
                          fVar46 = fVar46 + pfVar13[1] * fVar47;
                          pfVar15[2] = fVar46;
                          fVar48 = fVar48 + pfVar13[1] * fVar45;
                          pfVar15[3] = fVar48;
                          fVar43 = fVar43 + pfVar13[2] * fVar35;
                          *pfVar15 = fVar43;
                          fVar44 = fVar44 + pfVar13[2] * fVar36;
                          pfVar15[1] = fVar44;
                          fVar46 = fVar46 + pfVar13[2] * fVar37;
                          pfVar15[2] = fVar46;
                          fVar48 = fVar48 + pfVar13[2] * fVar38;
                          pfVar15[3] = fVar48;
                          *pfVar15 = fVar43 + pfVar13[3] * fVar39;
                          pfVar15[1] = fVar44 + pfVar13[3] * fVar40;
                          pfVar15[2] = fVar46 + pfVar13[3] * fVar41;
                          pfVar15[3] = fVar48 + pfVar13[3] * fVar42;
                          pfVar13 = pfVar13 + 4;
                        }
                        if (bVar3) {
                          fVar54 = *pfVar8 + *pfVar5 * fVar54;
                          *pfVar8 = fVar54;
                          fVar53 = pfVar8[1] + *pfVar5 * fVar53;
                          pfVar8[1] = fVar53;
                          fVar52 = pfVar8[2] + *pfVar5 * fVar52;
                          pfVar8[2] = fVar52;
                          fVar51 = pfVar8[3] + *pfVar5 * fVar51;
                          pfVar8[3] = fVar51;
                          fVar54 = fVar54 + pfVar5[1] * fVar50;
                          *pfVar8 = fVar54;
                          fVar53 = fVar53 + pfVar5[1] * fVar49;
                          pfVar8[1] = fVar53;
                          fVar52 = fVar52 + pfVar5[1] * fVar47;
                          pfVar8[2] = fVar52;
                          fVar51 = fVar51 + pfVar5[1] * fVar45;
                          pfVar8[3] = fVar51;
                          fVar54 = fVar54 + pfVar5[2] * fVar35;
                          *pfVar8 = fVar54;
                          fVar53 = fVar53 + pfVar5[2] * fVar36;
                          pfVar8[1] = fVar53;
                          fVar52 = fVar52 + pfVar5[2] * fVar37;
                          pfVar8[2] = fVar52;
                          fVar51 = fVar51 + pfVar5[2] * fVar38;
                          pfVar8[3] = fVar51;
                          *pfVar8 = fVar54 + pfVar5[3] * fVar39;
                          pfVar8[1] = fVar53 + pfVar5[3] * fVar40;
                          pfVar8[2] = fVar52 + pfVar5[3] * fVar41;
                          pfVar8[3] = fVar51 + pfVar5[3] * fVar42;
                          pfVar5 = pfVar5 + 4;
                        }
                        iVar6 = iVar6 + 8;
                        psVar31 = psVar31 + 4;
                        psVar30 = psVar30 + 4;
                        psVar33 = (short *)param_6;
                      } while ((int)param_10 + (uVar25 - 1 & 0xffff) * 8 + 0x10 != iVar6);
                      param_10 = (short *)((int)param_10 + uVar25 * 8);
                      param_16 = param_16 + uVar25 * 4;
                      param_13 = param_13 + uVar25 * 4;
                      param_14 = param_14 + uVar25 * 4;
                      uVar22 = (uint)param_11[1];
                      param_6 = pfVar21;
                    }
                    if ((uVar22 & 3) != 0) {
                      param_16 = param_16 + -1;
                      psVar30 = (short *)((int)param_10 + ((uVar22 & 3) - 1 & 0xffff) * 2);
                      psVar31 = (short *)((int)param_10 + -2);
                      pfVar21 = param_6;
                      param_6 = (float *)(param_14 + -1);
                      param_10 = param_13 + -1;
                      do {
                        psVar31 = psVar31 + 1;
                        param_16 = param_16 + 1;
                        param_10 = param_10 + 1;
                        fVar47 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
                        param_6 = (float *)((int)param_6 + 2);
                        fVar45 = in_s14 + (float)(longlong)(int)*param_16 * in_s15;
                        fVar35 = in_s14 + (float)(longlong)(int)*param_10 * in_s15;
                        fVar36 = in_s14 + (float)(longlong)(int)*(short *)param_6 * in_s15;
                        if (bVar34) {
                          *pfVar32 = *pfVar32 + *pfVar21 * fVar47;
                          pfVar32[1] = pfVar32[1] + *pfVar21 * fVar45;
                          pfVar32[2] = pfVar32[2] + *pfVar21 * fVar35;
                          fVar37 = *pfVar21;
                          pfVar21 = pfVar21 + 1;
                          pfVar32[3] = pfVar32[3] + fVar37 * fVar36;
                        }
                        if (bVar1) {
                          *pfVar19 = *pfVar19 + *pfVar16 * fVar47;
                          pfVar19[1] = pfVar19[1] + *pfVar16 * fVar45;
                          pfVar19[2] = pfVar19[2] + *pfVar16 * fVar35;
                          fVar37 = *pfVar16;
                          pfVar16 = pfVar16 + 1;
                          pfVar19[3] = pfVar19[3] + fVar37 * fVar36;
                        }
                        if (bVar2) {
                          *pfVar15 = *pfVar15 + *pfVar13 * fVar47;
                          pfVar15[1] = pfVar15[1] + *pfVar13 * fVar45;
                          pfVar15[2] = pfVar15[2] + *pfVar13 * fVar35;
                          fVar37 = *pfVar13;
                          pfVar13 = pfVar13 + 1;
                          pfVar15[3] = pfVar15[3] + fVar37 * fVar36;
                        }
                        if (bVar3) {
                          *pfVar8 = *pfVar8 + *pfVar5 * fVar47;
                          pfVar8[1] = pfVar8[1] + *pfVar5 * fVar45;
                          pfVar8[2] = pfVar8[2] + *pfVar5 * fVar35;
                          fVar47 = *pfVar5;
                          pfVar5 = pfVar5 + 1;
                          pfVar8[3] = pfVar8[3] + fVar47 * fVar36;
                        }
                      } while (psVar30 != psVar31);
                    }
                    iVar6 = (int)param_11[2];
                    param_15 = param_15 + 1;
                  } while (param_15 < iVar6);
                }
                iVar18 = iVar18 + 4;
                pfVar8 = pfVar8 + 4;
                pfVar15 = pfVar15 + 4;
                pfVar19 = pfVar19 + 4;
                pfVar32 = pfVar32 + 4;
              } while (iVar18 < (int)uVar29);
              iVar18 = (uVar29 - 1 >> 2) + 1;
              in_lr = in_lr + iVar18 * 4;
              unaff_r9 = unaff_r9 + iVar18 * 4;
              unaff_r11 = unaff_r11 + iVar18 * 4;
              unaff_r10 = unaff_r10 + iVar18 * 4;
              param_14 = (short *)(iVar18 * 4);
              uVar22 = (uint)*param_11;
            }
            in_stack_00000068 = iVar17;
          } while ((int)uVar22 <= (int)param_14);
        }
        param_13 = (short *)((int)param_14 * iVar6);
        pfVar32 = in_lr + 1;
        *in_lr = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
        pfVar8 = unaff_r9 + 1;
        *unaff_r9 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
        pfVar19 = unaff_r11 + 1;
        *unaff_r11 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
        pfVar15 = unaff_r10 + 1;
        *unaff_r10 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
        iVar6 = (int)param_11[2];
        unaff_r9 = pfVar8;
        unaff_r10 = pfVar15;
        unaff_r11 = pfVar19;
        in_lr = pfVar32;
      } while (iVar6 < 1);
      param_9 = 0;
    }
    iVar9 = param_9 * param_11[5];
    iVar18 = iVar9 + param_20;
    iVar17 = iVar9 + param_21;
    iVar6 = iVar9 + param_22;
    iVar9 = iVar9 + param_19;
    if (iVar9 < 0) {
      uVar22 = 0;
      unaff_r8 = 0;
      if (iVar18 < 0) goto LAB_0c69a3ec;
LAB_0c69a144:
      unaff_r7 = (uint)(iVar18 < param_12);
      uVar29 = unaff_r7;
      unaff_r8 = uVar22;
      if (-1 < iVar17) goto LAB_0c69a154;
LAB_0c69a3f6:
      uVar22 = 0;
      unaff_r6 = 0;
      if (iVar6 < 0) goto LAB_0c69a400;
LAB_0c69a164:
      param_6 = (float *)(uint)(iVar6 < param_12);
      unaff_r6 = uVar22;
    }
    else {
      unaff_r8 = (uint)(iVar9 < param_12);
      uVar22 = unaff_r8;
      if (-1 < iVar18) goto LAB_0c69a144;
LAB_0c69a3ec:
      uVar29 = 0;
      unaff_r7 = 0;
      if (iVar17 < 0) goto LAB_0c69a3f6;
LAB_0c69a154:
      unaff_r6 = (uint)(iVar17 < param_12);
      uVar22 = unaff_r6;
      unaff_r7 = uVar29;
      if (-1 < iVar6) goto LAB_0c69a164;
LAB_0c69a400:
      param_6 = (float *)0x0;
    }
    uVar29 = (uint)param_11[1];
    param_4 = (float *)(param_18 + iVar9 * uVar29 * 4);
    param_3 = (float *)(param_18 + iVar18 * uVar29 * 4);
    param_2 = (float *)(param_18 + iVar17 * uVar29 * 4);
    param_1 = (float *)(param_18 + iVar6 * uVar29 * 4);
    param_8 = *(int *)(param_17 + 8) + uVar29 * (param_9 + (int)param_13) * 2;
    uVar22 = (uVar29 << 0xe) >> 0x10;
    if (uVar22 != 0) {
      iVar6 = param_8 + 8;
      do {
        fVar47 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -8) * in_s15;
        psVar31 = (short *)(iVar6 + -2);
        fVar45 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -6) * in_s15;
        fVar35 = in_s14 + (float)(longlong)(int)*(short *)(iVar6 + -4) * in_s15;
        iVar6 = iVar6 + 8;
        fVar36 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
        if (unaff_r8 != 0) {
          fVar37 = pfVar32[-1] + *param_4 * fVar47;
          pfVar32[-1] = fVar37;
          fVar37 = fVar37 + param_4[1] * fVar45;
          pfVar32[-1] = fVar37;
          fVar37 = fVar37 + param_4[2] * fVar35;
          pfVar32[-1] = fVar37;
          pfVar32[-1] = fVar37 + param_4[3] * fVar36;
          param_4 = param_4 + 4;
        }
        if (unaff_r7 != 0) {
          fVar37 = pfVar8[-1] + *param_3 * fVar47;
          pfVar8[-1] = fVar37;
          fVar37 = fVar37 + param_3[1] * fVar45;
          pfVar8[-1] = fVar37;
          fVar37 = fVar37 + param_3[2] * fVar35;
          pfVar8[-1] = fVar37;
          pfVar8[-1] = fVar37 + param_3[3] * fVar36;
          param_3 = param_3 + 4;
        }
        if (unaff_r6 != 0) {
          fVar37 = pfVar19[-1] + *param_2 * fVar47;
          pfVar19[-1] = fVar37;
          fVar37 = fVar37 + param_2[1] * fVar45;
          pfVar19[-1] = fVar37;
          fVar37 = fVar37 + param_2[2] * fVar35;
          pfVar19[-1] = fVar37;
          pfVar19[-1] = fVar37 + param_2[3] * fVar36;
          param_2 = param_2 + 4;
        }
        if (param_6 != (float *)0x0) {
          fVar47 = pfVar15[-1] + *param_1 * fVar47;
          pfVar15[-1] = fVar47;
          fVar47 = fVar47 + param_1[1] * fVar45;
          pfVar15[-1] = fVar47;
          fVar47 = fVar47 + param_1[2] * fVar35;
          pfVar15[-1] = fVar47;
          pfVar15[-1] = fVar47 + param_1[3] * fVar36;
          param_1 = param_1 + 4;
        }
      } while (param_8 + (uVar22 - 1 & 0xffff) * 8 + 0x10 != iVar6);
      param_8 = param_8 + uVar22 * 8;
      uVar29 = (uint)param_11[1];
    }
    in_ZR = (uVar29 & 3) == 0;
    unaff_r4 = uVar29 & 3;
    unaff_r9 = pfVar8;
    unaff_r10 = pfVar15;
    unaff_r11 = pfVar19;
    in_lr = pfVar32;
  } while( true );
LAB_0c69a44e:
  uVar29 = uVar22 & 0xfffffffc;
  iVar7 = in_stack_00000064 * param_11[3] - (int)param_11[4];
  if ((int)uVar29 < 1) {
    iVar17 = 0;
  }
  else {
    iVar18 = 0;
    iVar17 = 0;
    pfVar15 = pfVar8;
    do {
      *pfVar15 = *(float *)(*(int *)(param_17 + 0xc) + iVar18);
      iVar9 = iVar6 * (iVar17 + 2);
      iVar10 = iVar6 * (iVar17 + 3);
      iVar11 = iVar17 * iVar6;
      iVar12 = iVar17 * iVar6 + iVar6;
      pfVar15[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar18 + 4);
      pfVar15[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar18 + 8);
      pfVar15[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar18 + 0xc);
      iVar6 = (int)param_11[2];
      if (0 < iVar6) {
        iVar20 = 0;
        do {
          while ((iVar23 = iVar20 * param_11[5] + iVar7, -1 < iVar23 && (iVar23 < param_12))) {
            uVar22 = (uint)param_11[1];
            pfVar19 = (float *)(param_18 + uVar22 * iVar23 * 4);
            iVar6 = *(int *)(param_17 + 8);
            uVar25 = (uVar22 << 0xe) >> 0x10;
            psVar26 = (short *)(iVar6 + uVar22 * (iVar11 + iVar20) * 2);
            psVar30 = (short *)(iVar6 + uVar22 * (iVar12 + iVar20) * 2);
            psVar33 = (short *)(iVar6 + uVar22 * (iVar9 + iVar20) * 2);
            psVar31 = (short *)(iVar6 + uVar22 * (iVar10 + iVar20) * 2);
            if (uVar25 != 0) {
              fVar47 = *pfVar15;
              fVar45 = pfVar15[1];
              fVar35 = pfVar15[2];
              fVar36 = pfVar15[3];
              psVar14 = psVar26 + 4;
              psVar27 = psVar31;
              pfVar32 = pfVar19;
              psVar28 = psVar33;
              psVar4 = psVar30;
              do {
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar14[-4] * in_s15) * *pfVar32;
                *pfVar15 = fVar47;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) * *pfVar32;
                pfVar15[1] = fVar45;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*psVar28 * in_s15) * *pfVar32;
                pfVar15[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*psVar27 * in_s15) * *pfVar32;
                pfVar15[3] = fVar36;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar14[-3] * in_s15) * pfVar32[1]
                ;
                *pfVar15 = fVar47;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) * pfVar32[1];
                pfVar15[1] = fVar45;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar28[1] * in_s15) * pfVar32[1];
                pfVar15[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar27[1] * in_s15) * pfVar32[1];
                pfVar15[3] = fVar36;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar14[-2] * in_s15) * pfVar32[2]
                ;
                *pfVar15 = fVar47;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) * pfVar32[2];
                pfVar15[1] = fVar45;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar28[2] * in_s15) * pfVar32[2];
                pfVar15[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar27[2] * in_s15) * pfVar32[2];
                pfVar15[3] = fVar36;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar14[-1] * in_s15) * pfVar32[3]
                ;
                *pfVar15 = fVar47;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) * pfVar32[3];
                pfVar15[1] = fVar45;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar28[3] * in_s15) * pfVar32[3];
                pfVar15[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar27[3] * in_s15) * pfVar32[3];
                psVar14 = psVar14 + 4;
                pfVar15[3] = fVar36;
                psVar27 = psVar27 + 4;
                pfVar32 = pfVar32 + 4;
                psVar28 = psVar28 + 4;
                psVar4 = psVar4 + 4;
              } while (psVar26 + (uVar25 - 1 & 0xffff) * 4 + 8 != psVar14);
              uVar22 = (uint)param_11[1];
              psVar26 = psVar26 + uVar25 * 4;
              psVar33 = psVar33 + uVar25 * 4;
              psVar30 = psVar30 + uVar25 * 4;
              psVar31 = psVar31 + uVar25 * 4;
              pfVar19 = pfVar19 + uVar25 * 4;
            }
            if ((uVar22 & 3) != 0) {
              fVar47 = *pfVar15;
              fVar45 = pfVar15[1];
              fVar35 = pfVar15[2];
              fVar36 = pfVar15[3];
              psVar27 = psVar26;
              do {
                psVar28 = psVar27 + 1;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)*psVar27 * in_s15) * *pfVar19;
                *pfVar15 = fVar47;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar19;
                pfVar15[1] = fVar45;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*psVar33 * in_s15) * *pfVar19;
                pfVar15[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar19;
                pfVar15[3] = fVar36;
                pfVar19 = pfVar19 + 1;
                psVar27 = psVar28;
                psVar31 = psVar31 + 1;
                psVar30 = psVar30 + 1;
                psVar33 = psVar33 + 1;
              } while (psVar28 != psVar26 + (uVar22 & 3));
            }
            iVar20 = iVar20 + 1;
            iVar6 = (int)param_11[2];
            if (iVar6 <= iVar20) goto LAB_0c69a86c;
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar6);
      }
LAB_0c69a86c:
      iVar17 = iVar17 + 4;
      iVar18 = iVar18 + 0x10;
      pfVar15 = pfVar15 + 4;
    } while (iVar17 < (int)uVar29);
    iVar17 = (uVar29 - 1 >> 2) + 1;
    uVar22 = (uint)*param_11;
    pfVar8 = pfVar8 + iVar17 * 4;
    iVar17 = iVar17 * 4;
  }
  pfVar15 = pfVar8;
  if (iVar17 < (int)uVar22) {
    do {
      iVar18 = iVar17 * iVar6;
      pfVar15 = pfVar8 + 1;
      *pfVar8 = *(float *)(*(int *)(param_17 + 0xc) + iVar17 * 4);
      iVar6 = (int)param_11[2];
      if (0 < iVar6) {
        iVar9 = 0;
        do {
          while ((iVar10 = iVar9 * param_11[5] + iVar7, -1 < iVar10 && (iVar10 < param_12))) {
            uVar22 = (uint)param_11[1];
            pfVar19 = (float *)(param_18 + uVar22 * iVar10 * 4);
            uVar29 = (uVar22 << 0xe) >> 0x10;
            psVar31 = (short *)(*(int *)(param_17 + 8) + uVar22 * (iVar9 + iVar18) * 2);
            if (uVar29 != 0) {
              fVar47 = *pfVar8;
              psVar30 = psVar31 + 4;
              pfVar32 = pfVar19;
              do {
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar30[-4] * in_s15) * *pfVar32;
                *pfVar8 = fVar47;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar30[-3] * in_s15) * pfVar32[1]
                ;
                *pfVar8 = fVar47;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar30[-2] * in_s15) * pfVar32[2]
                ;
                *pfVar8 = fVar47;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar30[-1] * in_s15) * pfVar32[3]
                ;
                psVar30 = psVar30 + 4;
                *pfVar8 = fVar47;
                pfVar32 = pfVar32 + 4;
              } while (psVar31 + (uVar29 - 1 & 0xffff) * 4 + 8 != psVar30);
              uVar22 = (uint)param_11[1];
              psVar31 = psVar31 + uVar29 * 4;
              pfVar19 = pfVar19 + uVar29 * 4;
            }
            if ((uVar22 & 3) != 0) {
              fVar47 = *pfVar8;
              pfVar32 = pfVar19 + (uVar22 & 3);
              do {
                fVar45 = *pfVar19;
                pfVar19 = pfVar19 + 1;
                fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * fVar45;
                *pfVar8 = fVar47;
                psVar31 = psVar31 + 1;
              } while (pfVar19 != pfVar32);
            }
            iVar6 = (int)param_11[2];
            iVar9 = iVar9 + 1;
            if (iVar6 <= iVar9) goto LAB_0c69aa02;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar6);
      }
LAB_0c69aa02:
      uVar22 = (uint)*param_11;
      iVar17 = iVar17 + 1;
      pfVar8 = pfVar15;
    } while (iVar17 < (int)uVar22);
  }
  bVar34 = in_stack_0000006c == in_stack_00000064;
  pfVar8 = pfVar15;
  in_stack_00000064 = in_stack_00000064 + 1;
  if (bVar34) {
    return;
  }
  goto LAB_0c69a44e;
}


