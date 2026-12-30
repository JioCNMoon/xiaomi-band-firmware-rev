// FUN_0c69bb64 @ 0xc69bb64  (thumb)

void FUN_0c69bb64(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,short *param_6,int param_7)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int unaff_r4;
  float *pfVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int unaff_r9;
  float *unaff_r10;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float in_s14;
  float in_s15;
  int in_stack_0000001c;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  float *in_stack_00000040;
  char *pcVar12;
  
code_r0x0c69bb64:
  if ((bool)in_ZR || in_NG != in_OV) {
    iVar5 = (param_4 - 1 >> 2) + 1;
    uVar7 = (uint)*param_6;
    iVar6 = iVar5 * 4;
    pfVar4 = in_stack_00000040 + iVar5 * 4;
    iVar5 = in_stack_0000003c;
    do {
      in_stack_00000040 = pfVar4;
      if (iVar6 < (int)uVar7) {
        do {
          iVar16 = iVar6 * unaff_r9;
          in_stack_00000040 = pfVar4 + 1;
          *pfVar4 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
          unaff_r9 = (int)param_6[2];
          if (0 < unaff_r9) {
            iVar14 = 0;
            do {
              while ((iVar15 = iVar14 * param_6[5] + param_7, -1 < iVar15 &&
                     (iVar15 < in_stack_0000001c))) {
                uVar7 = (uint)param_6[1];
                pfVar9 = (float *)(in_stack_00000034 + uVar7 * iVar15 * 4);
                uVar17 = (uVar7 << 0xe) >> 0x10;
                pcVar13 = (char *)(uVar7 * (iVar14 + iVar16) + *(int *)(in_stack_00000030 + 8));
                if (uVar17 != 0) {
                  fVar20 = *pfVar4;
                  pcVar18 = pcVar13 + 4;
                  pfVar8 = pfVar9;
                  do {
                    fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar18[-4] * in_s15) *
                                      *pfVar8;
                    *pfVar4 = fVar20;
                    fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar18[-3] * in_s15) *
                                      pfVar8[1];
                    *pfVar4 = fVar20;
                    fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar18[-2] * in_s15) *
                                      pfVar8[2];
                    *pfVar4 = fVar20;
                    fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar18[-1] * in_s15) *
                                      pfVar8[3];
                    pcVar18 = pcVar18 + 4;
                    *pfVar4 = fVar20;
                    pfVar8 = pfVar8 + 4;
                  } while (pcVar13 + (uVar17 - 1 & 0xffff) * 4 + 8 != pcVar18);
                  uVar7 = (uint)param_6[1];
                  pcVar13 = pcVar13 + uVar17 * 4;
                  pfVar9 = pfVar9 + uVar17 * 4;
                }
                if ((uVar7 & 3) != 0) {
                  fVar20 = *pfVar4;
                  pfVar8 = pfVar9 + (uVar7 & 3);
                  do {
                    fVar21 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*pcVar13 * in_s15) * fVar21;
                    *pfVar4 = fVar20;
                    pcVar13 = pcVar13 + 1;
                  } while (pfVar9 != pfVar8);
                }
                unaff_r9 = (int)param_6[2];
                iVar14 = iVar14 + 1;
                if (unaff_r9 <= iVar14) goto LAB_0c69bce6;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < unaff_r9);
          }
LAB_0c69bce6:
          uVar7 = (uint)*param_6;
          iVar6 = iVar6 + 1;
          pfVar4 = in_stack_00000040;
        } while (iVar6 < (int)uVar7);
      }
      in_stack_0000003c = iVar5 + 1;
      if (in_stack_00000038 == iVar5) {
        return;
      }
      in_stack_0000002c = uVar7 & 0xfffffffc;
      param_7 = in_stack_0000003c * param_6[3] - (int)param_6[4];
      if (0 < (int)in_stack_0000002c) goto code_r0x0c69b768;
      iVar6 = 0;
      pfVar4 = in_stack_00000040;
      iVar5 = in_stack_0000003c;
    } while( true );
  }
  goto LAB_0c69b77a;
code_r0x0c69b768:
  unaff_r4 = 0;
  param_1 = 0;
  unaff_r10 = in_stack_00000040 + 4;
LAB_0c69b77a:
  unaff_r10[-4] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4);
  iVar5 = unaff_r9 * (param_1 + 2);
  iVar6 = unaff_r9 * (param_1 + 3);
  iVar16 = param_1 * unaff_r9;
  iVar14 = param_1 * unaff_r9 + unaff_r9;
  unaff_r10[-3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4 + 4);
  unaff_r10[-2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4 + 8);
  unaff_r10[-1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4 + 0xc);
  unaff_r9 = (int)param_6[2];
  if (0 < unaff_r9) {
    iVar15 = 0;
    do {
      while ((iVar3 = iVar15 * param_6[5] + param_7, -1 < iVar3 && (iVar3 < in_stack_0000001c))) {
        uVar7 = (uint)param_6[1];
        pfVar4 = (float *)(in_stack_00000034 + uVar7 * iVar3 * 4);
        uVar17 = (uVar7 << 0xe) >> 0x10;
        iVar3 = *(int *)(in_stack_00000030 + 8);
        pcVar10 = (char *)(uVar7 * (iVar16 + iVar15) + iVar3);
        pcVar18 = (char *)(uVar7 * (iVar14 + iVar15) + iVar3);
        pcVar19 = (char *)(uVar7 * (iVar5 + iVar15) + iVar3);
        pcVar13 = (char *)(uVar7 * (iVar6 + iVar15) + iVar3);
        if (uVar17 != 0) {
          fVar20 = unaff_r10[-4];
          fVar21 = unaff_r10[-3];
          fVar22 = unaff_r10[-2];
          fVar23 = unaff_r10[-1];
          pcVar2 = pcVar10 + 4;
          pcVar12 = pcVar13;
          pfVar9 = pfVar4;
          pcVar11 = pcVar19;
          pcVar1 = pcVar18;
          do {
            fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar2[-4] * in_s15) * *pfVar9;
            unaff_r10[-4] = fVar20;
            fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*pcVar1 * in_s15) * *pfVar9;
            unaff_r10[-3] = fVar21;
            fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*pcVar11 * in_s15) * *pfVar9;
            unaff_r10[-2] = fVar22;
            fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*pcVar12 * in_s15) * *pfVar9;
            unaff_r10[-1] = fVar23;
            fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar2[-3] * in_s15) * pfVar9[1];
            unaff_r10[-4] = fVar20;
            fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar1[1] * in_s15) * pfVar9[1];
            unaff_r10[-3] = fVar21;
            fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar11[1] * in_s15) * pfVar9[1];
            unaff_r10[-2] = fVar22;
            fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[1] * in_s15) * pfVar9[1];
            unaff_r10[-1] = fVar23;
            fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar2[-2] * in_s15) * pfVar9[2];
            unaff_r10[-4] = fVar20;
            fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar1[2] * in_s15) * pfVar9[2];
            unaff_r10[-3] = fVar21;
            fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar11[2] * in_s15) * pfVar9[2];
            unaff_r10[-2] = fVar22;
            fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[2] * in_s15) * pfVar9[2];
            unaff_r10[-1] = fVar23;
            fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)pcVar2[-1] * in_s15) * pfVar9[3];
            unaff_r10[-4] = fVar20;
            fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)pcVar1[3] * in_s15) * pfVar9[3];
            unaff_r10[-3] = fVar21;
            fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)pcVar11[3] * in_s15) * pfVar9[3];
            unaff_r10[-2] = fVar22;
            fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)pcVar12[3] * in_s15) * pfVar9[3];
            pcVar2 = pcVar2 + 4;
            unaff_r10[-1] = fVar23;
            pcVar12 = pcVar12 + 4;
            pfVar9 = pfVar9 + 4;
            pcVar11 = pcVar11 + 4;
            pcVar1 = pcVar1 + 4;
          } while (pcVar10 + (uVar17 - 1 & 0xffff) * 4 + 8 != pcVar2);
          uVar7 = (uint)param_6[1];
          pcVar10 = pcVar10 + uVar17 * 4;
          pcVar19 = pcVar19 + uVar17 * 4;
          pcVar18 = pcVar18 + uVar17 * 4;
          pcVar13 = pcVar13 + uVar17 * 4;
          pfVar4 = pfVar4 + uVar17 * 4;
        }
        if ((uVar7 & 3) != 0) {
          fVar20 = unaff_r10[-4];
          fVar21 = unaff_r10[-3];
          fVar22 = unaff_r10[-2];
          fVar23 = unaff_r10[-1];
          pcVar12 = pcVar10;
          do {
            pcVar11 = pcVar12 + 1;
            fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)*pcVar12 * in_s15) * *pfVar4;
            unaff_r10[-4] = fVar20;
            fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)*pcVar18 * in_s15) * *pfVar4;
            unaff_r10[-3] = fVar21;
            fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)*pcVar19 * in_s15) * *pfVar4;
            unaff_r10[-2] = fVar22;
            fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)*pcVar13 * in_s15) * *pfVar4;
            unaff_r10[-1] = fVar23;
            pfVar4 = pfVar4 + 1;
            pcVar12 = pcVar11;
            pcVar13 = pcVar13 + 1;
            pcVar18 = pcVar18 + 1;
            pcVar19 = pcVar19 + 1;
          } while (pcVar11 != pcVar10 + (uVar7 & 3));
        }
        iVar15 = iVar15 + 1;
        unaff_r9 = (int)param_6[2];
        if (unaff_r9 <= iVar15) goto LAB_0c69bb56;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < unaff_r9);
  }
LAB_0c69bb56:
  param_1 = param_1 + 4;
  in_OV = SBORROW4(in_stack_0000002c,param_1);
  in_NG = (int)(in_stack_0000002c - param_1) < 0;
  in_ZR = in_stack_0000002c == param_1;
  unaff_r10 = unaff_r10 + 4;
  unaff_r4 = unaff_r4 + 0x10;
  param_4 = in_stack_0000002c;
  goto code_r0x0c69bb64;
}


