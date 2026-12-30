// miwear_system_lowpower_ctrl @ 0xc3f29e8  (thumb)

void miwear_system_lowpower_ctrl
               (float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
               char *param_6,uint param_7,uint param_8,uint param_9,short *param_10,int param_11,
               char *param_12,int param_13,char *param_14,char *param_15,int param_16,int param_17,
               int param_18,float *param_19,int param_20,int param_21,int param_22,uint param_23,
               int param_24,int param_25,int param_26,int param_27,int param_28,uint param_29,
               int param_30,int param_31,float *param_32,float *param_33,float *param_34,
               float *param_35,int param_36,int param_37,int param_38)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  char *pcVar15;
  int unaff_r4;
  uint uVar16;
  char *pcVar17;
  int unaff_r5;
  char *pcVar18;
  int iVar19;
  char *unaff_r6;
  uint uVar20;
  int iVar21;
  char *unaff_r7;
  char *pcVar22;
  char *pcVar23;
  float *unaff_r8;
  float *unaff_r9;
  float *unaff_r10;
  float *unaff_r11;
  uint uVar25;
  uint in_r12;
  int in_lr;
  int iVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int in_s9;
  float fVar37;
  int in_s10;
  float fVar38;
  float fVar39;
  int in_s11;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float in_s14;
  float in_s15;
  float fVar46;
  longlong unaff_d8;
  float fVar47;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  char *pcVar24;
  
code_r0x0c3f29e8:
  fVar47 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar46 = in_s14 + (float)(longlong)in_s9 * in_s15;
  fVar28 = in_s14 + (float)(longlong)in_s10 * in_s15;
  fVar29 = in_s14 + (float)(longlong)in_s11 * in_s15;
  fVar30 = in_s14 + (float)(longlong)unaff_r5 * in_s15;
  fVar31 = in_s14 + (float)(longlong)(int)unaff_r7[-2] * in_s15;
  fVar36 = in_s14 + (float)(longlong)(int)unaff_r6[-1] * in_s15;
  fVar32 = in_s14 + (float)(longlong)(int)unaff_r6[-2] * in_s15;
  fVar33 = in_s14 + (float)(longlong)(int)param_6[-2] * in_s15;
  fVar34 = in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -1) * in_s15;
  fVar35 = in_s14 + (float)(longlong)(int)unaff_r7[-1] * in_s15;
  fVar37 = in_s14 + (float)(longlong)(int)param_6[-1] * in_s15;
  fVar41 = (float)unaff_d10;
  fVar39 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar45 = (float)unaff_d9;
  fVar43 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (param_7 != 0) {
    fVar38 = unaff_r10[-4] + *param_4 * fVar39;
    unaff_r10[-4] = fVar38;
    fVar40 = unaff_r10[-3] + *param_4 * fVar41;
    unaff_r10[-3] = fVar40;
    fVar42 = unaff_r10[-2] + *param_4 * fVar43;
    unaff_r10[-2] = fVar42;
    fVar44 = unaff_r10[-1] + *param_4 * fVar45;
    unaff_r10[-1] = fVar44;
    fVar38 = fVar38 + param_4[1] * fVar47;
    unaff_r10[-4] = fVar38;
    fVar40 = fVar40 + param_4[1] * fVar46;
    unaff_r10[-3] = fVar40;
    fVar42 = fVar42 + param_4[1] * fVar28;
    unaff_r10[-2] = fVar42;
    fVar44 = fVar44 + param_4[1] * fVar29;
    unaff_r10[-1] = fVar44;
    fVar38 = fVar38 + param_4[2] * fVar30;
    unaff_r10[-4] = fVar38;
    fVar40 = fVar40 + param_4[2] * fVar31;
    unaff_r10[-3] = fVar40;
    fVar42 = fVar42 + param_4[2] * fVar32;
    unaff_r10[-2] = fVar42;
    fVar44 = fVar44 + param_4[2] * fVar33;
    unaff_r10[-1] = fVar44;
    unaff_r10[-4] = fVar38 + param_4[3] * fVar34;
    unaff_r10[-3] = fVar40 + param_4[3] * fVar35;
    unaff_r10[-2] = fVar42 + param_4[3] * fVar36;
    unaff_r10[-1] = fVar44 + param_4[3] * fVar37;
    param_4 = param_4 + 4;
  }
  if (in_r12 != 0) {
    fVar38 = unaff_r9[-4] + *param_3 * fVar39;
    unaff_r9[-4] = fVar38;
    fVar40 = unaff_r9[-3] + *param_3 * fVar41;
    unaff_r9[-3] = fVar40;
    fVar42 = unaff_r9[-2] + *param_3 * fVar43;
    unaff_r9[-2] = fVar42;
    fVar44 = unaff_r9[-1] + *param_3 * fVar45;
    unaff_r9[-1] = fVar44;
    fVar38 = fVar38 + param_3[1] * fVar47;
    unaff_r9[-4] = fVar38;
    fVar40 = fVar40 + param_3[1] * fVar46;
    unaff_r9[-3] = fVar40;
    fVar42 = fVar42 + param_3[1] * fVar28;
    unaff_r9[-2] = fVar42;
    fVar44 = fVar44 + param_3[1] * fVar29;
    unaff_r9[-1] = fVar44;
    fVar38 = fVar38 + param_3[2] * fVar30;
    unaff_r9[-4] = fVar38;
    fVar40 = fVar40 + param_3[2] * fVar31;
    unaff_r9[-3] = fVar40;
    fVar42 = fVar42 + param_3[2] * fVar32;
    unaff_r9[-2] = fVar42;
    fVar44 = fVar44 + param_3[2] * fVar33;
    unaff_r9[-1] = fVar44;
    unaff_r9[-4] = fVar38 + param_3[3] * fVar34;
    unaff_r9[-3] = fVar40 + param_3[3] * fVar35;
    unaff_r9[-2] = fVar42 + param_3[3] * fVar36;
    unaff_r9[-1] = fVar44 + param_3[3] * fVar37;
    param_3 = param_3 + 4;
  }
  if (param_8 != 0) {
    fVar38 = unaff_r8[-4] + *param_2 * fVar39;
    unaff_r8[-4] = fVar38;
    fVar40 = unaff_r8[-3] + *param_2 * fVar41;
    unaff_r8[-3] = fVar40;
    fVar42 = unaff_r8[-2] + *param_2 * fVar43;
    unaff_r8[-2] = fVar42;
    fVar44 = unaff_r8[-1] + *param_2 * fVar45;
    unaff_r8[-1] = fVar44;
    fVar38 = fVar38 + param_2[1] * fVar47;
    unaff_r8[-4] = fVar38;
    fVar40 = fVar40 + param_2[1] * fVar46;
    unaff_r8[-3] = fVar40;
    fVar42 = fVar42 + param_2[1] * fVar28;
    unaff_r8[-2] = fVar42;
    fVar44 = fVar44 + param_2[1] * fVar29;
    unaff_r8[-1] = fVar44;
    fVar38 = fVar38 + param_2[2] * fVar30;
    unaff_r8[-4] = fVar38;
    fVar40 = fVar40 + param_2[2] * fVar31;
    unaff_r8[-3] = fVar40;
    fVar42 = fVar42 + param_2[2] * fVar32;
    unaff_r8[-2] = fVar42;
    fVar44 = fVar44 + param_2[2] * fVar33;
    unaff_r8[-1] = fVar44;
    unaff_r8[-4] = fVar38 + param_2[3] * fVar34;
    unaff_r8[-3] = fVar40 + param_2[3] * fVar35;
    unaff_r8[-2] = fVar42 + param_2[3] * fVar36;
    unaff_r8[-1] = fVar44 + param_2[3] * fVar37;
    param_2 = param_2 + 4;
  }
  if (param_9 != 0) {
    fVar39 = unaff_r11[-4] + *param_1 * fVar39;
    unaff_r11[-4] = fVar39;
    fVar41 = unaff_r11[-3] + *param_1 * fVar41;
    unaff_r11[-3] = fVar41;
    fVar43 = unaff_r11[-2] + *param_1 * fVar43;
    unaff_r11[-2] = fVar43;
    fVar45 = unaff_r11[-1] + *param_1 * fVar45;
    unaff_r11[-1] = fVar45;
    fVar39 = fVar39 + param_1[1] * fVar47;
    unaff_r11[-4] = fVar39;
    fVar41 = fVar41 + param_1[1] * fVar46;
    unaff_r11[-3] = fVar41;
    fVar43 = fVar43 + param_1[1] * fVar28;
    unaff_r11[-2] = fVar43;
    fVar45 = fVar45 + param_1[1] * fVar29;
    unaff_r11[-1] = fVar45;
    fVar39 = fVar39 + param_1[2] * fVar30;
    unaff_r11[-4] = fVar39;
    fVar41 = fVar41 + param_1[2] * fVar31;
    unaff_r11[-3] = fVar41;
    fVar43 = fVar43 + param_1[2] * fVar32;
    unaff_r11[-2] = fVar43;
    fVar45 = fVar45 + param_1[2] * fVar33;
    unaff_r11[-1] = fVar45;
    unaff_r11[-4] = fVar39 + param_1[3] * fVar34;
    unaff_r11[-3] = fVar41 + param_1[3] * fVar35;
    unaff_r11[-2] = fVar43 + param_1[3] * fVar36;
    unaff_r11[-1] = fVar45 + param_1[3] * fVar37;
    param_1 = param_1 + 4;
  }
  unaff_r4 = unaff_r4 + 4;
  pcVar18 = unaff_r6;
  pcVar15 = unaff_r7;
  pcVar17 = param_6;
  if (in_lr == unaff_r4) {
    param_13 = param_13 + param_23 * 4;
    param_12 = param_12 + param_23 * 4;
    param_15 = param_15 + param_23 * 4;
    param_14 = param_14 + param_23 * 4;
    uVar16 = (uint)param_10[1];
LAB_0c3f2e4a:
    if ((uVar16 & 3) != 0) {
      param_12 = param_12 + -1;
      param_15 = param_15 + -1;
      param_14 = param_14 + -1;
      pcVar18 = (char *)(param_13 + -1);
      do {
        pcVar18 = pcVar18 + 1;
        param_12 = param_12 + 1;
        param_15 = param_15 + 1;
        fVar28 = in_s14 + (float)(longlong)(int)*pcVar18 * in_s15;
        param_14 = param_14 + 1;
        fVar29 = in_s14 + (float)(longlong)(int)*param_12 * in_s15;
        fVar30 = in_s14 + (float)(longlong)(int)*param_15 * in_s15;
        fVar31 = in_s14 + (float)(longlong)(int)*param_14 * in_s15;
        if (param_7 != 0) {
          unaff_r10[-4] = unaff_r10[-4] + *param_4 * fVar28;
          unaff_r10[-3] = unaff_r10[-3] + *param_4 * fVar29;
          unaff_r10[-2] = unaff_r10[-2] + *param_4 * fVar30;
          fVar32 = *param_4;
          param_4 = param_4 + 1;
          unaff_r10[-1] = unaff_r10[-1] + fVar32 * fVar31;
        }
        if (in_r12 != 0) {
          unaff_r9[-4] = unaff_r9[-4] + *param_3 * fVar28;
          unaff_r9[-3] = unaff_r9[-3] + *param_3 * fVar29;
          unaff_r9[-2] = unaff_r9[-2] + *param_3 * fVar30;
          fVar32 = *param_3;
          param_3 = param_3 + 1;
          unaff_r9[-1] = unaff_r9[-1] + fVar32 * fVar31;
        }
        if (param_8 != 0) {
          unaff_r8[-4] = unaff_r8[-4] + *param_2 * fVar28;
          unaff_r8[-3] = unaff_r8[-3] + *param_2 * fVar29;
          unaff_r8[-2] = unaff_r8[-2] + *param_2 * fVar30;
          fVar32 = *param_2;
          param_2 = param_2 + 1;
          unaff_r8[-1] = unaff_r8[-1] + fVar32 * fVar31;
        }
        if (param_9 != 0) {
          unaff_r11[-4] = unaff_r11[-4] + *param_1 * fVar28;
          unaff_r11[-3] = unaff_r11[-3] + *param_1 * fVar29;
          unaff_r11[-2] = unaff_r11[-2] + *param_1 * fVar30;
          fVar28 = *param_1;
          param_1 = param_1 + 1;
          unaff_r11[-1] = unaff_r11[-1] + fVar28 * fVar31;
        }
      } while ((char *)(param_13 + ((uVar16 & 3) - 1 & 0xffff)) != pcVar18);
    }
    iVar26 = (int)param_10[2];
    param_16 = param_16 + 1;
    if (iVar26 <= param_16) {
LAB_0c3f2ff0:
      param_28 = param_28 + 4;
      pfVar5 = unaff_r8;
      pfVar7 = unaff_r9;
      pfVar9 = unaff_r10;
      pfVar13 = unaff_r11;
      if ((int)param_29 <= param_28) {
        iVar11 = (param_29 - 1 >> 2) + 1;
        param_33 = param_33 + iVar11 * 4;
        param_14 = (char *)(iVar11 * 4);
        uVar16 = (uint)*param_10;
        param_32 = param_32 + iVar11 * 4;
        param_34 = param_34 + iVar11 * 4;
        param_35 = param_35 + iVar11 * 4;
        do {
          if ((int)param_14 < (int)uVar16) {
            do {
              iVar11 = (int)param_14 * iVar26;
              *param_32 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              *param_35 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              *param_34 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              *param_33 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_14 * 4);
              iVar26 = (int)param_10[2];
              if (0 < iVar26) {
                param_8 = 0;
                do {
                  iVar12 = param_8 * (int)param_10[5];
                  iVar8 = iVar12 + param_20;
                  iVar6 = iVar12 + param_21;
                  iVar26 = iVar12 + param_22;
                  iVar12 = iVar12 + (int)param_19;
                  if (iVar12 < 0) {
                    bVar27 = false;
                    bVar1 = false;
                    if (iVar8 < 0) goto LAB_0c3f3392;
LAB_0c3f30d8:
                    bVar27 = bVar1;
                    bVar1 = iVar8 < param_11;
                    bVar2 = bVar1;
                    if (-1 < iVar6) goto LAB_0c3f30e8;
LAB_0c3f339c:
                    bVar2 = false;
                    bVar4 = false;
                    if (iVar26 < 0) goto LAB_0c3f33a6;
FUN_0c3f30fc:
                    bVar2 = bVar4;
                    if (iVar26 < param_11) {
                      bVar4 = true;
                    }
                    else {
                      bVar4 = false;
                    }
                  }
                  else {
                    bVar27 = iVar12 < param_11;
                    bVar1 = bVar27;
                    if (-1 < iVar8) goto LAB_0c3f30d8;
LAB_0c3f3392:
                    bVar1 = false;
                    bVar2 = false;
                    if (iVar6 < 0) goto LAB_0c3f339c;
LAB_0c3f30e8:
                    bVar1 = bVar2;
                    bVar2 = iVar6 < param_11;
                    bVar4 = bVar2;
                    if (-1 < iVar26) goto FUN_0c3f30fc;
LAB_0c3f33a6:
                    bVar4 = false;
                  }
                  uVar16 = (uint)param_10[1];
                  pfVar13 = (float *)(param_18 + uVar16 * iVar12 * 4);
                  pfVar9 = (float *)(param_18 + uVar16 * iVar8 * 4);
                  pfVar7 = (float *)(param_18 + uVar16 * iVar6 * 4);
                  pfVar5 = (float *)(param_18 + uVar16 * iVar26 * 4);
                  param_7 = uVar16 * (param_8 + iVar11) + *(int *)(param_17 + 8);
                  uVar20 = (uVar16 << 0xe) >> 0x10;
                  if (uVar20 != 0) {
                    iVar26 = param_7 + 4;
                    do {
                      fVar28 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -4) * in_s15;
                      fVar29 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -3) * in_s15;
                      fVar30 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -2) * in_s15;
                      fVar31 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -1) * in_s15;
                      iVar26 = iVar26 + 4;
                      if (bVar27) {
                        fVar32 = *param_32 + *pfVar13 * fVar28;
                        *param_32 = fVar32;
                        fVar32 = fVar32 + pfVar13[1] * fVar29;
                        *param_32 = fVar32;
                        fVar32 = fVar32 + pfVar13[2] * fVar30;
                        *param_32 = fVar32;
                        *param_32 = fVar32 + pfVar13[3] * fVar31;
                        pfVar13 = pfVar13 + 4;
                      }
                      if (bVar1) {
                        fVar32 = *param_35 + *pfVar9 * fVar28;
                        *param_35 = fVar32;
                        fVar32 = fVar32 + pfVar9[1] * fVar29;
                        *param_35 = fVar32;
                        fVar32 = fVar32 + pfVar9[2] * fVar30;
                        *param_35 = fVar32;
                        *param_35 = fVar32 + pfVar9[3] * fVar31;
                        pfVar9 = pfVar9 + 4;
                      }
                      if (bVar2) {
                        fVar32 = *param_34 + *pfVar7 * fVar28;
                        *param_34 = fVar32;
                        fVar32 = fVar32 + pfVar7[1] * fVar29;
                        *param_34 = fVar32;
                        fVar32 = fVar32 + pfVar7[2] * fVar30;
                        *param_34 = fVar32;
                        *param_34 = fVar32 + pfVar7[3] * fVar31;
                        pfVar7 = pfVar7 + 4;
                      }
                      if (bVar4) {
                        fVar28 = *param_33 + *pfVar5 * fVar28;
                        *param_33 = fVar28;
                        fVar28 = fVar28 + pfVar5[1] * fVar29;
                        *param_33 = fVar28;
                        fVar28 = fVar28 + pfVar5[2] * fVar30;
                        *param_33 = fVar28;
                        *param_33 = fVar28 + pfVar5[3] * fVar31;
                        pfVar5 = pfVar5 + 4;
                      }
                    } while (param_7 + (uVar20 - 1 & 0xffff) * 4 + 8 != iVar26);
                    param_7 = param_7 + uVar20 * 4;
                    uVar16 = (uint)param_10[1];
                  }
                  if ((uVar16 & 3) != 0) {
                    pcVar18 = (char *)(param_7 + -1);
                    do {
                      pcVar18 = pcVar18 + 1;
                      fVar28 = in_s14 + (float)(longlong)(int)*pcVar18 * in_s15;
                      if (bVar27) {
                        fVar29 = *pfVar13;
                        pfVar13 = pfVar13 + 1;
                        *param_32 = *param_32 + fVar29 * fVar28;
                      }
                      if (bVar1) {
                        fVar29 = *pfVar9;
                        pfVar9 = pfVar9 + 1;
                        *param_35 = *param_35 + fVar29 * fVar28;
                      }
                      if (bVar2) {
                        fVar29 = *pfVar7;
                        pfVar7 = pfVar7 + 1;
                        *param_34 = *param_34 + fVar29 * fVar28;
                      }
                      if (bVar4) {
                        fVar29 = *pfVar5;
                        pfVar5 = pfVar5 + 1;
                        *param_33 = *param_33 + fVar29 * fVar28;
                      }
                    } while ((char *)(param_7 + ((uVar16 & 3) - 1 & 0xffff)) != pcVar18);
                  }
                  iVar26 = (int)param_10[2];
                  param_8 = param_8 + 1;
                } while ((int)param_8 < iVar26);
              }
              uVar16 = (uint)*param_10;
              param_14 = (char *)((int)param_14 + 1);
              param_35 = param_35 + 1;
              param_33 = param_33 + 1;
              param_34 = param_34 + 1;
              param_32 = param_32 + 1;
            } while ((int)param_14 < (int)uVar16);
          }
          iVar11 = param_31 + 4;
          if (param_30 <= iVar11) {
            param_20 = param_30;
            param_19 = (float *)(param_36 + uVar16 * param_30 * 4);
            if (param_38 <= param_30) {
              return;
            }
            goto LAB_0c3f33ee;
          }
          iVar6 = (int)param_10[3];
          param_21 = (int)param_10[4];
          param_19 = (float *)(iVar11 * iVar6 - param_21);
          param_20 = (iVar11 * iVar6 + iVar6) - param_21;
          param_22 = (param_31 + 7) * iVar6 - param_21;
          param_21 = (param_31 + 6) * iVar6 - param_21;
          pfVar5 = (float *)(param_36 + uVar16 * (param_31 + 6) * 4);
          param_33 = (float *)(param_36 + uVar16 * (param_31 + 7) * 4);
          pfVar9 = (float *)(param_36 + iVar11 * uVar16 * 4);
          pfVar7 = (float *)(param_36 + (iVar11 * uVar16 + uVar16) * 4);
          param_29 = uVar16 & 0xfffffffc;
          param_35 = pfVar7;
          param_34 = pfVar5;
          param_32 = pfVar9;
          param_31 = iVar11;
          if (0 < (int)param_29) goto code_r0x0c3f2786;
          param_14 = (char *)0x0;
        } while( true );
      }
      goto LAB_0c3f279a;
    }
    goto LAB_0c3f287a;
  }
  goto LAB_0c3f2964;
LAB_0c3f33ee:
  uVar20 = uVar16 & 0xfffffffc;
  iVar11 = param_20 * param_10[3] - (int)param_10[4];
  if ((int)uVar20 < 1) {
    iVar6 = 0;
  }
  else {
    param_15 = (char *)0x0;
    param_14 = (char *)0x0;
    pfVar5 = param_19;
    do {
      *pfVar5 = *(float *)(*(int *)(param_17 + 0xc) + (int)param_15);
      iVar6 = iVar26 * ((int)param_14 + 2);
      iVar8 = iVar26 * ((int)param_14 + 3);
      iVar12 = (int)param_14 * iVar26;
      iVar14 = (int)param_14 * iVar26 + iVar26;
      pfVar5[1] = *(float *)(*(int *)(param_17 + 0xc) + (int)param_15 + 4);
      pfVar5[2] = *(float *)(*(int *)(param_17 + 0xc) + (int)param_15 + 8);
      pfVar5[3] = *(float *)(*(int *)(param_17 + 0xc) + (int)param_15 + 0xc);
      iVar26 = (int)param_10[2];
      if (0 < iVar26) {
        iVar21 = 0;
        do {
          while ((iVar19 = iVar21 * param_10[5] + iVar11, -1 < iVar19 && (iVar19 < param_11))) {
            uVar16 = (uint)param_10[1];
            pfVar7 = (float *)(param_18 + uVar16 * iVar19 * 4);
            iVar26 = *(int *)(param_17 + 8);
            uVar25 = (uVar16 << 0xe) >> 0x10;
            pcVar22 = (char *)(uVar16 * (iVar12 + iVar21) + iVar26);
            pcVar15 = (char *)(uVar16 * (iVar14 + iVar21) + iVar26);
            pcVar18 = (char *)(uVar16 * (iVar6 + iVar21) + iVar26);
            pcVar17 = (char *)(uVar16 * (iVar8 + iVar21) + iVar26);
            if (uVar25 != 0) {
              fVar28 = *pfVar5;
              fVar29 = pfVar5[1];
              fVar30 = pfVar5[2];
              fVar31 = pfVar5[3];
              pcVar10 = pcVar22 + 4;
              pcVar24 = pcVar18;
              pcVar23 = pcVar17;
              pfVar9 = pfVar7;
              pcVar3 = pcVar15;
              do {
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar10[-4] * in_s15) * *pfVar9;
                *pfVar5 = fVar28;
                fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*pcVar3 * in_s15) * *pfVar9;
                pfVar5[1] = fVar29;
                fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar9;
                pfVar5[2] = fVar30;
                fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*pcVar23 * in_s15) * *pfVar9;
                pfVar5[3] = fVar31;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar10[-3] * in_s15) * pfVar9[1];
                *pfVar5 = fVar28;
                fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)pcVar3[1] * in_s15) * pfVar9[1];
                pfVar5[1] = fVar29;
                fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)pcVar24[1] * in_s15) * pfVar9[1];
                pfVar5[2] = fVar30;
                fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar23[1] * in_s15) * pfVar9[1];
                pfVar5[3] = fVar31;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar10[-2] * in_s15) * pfVar9[2];
                *pfVar5 = fVar28;
                fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)pcVar3[2] * in_s15) * pfVar9[2];
                pfVar5[1] = fVar29;
                fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)pcVar24[2] * in_s15) * pfVar9[2];
                pfVar5[2] = fVar30;
                fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar23[2] * in_s15) * pfVar9[2];
                pfVar5[3] = fVar31;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar10[-1] * in_s15) * pfVar9[3];
                *pfVar5 = fVar28;
                fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)pcVar3[3] * in_s15) * pfVar9[3];
                pfVar5[1] = fVar29;
                fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)pcVar24[3] * in_s15) * pfVar9[3];
                pfVar5[2] = fVar30;
                fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar23[3] * in_s15) * pfVar9[3];
                pcVar10 = pcVar10 + 4;
                pfVar5[3] = fVar31;
                pcVar24 = pcVar24 + 4;
                pcVar23 = pcVar23 + 4;
                pfVar9 = pfVar9 + 4;
                pcVar3 = pcVar3 + 4;
              } while (pcVar22 + (uVar25 - 1 & 0xffff) * 4 + 8 != pcVar10);
              uVar16 = (uint)param_10[1];
              pcVar22 = pcVar22 + uVar25 * 4;
              pcVar15 = pcVar15 + uVar25 * 4;
              pcVar18 = pcVar18 + uVar25 * 4;
              pcVar17 = pcVar17 + uVar25 * 4;
              pfVar7 = pfVar7 + uVar25 * 4;
            }
            if ((uVar16 & 3) != 0) {
              fVar28 = *pfVar5;
              fVar29 = pfVar5[1];
              fVar30 = pfVar5[2];
              fVar31 = pfVar5[3];
              pcVar24 = pcVar22;
              do {
                pcVar23 = pcVar24 + 1;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar7;
                *pfVar5 = fVar28;
                fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*pcVar15 * in_s15) * *pfVar7;
                pfVar5[1] = fVar29;
                fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*pcVar18 * in_s15) * *pfVar7;
                pfVar5[2] = fVar30;
                fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*pcVar17 * in_s15) * *pfVar7;
                pfVar5[3] = fVar31;
                pfVar7 = pfVar7 + 1;
                pcVar24 = pcVar23;
                pcVar18 = pcVar18 + 1;
                pcVar15 = pcVar15 + 1;
                pcVar17 = pcVar17 + 1;
              } while (pcVar23 != pcVar22 + (uVar16 & 3));
            }
            iVar21 = iVar21 + 1;
            iVar26 = (int)param_10[2];
            if (iVar26 <= iVar21) goto LAB_0c3f37ec;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar26);
      }
LAB_0c3f37ec:
      param_15 = (char *)((int)param_15 + 0x10);
      param_14 = (char *)((int)param_14 + 4);
      pfVar5 = pfVar5 + 4;
    } while ((int)param_14 < (int)uVar20);
    iVar6 = (uVar20 - 1 >> 2) + 1;
    param_19 = param_19 + iVar6 * 4;
    uVar16 = (uint)*param_10;
    iVar6 = iVar6 * 4;
  }
  if (iVar6 < (int)uVar16) {
    do {
      iVar8 = iVar6 * iVar26;
      pfVar5 = param_19 + 1;
      *param_19 = *(float *)(*(int *)(param_17 + 0xc) + iVar6 * 4);
      iVar26 = (int)param_10[2];
      if (0 < iVar26) {
        iVar12 = 0;
        do {
          while ((iVar14 = iVar12 * param_10[5] + iVar11, -1 < iVar14 && (iVar14 < param_11))) {
            uVar16 = (uint)param_10[1];
            pfVar7 = (float *)(param_18 + uVar16 * iVar14 * 4);
            uVar20 = (uVar16 << 0xe) >> 0x10;
            pcVar18 = (char *)(uVar16 * (iVar12 + iVar8) + *(int *)(param_17 + 8));
            if (uVar20 != 0) {
              fVar28 = *param_19;
              pcVar15 = pcVar18 + 4;
              pfVar9 = pfVar7;
              do {
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar15[-4] * in_s15) * *pfVar9;
                *param_19 = fVar28;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar15[-3] * in_s15) * pfVar9[1];
                *param_19 = fVar28;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar15[-2] * in_s15) * pfVar9[2];
                *param_19 = fVar28;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)pcVar15[-1] * in_s15) * pfVar9[3];
                pcVar15 = pcVar15 + 4;
                *param_19 = fVar28;
                pfVar9 = pfVar9 + 4;
              } while (pcVar18 + (uVar20 - 1 & 0xffff) * 4 + 8 != pcVar15);
              uVar16 = (uint)param_10[1];
              pcVar18 = pcVar18 + uVar20 * 4;
              pfVar7 = pfVar7 + uVar20 * 4;
            }
            if ((uVar16 & 3) != 0) {
              fVar28 = *param_19;
              pcVar15 = pcVar18;
              do {
                pcVar17 = pcVar15 + 1;
                fVar29 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*pcVar15 * in_s15) * fVar29;
                *param_19 = fVar28;
                pcVar15 = pcVar17;
              } while (pcVar17 != pcVar18 + (uVar16 & 3));
            }
            iVar26 = (int)param_10[2];
            iVar12 = iVar12 + 1;
            if (iVar26 <= iVar12) goto LAB_0c3f397a;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar26);
      }
LAB_0c3f397a:
      uVar16 = (uint)*param_10;
      iVar6 = iVar6 + 1;
      param_19 = pfVar5;
    } while (iVar6 < (int)uVar16);
  }
  bVar27 = param_37 == param_20;
  param_20 = param_20 + 1;
  if (bVar27) {
    return;
  }
  goto LAB_0c3f33ee;
code_r0x0c3f2786:
  param_28 = 0;
  pfVar13 = param_33;
LAB_0c3f279a:
  unaff_r11 = pfVar13 + 4;
  unaff_r10 = pfVar9 + 4;
  unaff_r9 = pfVar7 + 4;
  unaff_r8 = pfVar5 + 4;
  param_26 = iVar26 * (param_28 + 2);
  param_27 = iVar26 * (param_28 + 3);
  param_24 = param_28 * iVar26;
  param_25 = param_28 * iVar26 + iVar26;
  *pfVar9 = *(float *)(*(int *)(param_17 + 0xc) + param_28 * 4);
  iVar6 = param_28 * 4;
  iVar11 = iVar6 + 4;
  iVar26 = iVar6 + 8;
  pfVar9[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar11);
  iVar8 = iVar6 + 0xc;
  pfVar9[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar26);
  pfVar9[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar8);
  *pfVar7 = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
  pfVar7[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar11);
  pfVar7[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar26);
  pfVar7[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar8);
  *pfVar5 = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
  pfVar5[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar11);
  pfVar5[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar26);
  pfVar5[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar8);
  *pfVar13 = *(float *)(*(int *)(param_17 + 0xc) + iVar6);
  pfVar13[1] = *(float *)(*(int *)(param_17 + 0xc) + iVar11);
  pfVar13[2] = *(float *)(*(int *)(param_17 + 0xc) + iVar26);
  pfVar13[3] = *(float *)(*(int *)(param_17 + 0xc) + iVar8);
  iVar26 = (int)param_10[2];
  if (0 < iVar26) goto code_r0x0c3f2876;
  goto LAB_0c3f2ff0;
code_r0x0c3f2876:
  param_16 = 0;
LAB_0c3f287a:
  iVar8 = param_16 * param_10[5];
  iVar6 = iVar8 + param_20;
  iVar11 = iVar8 + param_21;
  iVar26 = iVar8 + param_22;
  iVar8 = iVar8 + (int)param_19;
  if (iVar8 < 0) {
    param_7 = 0;
  }
  else {
    param_7 = (uint)(iVar8 < param_11);
  }
  if (iVar6 < 0) {
    in_r12 = 0;
  }
  else {
    in_r12 = (uint)(iVar6 < param_11);
  }
  if (iVar11 < 0) {
    param_8 = 0;
  }
  else {
    param_8 = (uint)(iVar11 < param_11);
  }
  if (iVar26 < 0) {
    param_9 = 0;
  }
  else {
    param_9 = (uint)(iVar26 < param_11);
  }
  uVar16 = (uint)param_10[1];
  param_4 = (float *)(param_18 + uVar16 * iVar8 * 4);
  param_3 = (float *)(param_18 + uVar16 * iVar6 * 4);
  param_2 = (float *)(param_18 + uVar16 * iVar11 * 4);
  param_1 = (float *)(param_18 + uVar16 * iVar26 * 4);
  iVar26 = *(int *)(param_17 + 8);
  param_13 = uVar16 * (param_24 + param_16) + iVar26;
  param_12 = (char *)(uVar16 * (param_25 + param_16) + iVar26);
  param_15 = (char *)(uVar16 * (param_26 + param_16) + iVar26);
  param_14 = (char *)(uVar16 * (param_27 + param_16) + iVar26);
  param_23 = (uVar16 << 0xe) >> 0x10;
  if (param_23 != 0) goto code_r0x0c3f2942;
  goto LAB_0c3f2e4a;
code_r0x0c3f2942:
  in_lr = param_13 + (param_23 - 1 & 0xffff) * 4 + 8;
  unaff_r4 = param_13 + 4;
  pcVar18 = param_15;
  pcVar15 = param_12;
  pcVar17 = param_14;
LAB_0c3f2964:
  param_6 = pcVar17 + 4;
  unaff_r7 = pcVar15 + 4;
  unaff_r6 = pcVar18 + 4;
  in_s9 = (int)pcVar15[1];
  in_s10 = (int)pcVar18[1];
  unaff_d10 = CONCAT44(in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -4) * in_s15,
                       in_s14 + (float)(longlong)(int)*pcVar15 * in_s15);
  in_s11 = (int)pcVar17[1];
  unaff_d9 = CONCAT44(in_s14 + (float)(longlong)(int)*pcVar18 * in_s15,
                      in_s14 + (float)(longlong)(int)*pcVar17 * in_s15);
  unaff_r5 = (int)*(char *)(unaff_r4 + -2);
  unaff_d8 = (ulonglong)(uint)(in_s14 + (float)(longlong)(int)*(char *)(unaff_r4 + -3) * in_s15) <<
             0x20;
  goto code_r0x0c3f29e8;
}


