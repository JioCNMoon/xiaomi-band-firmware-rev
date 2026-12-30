// FUN_0c69a820 @ 0xc69a820  (thumb)

void FUN_0c69a820(undefined4 param_1,short *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,short *param_6,int param_7,undefined4 param_8,int param_9,
                 int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
                 uint param_16,int param_17,int param_18,int param_19,int param_20,float *param_21)

{
  short *psVar1;
  short *psVar2;
  float *pfVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  short *unaff_r6;
  short *psVar13;
  short *unaff_r7;
  int iVar14;
  int unaff_r8;
  int iVar15;
  float *unaff_r10;
  int iVar16;
  uint uVar17;
  short *in_r12;
  short *in_lr;
  float in_s7;
  float in_s9;
  float fVar18;
  float in_s10;
  float fVar19;
  float in_s11;
  float fVar20;
  float in_s12;
  float fVar21;
  int in_s13;
  float in_s14;
  float in_s15;
  
  while( true ) {
    in_s11 = in_s11 + (in_s7 + (float)(longlong)in_s13 * in_s15) * param_3[-1];
    unaff_r10[-2] = in_s11;
    psVar13 = unaff_r7 + 1;
    in_s12 = in_s12 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * param_3[-1];
    unaff_r10[-1] = in_s12;
    if (unaff_r6 == param_2) break;
LAB_0c69a7d4:
    in_s9 = in_s9 + (in_s14 + (float)(longlong)(int)*unaff_r6 * in_s15) * *param_3;
    unaff_r10[-4] = in_s9;
    fVar18 = *param_3;
    param_3 = param_3 + 1;
    in_s10 = in_s10 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * fVar18;
    unaff_r10[-3] = in_s10;
    in_s13 = (int)*in_lr;
    unaff_r6 = unaff_r6 + 1;
    unaff_r7 = psVar13;
    in_r12 = in_r12 + 1;
    in_lr = in_lr + 1;
    in_s7 = in_s14;
  }
LAB_0c69a858:
  unaff_r8 = unaff_r8 + 1;
  iVar15 = (int)param_6[2];
  if (unaff_r8 < iVar15) goto LAB_0c69a4e2;
LAB_0c69a86c:
  param_14 = param_14 + 4;
  param_15 = param_15 + 0x10;
  pfVar5 = unaff_r10;
  if ((int)param_16 <= param_14) {
    iVar6 = (param_16 - 1 >> 2) + 1;
    uVar8 = (uint)*param_6;
    iVar7 = iVar6 * 4;
    pfVar3 = param_21 + iVar6 * 4;
    iVar6 = param_20;
    do {
      pfVar5 = pfVar3;
      if (iVar7 < (int)uVar8) {
        do {
          iVar16 = iVar7 * iVar15;
          pfVar5 = pfVar3 + 1;
          *pfVar3 = *(float *)(*(int *)(param_17 + 0xc) + iVar7 * 4);
          iVar15 = (int)param_6[2];
          if (0 < iVar15) {
            iVar14 = 0;
            do {
              while ((iVar11 = iVar14 * param_6[5] + param_7, -1 < iVar11 && (iVar11 < param_12))) {
                uVar8 = (uint)param_6[1];
                pfVar12 = (float *)(param_18 + uVar8 * iVar11 * 4);
                uVar17 = (uVar8 << 0xe) >> 0x10;
                psVar13 = (short *)(*(int *)(param_17 + 8) + uVar8 * (iVar14 + iVar16) * 2);
                if (uVar17 != 0) {
                  fVar18 = *pfVar3;
                  psVar9 = psVar13 + 4;
                  pfVar10 = pfVar12;
                  do {
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar9[-4] * in_s15) *
                                      *pfVar10;
                    *pfVar3 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar9[-3] * in_s15) *
                                      pfVar10[1];
                    *pfVar3 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar9[-2] * in_s15) *
                                      pfVar10[2];
                    *pfVar3 = fVar18;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar9[-1] * in_s15) *
                                      pfVar10[3];
                    psVar9 = psVar9 + 4;
                    *pfVar3 = fVar18;
                    pfVar10 = pfVar10 + 4;
                  } while (psVar13 + (uVar17 - 1 & 0xffff) * 4 + 8 != psVar9);
                  uVar8 = (uint)param_6[1];
                  psVar13 = psVar13 + uVar17 * 4;
                  pfVar12 = pfVar12 + uVar17 * 4;
                }
                if ((uVar8 & 3) != 0) {
                  fVar18 = *pfVar3;
                  pfVar10 = pfVar12 + (uVar8 & 3);
                  do {
                    fVar19 = *pfVar12;
                    pfVar12 = pfVar12 + 1;
                    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * fVar19;
                    *pfVar3 = fVar18;
                    psVar13 = psVar13 + 1;
                  } while (pfVar12 != pfVar10);
                }
                iVar15 = (int)param_6[2];
                iVar14 = iVar14 + 1;
                if (iVar15 <= iVar14) goto LAB_0c69aa02;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar15);
          }
LAB_0c69aa02:
          uVar8 = (uint)*param_6;
          iVar7 = iVar7 + 1;
          pfVar3 = pfVar5;
        } while (iVar7 < (int)uVar8);
      }
      param_20 = iVar6 + 1;
      if (param_19 == iVar6) {
        return;
      }
      param_16 = uVar8 & 0xfffffffc;
      param_7 = param_20 * param_6[3] - (int)param_6[4];
      if (0 < (int)param_16) goto code_r0x0c69a468;
      iVar7 = 0;
      pfVar3 = pfVar5;
      iVar6 = param_20;
    } while( true );
  }
  goto LAB_0c69a47a;
code_r0x0c69a468:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar5;
LAB_0c69a47a:
  unaff_r10 = pfVar5 + 4;
  *pfVar5 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = iVar15 * (param_14 + 2);
  param_13 = iVar15 * (param_14 + 3);
  param_9 = param_14 * iVar15;
  param_10 = param_14 * iVar15 + iVar15;
  pfVar5[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar5[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar5[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  iVar15 = (int)param_6[2];
  if (iVar15 < 1) goto LAB_0c69a86c;
  unaff_r8 = 0;
LAB_0c69a4e2:
  iVar6 = unaff_r8 * param_6[5] + param_7;
  if ((iVar6 < 0) || (param_12 <= iVar6)) goto LAB_0c69a4d8;
  uVar8 = (uint)param_6[1];
  param_3 = (float *)(param_18 + uVar8 * iVar6 * 4);
  iVar15 = *(int *)(param_17 + 8);
  uVar17 = (uVar8 << 0xe) >> 0x10;
  unaff_r6 = (short *)(iVar15 + uVar8 * (param_9 + unaff_r8) * 2);
  in_r12 = (short *)(iVar15 + uVar8 * (param_10 + unaff_r8) * 2);
  in_lr = (short *)(iVar15 + uVar8 * (param_11 + unaff_r8) * 2);
  psVar13 = (short *)(iVar15 + uVar8 * (param_13 + unaff_r8) * 2);
  if (uVar17 != 0) {
    fVar18 = unaff_r10[-4];
    fVar19 = unaff_r10[-3];
    fVar20 = unaff_r10[-2];
    fVar21 = unaff_r10[-1];
    psVar4 = unaff_r6 + 4;
    psVar9 = psVar13;
    pfVar5 = param_3;
    psVar1 = in_lr;
    psVar2 = in_r12;
    do {
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar4[-4] * in_s15) * *pfVar5;
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*psVar2 * in_s15) * *pfVar5;
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*psVar1 * in_s15) * *pfVar5;
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*psVar9 * in_s15) * *pfVar5;
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar4[-3] * in_s15) * pfVar5[1];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar2[1] * in_s15) * pfVar5[1];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[1] * in_s15) * pfVar5[1];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar9[1] * in_s15) * pfVar5[1];
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar4[-2] * in_s15) * pfVar5[2];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar2[2] * in_s15) * pfVar5[2];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[2] * in_s15) * pfVar5[2];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar9[2] * in_s15) * pfVar5[2];
      unaff_r10[-1] = fVar21;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar4[-1] * in_s15) * pfVar5[3];
      unaff_r10[-4] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar2[3] * in_s15) * pfVar5[3];
      unaff_r10[-3] = fVar19;
      fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar1[3] * in_s15) * pfVar5[3];
      unaff_r10[-2] = fVar20;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar9[3] * in_s15) * pfVar5[3];
      psVar4 = psVar4 + 4;
      unaff_r10[-1] = fVar21;
      psVar9 = psVar9 + 4;
      pfVar5 = pfVar5 + 4;
      psVar1 = psVar1 + 4;
      psVar2 = psVar2 + 4;
    } while (unaff_r6 + (uVar17 - 1 & 0xffff) * 4 + 8 != psVar4);
    uVar8 = (uint)param_6[1];
    unaff_r6 = unaff_r6 + uVar17 * 4;
    in_lr = in_lr + uVar17 * 4;
    in_r12 = in_r12 + uVar17 * 4;
    psVar13 = psVar13 + uVar17 * 4;
    param_3 = param_3 + uVar17 * 4;
  }
  if ((uVar8 & 3) != 0) {
    in_s9 = unaff_r10[-4];
    in_s10 = unaff_r10[-3];
    in_s11 = unaff_r10[-2];
    in_s12 = unaff_r10[-1];
    param_2 = unaff_r6 + (uVar8 & 3);
    goto LAB_0c69a7d4;
  }
  goto LAB_0c69a858;
LAB_0c69a4d8:
  unaff_r8 = unaff_r8 + 1;
  if (iVar15 <= unaff_r8) goto LAB_0c69a86c;
  goto LAB_0c69a4e2;
}


