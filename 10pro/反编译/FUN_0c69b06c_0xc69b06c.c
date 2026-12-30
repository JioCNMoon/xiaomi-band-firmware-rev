// FUN_0c69b06c @ 0xc69b06c  (thumb)

void FUN_0c69b06c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,float *param_10,
                 float *param_11,float *param_12,undefined4 param_13,char *param_14,uint param_15,
                 uint param_16,uint param_17,char *param_18,short *param_19,int param_20,
                 char *param_21,char *param_22,char *param_23,int param_24,int param_25,int param_26
                 ,int param_27,int param_28,int param_29,int param_30,uint param_31,int param_32,
                 int param_33,int param_34,int param_35,int param_36,uint param_37,int param_38,
                 int param_39,int param_40,int param_41,float *param_42,float *param_43,
                 float *param_44,float *param_45,int param_46)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int unaff_r4;
  uint uVar19;
  char *pcVar20;
  float *pfVar21;
  char *unaff_r6;
  char *pcVar22;
  char *pcVar23;
  char *unaff_r7;
  float *unaff_r8;
  int iVar25;
  uint unaff_r9;
  float *pfVar26;
  char *pcVar27;
  int unaff_r10;
  char *pcVar28;
  float *unaff_r11;
  uint uVar29;
  float *in_r12;
  uint uVar30;
  float *in_lr;
  bool bVar31;
  float in_s8;
  float fVar32;
  float in_s9;
  float fVar33;
  float in_s10;
  float fVar34;
  float in_s11;
  float fVar35;
  float fVar36;
  float in_s12;
  float fVar37;
  float fVar38;
  float in_s13;
  float fVar39;
  float fVar40;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar41;
  undefined8 unaff_d10;
  char *pcVar24;
  
code_r0x0c69b06c:
  fVar39 = in_s13 + param_10[2] * param_6;
  in_r12[-1] = fVar39;
  in_r12[-4] = in_s10 + param_10[3] * param_7;
  in_r12[-3] = in_s11 + param_10[3] * param_8;
  in_r12[-2] = in_s12 + param_10[3] * in_s8;
  in_r12[-1] = fVar39 + param_10[3] * in_s9;
  param_10 = param_10 + 4;
LAB_0c69b0aa:
  if (param_16 != 0) {
    fVar39 = unaff_r11[-4] + *param_9 * (float)((ulonglong)unaff_d10 >> 0x20);
    unaff_r11[-4] = fVar39;
    fVar35 = unaff_r11[-3] + *param_9 * (float)unaff_d10;
    unaff_r11[-3] = fVar35;
    fVar37 = unaff_r11[-2] + *param_9 * (float)((ulonglong)unaff_d9 >> 0x20);
    unaff_r11[-2] = fVar37;
    fVar40 = unaff_r11[-1] + *param_9 * (float)unaff_d9;
    unaff_r11[-1] = fVar40;
    fVar39 = fVar39 + param_9[1] * (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_r11[-4] = fVar39;
    fVar35 = fVar35 + param_9[1] * (float)unaff_d8;
    unaff_r11[-3] = fVar35;
    fVar37 = fVar37 + param_9[1] * param_1;
    unaff_r11[-2] = fVar37;
    fVar40 = fVar40 + param_9[1] * param_2;
    unaff_r11[-1] = fVar40;
    fVar39 = fVar39 + param_9[2] * param_3;
    unaff_r11[-4] = fVar39;
    fVar35 = fVar35 + param_9[2] * param_4;
    unaff_r11[-3] = fVar35;
    fVar37 = fVar37 + param_9[2] * param_5;
    unaff_r11[-2] = fVar37;
    fVar40 = fVar40 + param_9[2] * param_6;
    unaff_r11[-1] = fVar40;
    unaff_r11[-4] = fVar39 + param_9[3] * param_7;
    unaff_r11[-3] = fVar35 + param_9[3] * param_8;
    unaff_r11[-2] = fVar37 + param_9[3] * in_s8;
    unaff_r11[-1] = fVar40 + param_9[3] * in_s9;
    param_9 = param_9 + 4;
  }
  unaff_r4 = unaff_r4 + 4;
  pcVar27 = unaff_r6;
  pcVar20 = unaff_r7;
  pcVar28 = param_14;
  if (unaff_r10 == unaff_r4) {
    param_18 = (char *)((int)param_18 + param_31 * 4);
    param_23 = param_23 + param_31 * 4;
    uVar19 = (uint)param_19[1];
    param_21 = param_21 + param_31 * 4;
    param_22 = param_22 + param_31 * 4;
LAB_0c69b1c0:
    if ((uVar19 & 3) != 0) {
      param_21 = param_21 + -1;
      param_14 = param_23 + -1;
      pcVar28 = (char *)((int)param_18 + ((uVar19 & 3) - 1 & 0xffff));
      pcVar20 = (char *)((int)param_18 + -1);
      param_18 = param_22 + -1;
      do {
        pcVar20 = pcVar20 + 1;
        param_21 = param_21 + 1;
        param_18 = param_18 + 1;
        fVar39 = in_s14 + (float)(longlong)(int)*pcVar20 * in_s15;
        param_14 = param_14 + 1;
        fVar35 = in_s14 + (float)(longlong)(int)*param_21 * in_s15;
        fVar37 = in_s14 + (float)(longlong)(int)*param_18 * in_s15;
        fVar40 = in_s14 + (float)(longlong)(int)*param_14 * in_s15;
        if (param_17 != 0) {
          unaff_r8[-4] = unaff_r8[-4] + *param_12 * fVar39;
          unaff_r8[-3] = unaff_r8[-3] + *param_12 * fVar35;
          unaff_r8[-2] = unaff_r8[-2] + *param_12 * fVar37;
          fVar32 = *param_12;
          param_12 = param_12 + 1;
          unaff_r8[-1] = unaff_r8[-1] + fVar32 * fVar40;
        }
        if (param_15 != 0) {
          in_lr[-4] = in_lr[-4] + *param_11 * fVar39;
          in_lr[-3] = in_lr[-3] + *param_11 * fVar35;
          in_lr[-2] = in_lr[-2] + *param_11 * fVar37;
          fVar32 = *param_11;
          param_11 = param_11 + 1;
          in_lr[-1] = in_lr[-1] + fVar32 * fVar40;
        }
        if (unaff_r9 != 0) {
          in_r12[-4] = in_r12[-4] + *param_10 * fVar39;
          in_r12[-3] = in_r12[-3] + *param_10 * fVar35;
          in_r12[-2] = in_r12[-2] + *param_10 * fVar37;
          fVar32 = *param_10;
          param_10 = param_10 + 1;
          in_r12[-1] = in_r12[-1] + fVar32 * fVar40;
        }
        if (param_16 != 0) {
          unaff_r11[-4] = unaff_r11[-4] + *param_9 * fVar39;
          unaff_r11[-3] = unaff_r11[-3] + *param_9 * fVar35;
          unaff_r11[-2] = unaff_r11[-2] + *param_9 * fVar37;
          fVar39 = *param_9;
          param_9 = param_9 + 1;
          unaff_r11[-1] = unaff_r11[-1] + fVar39 * fVar40;
        }
      } while (pcVar28 != pcVar20);
    }
    iVar5 = (int)param_19[2];
    param_24 = param_24 + 1;
    if (iVar5 <= param_24) {
LAB_0c69b372:
      param_36 = param_36 + 4;
      pfVar26 = unaff_r11;
      pfVar21 = in_r12;
      pfVar6 = unaff_r8;
      pfVar8 = in_lr;
      if ((int)param_37 <= param_36) {
        iVar13 = (param_37 - 1 >> 2) + 1;
        param_42 = param_42 + iVar13 * 4;
        param_43 = param_43 + iVar13 * 4;
        pfVar21 = param_44 + iVar13 * 4;
        pfVar26 = param_45 + iVar13 * 4;
        iVar13 = iVar13 * 4;
        uVar19 = (uint)*param_19;
        do {
          if (iVar13 < (int)uVar19) {
            do {
              iVar14 = iVar13 * iVar5;
              *param_42 = *(float *)(*(int *)(param_25 + 0xc) + iVar13 * 4);
              *param_43 = *(float *)(*(int *)(param_25 + 0xc) + iVar13 * 4);
              *pfVar21 = *(float *)(*(int *)(param_25 + 0xc) + iVar13 * 4);
              *pfVar26 = *(float *)(*(int *)(param_25 + 0xc) + iVar13 * 4);
              iVar5 = (int)param_19[2];
              if (0 < iVar5) {
                param_17 = 0;
                do {
                  iVar15 = param_17 * (int)param_19[5];
                  iVar10 = iVar15 + param_28;
                  iVar7 = iVar15 + param_29;
                  iVar5 = iVar15 + param_30;
                  iVar15 = iVar15 + param_27;
                  if (iVar15 < 0) {
                    bVar31 = false;
                    bVar1 = false;
                    if (iVar10 < 0) goto LAB_0c69b6ec;
LAB_0c69b446:
                    bVar31 = bVar1;
                    bVar1 = iVar10 < param_20;
                    bVar2 = bVar1;
                    if (-1 < iVar7) goto LAB_0c69b456;
LAB_0c69b6f6:
                    bVar2 = false;
                    bVar3 = false;
                    if (iVar5 < 0) goto LAB_0c69b700;
LAB_0c69b466:
                    bVar2 = bVar3;
                    bVar3 = iVar5 < param_20;
                  }
                  else {
                    bVar31 = iVar15 < param_20;
                    bVar1 = bVar31;
                    if (-1 < iVar10) goto LAB_0c69b446;
LAB_0c69b6ec:
                    bVar1 = false;
                    bVar2 = false;
                    if (iVar7 < 0) goto LAB_0c69b6f6;
LAB_0c69b456:
                    bVar1 = bVar2;
                    bVar2 = iVar7 < param_20;
                    bVar3 = bVar2;
                    if (-1 < iVar5) goto LAB_0c69b466;
LAB_0c69b700:
                    bVar3 = false;
                  }
                  uVar30 = (uint)param_19[1];
                  pfVar16 = (float *)(param_26 + iVar15 * uVar30 * 4);
                  pfVar11 = (float *)(param_26 + iVar10 * uVar30 * 4);
                  pfVar8 = (float *)(param_26 + iVar7 * uVar30 * 4);
                  pfVar6 = (float *)(param_26 + iVar5 * uVar30 * 4);
                  param_16 = uVar30 * (param_17 + iVar14) + *(int *)(param_25 + 8);
                  uVar19 = (uVar30 << 0xe) >> 0x10;
                  if (uVar19 != 0) {
                    iVar5 = param_16 + 4;
                    do {
                      fVar39 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -4) * in_s15;
                      pcVar20 = (char *)(iVar5 + -1);
                      fVar35 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -3) * in_s15;
                      fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -2) * in_s15;
                      iVar5 = iVar5 + 4;
                      fVar40 = in_s14 + (float)(longlong)(int)*pcVar20 * in_s15;
                      if (bVar31) {
                        fVar32 = *param_42 + *pfVar16 * fVar39;
                        *param_42 = fVar32;
                        fVar32 = fVar32 + pfVar16[1] * fVar35;
                        *param_42 = fVar32;
                        fVar32 = fVar32 + pfVar16[2] * fVar37;
                        *param_42 = fVar32;
                        *param_42 = fVar32 + pfVar16[3] * fVar40;
                        pfVar16 = pfVar16 + 4;
                      }
                      if (bVar1) {
                        fVar32 = *param_43 + *pfVar11 * fVar39;
                        *param_43 = fVar32;
                        fVar32 = fVar32 + pfVar11[1] * fVar35;
                        *param_43 = fVar32;
                        fVar32 = fVar32 + pfVar11[2] * fVar37;
                        *param_43 = fVar32;
                        *param_43 = fVar32 + pfVar11[3] * fVar40;
                        pfVar11 = pfVar11 + 4;
                      }
                      if (bVar2) {
                        fVar32 = *pfVar21 + *pfVar8 * fVar39;
                        *pfVar21 = fVar32;
                        fVar32 = fVar32 + pfVar8[1] * fVar35;
                        *pfVar21 = fVar32;
                        fVar32 = fVar32 + pfVar8[2] * fVar37;
                        *pfVar21 = fVar32;
                        *pfVar21 = fVar32 + pfVar8[3] * fVar40;
                        pfVar8 = pfVar8 + 4;
                      }
                      if (bVar3) {
                        fVar39 = *pfVar26 + *pfVar6 * fVar39;
                        *pfVar26 = fVar39;
                        fVar39 = fVar39 + pfVar6[1] * fVar35;
                        *pfVar26 = fVar39;
                        fVar39 = fVar39 + pfVar6[2] * fVar37;
                        *pfVar26 = fVar39;
                        *pfVar26 = fVar39 + pfVar6[3] * fVar40;
                        pfVar6 = pfVar6 + 4;
                      }
                    } while (param_16 + (uVar19 - 1 & 0xffff) * 4 + 8 != iVar5);
                    param_16 = param_16 + uVar19 * 4;
                    uVar30 = (uint)param_19[1];
                  }
                  if ((uVar30 & 3) != 0) {
                    pcVar20 = (char *)(param_16 + -1);
                    do {
                      pcVar20 = pcVar20 + 1;
                      fVar39 = in_s14 + (float)(longlong)(int)*pcVar20 * in_s15;
                      if (bVar31) {
                        fVar35 = *pfVar16;
                        pfVar16 = pfVar16 + 1;
                        *param_42 = *param_42 + fVar35 * fVar39;
                      }
                      if (bVar1) {
                        fVar35 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        *param_43 = *param_43 + fVar35 * fVar39;
                      }
                      if (bVar2) {
                        fVar35 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        *pfVar21 = *pfVar21 + fVar35 * fVar39;
                      }
                      if (bVar3) {
                        fVar35 = *pfVar6;
                        pfVar6 = pfVar6 + 1;
                        *pfVar26 = *pfVar26 + fVar35 * fVar39;
                      }
                    } while ((char *)(param_16 + ((uVar30 & 3) - 1 & 0xffff)) != pcVar20);
                  }
                  iVar5 = (int)param_19[2];
                  param_17 = param_17 + 1;
                } while ((int)param_17 < iVar5);
              }
              iVar13 = iVar13 + 1;
              uVar19 = (uint)*param_19;
              param_43 = param_43 + 1;
              pfVar26 = pfVar26 + 1;
              pfVar21 = pfVar21 + 1;
              param_42 = param_42 + 1;
            } while (iVar13 < (int)uVar19);
          }
          iVar13 = param_39 + 4;
          if (param_38 <= iVar13) {
            pfVar26 = (float *)(param_46 + uVar19 * param_38 * 4);
            if (param_41 <= param_38) {
              return;
            }
            goto LAB_0c69b74e;
          }
          iVar14 = (int)param_19[3];
          param_29 = (int)param_19[4];
          param_27 = iVar13 * iVar14 - param_29;
          param_28 = (iVar13 * iVar14 + iVar14) - param_29;
          param_30 = (param_39 + 7) * iVar14 - param_29;
          pfVar26 = (float *)(param_46 + uVar19 * (param_39 + 7) * 4);
          param_42 = (float *)(param_46 + iVar13 * uVar19 * 4);
          param_37 = uVar19 & 0xfffffffc;
          param_29 = (param_39 + 6) * iVar14 - param_29;
          pfVar21 = (float *)(param_46 + uVar19 * (param_39 + 6) * 4);
          param_43 = (float *)(param_46 + (iVar13 * uVar19 + uVar19) * 4);
          param_39 = iVar13;
          if (0 < (int)param_37) goto code_r0x0c69aaee;
          iVar13 = 0;
        } while( true );
      }
      goto LAB_0c69ab12;
    }
    goto LAB_0c69abf0;
  }
  goto LAB_0c69acda;
LAB_0c69b74e:
  uVar30 = uVar19 & 0xfffffffc;
  iVar13 = param_38 * param_19[3] - (int)param_19[4];
  if ((int)uVar30 < 1) {
    iVar14 = 0;
  }
  else {
    iVar7 = 0;
    iVar14 = 0;
    pfVar21 = pfVar26;
    do {
      *pfVar21 = *(float *)(*(int *)(param_25 + 0xc) + iVar7);
      iVar10 = iVar5 * (iVar14 + 2);
      iVar15 = iVar5 * (iVar14 + 3);
      iVar17 = iVar14 * iVar5;
      iVar18 = iVar14 * iVar5 + iVar5;
      pfVar21[1] = *(float *)(*(int *)(param_25 + 0xc) + iVar7 + 4);
      pfVar21[2] = *(float *)(*(int *)(param_25 + 0xc) + iVar7 + 8);
      pfVar21[3] = *(float *)(*(int *)(param_25 + 0xc) + iVar7 + 0xc);
      iVar5 = (int)param_19[2];
      if (0 < iVar5) {
        iVar25 = 0;
        do {
          while ((iVar12 = iVar25 * param_19[5] + iVar13, -1 < iVar12 && (iVar12 < param_20))) {
            uVar19 = (uint)param_19[1];
            pfVar6 = (float *)(param_26 + uVar19 * iVar12 * 4);
            uVar29 = (uVar19 << 0xe) >> 0x10;
            iVar5 = *(int *)(param_25 + 8);
            pcVar22 = (char *)(uVar19 * (iVar17 + iVar25) + iVar5);
            pcVar28 = (char *)(uVar19 * (iVar18 + iVar25) + iVar5);
            pcVar27 = (char *)(uVar19 * (iVar10 + iVar25) + iVar5);
            pcVar20 = (char *)(uVar19 * (iVar15 + iVar25) + iVar5);
            if (uVar29 != 0) {
              fVar39 = *pfVar21;
              fVar35 = pfVar21[1];
              fVar37 = pfVar21[2];
              fVar40 = pfVar21[3];
              pcVar9 = pcVar22 + 4;
              pcVar24 = pcVar20;
              pfVar8 = pfVar6;
              pcVar23 = pcVar27;
              pcVar4 = pcVar28;
              do {
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar9[-4] * in_s15) * *pfVar8;
                *pfVar21 = fVar39;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*pcVar4 * in_s15) * *pfVar8;
                pfVar21[1] = fVar35;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar23 * in_s15) * *pfVar8;
                pfVar21[2] = fVar37;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar8;
                pfVar21[3] = fVar40;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar9[-3] * in_s15) * pfVar8[1];
                *pfVar21 = fVar39;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar4[1] * in_s15) * pfVar8[1];
                pfVar21[1] = fVar35;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar23[1] * in_s15) * pfVar8[1];
                pfVar21[2] = fVar37;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar24[1] * in_s15) * pfVar8[1];
                pfVar21[3] = fVar40;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar9[-2] * in_s15) * pfVar8[2];
                *pfVar21 = fVar39;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar4[2] * in_s15) * pfVar8[2];
                pfVar21[1] = fVar35;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar23[2] * in_s15) * pfVar8[2];
                pfVar21[2] = fVar37;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar24[2] * in_s15) * pfVar8[2];
                pfVar21[3] = fVar40;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar9[-1] * in_s15) * pfVar8[3];
                *pfVar21 = fVar39;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar4[3] * in_s15) * pfVar8[3];
                pfVar21[1] = fVar35;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar23[3] * in_s15) * pfVar8[3];
                pfVar21[2] = fVar37;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar24[3] * in_s15) * pfVar8[3];
                pcVar9 = pcVar9 + 4;
                pfVar21[3] = fVar40;
                pcVar24 = pcVar24 + 4;
                pfVar8 = pfVar8 + 4;
                pcVar23 = pcVar23 + 4;
                pcVar4 = pcVar4 + 4;
              } while (pcVar22 + (uVar29 - 1 & 0xffff) * 4 + 8 != pcVar9);
              uVar19 = (uint)param_19[1];
              pcVar22 = pcVar22 + uVar29 * 4;
              pcVar27 = pcVar27 + uVar29 * 4;
              pcVar28 = pcVar28 + uVar29 * 4;
              pcVar20 = pcVar20 + uVar29 * 4;
              pfVar6 = pfVar6 + uVar29 * 4;
            }
            if ((uVar19 & 3) != 0) {
              fVar39 = *pfVar21;
              fVar35 = pfVar21[1];
              fVar37 = pfVar21[2];
              fVar40 = pfVar21[3];
              pcVar24 = pcVar22;
              do {
                pcVar23 = pcVar24 + 1;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar6;
                *pfVar21 = fVar39;
                fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*pcVar28 * in_s15) * *pfVar6;
                pfVar21[1] = fVar35;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar27 * in_s15) * *pfVar6;
                pfVar21[2] = fVar37;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*pcVar20 * in_s15) * *pfVar6;
                pfVar21[3] = fVar40;
                pfVar6 = pfVar6 + 1;
                pcVar24 = pcVar23;
                pcVar20 = pcVar20 + 1;
                pcVar28 = pcVar28 + 1;
                pcVar27 = pcVar27 + 1;
              } while (pcVar23 != pcVar22 + (uVar19 & 3));
            }
            iVar25 = iVar25 + 1;
            iVar5 = (int)param_19[2];
            if (iVar5 <= iVar25) goto LAB_0c69bb56;
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar5);
      }
LAB_0c69bb56:
      iVar14 = iVar14 + 4;
      iVar7 = iVar7 + 0x10;
      pfVar21 = pfVar21 + 4;
    } while (iVar14 < (int)uVar30);
    iVar14 = (uVar30 - 1 >> 2) + 1;
    uVar19 = (uint)*param_19;
    pfVar26 = pfVar26 + iVar14 * 4;
    iVar14 = iVar14 * 4;
  }
  pfVar21 = pfVar26;
  if (iVar14 < (int)uVar19) {
    do {
      iVar7 = iVar14 * iVar5;
      pfVar21 = pfVar26 + 1;
      *pfVar26 = *(float *)(*(int *)(param_25 + 0xc) + iVar14 * 4);
      iVar5 = (int)param_19[2];
      if (0 < iVar5) {
        iVar10 = 0;
        do {
          while ((iVar15 = iVar10 * param_19[5] + iVar13, -1 < iVar15 && (iVar15 < param_20))) {
            uVar19 = (uint)param_19[1];
            pfVar6 = (float *)(param_26 + uVar19 * iVar15 * 4);
            uVar30 = (uVar19 << 0xe) >> 0x10;
            pcVar20 = (char *)(uVar19 * (iVar10 + iVar7) + *(int *)(param_25 + 8));
            if (uVar30 != 0) {
              fVar39 = *pfVar26;
              pcVar28 = pcVar20 + 4;
              pfVar8 = pfVar6;
              do {
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar28[-4] * in_s15) * *pfVar8;
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar28[-3] * in_s15) * pfVar8[1];
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar28[-2] * in_s15) * pfVar8[2];
                *pfVar26 = fVar39;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar28[-1] * in_s15) * pfVar8[3];
                pcVar28 = pcVar28 + 4;
                *pfVar26 = fVar39;
                pfVar8 = pfVar8 + 4;
              } while (pcVar20 + (uVar30 - 1 & 0xffff) * 4 + 8 != pcVar28);
              uVar19 = (uint)param_19[1];
              pcVar20 = pcVar20 + uVar30 * 4;
              pfVar6 = pfVar6 + uVar30 * 4;
            }
            if ((uVar19 & 3) != 0) {
              fVar39 = *pfVar26;
              pfVar8 = pfVar6 + (uVar19 & 3);
              do {
                fVar35 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*pcVar20 * in_s15) * fVar35;
                *pfVar26 = fVar39;
                pcVar20 = pcVar20 + 1;
              } while (pfVar6 != pfVar8);
            }
            iVar5 = (int)param_19[2];
            iVar10 = iVar10 + 1;
            if (iVar5 <= iVar10) goto LAB_0c69bce6;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar5);
      }
LAB_0c69bce6:
      uVar19 = (uint)*param_19;
      iVar14 = iVar14 + 1;
      pfVar26 = pfVar21;
    } while (iVar14 < (int)uVar19);
  }
  bVar31 = param_40 == param_38;
  pfVar26 = pfVar21;
  param_38 = param_38 + 1;
  if (bVar31) {
    return;
  }
  goto LAB_0c69b74e;
code_r0x0c69aaee:
  param_36 = 0;
  param_44 = pfVar21;
  param_45 = pfVar26;
  pfVar6 = param_42;
  pfVar8 = param_43;
LAB_0c69ab12:
  in_lr = pfVar8 + 4;
  unaff_r8 = pfVar6 + 4;
  in_r12 = pfVar21 + 4;
  unaff_r11 = pfVar26 + 4;
  param_34 = iVar5 * (param_36 + 2);
  param_35 = iVar5 * (param_36 + 3);
  param_32 = param_36 * iVar5;
  param_33 = param_36 * iVar5 + iVar5;
  *pfVar6 = *(float *)(*(int *)(param_25 + 0xc) + param_36 * 4);
  iVar13 = param_36 * 4;
  iVar5 = iVar13 + 4;
  iVar14 = iVar13 + 8;
  pfVar6[1] = *(float *)(*(int *)(param_25 + 0xc) + iVar5);
  iVar7 = iVar13 + 0xc;
  pfVar6[2] = *(float *)(*(int *)(param_25 + 0xc) + iVar14);
  pfVar6[3] = *(float *)(*(int *)(param_25 + 0xc) + iVar7);
  *pfVar8 = *(float *)(*(int *)(param_25 + 0xc) + iVar13);
  pfVar8[1] = *(float *)(*(int *)(param_25 + 0xc) + iVar5);
  pfVar8[2] = *(float *)(*(int *)(param_25 + 0xc) + iVar14);
  pfVar8[3] = *(float *)(*(int *)(param_25 + 0xc) + iVar7);
  *pfVar21 = *(float *)(*(int *)(param_25 + 0xc) + iVar13);
  pfVar21[1] = *(float *)(*(int *)(param_25 + 0xc) + iVar5);
  pfVar21[2] = *(float *)(*(int *)(param_25 + 0xc) + iVar14);
  pfVar21[3] = *(float *)(*(int *)(param_25 + 0xc) + iVar7);
  *pfVar26 = *(float *)(*(int *)(param_25 + 0xc) + iVar13);
  pfVar26[1] = *(float *)(*(int *)(param_25 + 0xc) + iVar5);
  pfVar26[2] = *(float *)(*(int *)(param_25 + 0xc) + iVar14);
  pfVar26[3] = *(float *)(*(int *)(param_25 + 0xc) + iVar7);
  iVar5 = (int)param_19[2];
  if (0 < iVar5) goto code_r0x0c69abea;
  goto LAB_0c69b372;
code_r0x0c69abea:
  param_24 = 0;
LAB_0c69abf0:
  iVar7 = param_24 * param_19[5];
  iVar14 = iVar7 + param_28;
  iVar13 = iVar7 + param_29;
  iVar5 = iVar7 + param_30;
  iVar7 = iVar7 + param_27;
  if (iVar7 < 0) {
    param_17 = 0;
  }
  else {
    param_17 = (uint)(iVar7 < param_20);
  }
  if (iVar14 < 0) {
    param_15 = 0;
  }
  else {
    param_15 = (uint)(iVar14 < param_20);
  }
  if (iVar13 < 0) {
    unaff_r9 = 0;
  }
  else {
    unaff_r9 = (uint)(iVar13 < param_20);
  }
  if (iVar5 < 0) {
    param_16 = 0;
  }
  else {
    param_16 = (uint)(iVar5 < param_20);
  }
  uVar19 = (uint)param_19[1];
  param_12 = (float *)(param_26 + uVar19 * iVar7 * 4);
  param_11 = (float *)(param_26 + uVar19 * iVar14 * 4);
  param_10 = (float *)(param_26 + uVar19 * iVar13 * 4);
  param_9 = (float *)(param_26 + uVar19 * iVar5 * 4);
  iVar5 = *(int *)(param_25 + 8);
  param_18 = (char *)(uVar19 * (param_32 + param_24) + iVar5);
  pcVar20 = (char *)(uVar19 * (param_33 + param_24) + iVar5);
  pcVar27 = (char *)(uVar19 * (param_34 + param_24) + iVar5);
  param_23 = (char *)(uVar19 * (param_35 + param_24) + iVar5);
  param_31 = (uVar19 << 0xe) >> 0x10;
  param_21 = pcVar20;
  param_22 = pcVar27;
  if (param_31 != 0) goto code_r0x0c69acb8;
  goto LAB_0c69b1c0;
code_r0x0c69acb8:
  unaff_r10 = (int)param_18 + (param_31 - 1 & 0xffff) * 4 + 8;
  unaff_r4 = (int)param_18 + 4;
  pcVar28 = param_23;
LAB_0c69acda:
  param_14 = pcVar28 + 4;
  unaff_r7 = pcVar20 + 4;
  unaff_r6 = pcVar27 + 4;
  fVar41 = in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -4) * in_s15;
  fVar32 = in_s14 + (float)(longlong)(int)*pcVar20 * in_s15;
  unaff_d10 = CONCAT44(fVar41,fVar32);
  fVar40 = in_s14 + (float)(longlong)(int)*pcVar27 * in_s15;
  fVar37 = in_s14 + (float)(longlong)(int)*pcVar28 * in_s15;
  unaff_d9 = CONCAT44(fVar40,fVar37);
  fVar35 = in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -3) * in_s15;
  fVar39 = in_s14 + (float)(longlong)(int)pcVar20[1] * in_s15;
  unaff_d8 = CONCAT44(fVar35,fVar39);
  param_1 = in_s14 + (float)(longlong)(int)pcVar27[1] * in_s15;
  param_2 = in_s14 + (float)(longlong)(int)pcVar28[1] * in_s15;
  param_3 = in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -2) * in_s15;
  param_4 = in_s14 + (float)(longlong)(int)pcVar20[2] * in_s15;
  in_s8 = in_s14 + (float)(longlong)(int)pcVar27[3] * in_s15;
  param_5 = in_s14 + (float)(longlong)(int)pcVar27[2] * in_s15;
  param_6 = in_s14 + (float)(longlong)(int)pcVar28[2] * in_s15;
  param_7 = in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -1) * in_s15;
  param_8 = in_s14 + (float)(longlong)(int)pcVar20[3] * in_s15;
  in_s9 = in_s14 + (float)(longlong)(int)pcVar28[3] * in_s15;
  if (param_17 != 0) {
    fVar33 = unaff_r8[-4] + *param_12 * fVar41;
    unaff_r8[-4] = fVar33;
    fVar34 = unaff_r8[-3] + *param_12 * fVar32;
    unaff_r8[-3] = fVar34;
    fVar36 = unaff_r8[-2] + *param_12 * fVar40;
    unaff_r8[-2] = fVar36;
    fVar38 = unaff_r8[-1] + *param_12 * fVar37;
    unaff_r8[-1] = fVar38;
    fVar33 = fVar33 + param_12[1] * fVar35;
    unaff_r8[-4] = fVar33;
    fVar34 = fVar34 + param_12[1] * fVar39;
    unaff_r8[-3] = fVar34;
    fVar36 = fVar36 + param_12[1] * param_1;
    unaff_r8[-2] = fVar36;
    fVar38 = fVar38 + param_12[1] * param_2;
    unaff_r8[-1] = fVar38;
    fVar33 = fVar33 + param_12[2] * param_3;
    unaff_r8[-4] = fVar33;
    fVar34 = fVar34 + param_12[2] * param_4;
    unaff_r8[-3] = fVar34;
    fVar36 = fVar36 + param_12[2] * param_5;
    unaff_r8[-2] = fVar36;
    fVar38 = fVar38 + param_12[2] * param_6;
    unaff_r8[-1] = fVar38;
    unaff_r8[-4] = fVar33 + param_12[3] * param_7;
    unaff_r8[-3] = fVar34 + param_12[3] * param_8;
    unaff_r8[-2] = fVar36 + param_12[3] * in_s8;
    unaff_r8[-1] = fVar38 + param_12[3] * in_s9;
    param_12 = param_12 + 4;
  }
  if (param_15 != 0) {
    fVar33 = in_lr[-4] + *param_11 * fVar41;
    in_lr[-4] = fVar33;
    fVar34 = in_lr[-3] + *param_11 * fVar32;
    in_lr[-3] = fVar34;
    fVar36 = in_lr[-2] + *param_11 * fVar40;
    in_lr[-2] = fVar36;
    fVar38 = in_lr[-1] + *param_11 * fVar37;
    in_lr[-1] = fVar38;
    fVar33 = fVar33 + param_11[1] * fVar35;
    in_lr[-4] = fVar33;
    fVar34 = fVar34 + param_11[1] * fVar39;
    in_lr[-3] = fVar34;
    fVar36 = fVar36 + param_11[1] * param_1;
    in_lr[-2] = fVar36;
    fVar38 = fVar38 + param_11[1] * param_2;
    in_lr[-1] = fVar38;
    fVar33 = fVar33 + param_11[2] * param_3;
    in_lr[-4] = fVar33;
    fVar34 = fVar34 + param_11[2] * param_4;
    in_lr[-3] = fVar34;
    fVar36 = fVar36 + param_11[2] * param_5;
    in_lr[-2] = fVar36;
    fVar38 = fVar38 + param_11[2] * param_6;
    in_lr[-1] = fVar38;
    in_lr[-4] = fVar33 + param_11[3] * param_7;
    in_lr[-3] = fVar34 + param_11[3] * param_8;
    in_lr[-2] = fVar36 + param_11[3] * in_s8;
    in_lr[-1] = fVar38 + param_11[3] * in_s9;
    param_11 = param_11 + 4;
  }
  if (unaff_r9 != 0) goto code_r0x0c69afd8;
  goto LAB_0c69b0aa;
code_r0x0c69afd8:
  fVar41 = in_r12[-4] + *param_10 * fVar41;
  in_r12[-4] = fVar41;
  fVar32 = in_r12[-3] + *param_10 * fVar32;
  in_r12[-3] = fVar32;
  fVar40 = in_r12[-2] + *param_10 * fVar40;
  in_r12[-2] = fVar40;
  fVar37 = in_r12[-1] + *param_10 * fVar37;
  in_r12[-1] = fVar37;
  fVar41 = fVar41 + param_10[1] * fVar35;
  in_r12[-4] = fVar41;
  fVar32 = fVar32 + param_10[1] * fVar39;
  in_r12[-3] = fVar32;
  fVar40 = fVar40 + param_10[1] * param_1;
  in_r12[-2] = fVar40;
  in_s13 = fVar37 + param_10[1] * param_2;
  in_r12[-1] = in_s13;
  in_s10 = fVar41 + param_10[2] * param_3;
  in_r12[-4] = in_s10;
  in_s11 = fVar32 + param_10[2] * param_4;
  in_r12[-3] = in_s11;
  in_s12 = fVar40 + param_10[2] * param_5;
  in_r12[-2] = in_s12;
  goto code_r0x0c69b06c;
}


