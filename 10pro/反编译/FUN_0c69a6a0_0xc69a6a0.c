// FUN_0c69a6a0 @ 0xc69a6a0  (thumb)

void FUN_0c69a6a0(short *param_1,short *param_2,undefined4 param_3,float *param_4,undefined4 param_5
                 ,short *param_6,int param_7,float *param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,int param_15,uint param_16,int param_17,
                 int param_18,int param_19,int param_20,float *param_21)

{
  short *psVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  float *pfVar8;
  short *unaff_r4;
  int iVar9;
  float *pfVar10;
  short *unaff_r5;
  short *psVar11;
  short *unaff_r6;
  short *unaff_r7;
  int iVar12;
  int unaff_r8;
  short *unaff_r9;
  int iVar13;
  uint uVar14;
  float *unaff_r10;
  int iVar15;
  uint unaff_r11;
  short *in_r12;
  short *in_lr;
  float in_s10;
  float fVar16;
  float in_s11;
  float fVar17;
  float in_s12;
  float fVar18;
  float in_s13;
  float fVar19;
  float in_s14;
  float in_s15;
  
  while( true ) {
    unaff_r10[-4] = in_s10;
    fVar17 = in_s11 + (in_s14 + (float)(longlong)(int)unaff_r5[-2] * in_s15) * param_4[-2];
    unaff_r10[-3] = fVar17;
    fVar18 = in_s12 + (in_s14 + (float)(longlong)(int)unaff_r4[-2] * in_s15) * param_4[-2];
    unaff_r10[-2] = fVar18;
    fVar19 = in_s13 + (in_s14 + (float)(longlong)(int)param_1[-2] * in_s15) * param_4[-2];
    unaff_r10[-1] = fVar19;
    fVar16 = in_s10 + (in_s14 + (float)(longlong)(int)param_2[-1] * in_s15) * param_4[-1];
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r5[-1] * in_s15) * param_4[-1];
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)unaff_r4[-1] * in_s15) * param_4[-1];
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)param_1[-1] * in_s15) * param_4[-1];
    param_2 = param_2 + 4;
    unaff_r10[-1] = fVar19;
    psVar11 = param_1;
    pfVar3 = param_4;
    psVar7 = unaff_r4;
    psVar1 = unaff_r5;
    if (unaff_r9 == param_2) break;
LAB_0c69a584:
    unaff_r5 = psVar1 + 4;
    unaff_r4 = psVar7 + 4;
    param_4 = pfVar3 + 4;
    param_1 = psVar11 + 4;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-4] * in_s15) * *pfVar3;
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)*psVar1 * in_s15) * *pfVar3;
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar3;
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * *pfVar3;
    unaff_r10[-1] = fVar19;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-3] * in_s15) * pfVar3[1];
    unaff_r10[-4] = fVar16;
    in_s11 = fVar17 + (in_s14 + (float)(longlong)(int)psVar1[1] * in_s15) * pfVar3[1];
    unaff_r10[-3] = in_s11;
    in_s12 = fVar18 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) * pfVar3[1];
    unaff_r10[-2] = in_s12;
    in_s13 = fVar19 + (in_s14 + (float)(longlong)(int)psVar11[1] * in_s15) * pfVar3[1];
    unaff_r10[-1] = in_s13;
    in_s10 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-2] * in_s15) * pfVar3[2];
  }
  uVar6 = (uint)param_6[1];
  unaff_r6 = unaff_r6 + unaff_r11 * 4;
  in_lr = in_lr + unaff_r11 * 4;
  in_r12 = in_r12 + unaff_r11 * 4;
  unaff_r7 = unaff_r7 + unaff_r11 * 4;
  pfVar3 = param_8 + unaff_r11 * 4;
LAB_0c69a7b8:
  if ((uVar6 & 3) != 0) {
    fVar16 = unaff_r10[-4];
    fVar17 = unaff_r10[-3];
    fVar18 = unaff_r10[-2];
    fVar19 = unaff_r10[-1];
    psVar11 = unaff_r6;
    do {
      psVar7 = psVar11 + 1;
      fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * *pfVar3;
      unaff_r10[-4] = fVar16;
      fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *pfVar3;
      unaff_r10[-3] = fVar17;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*in_lr * in_s15) * *pfVar3;
      unaff_r10[-2] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * *pfVar3;
      unaff_r10[-1] = fVar19;
      pfVar3 = pfVar3 + 1;
      psVar11 = psVar7;
      unaff_r7 = unaff_r7 + 1;
      in_r12 = in_r12 + 1;
      in_lr = in_lr + 1;
    } while (psVar7 != unaff_r6 + (uVar6 & 3));
  }
  unaff_r8 = unaff_r8 + 1;
  iVar13 = (int)param_6[2];
  if (unaff_r8 < iVar13) goto LAB_0c69a4e2;
LAB_0c69a86c:
  param_14 = param_14 + 4;
  param_15 = param_15 + 0x10;
  pfVar3 = unaff_r10;
  if ((int)param_16 <= param_14) {
    iVar4 = (param_16 - 1 >> 2) + 1;
    uVar6 = (uint)*param_6;
    iVar5 = iVar4 * 4;
    pfVar2 = param_21 + iVar4 * 4;
    iVar4 = param_20;
    do {
      pfVar3 = pfVar2;
      if (iVar5 < (int)uVar6) {
        do {
          iVar15 = iVar5 * iVar13;
          pfVar3 = pfVar2 + 1;
          *pfVar2 = *(float *)(*(int *)(param_17 + 0xc) + iVar5 * 4);
          iVar13 = (int)param_6[2];
          if (0 < iVar13) {
            iVar12 = 0;
            do {
              while ((iVar9 = iVar12 * param_6[5] + param_7, -1 < iVar9 && (iVar9 < param_12))) {
                uVar6 = (uint)param_6[1];
                pfVar10 = (float *)(param_18 + uVar6 * iVar9 * 4);
                uVar14 = (uVar6 << 0xe) >> 0x10;
                psVar11 = (short *)(*(int *)(param_17 + 8) + uVar6 * (iVar12 + iVar15) * 2);
                if (uVar14 != 0) {
                  fVar16 = *pfVar2;
                  psVar7 = psVar11 + 4;
                  pfVar8 = pfVar10;
                  do {
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)psVar7[-4] * in_s15) * *pfVar8
                    ;
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)psVar7[-3] * in_s15) *
                                      pfVar8[1];
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)psVar7[-2] * in_s15) *
                                      pfVar8[2];
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)psVar7[-1] * in_s15) *
                                      pfVar8[3];
                    psVar7 = psVar7 + 4;
                    *pfVar2 = fVar16;
                    pfVar8 = pfVar8 + 4;
                  } while (psVar11 + (uVar14 - 1 & 0xffff) * 4 + 8 != psVar7);
                  uVar6 = (uint)param_6[1];
                  psVar11 = psVar11 + uVar14 * 4;
                  pfVar10 = pfVar10 + uVar14 * 4;
                }
                if ((uVar6 & 3) != 0) {
                  fVar16 = *pfVar2;
                  pfVar8 = pfVar10 + (uVar6 & 3);
                  do {
                    fVar17 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * fVar17;
                    *pfVar2 = fVar16;
                    psVar11 = psVar11 + 1;
                  } while (pfVar10 != pfVar8);
                }
                iVar13 = (int)param_6[2];
                iVar12 = iVar12 + 1;
                if (iVar13 <= iVar12) goto LAB_0c69aa02;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar13);
          }
LAB_0c69aa02:
          uVar6 = (uint)*param_6;
          iVar5 = iVar5 + 1;
          pfVar2 = pfVar3;
        } while (iVar5 < (int)uVar6);
      }
      param_20 = iVar4 + 1;
      if (param_19 == iVar4) {
        return;
      }
      param_16 = uVar6 & 0xfffffffc;
      param_7 = param_20 * param_6[3] - (int)param_6[4];
      if (0 < (int)param_16) goto code_r0x0c69a468;
      iVar5 = 0;
      pfVar2 = pfVar3;
      iVar4 = param_20;
    } while( true );
  }
  goto LAB_0c69a47a;
code_r0x0c69a468:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar3;
LAB_0c69a47a:
  unaff_r10 = pfVar3 + 4;
  *pfVar3 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = iVar13 * (param_14 + 2);
  param_13 = iVar13 * (param_14 + 3);
  param_9 = param_14 * iVar13;
  param_10 = param_14 * iVar13 + iVar13;
  pfVar3[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar3[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar3[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  iVar13 = (int)param_6[2];
  if (0 < iVar13) {
    unaff_r8 = 0;
LAB_0c69a4e2:
    do {
      iVar4 = unaff_r8 * param_6[5] + param_7;
      if ((-1 < iVar4) && (iVar4 < param_12)) {
        uVar6 = (uint)param_6[1];
        pfVar3 = (float *)(param_18 + uVar6 * iVar4 * 4);
        iVar13 = *(int *)(param_17 + 8);
        unaff_r11 = (uVar6 << 0xe) >> 0x10;
        unaff_r6 = (short *)(iVar13 + uVar6 * (param_9 + unaff_r8) * 2);
        in_r12 = (short *)(iVar13 + uVar6 * (param_10 + unaff_r8) * 2);
        in_lr = (short *)(iVar13 + uVar6 * (param_11 + unaff_r8) * 2);
        unaff_r7 = (short *)(iVar13 + uVar6 * (param_13 + unaff_r8) * 2);
        if (unaff_r11 == 0) goto LAB_0c69a7b8;
        fVar16 = unaff_r10[-4];
        fVar17 = unaff_r10[-3];
        fVar18 = unaff_r10[-2];
        fVar19 = unaff_r10[-1];
        unaff_r9 = unaff_r6 + (unaff_r11 - 1 & 0xffff) * 4 + 8;
        param_2 = unaff_r6 + 4;
        psVar11 = unaff_r7;
        psVar7 = in_lr;
        psVar1 = in_r12;
        param_8 = pfVar3;
        goto LAB_0c69a584;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < iVar13);
  }
  goto LAB_0c69a86c;
}


