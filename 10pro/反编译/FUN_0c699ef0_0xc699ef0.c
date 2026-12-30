// FUN_0c699ef0 @ 0xc699ef0  (thumb)

void FUN_0c699ef0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,uint param_7,uint param_8,uint param_9,short *param_10,
                 short *param_11,int param_12,undefined4 param_13,undefined4 param_14,int param_15,
                 undefined4 param_16,int param_17,int param_18,int param_19,int param_20,
                 int param_21,int param_22,undefined4 param_23,int param_24,int param_25,
                 int param_26,int param_27,int param_28,uint param_29,int param_30,int param_31,
                 int param_32,int param_33,float *param_34,float *param_35,float *param_36,
                 float *param_37,int param_38)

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
  uint uVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  short *unaff_r4;
  float *pfVar21;
  short *psVar22;
  short *psVar23;
  short *unaff_r7;
  float *unaff_r8;
  int iVar25;
  short *unaff_r9;
  float *pfVar26;
  uint unaff_r10;
  float *unaff_r11;
  uint uVar27;
  float *in_r12;
  uint uVar28;
  short *psVar29;
  short *psVar30;
  float *in_lr;
  short *psVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float in_s9;
  float fVar39;
  float fVar40;
  int in_s10;
  float fVar41;
  float fVar42;
  float fVar43;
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
  float fVar52;
  short *psVar24;
  
code_r0x0c699ef0:
  unaff_r7 = unaff_r7 + 1;
  fVar39 = in_s9 + (float)(longlong)in_s10 * in_s15;
  fVar41 = in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15;
  fVar43 = in_s14 + (float)(longlong)(int)param_10[1] * in_s15;
  fVar45 = in_s14 + (float)(longlong)(int)*(short *)((int)param_6 + 2) * in_s15;
  if (param_9 != 0) {
    unaff_r8[-4] = unaff_r8[-4] + *param_4 * fVar39;
    unaff_r8[-3] = unaff_r8[-3] + *param_4 * fVar41;
    unaff_r8[-2] = unaff_r8[-2] + *param_4 * fVar43;
    fVar37 = *param_4;
    param_4 = param_4 + 1;
    unaff_r8[-1] = unaff_r8[-1] + fVar37 * fVar45;
  }
  if (unaff_r10 != 0) {
    in_lr[-4] = in_lr[-4] + *param_3 * fVar39;
    in_lr[-3] = in_lr[-3] + *param_3 * fVar41;
    in_lr[-2] = in_lr[-2] + *param_3 * fVar43;
    fVar37 = *param_3;
    param_3 = param_3 + 1;
    in_lr[-1] = in_lr[-1] + fVar37 * fVar45;
  }
  if (param_8 != 0) {
    in_r12[-4] = in_r12[-4] + *param_2 * fVar39;
    in_r12[-3] = in_r12[-3] + *param_2 * fVar41;
    in_r12[-2] = in_r12[-2] + *param_2 * fVar43;
    fVar37 = *param_2;
    param_2 = param_2 + 1;
    in_r12[-1] = in_r12[-1] + fVar37 * fVar45;
  }
  if (param_7 != 0) {
    unaff_r11[-4] = unaff_r11[-4] + *param_1 * fVar39;
    unaff_r11[-3] = unaff_r11[-3] + *param_1 * fVar41;
    unaff_r11[-2] = unaff_r11[-2] + *param_1 * fVar43;
    fVar39 = *param_1;
    param_1 = param_1 + 1;
    unaff_r11[-1] = unaff_r11[-1] + fVar39 * fVar45;
  }
  param_6 = (float *)((int)param_6 + 2);
  param_10 = param_10 + 1;
  if (unaff_r9 == unaff_r4) {
LAB_0c69a05c:
    iVar5 = (int)param_11[2];
    param_15 = param_15 + 1;
    if (iVar5 <= param_15) {
LAB_0c69a070:
      param_28 = param_28 + 4;
      pfVar26 = unaff_r11;
      pfVar21 = in_r12;
      pfVar20 = in_lr;
      pfVar6 = unaff_r8;
      if ((int)param_29 <= param_28) {
        iVar13 = (param_29 - 1 >> 2) + 1;
        param_34 = param_34 + iVar13 * 4;
        pfVar20 = param_35 + iVar13 * 4;
        pfVar21 = param_36 + iVar13 * 4;
        pfVar26 = param_37 + iVar13 * 4;
        iVar13 = iVar13 * 4;
        uVar14 = (uint)*param_11;
        do {
          if (iVar13 < (int)uVar14) {
            do {
              iVar15 = iVar13 * iVar5;
              *param_34 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar20 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar21 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              *pfVar26 = *(float *)(*(int *)(param_17 + 0xc) + iVar13 * 4);
              iVar5 = (int)param_11[2];
              if (0 < iVar5) {
                param_9 = 0;
                do {
                  iVar16 = param_9 * (int)param_11[5];
                  iVar10 = iVar16 + param_20;
                  iVar7 = iVar16 + param_21;
                  iVar5 = iVar16 + param_22;
                  iVar16 = iVar16 + param_19;
                  if (iVar16 < 0) {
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
                    bVar32 = iVar16 < param_12;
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
                  uVar28 = (uint)param_11[1];
                  pfVar17 = (float *)(param_18 + iVar16 * uVar28 * 4);
                  pfVar11 = (float *)(param_18 + iVar10 * uVar28 * 4);
                  pfVar8 = (float *)(param_18 + iVar7 * uVar28 * 4);
                  pfVar6 = (float *)(param_18 + iVar5 * uVar28 * 4);
                  param_8 = *(int *)(param_17 + 8) + uVar28 * (param_9 + iVar15) * 2;
                  uVar14 = (uVar28 << 0xe) >> 0x10;
                  if (uVar14 != 0) {
                    iVar5 = param_8 + 8;
                    do {
                      fVar39 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
                      psVar29 = (short *)(iVar5 + -2);
                      fVar41 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
                      fVar43 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
                      iVar5 = iVar5 + 8;
                      fVar45 = in_s14 + (float)(longlong)(int)*psVar29 * in_s15;
                      if (bVar32) {
                        fVar37 = *param_34 + *pfVar17 * fVar39;
                        *param_34 = fVar37;
                        fVar37 = fVar37 + pfVar17[1] * fVar41;
                        *param_34 = fVar37;
                        fVar37 = fVar37 + pfVar17[2] * fVar43;
                        *param_34 = fVar37;
                        *param_34 = fVar37 + pfVar17[3] * fVar45;
                        pfVar17 = pfVar17 + 4;
                      }
                      if (bVar1) {
                        fVar37 = *pfVar20 + *pfVar11 * fVar39;
                        *pfVar20 = fVar37;
                        fVar37 = fVar37 + pfVar11[1] * fVar41;
                        *pfVar20 = fVar37;
                        fVar37 = fVar37 + pfVar11[2] * fVar43;
                        *pfVar20 = fVar37;
                        *pfVar20 = fVar37 + pfVar11[3] * fVar45;
                        pfVar11 = pfVar11 + 4;
                      }
                      if (bVar2) {
                        fVar37 = *pfVar21 + *pfVar8 * fVar39;
                        *pfVar21 = fVar37;
                        fVar37 = fVar37 + pfVar8[1] * fVar41;
                        *pfVar21 = fVar37;
                        fVar37 = fVar37 + pfVar8[2] * fVar43;
                        *pfVar21 = fVar37;
                        *pfVar21 = fVar37 + pfVar8[3] * fVar45;
                        pfVar8 = pfVar8 + 4;
                      }
                      if (bVar3) {
                        fVar39 = *pfVar26 + *pfVar6 * fVar39;
                        *pfVar26 = fVar39;
                        fVar39 = fVar39 + pfVar6[1] * fVar41;
                        *pfVar26 = fVar39;
                        fVar39 = fVar39 + pfVar6[2] * fVar43;
                        *pfVar26 = fVar39;
                        *pfVar26 = fVar39 + pfVar6[3] * fVar45;
                        pfVar6 = pfVar6 + 4;
                      }
                    } while (param_8 + (uVar14 - 1 & 0xffff) * 8 + 0x10 != iVar5);
                    param_8 = param_8 + uVar14 * 8;
                    uVar28 = (uint)param_11[1];
                  }
                  if ((uVar28 & 3) != 0) {
                    psVar29 = (short *)(param_8 + -2);
                    do {
                      psVar29 = psVar29 + 1;
                      fVar39 = in_s14 + (float)(longlong)(int)*psVar29 * in_s15;
                      if (bVar32) {
                        fVar41 = *pfVar17;
                        pfVar17 = pfVar17 + 1;
                        *param_34 = *param_34 + fVar41 * fVar39;
                      }
                      if (bVar1) {
                        fVar41 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        *pfVar20 = *pfVar20 + fVar41 * fVar39;
                      }
                      if (bVar2) {
                        fVar41 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        *pfVar21 = *pfVar21 + fVar41 * fVar39;
                      }
                      if (bVar3) {
                        fVar41 = *pfVar6;
                        pfVar6 = pfVar6 + 1;
                        *pfVar26 = *pfVar26 + fVar41 * fVar39;
                      }
                    } while ((short *)(param_8 + ((uVar28 & 3) - 1 & 0xffff) * 2) != psVar29);
                  }
                  iVar5 = (int)param_11[2];
                  param_9 = param_9 + 1;
                } while ((int)param_9 < iVar5);
              }
              iVar13 = iVar13 + 1;
              uVar14 = (uint)*param_11;
              pfVar20 = pfVar20 + 1;
              pfVar26 = pfVar26 + 1;
              pfVar21 = pfVar21 + 1;
              param_34 = param_34 + 1;
            } while (iVar13 < (int)uVar14);
          }
          iVar13 = param_31 + 4;
          if (param_30 <= iVar13) {
            pfVar26 = (float *)(param_38 + uVar14 * param_30 * 4);
            if (param_33 <= param_30) {
              return;
            }
            goto LAB_0c69a44e;
          }
          iVar15 = (int)param_11[3];
          param_21 = (int)param_11[4];
          param_19 = iVar13 * iVar15 - param_21;
          param_20 = (iVar13 * iVar15 + iVar15) - param_21;
          param_22 = (param_31 + 7) * iVar15 - param_21;
          pfVar26 = (float *)(param_38 + uVar14 * (param_31 + 7) * 4);
          param_34 = (float *)(param_38 + iVar13 * uVar14 * 4);
          param_29 = uVar14 & 0xfffffffc;
          param_21 = (param_31 + 6) * iVar15 - param_21;
          pfVar21 = (float *)(param_38 + uVar14 * (param_31 + 6) * 4);
          pfVar20 = (float *)(param_38 + (iVar13 * uVar14 + uVar14) * 4);
          param_31 = iVar13;
          if (0 < (int)param_29) goto code_r0x0c6997ce;
          iVar13 = 0;
        } while( true );
      }
      goto LAB_0c6997f2;
    }
    goto LAB_0c6998d0;
  }
  goto LAB_0c699ee4;
LAB_0c69a44e:
  uVar28 = uVar14 & 0xfffffffc;
  iVar13 = param_30 * param_11[3] - (int)param_11[4];
  if ((int)uVar28 < 1) {
    iVar15 = 0;
  }
  else {
    iVar7 = 0;
    iVar15 = 0;
    pfVar21 = pfVar26;
    do {
      *pfVar21 = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
      iVar10 = iVar5 * (iVar15 + 2);
      iVar16 = iVar5 * (iVar15 + 3);
      iVar18 = iVar15 * iVar5;
      iVar19 = iVar15 * iVar5 + iVar5;
      pfVar21[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 4);
      pfVar21[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 8);
      pfVar21[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7 + 0xc);
      iVar5 = (int)param_11[2];
      if (0 < iVar5) {
        iVar25 = 0;
        do {
          while ((iVar12 = iVar25 * param_11[5] + iVar13, -1 < iVar12 && (iVar12 < param_12))) {
            uVar14 = (uint)param_11[1];
            pfVar20 = (float *)(param_18 + uVar14 * iVar12 * 4);
            iVar5 = *(int *)(param_17 + 8);
            uVar27 = (uVar14 << 0xe) >> 0x10;
            psVar22 = (short *)(iVar5 + uVar14 * (iVar18 + iVar25) * 2);
            psVar30 = (short *)(iVar5 + uVar14 * (iVar19 + iVar25) * 2);
            psVar31 = (short *)(iVar5 + uVar14 * (iVar10 + iVar25) * 2);
            psVar29 = (short *)(iVar5 + uVar14 * (iVar16 + iVar25) * 2);
            if (uVar27 != 0) {
              fVar39 = *pfVar21;
              fVar41 = pfVar21[1];
              fVar43 = pfVar21[2];
              fVar45 = pfVar21[3];
              psVar9 = psVar22 + 4;
              psVar23 = psVar29;
              pfVar6 = pfVar20;
              psVar24 = psVar31;
              psVar4 = psVar30;
              do {
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar9[-4] * in_s15) * *pfVar6;
                *pfVar21 = fVar39;
                fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) * *pfVar6;
                pfVar21[1] = fVar41;
                fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * *pfVar6;
                pfVar21[2] = fVar43;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) * *pfVar6;
                pfVar21[3] = fVar45;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar9[-3] * in_s15) * pfVar6[1];
                *pfVar21 = fVar39;
                fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) * pfVar6[1];
                pfVar21[1] = fVar41;
                fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar24[1] * in_s15) * pfVar6[1];
                pfVar21[2] = fVar43;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar23[1] * in_s15) * pfVar6[1];
                pfVar21[3] = fVar45;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar9[-2] * in_s15) * pfVar6[2];
                *pfVar21 = fVar39;
                fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) * pfVar6[2];
                pfVar21[1] = fVar41;
                fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar24[2] * in_s15) * pfVar6[2];
                pfVar21[2] = fVar43;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar23[2] * in_s15) * pfVar6[2];
                pfVar21[3] = fVar45;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar9[-1] * in_s15) * pfVar6[3];
                *pfVar21 = fVar39;
                fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) * pfVar6[3];
                pfVar21[1] = fVar41;
                fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar24[3] * in_s15) * pfVar6[3];
                pfVar21[2] = fVar43;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar23[3] * in_s15) * pfVar6[3];
                psVar9 = psVar9 + 4;
                pfVar21[3] = fVar45;
                psVar23 = psVar23 + 4;
                pfVar6 = pfVar6 + 4;
                psVar24 = psVar24 + 4;
                psVar4 = psVar4 + 4;
              } while (psVar22 + (uVar27 - 1 & 0xffff) * 4 + 8 != psVar9);
              uVar14 = (uint)param_11[1];
              psVar22 = psVar22 + uVar27 * 4;
              psVar31 = psVar31 + uVar27 * 4;
              psVar30 = psVar30 + uVar27 * 4;
              psVar29 = psVar29 + uVar27 * 4;
              pfVar20 = pfVar20 + uVar27 * 4;
            }
            if ((uVar14 & 3) != 0) {
              fVar39 = *pfVar21;
              fVar41 = pfVar21[1];
              fVar43 = pfVar21[2];
              fVar45 = pfVar21[3];
              psVar23 = psVar22;
              do {
                psVar24 = psVar23 + 1;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) * *pfVar20;
                *pfVar21 = fVar39;
                fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar20;
                pfVar21[1] = fVar41;
                fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar20;
                pfVar21[2] = fVar43;
                fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)*psVar29 * in_s15) * *pfVar20;
                pfVar21[3] = fVar45;
                pfVar20 = pfVar20 + 1;
                psVar23 = psVar24;
                psVar29 = psVar29 + 1;
                psVar30 = psVar30 + 1;
                psVar31 = psVar31 + 1;
              } while (psVar24 != psVar22 + (uVar14 & 3));
            }
            iVar25 = iVar25 + 1;
            iVar5 = (int)param_11[2];
            if (iVar5 <= iVar25) goto LAB_0c69a86c;
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar5);
      }
LAB_0c69a86c:
      iVar15 = iVar15 + 4;
      iVar7 = iVar7 + 0x10;
      pfVar21 = pfVar21 + 4;
    } while (iVar15 < (int)uVar28);
    iVar15 = (uVar28 - 1 >> 2) + 1;
    uVar14 = (uint)*param_11;
    pfVar26 = pfVar26 + iVar15 * 4;
    iVar15 = iVar15 * 4;
  }
  pfVar21 = pfVar26;
  if (iVar15 < (int)uVar14) {
    do {
      iVar7 = iVar15 * iVar5;
      pfVar21 = pfVar26 + 1;
      *pfVar26 = *(float *)(*(int *)(param_17 + 0xc) + iVar15 * 4);
      iVar5 = (int)param_11[2];
      if (0 < iVar5) {
        iVar10 = 0;
        do {
          while ((iVar16 = iVar10 * param_11[5] + iVar13, -1 < iVar16 && (iVar16 < param_12))) {
            uVar14 = (uint)param_11[1];
            pfVar20 = (float *)(param_18 + uVar14 * iVar16 * 4);
            uVar28 = (uVar14 << 0xe) >> 0x10;
            psVar29 = (short *)(*(int *)(param_17 + 8) + uVar14 * (iVar10 + iVar7) * 2);
            if (uVar28 != 0) {
              fVar39 = *pfVar26;
              psVar30 = psVar29 + 4;
              pfVar6 = pfVar20;
              do {
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar30[-4] * in_s15) * *pfVar6;
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar30[-3] * in_s15) * pfVar6[1];
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar30[-2] * in_s15) * pfVar6[2];
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar30[-1] * in_s15) * pfVar6[3];
                psVar30 = psVar30 + 4;
                *pfVar26 = fVar39;
                pfVar6 = pfVar6 + 4;
              } while (psVar29 + (uVar28 - 1 & 0xffff) * 4 + 8 != psVar30);
              uVar14 = (uint)param_11[1];
              psVar29 = psVar29 + uVar28 * 4;
              pfVar20 = pfVar20 + uVar28 * 4;
            }
            if ((uVar14 & 3) != 0) {
              fVar39 = *pfVar26;
              pfVar6 = pfVar20 + (uVar14 & 3);
              do {
                fVar41 = *pfVar20;
                pfVar20 = pfVar20 + 1;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*psVar29 * in_s15) * fVar41;
                *pfVar26 = fVar39;
                psVar29 = psVar29 + 1;
              } while (pfVar20 != pfVar6);
            }
            iVar5 = (int)param_11[2];
            iVar10 = iVar10 + 1;
            if (iVar5 <= iVar10) goto LAB_0c69aa02;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar5);
      }
LAB_0c69aa02:
      uVar14 = (uint)*param_11;
      iVar15 = iVar15 + 1;
      pfVar26 = pfVar21;
    } while (iVar15 < (int)uVar14);
  }
  bVar32 = param_32 == param_30;
  pfVar26 = pfVar21;
  param_30 = param_30 + 1;
  if (bVar32) {
    return;
  }
  goto LAB_0c69a44e;
code_r0x0c6997ce:
  param_28 = 0;
  param_35 = pfVar20;
  param_36 = pfVar21;
  param_37 = pfVar26;
  pfVar6 = param_34;
LAB_0c6997f2:
  unaff_r8 = pfVar6 + 4;
  in_lr = pfVar20 + 4;
  in_r12 = pfVar21 + 4;
  unaff_r11 = pfVar26 + 4;
  param_26 = iVar5 * (param_28 + 2);
  param_27 = iVar5 * (param_28 + 3);
  param_24 = param_28 * iVar5;
  param_25 = param_28 * iVar5 + iVar5;
  *pfVar6 = *(float *)(*(int *)(param_17 + 0xc) + param_28 * 4);
  iVar13 = param_28 * 4;
  iVar5 = iVar13 + 4;
  iVar15 = iVar13 + 8;
  pfVar6[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  iVar7 = iVar13 + 0xc;
  pfVar6[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar15);
  pfVar6[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar20 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar20[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar20[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar15);
  pfVar20[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar21 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar21[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar21[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar15);
  pfVar21[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  *pfVar26 = *(float *)(*(int *)(param_17 + 0xc) + iVar13);
  pfVar26[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar5);
  pfVar26[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar15);
  pfVar26[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar7);
  iVar5 = (int)param_11[2];
  if (0 < iVar5) goto code_r0x0c6998ca;
  goto LAB_0c69a070;
code_r0x0c6998ca:
  param_15 = 0;
LAB_0c6998d0:
  iVar7 = param_15 * param_11[5];
  iVar15 = iVar7 + param_20;
  iVar13 = iVar7 + param_21;
  iVar5 = iVar7 + param_22;
  iVar7 = iVar7 + param_19;
  if (iVar7 < 0) {
    param_9 = 0;
  }
  else {
    param_9 = (uint)(iVar7 < param_12);
  }
  if (iVar15 < 0) {
    unaff_r10 = 0;
  }
  else {
    unaff_r10 = (uint)(iVar15 < param_12);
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
  uVar14 = (uint)param_11[1];
  pfVar26 = (float *)(param_18 + uVar14 * iVar7 * 4);
  param_3 = (float *)(param_18 + uVar14 * iVar15 * 4);
  param_2 = (float *)(param_18 + uVar14 * iVar13 * 4);
  param_1 = (float *)(param_18 + uVar14 * iVar5 * 4);
  iVar5 = *(int *)(param_17 + 8);
  param_10 = (short *)(iVar5 + uVar14 * (param_24 + param_15) * 2);
  param_13 = (short *)(iVar5 + uVar14 * (param_26 + param_15) * 2);
  param_16 = (short *)(iVar5 + uVar14 * (param_25 + param_15) * 2);
  param_14 = (short *)(iVar5 + uVar14 * (param_27 + param_15) * 2);
  uVar28 = (uVar14 << 0xe) >> 0x10;
  param_6 = pfVar26;
  if (uVar28 != 0) {
    iVar5 = (int)param_10 + 8;
    psVar29 = param_13;
    psVar30 = param_16;
    psVar31 = param_14;
    do {
      param_6 = (float *)(psVar31 + 4);
      fVar52 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
      fVar51 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
      fVar50 = in_s14 + (float)(longlong)(int)*psVar29 * in_s15;
      fVar49 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
      fVar48 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
      fVar47 = in_s14 + (float)(longlong)(int)psVar30[1] * in_s15;
      fVar39 = in_s14 + (float)(longlong)(int)psVar29[1] * in_s15;
      fVar41 = in_s14 + (float)(longlong)(int)psVar31[1] * in_s15;
      fVar43 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
      fVar45 = in_s14 + (float)(longlong)(int)psVar30[2] * in_s15;
      fVar36 = in_s14 + (float)(longlong)(int)psVar29[3] * in_s15;
      fVar37 = in_s14 + (float)(longlong)(int)psVar29[2] * in_s15;
      fVar33 = in_s14 + (float)(longlong)(int)psVar31[2] * in_s15;
      fVar34 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -2) * in_s15;
      fVar35 = in_s14 + (float)(longlong)(int)psVar30[3] * in_s15;
      fVar38 = in_s14 + (float)(longlong)(int)psVar31[3] * in_s15;
      if (param_9 != 0) {
        fVar40 = unaff_r8[-4] + *pfVar26 * fVar52;
        unaff_r8[-4] = fVar40;
        fVar42 = unaff_r8[-3] + *pfVar26 * fVar51;
        unaff_r8[-3] = fVar42;
        fVar44 = unaff_r8[-2] + *pfVar26 * fVar50;
        unaff_r8[-2] = fVar44;
        fVar46 = unaff_r8[-1] + *pfVar26 * fVar49;
        unaff_r8[-1] = fVar46;
        fVar40 = fVar40 + pfVar26[1] * fVar48;
        unaff_r8[-4] = fVar40;
        fVar42 = fVar42 + pfVar26[1] * fVar47;
        unaff_r8[-3] = fVar42;
        fVar44 = fVar44 + pfVar26[1] * fVar39;
        unaff_r8[-2] = fVar44;
        fVar46 = fVar46 + pfVar26[1] * fVar41;
        unaff_r8[-1] = fVar46;
        fVar40 = fVar40 + pfVar26[2] * fVar43;
        unaff_r8[-4] = fVar40;
        fVar42 = fVar42 + pfVar26[2] * fVar45;
        unaff_r8[-3] = fVar42;
        fVar44 = fVar44 + pfVar26[2] * fVar37;
        unaff_r8[-2] = fVar44;
        fVar46 = fVar46 + pfVar26[2] * fVar33;
        unaff_r8[-1] = fVar46;
        unaff_r8[-4] = fVar40 + pfVar26[3] * fVar34;
        unaff_r8[-3] = fVar42 + pfVar26[3] * fVar35;
        unaff_r8[-2] = fVar44 + pfVar26[3] * fVar36;
        unaff_r8[-1] = fVar46 + pfVar26[3] * fVar38;
        pfVar26 = pfVar26 + 4;
      }
      if (unaff_r10 != 0) {
        fVar40 = in_lr[-4] + *param_3 * fVar52;
        in_lr[-4] = fVar40;
        fVar42 = in_lr[-3] + *param_3 * fVar51;
        in_lr[-3] = fVar42;
        fVar44 = in_lr[-2] + *param_3 * fVar50;
        in_lr[-2] = fVar44;
        fVar46 = in_lr[-1] + *param_3 * fVar49;
        in_lr[-1] = fVar46;
        fVar40 = fVar40 + param_3[1] * fVar48;
        in_lr[-4] = fVar40;
        fVar42 = fVar42 + param_3[1] * fVar47;
        in_lr[-3] = fVar42;
        fVar44 = fVar44 + param_3[1] * fVar39;
        in_lr[-2] = fVar44;
        fVar46 = fVar46 + param_3[1] * fVar41;
        in_lr[-1] = fVar46;
        fVar40 = fVar40 + param_3[2] * fVar43;
        in_lr[-4] = fVar40;
        fVar42 = fVar42 + param_3[2] * fVar45;
        in_lr[-3] = fVar42;
        fVar44 = fVar44 + param_3[2] * fVar37;
        in_lr[-2] = fVar44;
        fVar46 = fVar46 + param_3[2] * fVar33;
        in_lr[-1] = fVar46;
        in_lr[-4] = fVar40 + param_3[3] * fVar34;
        in_lr[-3] = fVar42 + param_3[3] * fVar35;
        in_lr[-2] = fVar44 + param_3[3] * fVar36;
        in_lr[-1] = fVar46 + param_3[3] * fVar38;
        param_3 = param_3 + 4;
      }
      if (param_8 != 0) {
        fVar40 = in_r12[-4] + *param_2 * fVar52;
        in_r12[-4] = fVar40;
        fVar42 = in_r12[-3] + *param_2 * fVar51;
        in_r12[-3] = fVar42;
        fVar44 = in_r12[-2] + *param_2 * fVar50;
        in_r12[-2] = fVar44;
        fVar46 = in_r12[-1] + *param_2 * fVar49;
        in_r12[-1] = fVar46;
        fVar40 = fVar40 + param_2[1] * fVar48;
        in_r12[-4] = fVar40;
        fVar42 = fVar42 + param_2[1] * fVar47;
        in_r12[-3] = fVar42;
        fVar44 = fVar44 + param_2[1] * fVar39;
        in_r12[-2] = fVar44;
        fVar46 = fVar46 + param_2[1] * fVar41;
        in_r12[-1] = fVar46;
        fVar40 = fVar40 + param_2[2] * fVar43;
        in_r12[-4] = fVar40;
        fVar42 = fVar42 + param_2[2] * fVar45;
        in_r12[-3] = fVar42;
        fVar44 = fVar44 + param_2[2] * fVar37;
        in_r12[-2] = fVar44;
        fVar46 = fVar46 + param_2[2] * fVar33;
        in_r12[-1] = fVar46;
        in_r12[-4] = fVar40 + param_2[3] * fVar34;
        in_r12[-3] = fVar42 + param_2[3] * fVar35;
        in_r12[-2] = fVar44 + param_2[3] * fVar36;
        in_r12[-1] = fVar46 + param_2[3] * fVar38;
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
        fVar50 = fVar50 + param_1[1] * fVar39;
        unaff_r11[-2] = fVar50;
        fVar49 = fVar49 + param_1[1] * fVar41;
        unaff_r11[-1] = fVar49;
        fVar52 = fVar52 + param_1[2] * fVar43;
        unaff_r11[-4] = fVar52;
        fVar51 = fVar51 + param_1[2] * fVar45;
        unaff_r11[-3] = fVar51;
        fVar50 = fVar50 + param_1[2] * fVar37;
        unaff_r11[-2] = fVar50;
        fVar49 = fVar49 + param_1[2] * fVar33;
        unaff_r11[-1] = fVar49;
        unaff_r11[-4] = fVar52 + param_1[3] * fVar34;
        unaff_r11[-3] = fVar51 + param_1[3] * fVar35;
        unaff_r11[-2] = fVar50 + param_1[3] * fVar36;
        unaff_r11[-1] = fVar49 + param_1[3] * fVar38;
        param_1 = param_1 + 4;
      }
      iVar5 = iVar5 + 8;
      psVar29 = psVar29 + 4;
      psVar30 = psVar30 + 4;
      psVar31 = (short *)param_6;
    } while ((int)param_10 + (uVar28 - 1 & 0xffff) * 8 + 0x10 != iVar5);
    param_10 = (short *)((int)param_10 + uVar28 * 8);
    param_16 = param_16 + uVar28 * 4;
    param_13 = param_13 + uVar28 * 4;
    param_14 = param_14 + uVar28 * 4;
    uVar14 = (uint)param_11[1];
    param_6 = pfVar26;
  }
  if ((uVar14 & 3) != 0) goto code_r0x0c699ec2;
  goto LAB_0c69a05c;
code_r0x0c699ec2:
  unaff_r7 = param_16 + -1;
  unaff_r9 = (short *)((int)param_10 + ((uVar14 & 3) - 1 & 0xffff) * 2);
  unaff_r4 = (short *)((int)param_10 + -2);
  param_4 = param_6;
  param_6 = (float *)(param_14 + -1);
  param_10 = param_13 + -1;
LAB_0c699ee4:
  unaff_r4 = unaff_r4 + 1;
  in_s10 = (int)*unaff_r4;
  in_s9 = in_s14;
  goto code_r0x0c699ef0;
}


