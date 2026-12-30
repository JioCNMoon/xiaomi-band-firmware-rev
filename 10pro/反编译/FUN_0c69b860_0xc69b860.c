// FUN_0c69b860 @ 0xc69b860  (thumb)

void FUN_0c69b860(undefined4 param_1,char *param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,short *param_6,int param_7,undefined4 param_8,int param_9,
                 int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
                 uint param_16,int param_17,int param_18,int param_19,int param_20,float *param_21)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  char *unaff_r6;
  char *pcVar10;
  char *unaff_r7;
  char *pcVar11;
  int iVar12;
  int unaff_r8;
  char *unaff_r9;
  int iVar13;
  uint uVar14;
  float *unaff_r10;
  int iVar15;
  uint unaff_r11;
  char *in_r12;
  char *in_lr;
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
  
  pcVar9 = in_lr;
  pcVar10 = in_r12;
  pcVar11 = unaff_r7;
  pfVar2 = param_3;
LAB_0c69b870:
  do {
    fVar16 = in_s10 + (in_s14 + (float)(longlong)(int)param_2[-4] * in_s15) * *param_3;
    unaff_r10[-4] = fVar16;
    fVar17 = in_s11 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *param_3;
    unaff_r10[-3] = fVar17;
    fVar18 = in_s12 + (in_s14 + (float)(longlong)(int)*in_lr * in_s15) * *param_3;
    unaff_r10[-2] = fVar18;
    fVar19 = in_s13 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * *param_3;
    unaff_r10[-1] = fVar19;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-3] * in_s15) * param_3[1];
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)in_r12[1] * in_s15) * param_3[1];
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)in_lr[1] * in_s15) * param_3[1];
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)unaff_r7[1] * in_s15) * param_3[1];
    unaff_r10[-1] = fVar19;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-2] * in_s15) * param_3[2];
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)in_r12[2] * in_s15) * param_3[2];
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)in_lr[2] * in_s15) * param_3[2];
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)unaff_r7[2] * in_s15) * param_3[2];
    unaff_r10[-1] = fVar19;
    in_s10 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-1] * in_s15) * param_3[3];
    unaff_r10[-4] = in_s10;
    in_s11 = fVar17 + (in_s14 + (float)(longlong)(int)in_r12[3] * in_s15) * param_3[3];
    unaff_r10[-3] = in_s11;
    in_s12 = fVar18 + (in_s14 + (float)(longlong)(int)in_lr[3] * in_s15) * param_3[3];
    unaff_r10[-2] = in_s12;
    in_s13 = fVar19 + (in_s14 + (float)(longlong)(int)unaff_r7[3] * in_s15) * param_3[3];
    param_2 = param_2 + 4;
    unaff_r10[-1] = in_s13;
    unaff_r7 = unaff_r7 + 4;
    param_3 = param_3 + 4;
    in_lr = in_lr + 4;
    in_r12 = in_r12 + 4;
  } while (unaff_r9 != param_2);
  uVar5 = (uint)param_6[1];
  unaff_r6 = unaff_r6 + unaff_r11 * 4;
  in_lr = pcVar9 + unaff_r11 * 4;
  in_r12 = pcVar10 + unaff_r11 * 4;
  unaff_r7 = pcVar11 + unaff_r11 * 4;
  param_3 = pfVar2 + unaff_r11 * 4;
LAB_0c69baa4:
  if ((uVar5 & 3) != 0) {
    fVar16 = unaff_r10[-4];
    fVar17 = unaff_r10[-3];
    fVar18 = unaff_r10[-2];
    fVar19 = unaff_r10[-1];
    pcVar9 = unaff_r6;
    do {
      pcVar10 = pcVar9 + 1;
      fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*pcVar9 * in_s15) * *param_3;
      unaff_r10[-4] = fVar16;
      fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *param_3;
      unaff_r10[-3] = fVar17;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*in_lr * in_s15) * *param_3;
      unaff_r10[-2] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * *param_3;
      unaff_r10[-1] = fVar19;
      param_3 = param_3 + 1;
      pcVar9 = pcVar10;
      unaff_r7 = unaff_r7 + 1;
      in_r12 = in_r12 + 1;
      in_lr = in_lr + 1;
    } while (pcVar10 != unaff_r6 + (uVar5 & 3));
  }
  unaff_r8 = unaff_r8 + 1;
  iVar13 = (int)param_6[2];
  if (unaff_r8 < iVar13) goto LAB_0c69b7e2;
LAB_0c69bb56:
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
          iVar15 = iVar4 * iVar13;
          pfVar2 = pfVar1 + 1;
          *pfVar1 = *(float *)(*(int *)(param_17 + 0xc) + iVar4 * 4);
          iVar13 = (int)param_6[2];
          if (0 < iVar13) {
            iVar12 = 0;
            do {
              while ((iVar7 = iVar12 * param_6[5] + param_7, -1 < iVar7 && (iVar7 < param_12))) {
                uVar5 = (uint)param_6[1];
                pfVar8 = (float *)(param_18 + uVar5 * iVar7 * 4);
                uVar14 = (uVar5 << 0xe) >> 0x10;
                pcVar9 = (char *)(uVar5 * (iVar12 + iVar15) + *(int *)(param_17 + 8));
                if (uVar14 != 0) {
                  fVar16 = *pfVar1;
                  pcVar10 = pcVar9 + 4;
                  pfVar6 = pfVar8;
                  do {
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar10[-4] * in_s15) *
                                      *pfVar6;
                    *pfVar1 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar10[-3] * in_s15) *
                                      pfVar6[1];
                    *pfVar1 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar10[-2] * in_s15) *
                                      pfVar6[2];
                    *pfVar1 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar10[-1] * in_s15) *
                                      pfVar6[3];
                    pcVar10 = pcVar10 + 4;
                    *pfVar1 = fVar16;
                    pfVar6 = pfVar6 + 4;
                  } while (pcVar9 + (uVar14 - 1 & 0xffff) * 4 + 8 != pcVar10);
                  uVar5 = (uint)param_6[1];
                  pcVar9 = pcVar9 + uVar14 * 4;
                  pfVar8 = pfVar8 + uVar14 * 4;
                }
                if ((uVar5 & 3) != 0) {
                  fVar16 = *pfVar1;
                  pfVar6 = pfVar8 + (uVar5 & 3);
                  do {
                    fVar17 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*pcVar9 * in_s15) * fVar17;
                    *pfVar1 = fVar16;
                    pcVar9 = pcVar9 + 1;
                  } while (pfVar8 != pfVar6);
                }
                iVar13 = (int)param_6[2];
                iVar12 = iVar12 + 1;
                if (iVar13 <= iVar12) goto LAB_0c69bce6;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar13);
          }
LAB_0c69bce6:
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
      if (0 < (int)param_16) goto code_r0x0c69b768;
      iVar4 = 0;
      pfVar1 = pfVar2;
      iVar3 = param_20;
    } while( true );
  }
  goto LAB_0c69b77a;
code_r0x0c69b768:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar2;
LAB_0c69b77a:
  unaff_r10 = pfVar2 + 4;
  *pfVar2 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = iVar13 * (param_14 + 2);
  param_13 = iVar13 * (param_14 + 3);
  param_9 = param_14 * iVar13;
  param_10 = param_14 * iVar13 + iVar13;
  pfVar2[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar2[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar2[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  iVar13 = (int)param_6[2];
  if (0 < iVar13) {
    unaff_r8 = 0;
LAB_0c69b7e2:
    do {
      iVar3 = unaff_r8 * param_6[5] + param_7;
      if ((-1 < iVar3) && (iVar3 < param_12)) {
        uVar5 = (uint)param_6[1];
        param_3 = (float *)(param_18 + uVar5 * iVar3 * 4);
        unaff_r11 = (uVar5 << 0xe) >> 0x10;
        iVar13 = *(int *)(param_17 + 8);
        unaff_r6 = (char *)(uVar5 * (param_9 + unaff_r8) + iVar13);
        in_r12 = (char *)(uVar5 * (param_10 + unaff_r8) + iVar13);
        in_lr = (char *)(uVar5 * (param_11 + unaff_r8) + iVar13);
        unaff_r7 = (char *)(uVar5 * (param_13 + unaff_r8) + iVar13);
        if (unaff_r11 == 0) goto LAB_0c69baa4;
        in_s10 = unaff_r10[-4];
        in_s11 = unaff_r10[-3];
        in_s12 = unaff_r10[-2];
        in_s13 = unaff_r10[-1];
        unaff_r9 = unaff_r6 + (unaff_r11 - 1 & 0xffff) * 4 + 8;
        param_2 = unaff_r6 + 4;
        pcVar9 = in_lr;
        pcVar10 = in_r12;
        pcVar11 = unaff_r7;
        pfVar2 = param_3;
        goto LAB_0c69b870;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < iVar13);
  }
  goto LAB_0c69bb56;
}


