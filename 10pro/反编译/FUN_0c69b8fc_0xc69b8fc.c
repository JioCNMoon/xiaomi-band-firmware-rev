// FUN_0c69b8fc @ 0xc69b8fc  (thumb)

void FUN_0c69b8fc(char *param_1,char *param_2,undefined4 param_3,float *param_4,undefined4 param_5,
                 short *param_6,int param_7,float *param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,int param_15,uint param_16,int param_17,
                 int param_18,int param_19,int param_20,float *param_21)

{
  char *pcVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  char *unaff_r4;
  int iVar8;
  float *pfVar9;
  char *unaff_r5;
  char *pcVar10;
  char *unaff_r6;
  char *pcVar11;
  char *unaff_r7;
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
  float in_s7;
  int in_s9;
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
    fVar16 = in_s10 + (in_s7 + (float)(longlong)in_s9 * in_s15) * param_4[-3];
    unaff_r10[-4] = fVar16;
    fVar17 = in_s11 + (in_s14 + (float)(longlong)(int)unaff_r5[-3] * in_s15) * param_4[-3];
    unaff_r10[-3] = fVar17;
    fVar18 = in_s12 + (in_s14 + (float)(longlong)(int)unaff_r4[-3] * in_s15) * param_4[-3];
    unaff_r10[-2] = fVar18;
    fVar19 = in_s13 + (in_s14 + (float)(longlong)(int)param_1[-3] * in_s15) * param_4[-3];
    unaff_r10[-1] = fVar19;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-2] * in_s15) * param_4[-2];
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r5[-2] * in_s15) * param_4[-2];
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)unaff_r4[-2] * in_s15) * param_4[-2];
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)param_1[-2] * in_s15) * param_4[-2];
    unaff_r10[-1] = fVar19;
    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-1] * in_s15) * param_4[-1];
    unaff_r10[-4] = fVar16;
    fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)unaff_r5[-1] * in_s15) * param_4[-1];
    unaff_r10[-3] = fVar17;
    fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)unaff_r4[-1] * in_s15) * param_4[-1];
    unaff_r10[-2] = fVar18;
    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)param_1[-1] * in_s15) * param_4[-1];
    param_2 = param_2 + 4;
    unaff_r10[-1] = fVar19;
    pcVar10 = param_1;
    pfVar3 = param_4;
    pcVar11 = unaff_r4;
    pcVar1 = unaff_r5;
    if (unaff_r9 == param_2) break;
LAB_0c69b870:
    unaff_r5 = pcVar1 + 4;
    unaff_r4 = pcVar11 + 4;
    param_4 = pfVar3 + 4;
    param_1 = pcVar10 + 4;
    in_s10 = fVar16 + (in_s14 + (float)(longlong)(int)param_2[-4] * in_s15) * *pfVar3;
    unaff_r10[-4] = in_s10;
    in_s11 = fVar17 + (in_s14 + (float)(longlong)(int)*pcVar1 * in_s15) * *pfVar3;
    unaff_r10[-3] = in_s11;
    in_s12 = fVar18 + (in_s14 + (float)(longlong)(int)*pcVar11 * in_s15) * *pfVar3;
    unaff_r10[-2] = in_s12;
    in_s13 = fVar19 + (in_s14 + (float)(longlong)(int)*pcVar10 * in_s15) * *pfVar3;
    unaff_r10[-1] = in_s13;
    in_s9 = (int)param_2[-3];
    in_s7 = in_s14;
  }
  uVar6 = (uint)param_6[1];
  unaff_r6 = unaff_r6 + unaff_r11 * 4;
  in_lr = in_lr + unaff_r11 * 4;
  in_r12 = in_r12 + unaff_r11 * 4;
  unaff_r7 = unaff_r7 + unaff_r11 * 4;
  pfVar3 = param_8 + unaff_r11 * 4;
LAB_0c69baa4:
  if ((uVar6 & 3) != 0) {
    fVar16 = unaff_r10[-4];
    fVar17 = unaff_r10[-3];
    fVar18 = unaff_r10[-2];
    fVar19 = unaff_r10[-1];
    pcVar10 = unaff_r6;
    do {
      pcVar11 = pcVar10 + 1;
      fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*pcVar10 * in_s15) * *pfVar3;
      unaff_r10[-4] = fVar16;
      fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s15) * *pfVar3;
      unaff_r10[-3] = fVar17;
      fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)*in_lr * in_s15) * *pfVar3;
      unaff_r10[-2] = fVar18;
      fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15) * *pfVar3;
      unaff_r10[-1] = fVar19;
      pfVar3 = pfVar3 + 1;
      pcVar10 = pcVar11;
      unaff_r7 = unaff_r7 + 1;
      in_r12 = in_r12 + 1;
      in_lr = in_lr + 1;
    } while (pcVar11 != unaff_r6 + (uVar6 & 3));
  }
  unaff_r8 = unaff_r8 + 1;
  iVar13 = (int)param_6[2];
  if (unaff_r8 < iVar13) goto LAB_0c69b7e2;
LAB_0c69bb56:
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
              while ((iVar8 = iVar12 * param_6[5] + param_7, -1 < iVar8 && (iVar8 < param_12))) {
                uVar6 = (uint)param_6[1];
                pfVar9 = (float *)(param_18 + uVar6 * iVar8 * 4);
                uVar14 = (uVar6 << 0xe) >> 0x10;
                pcVar10 = (char *)(uVar6 * (iVar12 + iVar15) + *(int *)(param_17 + 8));
                if (uVar14 != 0) {
                  fVar16 = *pfVar2;
                  pcVar11 = pcVar10 + 4;
                  pfVar7 = pfVar9;
                  do {
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar11[-4] * in_s15) *
                                      *pfVar7;
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar11[-3] * in_s15) *
                                      pfVar7[1];
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar11[-2] * in_s15) *
                                      pfVar7[2];
                    *pfVar2 = fVar16;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)pcVar11[-1] * in_s15) *
                                      pfVar7[3];
                    pcVar11 = pcVar11 + 4;
                    *pfVar2 = fVar16;
                    pfVar7 = pfVar7 + 4;
                  } while (pcVar10 + (uVar14 - 1 & 0xffff) * 4 + 8 != pcVar11);
                  uVar6 = (uint)param_6[1];
                  pcVar10 = pcVar10 + uVar14 * 4;
                  pfVar9 = pfVar9 + uVar14 * 4;
                }
                if ((uVar6 & 3) != 0) {
                  fVar16 = *pfVar2;
                  pfVar7 = pfVar9 + (uVar6 & 3);
                  do {
                    fVar17 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    fVar16 = fVar16 + (in_s14 + (float)(longlong)(int)*pcVar10 * in_s15) * fVar17;
                    *pfVar2 = fVar16;
                    pcVar10 = pcVar10 + 1;
                  } while (pfVar9 != pfVar7);
                }
                iVar13 = (int)param_6[2];
                iVar12 = iVar12 + 1;
                if (iVar13 <= iVar12) goto LAB_0c69bce6;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar13);
          }
LAB_0c69bce6:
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
      if (0 < (int)param_16) goto code_r0x0c69b768;
      iVar5 = 0;
      pfVar2 = pfVar3;
      iVar4 = param_20;
    } while( true );
  }
  goto LAB_0c69b77a;
code_r0x0c69b768:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar3;
LAB_0c69b77a:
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
LAB_0c69b7e2:
    do {
      iVar4 = unaff_r8 * param_6[5] + param_7;
      if ((-1 < iVar4) && (iVar4 < param_12)) {
        uVar6 = (uint)param_6[1];
        pfVar3 = (float *)(param_18 + uVar6 * iVar4 * 4);
        unaff_r11 = (uVar6 << 0xe) >> 0x10;
        iVar13 = *(int *)(param_17 + 8);
        unaff_r6 = (char *)(uVar6 * (param_9 + unaff_r8) + iVar13);
        in_r12 = (char *)(uVar6 * (param_10 + unaff_r8) + iVar13);
        in_lr = (char *)(uVar6 * (param_11 + unaff_r8) + iVar13);
        unaff_r7 = (char *)(uVar6 * (param_13 + unaff_r8) + iVar13);
        if (unaff_r11 == 0) goto LAB_0c69baa4;
        fVar16 = unaff_r10[-4];
        fVar17 = unaff_r10[-3];
        fVar18 = unaff_r10[-2];
        fVar19 = unaff_r10[-1];
        unaff_r9 = unaff_r6 + (unaff_r11 - 1 & 0xffff) * 4 + 8;
        param_2 = unaff_r6 + 4;
        pcVar10 = unaff_r7;
        pcVar11 = in_lr;
        pcVar1 = in_r12;
        param_8 = pfVar3;
        goto LAB_0c69b870;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < iVar13);
  }
  goto LAB_0c69bb56;
}


