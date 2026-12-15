// FUN_0cad2d50 @ 0xcad2d50  (thumb)

void FUN_0cad2d50(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4,
                 undefined4 param_5,short *param_6,int param_7,undefined4 param_8,int param_9,
                 int param_10,int param_11,int param_12,int param_13,int param_14,int param_15,
                 uint param_16,int param_17,int param_18,int param_19,int param_20,float *param_21)

{
  char *pcVar1;
  float *pfVar2;
  char *pcVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  char *pcVar11;
  char *pcVar12;
  int unaff_r7;
  char *pcVar14;
  int iVar15;
  int unaff_r8;
  int iVar16;
  uint uVar17;
  float *unaff_r10;
  int iVar18;
  uint unaff_r11;
  char *pcVar19;
  char *pcVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float in_s14;
  float in_s15;
  char *pcVar13;
  
code_r0x0cad2d50:
  pcVar11 = (char *)(param_4 * (param_9 + unaff_r8) + unaff_r7);
  pcVar19 = (char *)(param_4 * (param_10 + unaff_r8) + unaff_r7);
  pcVar20 = (char *)(param_4 * (param_11 + unaff_r8) + unaff_r7);
  pcVar14 = (char *)(param_4 * (param_13 + unaff_r8) + unaff_r7);
  if (unaff_r11 != 0) {
    fVar21 = unaff_r10[-4];
    fVar22 = unaff_r10[-3];
    fVar23 = unaff_r10[-2];
    fVar24 = unaff_r10[-1];
    pcVar3 = pcVar11 + 4;
    pcVar13 = pcVar14;
    pfVar4 = param_3;
    pcVar12 = pcVar20;
    pcVar1 = pcVar19;
    do {
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar3[-4] * in_s15) * *pfVar4;
      unaff_r10[-4] = fVar21;
      fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*pcVar1 * in_s15) * *pfVar4;
      unaff_r10[-3] = fVar22;
      fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*pcVar12 * in_s15) * *pfVar4;
      unaff_r10[-2] = fVar23;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)*pcVar13 * in_s15) * *pfVar4;
      unaff_r10[-1] = fVar24;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar3[-3] * in_s15) * pfVar4[1];
      unaff_r10[-4] = fVar21;
      fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar1[1] * in_s15) * pfVar4[1];
      unaff_r10[-3] = fVar22;
      fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[1] * in_s15) * pfVar4[1];
      unaff_r10[-2] = fVar23;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)pcVar13[1] * in_s15) * pfVar4[1];
      unaff_r10[-1] = fVar24;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar3[-2] * in_s15) * pfVar4[2];
      unaff_r10[-4] = fVar21;
      fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar1[2] * in_s15) * pfVar4[2];
      unaff_r10[-3] = fVar22;
      fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[2] * in_s15) * pfVar4[2];
      unaff_r10[-2] = fVar23;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)pcVar13[2] * in_s15) * pfVar4[2];
      unaff_r10[-1] = fVar24;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar3[-1] * in_s15) * pfVar4[3];
      unaff_r10[-4] = fVar21;
      fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar1[3] * in_s15) * pfVar4[3];
      unaff_r10[-3] = fVar22;
      fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[3] * in_s15) * pfVar4[3];
      unaff_r10[-2] = fVar23;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)pcVar13[3] * in_s15) * pfVar4[3];
      pcVar3 = pcVar3 + 4;
      unaff_r10[-1] = fVar24;
      pcVar13 = pcVar13 + 4;
      pfVar4 = pfVar4 + 4;
      pcVar12 = pcVar12 + 4;
      pcVar1 = pcVar1 + 4;
    } while (pcVar11 + (unaff_r11 - 1 & 0xffff) * 4 + 8 != pcVar3);
    param_4 = (uint)param_6[1];
    pcVar11 = pcVar11 + unaff_r11 * 4;
    pcVar20 = pcVar20 + unaff_r11 * 4;
    pcVar19 = pcVar19 + unaff_r11 * 4;
    pcVar14 = pcVar14 + unaff_r11 * 4;
    param_3 = param_3 + unaff_r11 * 4;
  }
  if ((param_4 & 3) != 0) {
    fVar21 = unaff_r10[-4];
    fVar22 = unaff_r10[-3];
    fVar23 = unaff_r10[-2];
    fVar24 = unaff_r10[-1];
    pcVar13 = pcVar11;
    do {
      pcVar12 = pcVar13 + 1;
      fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*pcVar13 * in_s15) * *param_3;
      unaff_r10[-4] = fVar21;
      fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*pcVar19 * in_s15) * *param_3;
      unaff_r10[-3] = fVar22;
      fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*pcVar20 * in_s15) * *param_3;
      unaff_r10[-2] = fVar23;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)*pcVar14 * in_s15) * *param_3;
      unaff_r10[-1] = fVar24;
      param_3 = param_3 + 1;
      pcVar13 = pcVar12;
      pcVar14 = pcVar14 + 1;
      pcVar19 = pcVar19 + 1;
      pcVar20 = pcVar20 + 1;
    } while (pcVar12 != pcVar11 + (param_4 & 3));
  }
  unaff_r8 = unaff_r8 + 1;
  iVar16 = (int)param_6[2];
  if (unaff_r8 < iVar16) goto LAB_0cad2d22;
LAB_0cad3096:
  param_14 = param_14 + 4;
  param_15 = param_15 + 0x10;
  pfVar4 = unaff_r10;
  if ((int)param_16 <= param_14) {
    iVar5 = (param_16 - 1 >> 2) + 1;
    uVar7 = (uint)*param_6;
    iVar6 = iVar5 * 4;
    pfVar2 = param_21 + iVar5 * 4;
    iVar5 = param_20;
    do {
      pfVar4 = pfVar2;
      if (iVar6 < (int)uVar7) {
        do {
          iVar18 = iVar6 * iVar16;
          pfVar4 = pfVar2 + 1;
          *pfVar2 = *(float *)(*(int *)(param_17 + 0xc) + iVar6 * 4);
          iVar16 = (int)param_6[2];
          if (0 < iVar16) {
            iVar15 = 0;
            do {
              while ((iVar9 = iVar15 * param_6[5] + param_7, -1 < iVar9 && (iVar9 < param_12))) {
                uVar7 = (uint)param_6[1];
                pfVar10 = (float *)(param_18 + uVar7 * iVar9 * 4);
                uVar17 = (uVar7 << 0xe) >> 0x10;
                pcVar14 = (char *)(uVar7 * (iVar15 + iVar18) + *(int *)(param_17 + 8));
                if (uVar17 != 0) {
                  fVar21 = *pfVar2;
                  pcVar19 = pcVar14 + 4;
                  pfVar8 = pfVar10;
                  do {
                    fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar19[-4] * in_s15) *
                                      *pfVar8;
                    *pfVar2 = fVar21;
                    fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar19[-3] * in_s15) *
                                      pfVar8[1];
                    *pfVar2 = fVar21;
                    fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar19[-2] * in_s15) *
                                      pfVar8[2];
                    *pfVar2 = fVar21;
                    fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar19[-1] * in_s15) *
                                      pfVar8[3];
                    pcVar19 = pcVar19 + 4;
                    *pfVar2 = fVar21;
                    pfVar8 = pfVar8 + 4;
                  } while (pcVar14 + (uVar17 - 1 & 0xffff) * 4 + 8 != pcVar19);
                  uVar7 = (uint)param_6[1];
                  pcVar14 = pcVar14 + uVar17 * 4;
                  pfVar10 = pfVar10 + uVar17 * 4;
                }
                if ((uVar7 & 3) != 0) {
                  fVar21 = *pfVar2;
                  pfVar8 = pfVar10 + (uVar7 & 3);
                  do {
                    fVar22 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*pcVar14 * in_s15) * fVar22;
                    *pfVar2 = fVar21;
                    pcVar14 = pcVar14 + 1;
                  } while (pfVar10 != pfVar8);
                }
                iVar16 = (int)param_6[2];
                iVar15 = iVar15 + 1;
                if (iVar16 <= iVar15) goto LAB_0cad3226;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 < iVar16);
          }
LAB_0cad3226:
          uVar7 = (uint)*param_6;
          iVar6 = iVar6 + 1;
          pfVar2 = pfVar4;
        } while (iVar6 < (int)uVar7);
      }
      param_20 = iVar5 + 1;
      if (param_19 == iVar5) {
        return;
      }
      param_16 = uVar7 & 0xfffffffc;
      param_7 = param_20 * param_6[3] - (int)param_6[4];
      if (0 < (int)param_16) goto code_r0x0cad2ca8;
      iVar6 = 0;
      pfVar2 = pfVar4;
      iVar5 = param_20;
    } while( true );
  }
  goto LAB_0cad2cba;
code_r0x0cad2ca8:
  param_15 = 0;
  param_14 = 0;
  param_21 = pfVar4;
LAB_0cad2cba:
  unaff_r10 = pfVar4 + 4;
  *pfVar4 = *(float *)(*(int *)(param_17 + 0xc) + param_15);
  param_11 = iVar16 * (param_14 + 2);
  param_13 = iVar16 * (param_14 + 3);
  param_9 = param_14 * iVar16;
  param_10 = param_14 * iVar16 + iVar16;
  pfVar4[1] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 4);
  pfVar4[2] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 8);
  pfVar4[3] = *(float *)(*(int *)(param_17 + 0xc) + param_15 + 0xc);
  iVar16 = (int)param_6[2];
  if (0 < iVar16) {
    unaff_r8 = 0;
LAB_0cad2d22:
    do {
      iVar5 = unaff_r8 * param_6[5] + param_7;
      if ((-1 < iVar5) && (iVar5 < param_12)) {
        param_4 = (uint)param_6[1];
        param_3 = (float *)(param_18 + param_4 * iVar5 * 4);
        unaff_r11 = (param_4 << 0xe) >> 0x10;
        unaff_r7 = *(int *)(param_17 + 8);
        goto code_r0x0cad2d50;
      }
      unaff_r8 = unaff_r8 + 1;
    } while (unaff_r8 < iVar16);
  }
  goto LAB_0cad3096;
}


