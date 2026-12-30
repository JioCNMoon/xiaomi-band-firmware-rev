// FUN_0c69a4e8 @ 0xc69a4e8  (thumb)

void FUN_0c69a4e8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,short *param_6,int param_7,undefined4 param_8,int param_9,
                 int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
                 uint param_16,int param_17,int param_18,int param_19,int param_20,float *param_21)

{
  short *psVar1;
  float *pfVar2;
  short *psVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  short *psVar11;
  short *psVar12;
  short *psVar14;
  int iVar15;
  int unaff_r8;
  int unaff_r9;
  float *unaff_r10;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *psVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float in_s14;
  float in_s15;
  short *psVar13;
  
code_r0x0c69a4e8:
  iVar4 = unaff_r8 * param_3 + param_7;
  if ((iVar4 < 0) || (param_12 <= iVar4)) {
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r9 <= unaff_r8) goto LAB_0c69a86c;
  }
  else {
    uVar7 = (uint)param_6[1];
    pfVar5 = (float *)(param_18 + uVar7 * iVar4 * 4);
    iVar4 = *(int *)(param_17 + 8);
    uVar17 = (uVar7 << 0xe) >> 0x10;
    psVar11 = (short *)(iVar4 + uVar7 * (param_9 + unaff_r8) * 2);
    psVar18 = (short *)(iVar4 + uVar7 * (param_10 + unaff_r8) * 2);
    psVar19 = (short *)(iVar4 + uVar7 * (param_11 + unaff_r8) * 2);
    psVar14 = (short *)(iVar4 + uVar7 * (param_13 + unaff_r8) * 2);
    if (uVar17 != 0) {
      fVar20 = unaff_r10[-4];
      fVar21 = unaff_r10[-3];
      fVar22 = unaff_r10[-2];
      fVar23 = unaff_r10[-1];
      psVar3 = psVar11 + 4;
      psVar12 = psVar14;
      pfVar2 = pfVar5;
      psVar13 = psVar19;
      psVar1 = psVar18;
      do {
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar3[-4] * in_s15) * *pfVar2;
        unaff_r10[-4] = fVar20;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*psVar1 * in_s15) * *pfVar2;
        unaff_r10[-3] = fVar21;
        fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * *pfVar2;
        unaff_r10[-2] = fVar22;
        fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * *pfVar2;
        unaff_r10[-1] = fVar23;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar3[-3] * in_s15) * pfVar2[1];
        unaff_r10[-4] = fVar20;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar1[1] * in_s15) * pfVar2[1];
        unaff_r10[-3] = fVar21;
        fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar13[1] * in_s15) * pfVar2[1];
        unaff_r10[-2] = fVar22;
        fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar12[1] * in_s15) * pfVar2[1];
        unaff_r10[-1] = fVar23;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar3[-2] * in_s15) * pfVar2[2];
        unaff_r10[-4] = fVar20;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar1[2] * in_s15) * pfVar2[2];
        unaff_r10[-3] = fVar21;
        fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar13[2] * in_s15) * pfVar2[2];
        unaff_r10[-2] = fVar22;
        fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar12[2] * in_s15) * pfVar2[2];
        unaff_r10[-1] = fVar23;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar3[-1] * in_s15) * pfVar2[3];
        unaff_r10[-4] = fVar20;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar1[3] * in_s15) * pfVar2[3];
        unaff_r10[-3] = fVar21;
        fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar13[3] * in_s15) * pfVar2[3];
        unaff_r10[-2] = fVar22;
        fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar12[3] * in_s15) * pfVar2[3];
        psVar3 = psVar3 + 4;
        unaff_r10[-1] = fVar23;
        psVar12 = psVar12 + 4;
        pfVar2 = pfVar2 + 4;
        psVar13 = psVar13 + 4;
        psVar1 = psVar1 + 4;
      } while (psVar11 + (uVar17 - 1 & 0xffff) * 4 + 8 != psVar3);
      uVar7 = (uint)param_6[1];
      psVar11 = psVar11 + uVar17 * 4;
      psVar19 = psVar19 + uVar17 * 4;
      psVar18 = psVar18 + uVar17 * 4;
      psVar14 = psVar14 + uVar17 * 4;
      pfVar5 = pfVar5 + uVar17 * 4;
    }
    if ((uVar7 & 3) != 0) {
      fVar20 = unaff_r10[-4];
      fVar21 = unaff_r10[-3];
      fVar22 = unaff_r10[-2];
      fVar23 = unaff_r10[-1];
      psVar12 = psVar11;
      do {
        psVar13 = psVar12 + 1;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * *pfVar5;
        unaff_r10[-4] = fVar20;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*psVar18 * in_s15) * *pfVar5;
        unaff_r10[-3] = fVar21;
        fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * *pfVar5;
        unaff_r10[-2] = fVar22;
        fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) * *pfVar5;
        unaff_r10[-1] = fVar23;
        pfVar5 = pfVar5 + 1;
        psVar12 = psVar13;
        psVar14 = psVar14 + 1;
        psVar18 = psVar18 + 1;
        psVar19 = psVar19 + 1;
      } while (psVar13 != psVar11 + (uVar7 & 3));
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = (int)param_6[2];
    if (unaff_r9 <= unaff_r8) {
LAB_0c69a86c:
      param_14 = param_14 + 4;
      param_15 = param_15 + 0x10;
      pfVar5 = unaff_r10;
      if ((int)param_16 <= param_14) {
        iVar4 = (param_16 - 1 >> 2) + 1;
        uVar7 = (uint)*param_6;
        iVar6 = iVar4 * 4;
        pfVar2 = param_21 + iVar4 * 4;
        iVar4 = param_20;
        do {
          pfVar5 = pfVar2;
          if (iVar6 < (int)uVar7) {
            do {
              iVar16 = iVar6 * unaff_r9;
              pfVar5 = pfVar2 + 1;
              *pfVar2 = *(float *)(*(int *)(param_17 + 0xc) + iVar6 * 4);
              unaff_r9 = (int)param_6[2];
              if (0 < unaff_r9) {
                iVar15 = 0;
                do {
                  while ((iVar9 = iVar15 * param_6[5] + param_7, -1 < iVar9 && (iVar9 < param_12)))
                  {
                    uVar7 = (uint)param_6[1];
                    pfVar10 = (float *)(param_18 + uVar7 * iVar9 * 4);
                    uVar17 = (uVar7 << 0xe) >> 0x10;
                    psVar14 = (short *)(*(int *)(param_17 + 8) + uVar7 * (iVar15 + iVar16) * 2);
                    if (uVar17 != 0) {
                      fVar20 = *pfVar2;
                      psVar18 = psVar14 + 4;
                      pfVar8 = pfVar10;
                      do {
                        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar18[-4] * in_s15) *
                                          *pfVar8;
                        *pfVar2 = fVar20;
                        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar18[-3] * in_s15) *
                                          pfVar8[1];
                        *pfVar2 = fVar20;
                        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar18[-2] * in_s15) *
                                          pfVar8[2];
                        *pfVar2 = fVar20;
                        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar18[-1] * in_s15) *
                                          pfVar8[3];
                        psVar18 = psVar18 + 4;
                        *pfVar2 = fVar20;
                        pfVar8 = pfVar8 + 4;
                      } while (psVar14 + (uVar17 - 1 & 0xffff) * 4 + 8 != psVar18);
                      uVar7 = (uint)param_6[1];
                      psVar14 = psVar14 + uVar17 * 4;
                      pfVar10 = pfVar10 + uVar17 * 4;
                    }
                    if ((uVar7 & 3) != 0) {
                      fVar20 = *pfVar2;
                      pfVar8 = pfVar10 + (uVar7 & 3);
                      do {
                        fVar21 = *pfVar10;
                        pfVar10 = pfVar10 + 1;
                        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) *
                                          fVar21;
                        *pfVar2 = fVar20;
                        psVar14 = psVar14 + 1;
                      } while (pfVar10 != pfVar8);
                    }
                    unaff_r9 = (int)param_6[2];
                    iVar15 = iVar15 + 1;
                    if (unaff_r9 <= iVar15) goto LAB_0c69aa02;
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 < unaff_r9);
              }
LAB_0c69aa02:
              uVar7 = (uint)*param_6;
              iVar6 = iVar6 + 1;
              pfVar2 = pfVar5;
            } while (iVar6 < (int)uVar7);
          }
          param_20 = iVar4 + 1;
          if (param_19 == iVar4) {
            return;
          }
          param_16 = uVar7 & 0xfffffffc;
          param_7 = param_20 * param_6[3] - (int)param_6[4];
          if (0 < (int)param_16) goto code_r0x0c69a468;
          iVar6 = 0;
          pfVar2 = pfVar5;
          iVar4 = param_20;
        } while( true );
      }
      goto LAB_0c69a47a;
    }
  }
  goto LAB_0c69a4e2;
code_r0x0c69a468:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar5;
LAB_0c69a47a:
  unaff_r10 = pfVar5 + 4;
  *pfVar5 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = unaff_r9 * (param_14 + 2);
  param_13 = unaff_r9 * (param_14 + 3);
  param_9 = param_14 * unaff_r9;
  param_10 = param_14 * unaff_r9 + unaff_r9;
  pfVar5[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar5[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar5[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  unaff_r9 = (int)param_6[2];
  if (0 < unaff_r9) goto code_r0x0c69a4ce;
  goto LAB_0c69a86c;
code_r0x0c69a4ce:
  unaff_r8 = 0;
LAB_0c69a4e2:
  param_3 = (int)param_6[5];
  goto code_r0x0c69a4e8;
}


