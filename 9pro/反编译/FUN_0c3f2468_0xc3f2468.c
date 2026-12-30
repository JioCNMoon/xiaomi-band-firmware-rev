// FUN_0c3f2468 @ 0xc3f2468  (thumb)

void FUN_0c3f2468(undefined4 param_1,undefined4 param_2,int param_3,short *param_4,short *param_5,
                 int param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,uint param_15,float *param_16,int param_17,
                 int param_18,int param_19)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  short *psVar7;
  uint uVar8;
  float *pfVar9;
  float *unaff_r5;
  int iVar10;
  short *unaff_r6;
  int unaff_r7;
  int iVar11;
  short *psVar12;
  short *unaff_r8;
  short *psVar13;
  short *unaff_r9;
  float *unaff_r10;
  int iVar14;
  uint uVar15;
  short *psVar16;
  short *in_r12;
  int iVar17;
  float in_s7;
  float in_s9;
  float fVar18;
  float in_s10;
  float fVar19;
  float in_s11;
  float fVar20;
  float in_s12;
  float fVar21;
  float in_s14;
  float in_s15;
  int in_stack_00000080;
  
  while( true ) {
    in_s9 = in_s9 + (in_s7 + (float)(longlong)param_3 * in_s15) * *unaff_r5;
    unaff_r10[-4] = in_s9;
    psVar13 = unaff_r9 + 1;
    pfVar9 = unaff_r5 + 1;
    in_s10 = in_s10 + (in_s14 + (float)(longlong)(int)*unaff_r9 * in_s15) * *unaff_r5;
    unaff_r10[-3] = in_s10;
    psVar12 = unaff_r8 + 1;
    in_s11 = in_s11 + (in_s14 + (float)(longlong)(int)*unaff_r8 * in_s15) * *unaff_r5;
    unaff_r10[-2] = in_s11;
    psVar16 = in_r12 + 1;
    in_s12 = in_s12 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *unaff_r5;
    unaff_r10[-1] = in_s12;
    if (unaff_r6 == param_4) break;
LAB_0c3f2460:
    param_3 = (int)*unaff_r6;
    unaff_r5 = pfVar9;
    unaff_r6 = unaff_r6 + 1;
    unaff_r8 = psVar12;
    unaff_r9 = psVar13;
    in_r12 = psVar16;
    in_s7 = in_s14;
  }
LAB_0c3f24e4:
  unaff_r7 = unaff_r7 + 1;
  iVar17 = (int)param_5[2];
  if (unaff_r7 < iVar17) goto LAB_0c3f2172;
LAB_0c3f24f2:
  param_14 = param_14 + 0x10;
  param_13 = param_13 + 4;
  pfVar9 = unaff_r10;
  if ((int)param_15 <= param_13) {
    iVar10 = (param_15 - 1 >> 2) + 1;
    param_16 = param_16 + iVar10 * 4;
    uVar8 = (uint)*param_5;
    iVar10 = iVar10 * 4;
    do {
      if (iVar10 < (int)uVar8) {
        do {
          iVar14 = iVar10 * iVar17;
          pfVar9 = param_16 + 1;
          *param_16 = *(float *)(*(int *)(param_17 + 0xc) + iVar10 * 4);
          iVar17 = (int)param_5[2];
          if (0 < iVar17) {
            iVar11 = 0;
            do {
              while ((iVar5 = iVar11 * param_5[5] + param_6, -1 < iVar5 && (iVar5 < param_10))) {
                uVar8 = (uint)param_5[1];
                pfVar6 = (float *)(param_18 + uVar8 * iVar5 * 4);
                uVar15 = (uVar8 << 0xe) >> 0x10;
                psVar12 = (short *)(*(int *)(param_17 + 8) + uVar8 * (iVar11 + iVar14) * 2);
                if (uVar15 != 0) {
                  fVar18 = *param_16;
                  psVar13 = psVar12 + 4;
                  pfVar4 = pfVar6;
                  do {
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar13[-4] * in_s15) *
                                      *pfVar4;
                    *param_16 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar13[-3] * in_s15) *
                                      pfVar4[1];
                    *param_16 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar13[-2] * in_s15) *
                                      pfVar4[2];
                    *param_16 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar13[-1] * in_s15) *
                                      pfVar4[3];
                    psVar13 = psVar13 + 4;
                    *param_16 = fVar18;
                    pfVar4 = pfVar4 + 4;
                  } while (psVar12 + (uVar15 - 1 & 0xffff) * 4 + 8 != psVar13);
                  uVar8 = (uint)param_5[1];
                  psVar12 = psVar12 + uVar15 * 4;
                  pfVar6 = pfVar6 + uVar15 * 4;
                }
                if ((uVar8 & 3) != 0) {
                  fVar18 = *param_16;
                  psVar13 = psVar12;
                  do {
                    psVar16 = psVar13 + 1;
                    fVar19 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * fVar19;
                    *param_16 = fVar18;
                    psVar13 = psVar16;
                  } while (psVar16 != psVar12 + (uVar8 & 3));
                }
                iVar17 = (int)param_5[2];
                iVar11 = iVar11 + 1;
                if (iVar17 <= iVar11) goto LAB_0c3f2688;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar17);
          }
LAB_0c3f2688:
          uVar8 = (uint)*param_5;
          iVar10 = iVar10 + 1;
          param_16 = pfVar9;
        } while (iVar10 < (int)uVar8);
      }
      iVar10 = param_19 + 1;
      if (in_stack_00000080 == param_19) {
        return;
      }
      param_15 = uVar8 & 0xfffffffc;
      param_6 = iVar10 * param_5[3] - (int)param_5[4];
      param_19 = iVar10;
      if (0 < (int)param_15) goto code_r0x0c3f20fe;
      iVar10 = 0;
    } while( true );
  }
  goto LAB_0c3f210e;
code_r0x0c3f20fe:
  param_14 = 0;
  param_13 = 0;
  pfVar9 = param_16;
LAB_0c3f210e:
  unaff_r10 = pfVar9 + 4;
  *pfVar9 = *(float *)(*(int *)(param_17 + 0xc) + param_14);
  param_11 = iVar17 * (param_13 + 2);
  param_12 = iVar17 * (param_13 + 3);
  param_8 = param_13 * iVar17;
  param_9 = param_13 * iVar17 + iVar17;
  pfVar9[1] = *(float *)(*(int *)(param_17 + 0xc) + param_14 + 4);
  pfVar9[2] = *(float *)(*(int *)(param_17 + 0xc) + param_14 + 8);
  pfVar9[3] = *(float *)(*(int *)(param_17 + 0xc) + param_14 + 0xc);
  iVar17 = (int)param_5[2];
  if (iVar17 < 1) goto LAB_0c3f24f2;
  unaff_r7 = 0;
LAB_0c3f2172:
  iVar10 = unaff_r7 * param_5[5] + param_6;
  if ((iVar10 < 0) || (param_10 <= iVar10)) goto LAB_0c3f216a;
  uVar8 = (uint)param_5[1];
  pfVar9 = (float *)(param_18 + uVar8 * iVar10 * 4);
  uVar15 = (uVar8 << 0xe) >> 0x10;
  iVar17 = *(int *)(param_17 + 8);
  unaff_r6 = (short *)(iVar17 + uVar8 * (param_8 + unaff_r7) * 2);
  psVar13 = (short *)(iVar17 + uVar8 * (param_9 + unaff_r7) * 2);
  psVar12 = (short *)(iVar17 + uVar8 * (param_11 + unaff_r7) * 2);
  psVar16 = (short *)(iVar17 + uVar8 * (param_12 + unaff_r7) * 2);
  if (uVar15 != 0) {
    fVar18 = unaff_r10[-4];
    fVar19 = unaff_r10[-3];
    fVar20 = unaff_r10[-2];
    fVar21 = unaff_r10[-1];
    psVar7 = unaff_r6 + 4;
    psVar1 = psVar12;
    psVar2 = psVar16;
    pfVar6 = pfVar9;
    psVar3 = psVar13;
    do {
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar7[-4] * in_s15) * *pfVar6;
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*psVar3 * in_s15) * *pfVar6;
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*psVar1 * in_s15) * *pfVar6;
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*psVar2 * in_s15) * *pfVar6;
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar7[-3] * in_s15) * pfVar6[1];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar3[1] * in_s15) * pfVar6[1];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[1] * in_s15) * pfVar6[1];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar2[1] * in_s15) * pfVar6[1];
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar7[-2] * in_s15) * pfVar6[2];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar3[2] * in_s15) * pfVar6[2];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[2] * in_s15) * pfVar6[2];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar2[2] * in_s15) * pfVar6[2];
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar7[-1] * in_s15) * pfVar6[3];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar3[3] * in_s15) * pfVar6[3];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[3] * in_s15) * pfVar6[3];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar2[3] * in_s15) * pfVar6[3];
      psVar7 = psVar7 + 4;
      unaff_r10[-1] = fVar21;
      psVar1 = psVar1 + 4;
      psVar2 = psVar2 + 4;
      pfVar6 = pfVar6 + 4;
      psVar3 = psVar3 + 4;
    } while (unaff_r6 + (uVar15 - 1 & 0xffff) * 4 + 8 != psVar7);
    uVar8 = (uint)param_5[1];
    unaff_r6 = unaff_r6 + uVar15 * 4;
    psVar13 = psVar13 + uVar15 * 4;
    psVar12 = psVar12 + uVar15 * 4;
    psVar16 = psVar16 + uVar15 * 4;
    pfVar9 = pfVar9 + uVar15 * 4;
  }
  if ((uVar8 & 3) != 0) {
    in_s9 = unaff_r10[-4];
    in_s10 = unaff_r10[-3];
    in_s11 = unaff_r10[-2];
    in_s12 = unaff_r10[-1];
    param_4 = unaff_r6 + (uVar8 & 3);
    goto LAB_0c3f2460;
  }
  goto LAB_0c3f24e4;
LAB_0c3f216a:
  unaff_r7 = unaff_r7 + 1;
  if (iVar17 <= unaff_r7) goto LAB_0c3f24f2;
  goto LAB_0c3f2172;
}


