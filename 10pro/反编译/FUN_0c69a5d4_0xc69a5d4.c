// FUN_0c69a5d4 @ 0xc69a5d4  (thumb)

void FUN_0c69a5d4(short *param_1,short *param_2,undefined4 param_3,float *param_4,undefined4 param_5
                 ,short *param_6,int param_7,float *param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,int param_15,uint param_16,int param_17,
                 int param_18,int param_19,int param_20,float *param_21)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  float *pfVar7;
  short *unaff_r4;
  int iVar8;
  float *pfVar9;
  short *unaff_r5;
  short *psVar10;
  short *unaff_r6;
  short *unaff_r7;
  int iVar11;
  int unaff_r8;
  short *unaff_r9;
  int iVar12;
  uint uVar13;
  float *unaff_r10;
  int iVar14;
  uint unaff_r11;
  short *in_r12;
  short *in_lr;
  float in_s7;
  float in_s9;
  float in_s10;
  float fVar15;
  float in_s11;
  float fVar16;
  float in_s12;
  float fVar17;
  float in_s13;
  float fVar18;
  float in_s14;
  float in_s15;
  
  while( true ) {
    fVar17 = in_s12 + (in_s7 + in_s9 * in_s15) * param_4[-4];
    unaff_r10[-2] = fVar17;
    fVar18 = in_s13 + (in_s14 + (float)(longlong)(int)param_1[-4] * in_s15) * param_4[-4];
    unaff_r10[-1] = fVar18;
    fVar15 = in_s10 + (in_s14 + (float)(longlong)(int)param_2[-3] * in_s15) * param_4[-3];
    unaff_r10[-4] = fVar15;
    fVar16 = in_s11 + (in_s14 + (float)(longlong)(int)unaff_r5[-3] * in_s15) * param_4[-3];
    unaff_r10[-3] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r4[-3] * in_s15) * param_4[-3];
    unaff_r10[-2] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)param_1[-3] * in_s15) * param_4[-3];
    unaff_r10[-1] = fVar18;
    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)param_2[-2] * in_s15) * param_4[-2];
    unaff_r10[-4] = fVar15;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)unaff_r5[-2] * in_s15) * param_4[-2];
    unaff_r10[-3] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r4[-2] * in_s15) * param_4[-2];
    unaff_r10[-2] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)param_1[-2] * in_s15) * param_4[-2];
    unaff_r10[-1] = fVar18;
    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)param_2[-1] * in_s15) * param_4[-1];
    unaff_r10[-4] = fVar15;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)unaff_r5[-1] * in_s15) * param_4[-1];
    unaff_r10[-3] = fVar16;
    in_s12 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r4[-1] * in_s15) * param_4[-1];
    unaff_r10[-2] = in_s12;
    in_s13 = fVar18 + (in_s14 + (float)(longlong)(int)param_1[-1] * in_s15) * param_4[-1];
    param_2 = param_2 + 4;
    unaff_r10[-1] = in_s13;
    pfVar2 = param_4;
    psVar10 = unaff_r4;
    psVar6 = unaff_r5;
    if (unaff_r9 == param_2) break;
LAB_0c69a584:
    unaff_r5 = psVar6 + 4;
    unaff_r4 = psVar10 + 4;
    param_4 = pfVar2 + 4;
    param_1 = param_1 + 4;
    in_s10 = fVar15 + (in_s14 + (float)(longlong)(int)param_2[-4] * in_s15) * *pfVar2;
    unaff_r10[-4] = in_s10;
    in_s11 = fVar16 + (in_s14 + (float)(longlong)(int)*psVar6 * in_s15) * *pfVar2;
    unaff_r10[-3] = in_s11;
    in_s9 = (float)(longlong)(int)*psVar10;
    in_s7 = in_s14;
  }
  uVar5 = (uint)param_6[1];
  unaff_r6 = unaff_r6 + unaff_r11 * 4;
  in_lr = in_lr + unaff_r11 * 4;
  in_r12 = in_r12 + unaff_r11 * 4;
  unaff_r7 = unaff_r7 + unaff_r11 * 4;
  pfVar2 = param_8 + unaff_r11 * 4;
LAB_0c69a7b8:
  if ((uVar5 & 3) != 0) {
    fVar15 = unaff_r10[-4];
    fVar16 = unaff_r10[-3];
    fVar17 = unaff_r10[-2];
    fVar18 = unaff_r10[-1];
    psVar10 = unaff_r6;
    do {
      psVar6 = psVar10 + 1;
      fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)*psVar10 * in_s15) * *pfVar2;
      unaff_r10[-4] = fVar15;
      fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *pfVar2;
      unaff_r10[-3] = fVar16;
      fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)*in_lr * in_s15) * *pfVar2;
      unaff_r10[-2] = fVar17;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * *pfVar2;
      unaff_r10[-1] = fVar18;
      pfVar2 = pfVar2 + 1;
      psVar10 = psVar6;
      unaff_r7 = unaff_r7 + 1;
      in_r12 = in_r12 + 1;
      in_lr = in_lr + 1;
    } while (psVar6 != unaff_r6 + (uVar5 & 3));
  }
  unaff_r8 = unaff_r8 + 1;
  iVar12 = (int)param_6[2];
  if (unaff_r8 < iVar12) goto LAB_0c69a4e2;
LAB_0c69a86c:
  param_14 = param_14 + 4;
  param_15 = param_15 + 0x10;
  pfVar2 = unaff_r10;
  if ((int)param_16 <= param_14) {
    iVar3 = (param_16 - 1 >> 2) + 1;
    uVar5 = (uint)*param_6;
    iVar4 = iVar3 * 4;
    pfVar1 = param_21 + iVar3 * 4;
    iVar3 = param_20;
    do {
      pfVar2 = pfVar1;
      if (iVar4 < (int)uVar5) {
        do {
          iVar14 = iVar4 * iVar12;
          pfVar2 = pfVar1 + 1;
          *pfVar1 = *(float *)(*(int *)(param_17 + 0xc) + iVar4 * 4);
          iVar12 = (int)param_6[2];
          if (0 < iVar12) {
            iVar11 = 0;
            do {
              while ((iVar8 = iVar11 * param_6[5] + param_7, -1 < iVar8 && (iVar8 < param_12))) {
                uVar5 = (uint)param_6[1];
                pfVar9 = (float *)(param_18 + uVar5 * iVar8 * 4);
                uVar13 = (uVar5 << 0xe) >> 0x10;
                psVar10 = (short *)(*(int *)(param_17 + 8) + uVar5 * (iVar11 + iVar14) * 2);
                if (uVar13 != 0) {
                  fVar15 = *pfVar1;
                  psVar6 = psVar10 + 4;
                  pfVar7 = pfVar9;
                  do {
                    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)psVar6[-4] * in_s15) * *pfVar7
                    ;
                    *pfVar1 = fVar15;
                    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)psVar6[-3] * in_s15) *
                                      pfVar7[1];
                    *pfVar1 = fVar15;
                    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)psVar6[-2] * in_s15) *
                                      pfVar7[2];
                    *pfVar1 = fVar15;
                    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)psVar6[-1] * in_s15) *
                                      pfVar7[3];
                    psVar6 = psVar6 + 4;
                    *pfVar1 = fVar15;
                    pfVar7 = pfVar7 + 4;
                  } while (psVar10 + (uVar13 - 1 & 0xffff) * 4 + 8 != psVar6);
                  uVar5 = (uint)param_6[1];
                  psVar10 = psVar10 + uVar13 * 4;
                  pfVar9 = pfVar9 + uVar13 * 4;
                }
                if ((uVar5 & 3) != 0) {
                  fVar15 = *pfVar1;
                  pfVar7 = pfVar9 + (uVar5 & 3);
                  do {
                    fVar16 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    fVar15 = fVar15 + (in_s14 + (float)(longlong)(int)*psVar10 * in_s15) * fVar16;
                    *pfVar1 = fVar15;
                    psVar10 = psVar10 + 1;
                  } while (pfVar9 != pfVar7);
                }
                iVar12 = (int)param_6[2];
                iVar11 = iVar11 + 1;
                if (iVar12 <= iVar11) goto LAB_0c69aa02;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar12);
          }
LAB_0c69aa02:
          uVar5 = (uint)*param_6;
          iVar4 = iVar4 + 1;
          pfVar1 = pfVar2;
        } while (iVar4 < (int)uVar5);
      }
      param_20 = iVar3 + 1;
      if (param_19 == iVar3) {
        return;
      }
      param_16 = uVar5 & 0xfffffffc;
      param_7 = param_20 * param_6[3] - (int)param_6[4];
      if (0 < (int)param_16) goto code_r0x0c69a468;
      iVar4 = 0;
      pfVar1 = pfVar2;
      iVar3 = param_20;
    } while( true );
  }
  goto LAB_0c69a47a;
code_r0x0c69a468:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar2;
LAB_0c69a47a:
  unaff_r10 = pfVar2 + 4;
  *pfVar2 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = iVar12 * (param_14 + 2);
  param_13 = iVar12 * (param_14 + 3);
  param_9 = param_14 * iVar12;
  param_10 = param_14 * iVar12 + iVar12;
  pfVar2[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar2[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar2[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  iVar12 = (int)param_6[2];
  if (0 < iVar12) {
    unaff_r8 = 0;
LAB_0c69a4e2:
    do {
      iVar3 = unaff_r8 * param_6[5] + param_7;
      if ((-1 < iVar3) && (iVar3 < param_12)) {
        uVar5 = (uint)param_6[1];
        pfVar2 = (float *)(param_18 + uVar5 * iVar3 * 4);
        iVar12 = *(int *)(param_17 + 8);
        unaff_r11 = (uVar5 << 0xe) >> 0x10;
        unaff_r6 = (short *)(iVar12 + uVar5 * (param_9 + unaff_r8) * 2);
        in_r12 = (short *)(iVar12 + uVar5 * (param_10 + unaff_r8) * 2);
        in_lr = (short *)(iVar12 + uVar5 * (param_11 + unaff_r8) * 2);
        unaff_r7 = (short *)(iVar12 + uVar5 * (param_13 + unaff_r8) * 2);
        if (unaff_r11 == 0) goto LAB_0c69a7b8;
        fVar15 = unaff_r10[-4];
        fVar16 = unaff_r10[-3];
        in_s12 = unaff_r10[-2];
        in_s13 = unaff_r10[-1];
        unaff_r9 = unaff_r6 + (unaff_r11 - 1 & 0xffff) * 4 + 8;
        param_2 = unaff_r6 + 4;
        param_1 = unaff_r7;
        psVar10 = in_lr;
        psVar6 = in_r12;
        param_8 = pfVar2;
        goto LAB_0c69a584;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < iVar12);
  }
  goto LAB_0c69a86c;
}


