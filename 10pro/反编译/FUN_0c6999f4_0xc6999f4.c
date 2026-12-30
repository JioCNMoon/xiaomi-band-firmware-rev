// FUN_0c6999f4 @ 0xc6999f4  (thumb)

void FUN_0c6999f4(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,uint param_7,uint param_8,uint param_9,short *param_10,
                 short *param_11,int param_12,short *param_13,int param_14,int param_15,
                 short *param_16,int param_17,int param_18,int param_19,int param_20,int param_21,
                 int param_22,uint param_23,int param_24,int param_25,int param_26,int param_27,
                 int param_28,uint param_29,int param_30,int param_31,int param_32,int param_33,
                 float *param_34,float *param_35,float *param_36,float *param_37,int param_38)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  short *psVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int unaff_r4;
  uint uVar20;
  short *psVar21;
  float *pfVar22;
  short *unaff_r6;
  short *psVar23;
  short *psVar24;
  short *unaff_r7;
  float *unaff_r8;
  int iVar26;
  int unaff_r9;
  short *psVar27;
  float *pfVar28;
  uint unaff_r10;
  float *unaff_r11;
  uint uVar29;
  float *in_r12;
  uint uVar30;
  float *in_lr;
  short *psVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float in_s9;
  float fVar42;
  float in_s10;
  float fVar43;
  int in_s11;
  float fVar44;
  float fVar45;
  float fVar46;
  float in_s14;
  float in_s15;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  longlong unaff_d10;
  float fVar52;
  short *psVar25;
  
code_r0x0c6999f4:
  fVar52 = (float)((ulonglong)unaff_d10 >> 0x20) + in_s9 * in_s15;
  fVar51 = in_s14 + in_s10 * in_s15;
  fVar50 = in_s14 + (float)(longlong)in_s11 * in_s15;
  fVar49 = in_s14 + (float)(longlong)(int)*(short *)((int)param_6 + -8) * in_s15;
  fVar48 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -6) * in_s15;
  fVar47 = in_s14 + (float)(longlong)(int)unaff_r7[-3] * in_s15;
  fVar33 = in_s14 + (float)(longlong)(int)unaff_r6[-3] * in_s15;
  fVar34 = in_s14 + (float)(longlong)(int)*(short *)((int)param_6 + -6) * in_s15;
  fVar35 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -4) * in_s15;
  fVar36 = in_s14 + (float)(longlong)(int)unaff_r7[-2] * in_s15;
  fVar41 = in_s14 + (float)(longlong)(int)unaff_r6[-1] * in_s15;
  fVar37 = in_s14 + (float)(longlong)(int)unaff_r6[-2] * in_s15;
  fVar38 = in_s14 + (float)(longlong)(int)*(short *)((int)param_6 + -4) * in_s15;
  fVar39 = in_s14 + (float)(longlong)(int)*(short *)(unaff_r4 + -2) * in_s15;
  fVar40 = in_s14 + (float)(longlong)(int)unaff_r7[-1] * in_s15;
  fVar42 = in_s14 + (float)(longlong)(int)*(short *)((int)param_6 + -2) * in_s15;
  if (param_9 != 0) {
    fVar43 = unaff_r8[-4] + *param_4 * fVar52;
    unaff_r8[-4] = fVar43;
    fVar44 = unaff_r8[-3] + *param_4 * fVar51;
    unaff_r8[-3] = fVar44;
    fVar45 = unaff_r8[-2] + *param_4 * fVar50;
    unaff_r8[-2] = fVar45;
    fVar46 = unaff_r8[-1] + *param_4 * fVar49;
    unaff_r8[-1] = fVar46;
    fVar43 = fVar43 + param_4[1] * fVar48;
    unaff_r8[-4] = fVar43;
    fVar44 = fVar44 + param_4[1] * fVar47;
    unaff_r8[-3] = fVar44;
    fVar45 = fVar45 + param_4[1] * fVar33;
    unaff_r8[-2] = fVar45;
    fVar46 = fVar46 + param_4[1] * fVar34;
    unaff_r8[-1] = fVar46;
    fVar43 = fVar43 + param_4[2] * fVar35;
    unaff_r8[-4] = fVar43;
    fVar44 = fVar44 + param_4[2] * fVar36;
    unaff_r8[-3] = fVar44;
    fVar45 = fVar45 + param_4[2] * fVar37;
    unaff_r8[-2] = fVar45;
    fVar46 = fVar46 + param_4[2] * fVar38;
    unaff_r8[-1] = fVar46;
    unaff_r8[-4] = fVar43 + param_4[3] * fVar39;
    unaff_r8[-3] = fVar44 + param_4[3] * fVar40;
    unaff_r8[-2] = fVar45 + param_4[3] * fVar41;
    unaff_r8[-1] = fVar46 + param_4[3] * fVar42;
    param_4 = param_4 + 4;
  }
  if (unaff_r10 != 0) {
    fVar43 = in_lr[-4] + *param_3 * fVar52;
    in_lr[-4] = fVar43;
    fVar44 = in_lr[-3] + *param_3 * fVar51;
    in_lr[-3] = fVar44;
    fVar45 = in_lr[-2] + *param_3 * fVar50;
    in_lr[-2] = fVar45;
    fVar46 = in_lr[-1] + *param_3 * fVar49;
    in_lr[-1] = fVar46;
    fVar43 = fVar43 + param_3[1] * fVar48;
    in_lr[-4] = fVar43;
    fVar44 = fVar44 + param_3[1] * fVar47;
    in_lr[-3] = fVar44;
    fVar45 = fVar45 + param_3[1] * fVar33;
    in_lr[-2] = fVar45;
    fVar46 = fVar46 + param_3[1] * fVar34;
    in_lr[-1] = fVar46;
    fVar43 = fVar43 + param_3[2] * fVar35;
    in_lr[-4] = fVar43;
    fVar44 = fVar44 + param_3[2] * fVar36;
    in_lr[-3] = fVar44;
    fVar45 = fVar45 + param_3[2] * fVar37;
    in_lr[-2] = fVar45;
    fVar46 = fVar46 + param_3[2] * fVar38;
    in_lr[-1] = fVar46;
    in_lr[-4] = fVar43 + param_3[3] * fVar39;
    in_lr[-3] = fVar44 + param_3[3] * fVar40;
    in_lr[-2] = fVar45 + param_3[3] * fVar41;
    in_lr[-1] = fVar46 + param_3[3] * fVar42;
    param_3 = param_3 + 4;
  }
  if (param_8 != 0) {
    fVar43 = in_r12[-4] + *param_2 * fVar52;
    in_r12[-4] = fVar43;
    fVar44 = in_r12[-3] + *param_2 * fVar51;
    in_r12[-3] = fVar44;
    fVar45 = in_r12[-2] + *param_2 * fVar50;
    in_r12[-2] = fVar45;
    fVar46 = in_r12[-1] + *param_2 * fVar49;
    in_r12[-1] = fVar46;
    fVar43 = fVar43 + param_2[1] * fVar48;
    in_r12[-4] = fVar43;
    fVar44 = fVar44 + param_2[1] * fVar47;
    in_r12[-3] = fVar44;
    fVar45 = fVar45 + param_2[1] * fVar33;
    in_r12[-2] = fVar45;
    fVar46 = fVar46 + param_2[1] * fVar34;
    in_r12[-1] = fVar46;
    fVar43 = fVar43 + param_2[2] * fVar35;
    in_r12[-4] = fVar43;
    fVar44 = fVar44 + param_2[2] * fVar36;
    in_r12[-3] = fVar44;
    fVar45 = fVar45 + param_2[2] * fVar37;
    in_r12[-2] = fVar45;
    fVar46 = fVar46 + param_2[2] * fVar38;
    in_r12[-1] = fVar46;
    in_r12[-4] = fVar43 + param_2[3] * fVar39;
    in_r12[-3] = fVar44 + param_2[3] * fVar40;
    in_r12[-2] = fVar45 + param_2[3] * fVar41;
    in_r12[-1] = fVar46 + param_2[3] * fVar42;
    param_2 = param_2 + 4;
  }
  if (param_7 != 0) {
    fVar52 = unaff_r11[-4] + *param_1 * fVar52;
    unaff_r11[-4] = fVar52;
    fVar51 = unaff_r11[-3] + *param_1 * fVar51;
    unaff_r11[-3] = fVar51;
    fVar50 = unaff_r11[-2] + *param_1 * fVar50;
    unaff_r11[-2] = fVar50;
    fVar49 = unaff_r11[-1] + *param_1 * fVar49;
    unaff_r11[-1] = fVar49;
    fVar52 = fVar52 + param_1[1] * fVar48;
    unaff_r11[-4] = fVar52;
    fVar51 = fVar51 + param_1[1] * fVar47;
    unaff_r11[-3] = fVar51;
    fVar50 = fVar50 + param_1[1] * fVar33;
    unaff_r11[-2] = fVar50;
    fVar49 = fVar49 + param_1[1] * fVar34;
    unaff_r11[-1] = fVar49;
    fVar52 = fVar52 + param_1[2] * fVar35;
    unaff_r11[-4] = fVar52;
    fVar51 = fVar51 + param_1[2] * fVar36;
    unaff_r11[-3] = fVar51;
    fVar50 = fVar50 + param_1[2] * fVar37;
    unaff_r11[-2] = fVar50;
    fVar49 = fVar49 + param_1[2] * fVar38;
    unaff_r11[-1] = fVar49;
    unaff_r11[-4] = fVar52 + param_1[3] * fVar39;
    unaff_r11[-3] = fVar51 + param_1[3] * fVar40;
    unaff_r11[-2] = fVar50 + param_1[3] * fVar41;
    unaff_r11[-1] = fVar49 + param_1[3] * fVar42;
    param_1 = param_1 + 4;
  }
  unaff_r4 = unaff_r4 + 8;
  psVar21 = unaff_r6;
  psVar27 = unaff_r7;
  if (unaff_r9 == unaff_r4) {
    param_10 = (short *)((int)param_10 + param_23 * 8);
    param_14 = param_14 + param_23 * 8;
    uVar20 = (uint)param_11[1];
    param_6 = param_4;
    param_13 = param_13 + param_23 * 4;
    param_16 = param_16 + param_23 * 4;
LAB_0c699eb8:
    if ((uVar20 & 3) != 0) {
      param_16 = param_16 + -1;
      psVar27 = (short *)((int)param_10 + ((uVar20 & 3) - 1 & 0xffff) * 2);
      psVar21 = (short *)((int)param_10 + -2);
      pfVar28 = param_6;
      param_6 = (float *)(param_14 + -2);
      param_10 = param_13 + -1;
      do {
        psVar21 = psVar21 + 1;
        param_16 = param_16 + 1;
        param_10 = param_10 + 1;
        fVar33 = in_s14 + (float)(longlong)(int)*psVar21 * in_s15;
        param_6 = (float *)((int)param_6 + 2);
        fVar34 = in_s14 + (float)(longlong)(int)*param_16 * in_s15;
        fVar35 = in_s14 + (float)(longlong)(int)*param_10 * in_s15;
        fVar36 = in_s14 + (float)(longlong)(int)*(short *)param_6 * in_s15;
        if (param_9 != 0) {
          unaff_r8[-4] = unaff_r8[-4] + *pfVar28 * fVar33;
          unaff_r8[-3] = unaff_r8[-3] + *pfVar28 * fVar34;
          unaff_r8[-2] = unaff_r8[-2] + *pfVar28 * fVar35;
          fVar37 = *pfVar28;
          pfVar28 = pfVar28 + 1;
          unaff_r8[-1] = unaff_r8[-1] + fVar37 * fVar36;
        }
        if (unaff_r10 != 0) {
          in_lr[-4] = in_lr[-4] + *param_3 * fVar33;
          in_lr[-3] = in_lr[-3] + *param_3 * fVar34;
          in_lr[-2] = in_lr[-2] + *param_3 * fVar35;
          fVar37 = *param_3;
          param_3 = param_3 + 1;
          in_lr[-1] = in_lr[-1] + fVar37 * fVar36;
        }
        if (param_8 != 0) {
          in_r12[-4] = in_r12[-4] + *param_2 * fVar33;
          in_r12[-3] = in_r12[-3] + *param_2 * fVar34;
          in_r12[-2] = in_r12[-2] + *param_2 * fVar35;
          fVar37 = *param_2;
          param_2 = param_2 + 1;
          in_r12[-1] = in_r12[-1] + fVar37 * fVar36;
        }
        if (param_7 != 0) {
          unaff_r11[-4] = unaff_r11[-4] + *param_1 * fVar33;
          unaff_r11[-3] = unaff_r11[-3] + *param_1 * fVar34;
          unaff_r11[-2] = unaff_r11[-2] + *param_1 * fVar35;
          fVar33 = *param_1;
          param_1 = param_1 + 1;
          unaff_r11[-1] = unaff_r11[-1] + fVar33 * fVar36;
        }
      } while (psVar27 != psVar21);
    }
    iVar5 = (int)param_11[2];
    param_15 = param_15 + 1;
    if (iVar5 <= param_15) {
LAB_0c69a070:
      param_28 = param_28 + 4;
      pfVar28 = unaff_r11;
      pfVar22 = in_r12;
      pfVar19 = in_lr;
      pfVar6 = unaff_r8;
      if ((int)param_29 <= param_28) {
        iVar13 = (param_29 - 1 >> 2) + 1;
        param_34 = param_34 + iVar13 * 4;
        pfVar19 = param_35 + iVar13 * 4;
        pfVar22 = param_36 + iVar13 * 4;
        pfVar28 = param_37 + iVar13 * 4;
        iVar13 = iVar13 * 4;
        uVar20 = (uint)*param_11;
        do {
          if (iVar13 < (int)uVar20) {
            do {
              iVar14 = iVar13 * iVar5;
              *param_34 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar19 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar22 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar28 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              iVar5 = (int)param_11[2];
              if (0 < iVar5) {
                param_9 = 0;
                do {
                  iVar15 = param_9 * (int)param_11[5];
                  iVar10 = iVar15 + param_20;
                  iVar7 = iVar15 + param_21;
                  iVar5 = iVar15 + param_22;
                  iVar15 = iVar15 + param_19;
                  if (iVar15 < 0) {
                    bVar32 = false;
                    bVar1 = false;
                    if (iVar10 < 0) goto LAB_0c69a3ec;
LAB_0c69a144:
                    bVar32 = bVar1;
                    bVar1 = iVar10 < param_12;
                    bVar2 = bVar1;
                    if (-1 < iVar7) goto LAB_0c69a154;
LAB_0c69a3f6:
                    bVar2 = false;
                    bVar3 = false;
                    if (iVar5 < 0) goto LAB_0c69a400;
LAB_0c69a164:
                    bVar2 = bVar3;
                    bVar3 = iVar5 < param_12;
                  }
                  else {
                    bVar32 = iVar15 < param_12;
                    bVar1 = bVar32;
                    if (-1 < iVar10) goto LAB_0c69a144;
LAB_0c69a3ec:
                    bVar1 = false;
                    bVar2 = false;
                    if (iVar7 < 0) goto LAB_0c69a3f6;
LAB_0c69a154:
                    bVar1 = bVar2;
                    bVar2 = iVar7 < param_12;
                    bVar3 = bVar2;
                    if (-1 < iVar5) goto LAB_0c69a164;
LAB_0c69a400:
                    bVar3 = false;
                  }
                  uVar30 = (uint)param_11[1];
                  pfVar16 = (float *)(param_18 + iVar15 * uVar30 * 4);
                  pfVar11 = (float *)(param_18 + iVar10 * uVar30 * 4);
                  pfVar8 = (float *)(param_18 + iVar7 * uVar30 * 4);
                  pfVar6 = (float *)(param_18 + iVar5 * uVar30 * 4);
                  param_8 = *(int *)(param_17 + 8) + uVar30 * (param_9 + iVar14) * 2;
                  uVar20 = (uVar30 << 0xe) >> 0x10;
                  if (uVar20 != 0) {
                    iVar5 = param_8 + 8;
                    do {
                      fVar33 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
                      psVar21 = (short *)(iVar5 + -2);
                      fVar34 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
                      fVar35 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
                      iVar5 = iVar5 + 8;
                      fVar36 = in_s14 + (float)(longlong)(int)*psVar21 * in_s15;
                      if (bVar32) {
                        fVar37 = *param_34 + *pfVar16 * fVar33;
                        *param_34 = fVar37;
                        fVar37 = fVar37 + pfVar16[1] * fVar34;
                        *param_34 = fVar37;
                        fVar37 = fVar37 + pfVar16[2] * fVar35;
                        *param_34 = fVar37;
                        *param_34 = fVar37 + pfVar16[3] * fVar36;
                        pfVar16 = pfVar16 + 4;
                      }
                      if (bVar1) {
                        fVar37 = *pfVar19 + *pfVar11 * fVar33;
                        *pfVar19 = fVar37;
                        fVar37 = fVar37 + pfVar11[1] * fVar34;
                        *pfVar19 = fVar37;
                        fVar37 = fVar37 + pfVar11[2] * fVar35;
                        *pfVar19 = fVar37;
                        *pfVar19 = fVar37 + pfVar11[3] * fVar36;
                        pfVar11 = pfVar11 + 4;
                      }
                      if (bVar2) {
                        fVar37 = *pfVar22 + *pfVar8 * fVar33;
                        *pfVar22 = fVar37;
                        fVar37 = fVar37 + pfVar8[1] * fVar34;
                        *pfVar22 = fVar37;
                        fVar37 = fVar37 + pfVar8[2] * fVar35;
                        *pfVar22 = fVar37;
                        *pfVar22 = fVar37 + pfVar8[3] * fVar36;
                        pfVar8 = pfVar8 + 4;
                      }
                      if (bVar3) {
                        fVar33 = *pfVar28 + *pfVar6 * fVar33;
                        *pfVar28 = fVar33;
                        fVar33 = fVar33 + pfVar6[1] * fVar34;
                        *pfVar28 = fVar33;
                        fVar33 = fVar33 + pfVar6[2] * fVar35;
                        *pfVar28 = fVar33;
                        *pfVar28 = fVar33 + pfVar6[3] * fVar36;
                        pfVar6 = pfVar6 + 4;
                      }
                    } while (param_8 + (uVar20 - 1 & 0xffff) * 8 + 0x10 != iVar5);
                    param_8 = param_8 + uVar20 * 8;
                    uVar30 = (uint)param_11[1];
                  }
                  if ((uVar30 & 3) != 0) {
                    psVar21 = (short *)(param_8 + -2);
                    do {
                      psVar21 = psVar21 + 1;
                      fVar33 = in_s14 + (float)(longlong)(int)*psVar21 * in_s15;
                      if (bVar32) {
                        fVar34 = *pfVar16;
                        pfVar16 = pfVar16 + 1;
                        *param_34 = *param_34 + fVar34 * fVar33;
                      }
                      if (bVar1) {
                        fVar34 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        *pfVar19 = *pfVar19 + fVar34 * fVar33;
                      }
                      if (bVar2) {
                        fVar34 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        *pfVar22 = *pfVar22 + fVar34 * fVar33;
                      }
                      if (bVar3) {
                        fVar34 = *pfVar6;
                        pfVar6 = pfVar6 + 1;
                        *pfVar28 = *pfVar28 + fVar34 * fVar33;
                      }
                    } while ((short *)(param_8 + ((uVar30 & 3) - 1 & 0xffff) * 2) != psVar21);
                  }
                  iVar5 = (int)param_11[2];
                  param_9 = param_9 + 1;
                } while ((int)param_9 < iVar5);
              }
              iVar13 = iVar13 + 1;
              uVar20 = (uint)*param_11;
              pfVar19 = pfVar19 + 1;
              pfVar28 = pfVar28 + 1;
              pfVar22 = pfVar22 + 1;
              param_34 = param_34 + 1;
            } while (iVar13 < (int)uVar20);
          }
          iVar13 = param_31 + 4;
          if (param_30 <= iVar13) {
            pfVar28 = (float *)(param_38 + uVar20 * param_30 * 4);
            if (param_33 <= param_30) {
              return;
            }
            goto LAB_0c69a44e;
          }
          iVar14 = (int)param_11[3];
          param_21 = (int)param_11[4];
          param_19 = iVar13 * iVar14 - param_21;
          param_20 = (iVar13 * iVar14 + iVar14) - param_21;
          param_22 = (param_31 + 7) * iVar14 - param_21;
          pfVar28 = (float *)(param_38 + uVar20 * (param_31 + 7) * 4);
          param_34 = (float *)(param_38 + iVar13 * uVar20 * 4);
          param_29 = uVar20 & 0xfffffffc;
          param_21 = (param_31 + 6) * iVar14 - param_21;
          pfVar22 = (float *)(param_38 + uVar20 * (param_31 + 6) * 4);
          pfVar19 = (float *)(param_38 + (iVar13 * uVar20 + uVar20) * 4);
          param_31 = iVar13;
          if (0 < (int)param_29) goto code_r0x0c6997ce;
          iVar13 = 0;
        } while( true );
      }
      goto LAB_0c6997f2;
    }
    goto LAB_0c6998d0;
  }
  goto LAB_0c6999d0;
LAB_0c69a44e:
  uVar30 = uVar20 & 0xfffffffc;
  iVar13 = param_30 * param_11[3] - (int)param_11[4];
  if ((int)uVar30 < 1) {
    iVar14 = 0;
  }
  else {
    iVar7 = 0;
    iVar14 = 0;
    pfVar22 = pfVar28;
    do {
      *pfVar22 = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
      iVar10 = iVar5 * (iVar14 + 2);
      iVar15 = iVar5 * (iVar14 + 3);
      iVar17 = iVar14 * iVar5;
      iVar18 = iVar14 * iVar5 + iVar5;
      pfVar22[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 4);
      pfVar22[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 8);
      pfVar22[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 0xc);
      iVar5 = (int)param_11[2];
      if (0 < iVar5) {
        iVar26 = 0;
        do {
          while ((iVar12 = iVar26 * param_11[5] + iVar13, -1 < iVar12 && (iVar12 < param_12))) {
            uVar20 = (uint)param_11[1];
            pfVar19 = (float *)(param_18 + uVar20 * iVar12 * 4);
            iVar5 = *(int *)(param_17 + 8);
            uVar29 = (uVar20 << 0xe) >> 0x10;
            psVar23 = (short *)(iVar5 + uVar20 * (iVar17 + iVar26) * 2);
            psVar27 = (short *)(iVar5 + uVar20 * (iVar18 + iVar26) * 2);
            psVar31 = (short *)(iVar5 + uVar20 * (iVar10 + iVar26) * 2);
            psVar21 = (short *)(iVar5 + uVar20 * (iVar15 + iVar26) * 2);
            if (uVar29 != 0) {
              fVar33 = *pfVar22;
              fVar34 = pfVar22[1];
              fVar35 = pfVar22[2];
              fVar36 = pfVar22[3];
              psVar9 = psVar23 + 4;
              psVar24 = psVar21;
              pfVar6 = pfVar19;
              psVar25 = psVar31;
              psVar4 = psVar27;
              do {
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar9[-4] * in_s15) * *pfVar6;
                *pfVar22 = fVar33;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) * *pfVar6;
                pfVar22[1] = fVar34;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*psVar25 * in_s15) * *pfVar6;
                pfVar22[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * *pfVar6;
                pfVar22[3] = fVar36;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar9[-3] * in_s15) * pfVar6[1];
                *pfVar22 = fVar33;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) * pfVar6[1];
                pfVar22[1] = fVar34;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar25[1] * in_s15) * pfVar6[1];
                pfVar22[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar24[1] * in_s15) * pfVar6[1];
                pfVar22[3] = fVar36;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar9[-2] * in_s15) * pfVar6[2];
                *pfVar22 = fVar33;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) * pfVar6[2];
                pfVar22[1] = fVar34;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar25[2] * in_s15) * pfVar6[2];
                pfVar22[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar24[2] * in_s15) * pfVar6[2];
                pfVar22[3] = fVar36;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar9[-1] * in_s15) * pfVar6[3];
                *pfVar22 = fVar33;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) * pfVar6[3];
                pfVar22[1] = fVar34;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)psVar25[3] * in_s15) * pfVar6[3];
                pfVar22[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)psVar24[3] * in_s15) * pfVar6[3];
                psVar9 = psVar9 + 4;
                pfVar22[3] = fVar36;
                psVar24 = psVar24 + 4;
                pfVar6 = pfVar6 + 4;
                psVar25 = psVar25 + 4;
                psVar4 = psVar4 + 4;
              } while (psVar23 + (uVar29 - 1 & 0xffff) * 4 + 8 != psVar9);
              uVar20 = (uint)param_11[1];
              psVar23 = psVar23 + uVar29 * 4;
              psVar31 = psVar31 + uVar29 * 4;
              psVar27 = psVar27 + uVar29 * 4;
              psVar21 = psVar21 + uVar29 * 4;
              pfVar19 = pfVar19 + uVar29 * 4;
            }
            if ((uVar20 & 3) != 0) {
              fVar33 = *pfVar22;
              fVar34 = pfVar22[1];
              fVar35 = pfVar22[2];
              fVar36 = pfVar22[3];
              psVar24 = psVar23;
              do {
                psVar25 = psVar24 + 1;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * *pfVar19;
                *pfVar22 = fVar33;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*psVar27 * in_s15) * *pfVar19;
                pfVar22[1] = fVar34;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar19;
                pfVar22[2] = fVar35;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*psVar21 * in_s15) * *pfVar19;
                pfVar22[3] = fVar36;
                pfVar19 = pfVar19 + 1;
                psVar24 = psVar25;
                psVar21 = psVar21 + 1;
                psVar27 = psVar27 + 1;
                psVar31 = psVar31 + 1;
              } while (psVar25 != psVar23 + (uVar20 & 3));
            }
            iVar26 = iVar26 + 1;
            iVar5 = (int)param_11[2];
            if (iVar5 <= iVar26) goto LAB_0c69a86c;
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 < iVar5);
      }
LAB_0c69a86c:
      iVar14 = iVar14 + 4;
      iVar7 = iVar7 + 0x10;
      pfVar22 = pfVar22 + 4;
    } while (iVar14 < (int)uVar30);
    iVar14 = (uVar30 - 1 >> 2) + 1;
    uVar20 = (uint)*param_11;
    pfVar28 = pfVar28 + iVar14 * 4;
    iVar14 = iVar14 * 4;
  }
  pfVar22 = pfVar28;
  if (iVar14 < (int)uVar20) {
    do {
      iVar7 = iVar14 * iVar5;
      pfVar22 = pfVar28 + 1;
      *pfVar28 = *(float *)(*(int *)(param_17 + 0xc) + iVar14 * 4);
      iVar5 = (int)param_11[2];
      if (0 < iVar5) {
        iVar10 = 0;
        do {
          while ((iVar15 = iVar10 * param_11[5] + iVar13, -1 < iVar15 && (iVar15 < param_12))) {
            uVar20 = (uint)param_11[1];
            pfVar19 = (float *)(param_18 + uVar20 * iVar15 * 4);
            uVar30 = (uVar20 << 0xe) >> 0x10;
            psVar21 = (short *)(*(int *)(param_17 + 8) + uVar20 * (iVar10 + iVar7) * 2);
            if (uVar30 != 0) {
              fVar33 = *pfVar28;
              psVar27 = psVar21 + 4;
              pfVar6 = pfVar19;
              do {
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar27[-4] * in_s15) * *pfVar6;
                *pfVar28 = fVar33;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar27[-3] * in_s15) * pfVar6[1];
                *pfVar28 = fVar33;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar27[-2] * in_s15) * pfVar6[2];
                *pfVar28 = fVar33;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)psVar27[-1] * in_s15) * pfVar6[3];
                psVar27 = psVar27 + 4;
                *pfVar28 = fVar33;
                pfVar6 = pfVar6 + 4;
              } while (psVar21 + (uVar30 - 1 & 0xffff) * 4 + 8 != psVar27);
              uVar20 = (uint)param_11[1];
              psVar21 = psVar21 + uVar30 * 4;
              pfVar19 = pfVar19 + uVar30 * 4;
            }
            if ((uVar20 & 3) != 0) {
              fVar33 = *pfVar28;
              pfVar6 = pfVar19 + (uVar20 & 3);
              do {
                fVar34 = *pfVar19;
                pfVar19 = pfVar19 + 1;
                fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)*psVar21 * in_s15) * fVar34;
                *pfVar28 = fVar33;
                psVar21 = psVar21 + 1;
              } while (pfVar19 != pfVar6);
            }
            iVar5 = (int)param_11[2];
            iVar10 = iVar10 + 1;
            if (iVar5 <= iVar10) goto LAB_0c69aa02;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar5);
      }
LAB_0c69aa02:
      uVar20 = (uint)*param_11;
      iVar14 = iVar14 + 1;
      pfVar28 = pfVar22;
    } while (iVar14 < (int)uVar20);
  }
  bVar32 = param_32 == param_30;
  pfVar28 = pfVar22;
  param_30 = param_30 + 1;
  if (bVar32) {
    return;
  }
  goto LAB_0c69a44e;
code_r0x0c6997ce:
  param_28 = 0;
  param_35 = pfVar19;
  param_36 = pfVar22;
  param_37 = pfVar28;
  pfVar6 = param_34;
LAB_0c6997f2:
  unaff_r8 = pfVar6 + 4;
  in_lr = pfVar19 + 4;
  in_r12 = pfVar22 + 4;
  unaff_r11 = pfVar28 + 4;
  param_26 = iVar5 * (param_28 + 2);
  param_27 = iVar5 * (param_28 + 3);
  param_24 = param_28 * iVar5;
  param_25 = param_28 * iVar5 + iVar5;
  *pfVar6 = *(float *)(*(int *)(param_17 + 0xc) + param_28 * 4);
  iVar13 = param_28 * 4;
  iVar5 = iVar13 + 4;
  iVar14 = iVar13 + 8;
  pfVar6[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  iVar7 = iVar13 + 0xc;
  pfVar6[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar14);
  pfVar6[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar19 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar19[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar19[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar14);
  pfVar19[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar22 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar22[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar22[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar14);
  pfVar22[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar28 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar28[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar28[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar14);
  pfVar28[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  iVar5 = (int)param_11[2];
  if (0 < iVar5) goto code_r0x0c6998ca;
  goto LAB_0c69a070;
code_r0x0c6998ca:
  param_15 = 0;
LAB_0c6998d0:
  iVar7 = param_15 * param_11[5];
  iVar14 = iVar7 + param_20;
  iVar13 = iVar7 + param_21;
  iVar5 = iVar7 + param_22;
  iVar7 = iVar7 + param_19;
  if (iVar7 < 0) {
    param_9 = 0;
  }
  else {
    param_9 = (uint)(iVar7 < param_12);
  }
  if (iVar14 < 0) {
    unaff_r10 = 0;
  }
  else {
    unaff_r10 = (uint)(iVar14 < param_12);
  }
  if (iVar13 < 0) {
    param_8 = 0;
  }
  else {
    param_8 = (uint)(iVar13 < param_12);
  }
  if (iVar5 < 0) {
    param_7 = 0;
  }
  else {
    param_7 = (uint)(iVar5 < param_12);
  }
  uVar20 = (uint)param_11[1];
  param_4 = (float *)(param_18 + uVar20 * iVar7 * 4);
  param_3 = (float *)(param_18 + uVar20 * iVar14 * 4);
  param_2 = (float *)(param_18 + uVar20 * iVar13 * 4);
  param_1 = (float *)(param_18 + uVar20 * iVar5 * 4);
  param_14 = *(int *)(param_17 + 8);
  param_10 = (short *)(param_14 + uVar20 * (param_24 + param_15) * 2);
  psVar21 = (short *)(param_14 + uVar20 * (param_26 + param_15) * 2);
  psVar27 = (short *)(param_14 + uVar20 * (param_25 + param_15) * 2);
  param_14 = param_14 + uVar20 * (param_27 + param_15) * 2;
  param_23 = (uVar20 << 0xe) >> 0x10;
  param_6 = param_4;
  param_13 = psVar21;
  param_16 = psVar27;
  if (param_23 != 0) goto code_r0x0c6999aa;
  goto LAB_0c699eb8;
code_r0x0c6999aa:
  unaff_r9 = (int)param_10 + (param_23 - 1 & 0xffff) * 8 + 0x10;
  unaff_r4 = (int)param_10 + 8;
  param_6 = (float *)param_14;
LAB_0c6999d0:
  param_6 = (float *)((int)param_6 + 8);
  unaff_r7 = psVar27 + 4;
  unaff_r6 = psVar21 + 4;
  unaff_d10 = (ulonglong)(uint)in_s14 << 0x20;
  in_s9 = (float)(longlong)(int)*(short *)(unaff_r4 + -8);
  in_s11 = (int)*psVar21;
  in_s10 = (float)(longlong)(int)*psVar27;
  goto code_r0x0c6999f4;
}


