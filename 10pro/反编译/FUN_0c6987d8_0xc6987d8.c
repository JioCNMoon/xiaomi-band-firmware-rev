// FUN_0c6987d8 @ 0xc6987d8  (thumb)

void FUN_0c6987d8(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  float *pfVar23;
  int unaff_r6;
  float *unaff_r8;
  int iVar24;
  float *pfVar25;
  float *unaff_r10;
  uint uVar26;
  float *unaff_r11;
  float *pfVar27;
  float *in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iStack00000004;
  short *in_stack_00000010;
  float *pfStack00000014;
  int in_stack_00000018;
  float *pfStack0000001c;
  float *pfStack00000020;
  int iStack00000024;
  int *in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  float *in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  float *in_stack_00000084;
  float *in_stack_00000088;
  float *in_stack_0000008c;
  
code_r0x0c6987d8:
  if (!(bool)in_ZR && in_NG == in_OV) {
    iStack00000024 = 0;
    do {
      iVar15 = iStack00000024 * in_stack_00000010[5];
      iVar11 = iVar15 + in_stack_00000038;
      iVar8 = iVar15 + in_stack_0000003c;
      iVar6 = iVar15 + in_stack_00000040;
      iVar15 = iVar15 + in_stack_00000034;
      bVar28 = -1 < iVar15 && iVar15 < in_stack_00000018;
      if (iVar11 < 0) {
        bVar1 = false;
        if (-1 < iVar8) goto LAB_0c698826;
LAB_0c699296:
        bVar2 = false;
        if (-1 < iVar6) goto LAB_0c698838;
LAB_0c6992a0:
        bVar3 = false;
      }
      else {
        bVar1 = iVar11 < in_stack_00000018;
        if (iVar8 < 0) goto LAB_0c699296;
LAB_0c698826:
        bVar2 = iVar8 < in_stack_00000018;
        if (iVar6 < 0) goto LAB_0c6992a0;
LAB_0c698838:
        bVar3 = iVar6 < in_stack_00000018;
      }
      uVar18 = (uint)in_stack_00000010[1];
      pfStack00000014 = (float *)(in_stack_00000030 + uVar18 * iVar15 * 4);
      pfVar12 = (float *)(in_stack_00000030 + uVar18 * iVar11 * 4);
      pfVar9 = (float *)(in_stack_00000030 + uVar18 * iVar8 * 4);
      pfVar7 = (float *)(in_stack_00000030 + uVar18 * iVar6 * 4);
      iVar6 = *in_stack_0000002c;
      pfStack0000001c = (float *)(iVar6 + uVar18 * (in_stack_0000005c + iStack00000024) * 4);
      pfStack00000020 = (float *)(iVar6 + uVar18 * (in_stack_00000060 + iStack00000024) * 4);
      pfVar27 = (float *)(iVar6 + uVar18 * (in_stack_00000054 + iStack00000024) * 4);
      pfVar25 = (float *)(iVar6 + uVar18 * (in_stack_00000058 + iStack00000024) * 4);
      uVar22 = (uVar18 << 0xe) >> 0x10;
      if (uVar22 != 0) {
        pfVar19 = pfVar27 + 4;
        pfVar16 = pfStack00000020;
        pfVar21 = pfStack0000001c;
        pfVar23 = pfVar25;
        do {
          if (bVar28) {
            fVar30 = unaff_r10[-4] + pfVar19[-4] * *pfStack00000014;
            unaff_r10[-4] = fVar30;
            fVar31 = unaff_r10[-3] + *pfVar23 * *pfStack00000014;
            unaff_r10[-3] = fVar31;
            fVar32 = unaff_r10[-2] + *pfVar21 * *pfStack00000014;
            unaff_r10[-2] = fVar32;
            fVar33 = unaff_r10[-1] + *pfVar16 * *pfStack00000014;
            unaff_r10[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-3] * pfStack00000014[1];
            unaff_r10[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[1] * pfStack00000014[1];
            unaff_r10[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[1] * pfStack00000014[1];
            unaff_r10[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[1] * pfStack00000014[1];
            unaff_r10[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-2] * pfStack00000014[2];
            unaff_r10[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[2] * pfStack00000014[2];
            unaff_r10[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[2] * pfStack00000014[2];
            unaff_r10[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[2] * pfStack00000014[2];
            unaff_r10[-1] = fVar33;
            unaff_r10[-4] = fVar30 + pfVar19[-1] * pfStack00000014[3];
            unaff_r10[-3] = fVar31 + pfVar23[3] * pfStack00000014[3];
            unaff_r10[-2] = fVar32 + pfVar21[3] * pfStack00000014[3];
            unaff_r10[-1] = fVar33 + pfVar16[3] * pfStack00000014[3];
            pfStack00000014 = pfStack00000014 + 4;
          }
          if (bVar1) {
            fVar30 = unaff_r11[-4] + pfVar19[-4] * *pfVar12;
            unaff_r11[-4] = fVar30;
            fVar31 = unaff_r11[-3] + *pfVar23 * *pfVar12;
            unaff_r11[-3] = fVar31;
            fVar32 = unaff_r11[-2] + *pfVar21 * *pfVar12;
            unaff_r11[-2] = fVar32;
            fVar33 = unaff_r11[-1] + *pfVar16 * *pfVar12;
            unaff_r11[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-3] * pfVar12[1];
            unaff_r11[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[1] * pfVar12[1];
            unaff_r11[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[1] * pfVar12[1];
            unaff_r11[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[1] * pfVar12[1];
            unaff_r11[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-2] * pfVar12[2];
            unaff_r11[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[2] * pfVar12[2];
            unaff_r11[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[2] * pfVar12[2];
            unaff_r11[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[2] * pfVar12[2];
            unaff_r11[-1] = fVar33;
            unaff_r11[-4] = fVar30 + pfVar19[-1] * pfVar12[3];
            unaff_r11[-3] = fVar31 + pfVar23[3] * pfVar12[3];
            unaff_r11[-2] = fVar32 + pfVar21[3] * pfVar12[3];
            unaff_r11[-1] = fVar33 + pfVar16[3] * pfVar12[3];
            pfVar12 = pfVar12 + 4;
          }
          if (bVar2) {
            fVar30 = in_lr[-4] + pfVar19[-4] * *pfVar9;
            in_lr[-4] = fVar30;
            fVar31 = in_lr[-3] + *pfVar23 * *pfVar9;
            in_lr[-3] = fVar31;
            fVar32 = in_lr[-2] + *pfVar21 * *pfVar9;
            in_lr[-2] = fVar32;
            fVar33 = in_lr[-1] + *pfVar16 * *pfVar9;
            in_lr[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-3] * pfVar9[1];
            in_lr[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[1] * pfVar9[1];
            in_lr[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[1] * pfVar9[1];
            in_lr[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[1] * pfVar9[1];
            in_lr[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-2] * pfVar9[2];
            in_lr[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[2] * pfVar9[2];
            in_lr[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[2] * pfVar9[2];
            in_lr[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[2] * pfVar9[2];
            in_lr[-1] = fVar33;
            in_lr[-4] = fVar30 + pfVar19[-1] * pfVar9[3];
            in_lr[-3] = fVar31 + pfVar23[3] * pfVar9[3];
            in_lr[-2] = fVar32 + pfVar21[3] * pfVar9[3];
            in_lr[-1] = fVar33 + pfVar16[3] * pfVar9[3];
            pfVar9 = pfVar9 + 4;
          }
          if (bVar3) {
            fVar30 = unaff_r8[-4] + pfVar19[-4] * *pfVar7;
            unaff_r8[-4] = fVar30;
            fVar31 = unaff_r8[-3] + *pfVar23 * *pfVar7;
            unaff_r8[-3] = fVar31;
            fVar32 = unaff_r8[-2] + *pfVar21 * *pfVar7;
            unaff_r8[-2] = fVar32;
            fVar33 = unaff_r8[-1] + *pfVar16 * *pfVar7;
            unaff_r8[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-3] * pfVar7[1];
            unaff_r8[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[1] * pfVar7[1];
            unaff_r8[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[1] * pfVar7[1];
            unaff_r8[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[1] * pfVar7[1];
            unaff_r8[-1] = fVar33;
            fVar30 = fVar30 + pfVar19[-2] * pfVar7[2];
            unaff_r8[-4] = fVar30;
            fVar31 = fVar31 + pfVar23[2] * pfVar7[2];
            unaff_r8[-3] = fVar31;
            fVar32 = fVar32 + pfVar21[2] * pfVar7[2];
            unaff_r8[-2] = fVar32;
            fVar33 = fVar33 + pfVar16[2] * pfVar7[2];
            unaff_r8[-1] = fVar33;
            unaff_r8[-4] = fVar30 + pfVar19[-1] * pfVar7[3];
            unaff_r8[-3] = fVar31 + pfVar23[3] * pfVar7[3];
            unaff_r8[-2] = fVar32 + pfVar21[3] * pfVar7[3];
            unaff_r8[-1] = fVar33 + pfVar16[3] * pfVar7[3];
            pfVar7 = pfVar7 + 4;
          }
          pfVar19 = pfVar19 + 4;
          pfVar16 = pfVar16 + 4;
          pfVar21 = pfVar21 + 4;
          pfVar23 = pfVar23 + 4;
        } while (pfVar19 != pfVar27 + (uVar22 - 1 & 0xffff) * 4 + 8);
        pfVar27 = pfVar27 + uVar22 * 4;
        pfStack0000001c = pfStack0000001c + uVar22 * 4;
        pfVar25 = pfVar25 + uVar22 * 4;
        pfStack00000020 = pfStack00000020 + uVar22 * 4;
        uVar18 = (uint)in_stack_00000010[1];
      }
      if ((uVar18 & 3) != 0) {
        pfVar21 = pfVar27 + (uVar18 & 3);
        do {
          if (bVar28) {
            unaff_r10[-4] = unaff_r10[-4] + *pfVar27 * *pfStack00000014;
            unaff_r10[-3] = unaff_r10[-3] + *pfVar25 * *pfStack00000014;
            unaff_r10[-2] = unaff_r10[-2] + *pfStack0000001c * *pfStack00000014;
            fVar30 = *pfStack00000014;
            pfStack00000014 = pfStack00000014 + 1;
            unaff_r10[-1] = unaff_r10[-1] + *pfStack00000020 * fVar30;
          }
          if (bVar1) {
            unaff_r11[-4] = unaff_r11[-4] + *pfVar27 * *pfVar12;
            unaff_r11[-3] = unaff_r11[-3] + *pfVar25 * *pfVar12;
            unaff_r11[-2] = unaff_r11[-2] + *pfStack0000001c * *pfVar12;
            fVar30 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            unaff_r11[-1] = unaff_r11[-1] + *pfStack00000020 * fVar30;
          }
          if (bVar2) {
            in_lr[-4] = in_lr[-4] + *pfVar27 * *pfVar9;
            in_lr[-3] = in_lr[-3] + *pfVar25 * *pfVar9;
            in_lr[-2] = in_lr[-2] + *pfStack0000001c * *pfVar9;
            fVar30 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            in_lr[-1] = in_lr[-1] + *pfStack00000020 * fVar30;
          }
          if (bVar3) {
            unaff_r8[-4] = unaff_r8[-4] + *pfVar27 * *pfVar7;
            unaff_r8[-3] = unaff_r8[-3] + *pfVar25 * *pfVar7;
            unaff_r8[-2] = unaff_r8[-2] + *pfStack0000001c * *pfVar7;
            fVar30 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            unaff_r8[-1] = unaff_r8[-1] + *pfStack00000020 * fVar30;
          }
          pfVar27 = pfVar27 + 1;
          pfVar25 = pfVar25 + 1;
          pfStack0000001c = pfStack0000001c + 1;
          pfStack00000020 = pfStack00000020 + 1;
        } while (pfVar27 != pfVar21);
      }
      param_1 = (int)in_stack_00000010[2];
      iStack00000024 = iStack00000024 + 1;
    } while (iStack00000024 < param_1);
  }
  unaff_r6 = unaff_r6 + 4;
  pfVar7 = unaff_r8;
  pfVar9 = unaff_r10;
  pfVar12 = unaff_r11;
  pfVar25 = in_lr;
  if ((int)in_stack_00000068 <= unaff_r6) {
    iVar8 = (in_stack_00000068 - 1 >> 2) + 1;
    pfVar9 = in_stack_00000084 + iVar8 * 4;
    in_stack_00000088 = in_stack_00000088 + iVar8 * 4;
    pfVar7 = in_stack_0000008c + iVar8 * 4;
    iVar6 = iVar8 * 4;
    uVar18 = (uint)*in_stack_00000010;
    in_stack_00000074 = in_stack_00000074 + iVar8 * 4;
    do {
      if (iVar6 < (int)uVar18) {
        do {
          iVar8 = iVar6 * param_1;
          *pfVar9 = *(float *)(in_stack_0000002c[1] + iVar6 * 4);
          *in_stack_00000074 = *(float *)(in_stack_0000002c[1] + iVar6 * 4);
          *in_stack_00000088 = *(float *)(in_stack_0000002c[1] + iVar6 * 4);
          *pfVar7 = *(float *)(in_stack_0000002c[1] + iVar6 * 4);
          param_1 = (int)in_stack_00000010[2];
          if (0 < param_1) {
            iStack00000004 = 0;
            do {
              iVar13 = iStack00000004 * in_stack_00000010[5];
              iVar15 = iVar13 + in_stack_00000038;
              iVar11 = iVar13 + in_stack_0000003c;
              iVar20 = iVar13 + in_stack_00000040;
              iVar13 = iVar13 + in_stack_00000034;
              if (iVar13 < 0) {
                bVar28 = false;
                if (-1 < iVar15) goto LAB_0c698fea;
LAB_0c699274:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar11) goto LAB_0c698ffe;
LAB_0c69927e:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar20) goto LAB_0c69900e;
LAB_0c699288:
                bVar3 = false;
              }
              else {
                bVar28 = iVar13 < in_stack_00000018;
                if (iVar15 < 0) goto LAB_0c699274;
LAB_0c698fea:
                bVar1 = iVar15 < in_stack_00000018;
                bVar2 = bVar1;
                if (iVar11 < 0) goto LAB_0c69927e;
LAB_0c698ffe:
                bVar1 = bVar2;
                bVar2 = iVar11 < in_stack_00000018;
                bVar3 = bVar2;
                if (iVar20 < 0) goto LAB_0c699288;
LAB_0c69900e:
                bVar2 = bVar3;
                if (iVar20 < in_stack_00000018) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar22 = (uint)in_stack_00000010[1];
              pfVar27 = (float *)(in_stack_00000030 + iVar13 * uVar22 * 4);
              pfVar25 = (float *)(in_stack_00000030 + iVar15 * uVar22 * 4);
              pfVar12 = (float *)(in_stack_00000030 + iVar11 * uVar22 * 4);
              pfVar21 = (float *)(in_stack_00000030 + iVar20 * uVar22 * 4);
              pfVar23 = (float *)(*in_stack_0000002c + uVar22 * (iStack00000004 + iVar8) * 4);
              uVar18 = (uVar22 << 0xe) >> 0x10;
              if (uVar18 != 0) {
                pfVar16 = pfVar23 + 4;
                do {
                  if (bVar28) {
                    fVar30 = *pfVar9 + pfVar16[-4] * *pfVar27;
                    *pfVar9 = fVar30;
                    fVar30 = fVar30 + pfVar16[-3] * pfVar27[1];
                    *pfVar9 = fVar30;
                    fVar30 = fVar30 + pfVar16[-2] * pfVar27[2];
                    *pfVar9 = fVar30;
                    *pfVar9 = fVar30 + pfVar16[-1] * pfVar27[3];
                    pfVar27 = pfVar27 + 4;
                  }
                  if (bVar1) {
                    fVar30 = *in_stack_00000074 + pfVar16[-4] * *pfVar25;
                    *in_stack_00000074 = fVar30;
                    fVar30 = fVar30 + pfVar16[-3] * pfVar25[1];
                    *in_stack_00000074 = fVar30;
                    fVar30 = fVar30 + pfVar16[-2] * pfVar25[2];
                    *in_stack_00000074 = fVar30;
                    *in_stack_00000074 = fVar30 + pfVar16[-1] * pfVar25[3];
                    pfVar25 = pfVar25 + 4;
                  }
                  if (bVar2) {
                    fVar30 = *in_stack_00000088 + pfVar16[-4] * *pfVar12;
                    *in_stack_00000088 = fVar30;
                    fVar30 = fVar30 + pfVar16[-3] * pfVar12[1];
                    *in_stack_00000088 = fVar30;
                    fVar30 = fVar30 + pfVar16[-2] * pfVar12[2];
                    *in_stack_00000088 = fVar30;
                    *in_stack_00000088 = fVar30 + pfVar16[-1] * pfVar12[3];
                    pfVar12 = pfVar12 + 4;
                  }
                  if (bVar3) {
                    fVar30 = *pfVar7 + pfVar16[-4] * *pfVar21;
                    *pfVar7 = fVar30;
                    fVar30 = fVar30 + pfVar16[-3] * pfVar21[1];
                    *pfVar7 = fVar30;
                    fVar30 = fVar30 + pfVar16[-2] * pfVar21[2];
                    *pfVar7 = fVar30;
                    *pfVar7 = fVar30 + pfVar16[-1] * pfVar21[3];
                    pfVar21 = pfVar21 + 4;
                  }
                  pfVar16 = pfVar16 + 4;
                } while (pfVar23 + (uVar18 - 1 & 0xffff) * 4 + 8 != pfVar16);
                pfVar23 = pfVar23 + uVar18 * 4;
                uVar22 = (uint)in_stack_00000010[1];
              }
              if ((uVar22 & 3) != 0) {
                pfVar16 = pfVar23 + (uVar22 & 3);
                do {
                  if (bVar28) {
                    fVar30 = *pfVar27;
                    pfVar27 = pfVar27 + 1;
                    *pfVar9 = *pfVar9 + *pfVar23 * fVar30;
                  }
                  if (bVar1) {
                    fVar30 = *pfVar25;
                    pfVar25 = pfVar25 + 1;
                    *in_stack_00000074 = *in_stack_00000074 + *pfVar23 * fVar30;
                  }
                  if (bVar2) {
                    fVar30 = *pfVar12;
                    pfVar12 = pfVar12 + 1;
                    *in_stack_00000088 = *in_stack_00000088 + *pfVar23 * fVar30;
                  }
                  if (bVar3) {
                    fVar30 = *pfVar21;
                    pfVar21 = pfVar21 + 1;
                    *pfVar7 = *pfVar7 + *pfVar23 * fVar30;
                  }
                  pfVar23 = pfVar23 + 1;
                } while (pfVar16 != pfVar23);
              }
              param_1 = (int)in_stack_00000010[2];
              iStack00000004 = iStack00000004 + 1;
            } while (iStack00000004 < param_1);
          }
          iVar6 = iVar6 + 1;
          uVar18 = (uint)*in_stack_00000010;
          in_stack_00000074 = in_stack_00000074 + 1;
          pfVar7 = pfVar7 + 1;
          in_stack_00000088 = in_stack_00000088 + 1;
          pfVar9 = pfVar9 + 1;
        } while (iVar6 < (int)uVar18);
      }
      iVar6 = in_stack_00000070 + 4;
      if (in_stack_0000006c <= iVar6) {
        pfVar7 = (float *)(in_stack_00000078 + uVar18 * in_stack_0000006c * 4);
        if (in_stack_0000006c < in_stack_00000080) {
          do {
            uVar22 = uVar18 & 0xfffffffc;
            iVar6 = in_stack_0000006c * in_stack_00000010[3] - (int)in_stack_00000010[4];
            if ((int)uVar22 < 1) {
              iVar8 = 0;
            }
            else {
              iVar11 = 0;
              iVar8 = 0;
              pfVar9 = pfVar7;
              do {
                *pfVar9 = *(float *)(in_stack_0000002c[1] + iVar11);
                iVar15 = param_1 * (iVar8 + 2);
                iVar13 = param_1 * (iVar8 + 3);
                iVar20 = iVar8 * param_1;
                iVar17 = iVar8 * param_1 + param_1;
                pfVar9[1] = *(float *)(in_stack_0000002c[1] + iVar11 + 4);
                pfVar9[2] = *(float *)(in_stack_0000002c[1] + iVar11 + 8);
                pfVar9[3] = *(float *)(in_stack_0000002c[1] + iVar11 + 0xc);
                param_1 = (int)in_stack_00000010[2];
                if (0 < param_1) {
                  iVar24 = 0;
                  do {
                    while ((iVar14 = iVar24 * in_stack_00000010[5] + iVar6, iVar14 < 0 ||
                           (in_stack_00000018 <= iVar14))) {
                      iVar24 = iVar24 + 1;
                      if (param_1 <= iVar24) goto LAB_0c6995a8;
                    }
                    uVar18 = (uint)in_stack_00000010[1];
                    pfVar12 = (float *)(in_stack_00000030 + uVar18 * iVar14 * 4);
                    iVar14 = *in_stack_0000002c;
                    uVar26 = (uVar18 << 0xe) >> 0x10;
                    pfVar25 = (float *)(iVar14 + uVar18 * (iVar20 + iVar24) * 4);
                    pfVar21 = (float *)(iVar14 + uVar18 * (iVar17 + iVar24) * 4);
                    pfVar23 = (float *)(iVar14 + uVar18 * (iVar15 + iVar24) * 4);
                    pfVar27 = (float *)(iVar14 + uVar18 * (iVar13 + iVar24) * 4);
                    if (uVar26 != 0) {
                      fVar30 = *pfVar9;
                      fVar31 = pfVar9[1];
                      fVar32 = pfVar9[2];
                      fVar33 = pfVar9[3];
                      pfVar10 = pfVar25 + 4;
                      pfVar16 = pfVar27;
                      pfVar19 = pfVar12;
                      pfVar4 = pfVar23;
                      pfVar5 = pfVar21;
                      do {
                        fVar30 = fVar30 + pfVar10[-4] * *pfVar19;
                        *pfVar9 = fVar30;
                        fVar31 = fVar31 + *pfVar5 * *pfVar19;
                        pfVar9[1] = fVar31;
                        fVar32 = fVar32 + *pfVar4 * *pfVar19;
                        pfVar9[2] = fVar32;
                        fVar33 = fVar33 + *pfVar16 * *pfVar19;
                        pfVar9[3] = fVar33;
                        fVar30 = fVar30 + pfVar10[-3] * pfVar19[1];
                        *pfVar9 = fVar30;
                        fVar31 = fVar31 + pfVar5[1] * pfVar19[1];
                        pfVar9[1] = fVar31;
                        fVar32 = fVar32 + pfVar4[1] * pfVar19[1];
                        pfVar9[2] = fVar32;
                        fVar33 = fVar33 + pfVar16[1] * pfVar19[1];
                        pfVar9[3] = fVar33;
                        fVar30 = fVar30 + pfVar10[-2] * pfVar19[2];
                        *pfVar9 = fVar30;
                        fVar31 = fVar31 + pfVar5[2] * pfVar19[2];
                        pfVar9[1] = fVar31;
                        fVar32 = fVar32 + pfVar4[2] * pfVar19[2];
                        pfVar9[2] = fVar32;
                        fVar33 = fVar33 + pfVar16[2] * pfVar19[2];
                        pfVar9[3] = fVar33;
                        fVar30 = fVar30 + pfVar10[-1] * pfVar19[3];
                        *pfVar9 = fVar30;
                        fVar31 = fVar31 + pfVar5[3] * pfVar19[3];
                        pfVar9[1] = fVar31;
                        fVar32 = fVar32 + pfVar4[3] * pfVar19[3];
                        pfVar9[2] = fVar32;
                        fVar33 = fVar33 + pfVar16[3] * pfVar19[3];
                        pfVar10 = pfVar10 + 4;
                        pfVar9[3] = fVar33;
                        pfVar16 = pfVar16 + 4;
                        pfVar19 = pfVar19 + 4;
                        pfVar4 = pfVar4 + 4;
                        pfVar5 = pfVar5 + 4;
                      } while (pfVar25 + (uVar26 - 1 & 0xffff) * 4 + 8 != pfVar10);
                      pfVar25 = pfVar25 + uVar26 * 4;
                      uVar18 = (uint)in_stack_00000010[1];
                      pfVar23 = pfVar23 + uVar26 * 4;
                      pfVar21 = pfVar21 + uVar26 * 4;
                      pfVar27 = pfVar27 + uVar26 * 4;
                      pfVar12 = pfVar12 + uVar26 * 4;
                    }
                    if ((uVar18 & 3) != 0) {
                      fVar30 = *pfVar9;
                      fVar31 = pfVar9[1];
                      fVar32 = pfVar9[2];
                      fVar33 = pfVar9[3];
                      pfVar16 = pfVar25 + (uVar18 & 3);
                      do {
                        fVar29 = *pfVar25;
                        pfVar25 = pfVar25 + 1;
                        fVar30 = fVar30 + fVar29 * *pfVar12;
                        *pfVar9 = fVar30;
                        fVar29 = *pfVar21;
                        pfVar21 = pfVar21 + 1;
                        fVar31 = fVar31 + fVar29 * *pfVar12;
                        pfVar9[1] = fVar31;
                        fVar29 = *pfVar23;
                        pfVar23 = pfVar23 + 1;
                        fVar32 = fVar32 + fVar29 * *pfVar12;
                        pfVar9[2] = fVar32;
                        fVar29 = *pfVar27;
                        pfVar27 = pfVar27 + 1;
                        fVar33 = fVar33 + fVar29 * *pfVar12;
                        pfVar9[3] = fVar33;
                        pfVar12 = pfVar12 + 1;
                      } while (pfVar25 != pfVar16);
                    }
                    iVar24 = iVar24 + 1;
                    param_1 = (int)in_stack_00000010[2];
                  } while (iVar24 < param_1);
                }
LAB_0c6995a8:
                iVar8 = iVar8 + 4;
                iVar11 = iVar11 + 0x10;
                pfVar9 = pfVar9 + 4;
              } while (iVar8 < (int)uVar22);
              iVar8 = (uVar22 - 1 >> 2) + 1;
              uVar18 = (uint)*in_stack_00000010;
              pfVar7 = pfVar7 + iVar8 * 4;
              iVar8 = iVar8 * 4;
            }
            pfVar9 = pfVar7;
            if (iVar8 < (int)uVar18) {
              do {
                iVar11 = iVar8 * param_1;
                pfVar9 = pfVar7 + 1;
                *pfVar7 = *(float *)(in_stack_0000002c[1] + iVar8 * 4);
                param_1 = (int)in_stack_00000010[2];
                if (0 < param_1) {
                  iVar15 = 0;
                  do {
                    while ((iVar13 = iVar15 * in_stack_00000010[5] + iVar6, iVar13 < 0 ||
                           (in_stack_00000018 <= iVar13))) {
                      iVar15 = iVar15 + 1;
                      if (param_1 <= iVar15) goto LAB_0c6996e8;
                    }
                    uVar18 = (uint)in_stack_00000010[1];
                    pfVar12 = (float *)(in_stack_00000030 + uVar18 * iVar13 * 4);
                    uVar22 = (uVar18 << 0xe) >> 0x10;
                    pfVar25 = (float *)(*in_stack_0000002c + uVar18 * (iVar15 + iVar11) * 4);
                    if (uVar22 != 0) {
                      fVar30 = *pfVar7;
                      pfVar21 = pfVar25 + 4;
                      pfVar27 = pfVar12;
                      do {
                        fVar30 = fVar30 + pfVar21[-4] * *pfVar27;
                        *pfVar7 = fVar30;
                        fVar30 = fVar30 + pfVar21[-3] * pfVar27[1];
                        *pfVar7 = fVar30;
                        fVar30 = fVar30 + pfVar21[-2] * pfVar27[2];
                        *pfVar7 = fVar30;
                        fVar30 = fVar30 + pfVar21[-1] * pfVar27[3];
                        pfVar21 = pfVar21 + 4;
                        *pfVar7 = fVar30;
                        pfVar27 = pfVar27 + 4;
                      } while (pfVar25 + (uVar22 - 1 & 0xffff) * 4 + 8 != pfVar21);
                      uVar18 = (uint)in_stack_00000010[1];
                      pfVar25 = pfVar25 + uVar22 * 4;
                      pfVar12 = pfVar12 + uVar22 * 4;
                    }
                    if ((uVar18 & 3) != 0) {
                      fVar30 = *pfVar7;
                      pfVar27 = pfVar12 + (uVar18 & 3);
                      do {
                        fVar32 = *pfVar12;
                        pfVar12 = pfVar12 + 1;
                        fVar31 = *pfVar25;
                        pfVar25 = pfVar25 + 1;
                        fVar30 = fVar30 + fVar31 * fVar32;
                        *pfVar7 = fVar30;
                      } while (pfVar12 != pfVar27);
                    }
                    param_1 = (int)in_stack_00000010[2];
                    iVar15 = iVar15 + 1;
                  } while (iVar15 < param_1);
                }
LAB_0c6996e8:
                uVar18 = (uint)*in_stack_00000010;
                iVar8 = iVar8 + 1;
                pfVar7 = pfVar9;
              } while (iVar8 < (int)uVar18);
            }
            bVar28 = in_stack_0000007c != in_stack_0000006c;
            pfVar7 = pfVar9;
            in_stack_0000006c = in_stack_0000006c + 1;
          } while (bVar28);
        }
        return;
      }
      iVar8 = (int)in_stack_00000010[3];
      in_stack_00000040 = (int)in_stack_00000010[4];
      in_stack_00000068 = uVar18 & 0xfffffffc;
      in_stack_00000034 = iVar6 * iVar8 - in_stack_00000040;
      in_stack_00000038 = (iVar6 * iVar8 + iVar8) - in_stack_00000040;
      in_stack_0000003c = (in_stack_00000070 + 6) * iVar8 - in_stack_00000040;
      in_stack_00000040 = (in_stack_00000070 + 7) * iVar8 - in_stack_00000040;
      pfVar7 = (float *)(in_stack_00000078 + uVar18 * (in_stack_00000070 + 7) * 4);
      pfVar12 = (float *)(in_stack_00000078 + (iVar6 * uVar18 + uVar18) * 4);
      in_stack_00000088 = (float *)(in_stack_00000078 + uVar18 * (in_stack_00000070 + 6) * 4);
      pfVar9 = (float *)(in_stack_00000078 + iVar6 * uVar18 * 4);
      in_stack_00000074 = pfVar12;
      in_stack_00000070 = iVar6;
      if (0 < (int)in_stack_00000068) goto code_r0x0c6986de;
      iVar6 = 0;
    } while( true );
  }
  goto LAB_0c698704;
code_r0x0c6986de:
  unaff_r6 = 0;
  in_stack_00000084 = pfVar9;
  in_stack_0000008c = pfVar7;
  pfVar25 = in_stack_00000088;
LAB_0c698704:
  in_lr = pfVar25 + 4;
  unaff_r11 = pfVar12 + 4;
  unaff_r10 = pfVar9 + 4;
  unaff_r8 = pfVar7 + 4;
  in_stack_0000005c = param_1 * (unaff_r6 + 2);
  in_stack_00000060 = param_1 * (unaff_r6 + 3);
  in_stack_00000054 = unaff_r6 * param_1;
  in_stack_00000058 = unaff_r6 * param_1 + param_1;
  *pfVar9 = *(float *)(in_stack_0000002c[1] + unaff_r6 * 4);
  iVar8 = unaff_r6 * 4;
  iVar6 = iVar8 + 4;
  iVar11 = iVar8 + 8;
  pfVar9[1] = *(float *)(in_stack_0000002c[1] + iVar6);
  iVar15 = iVar8 + 0xc;
  pfVar9[2] = *(float *)(in_stack_0000002c[1] + iVar11);
  pfVar9[3] = *(float *)(in_stack_0000002c[1] + iVar15);
  *pfVar12 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar12[1] = *(float *)(in_stack_0000002c[1] + iVar6);
  pfVar12[2] = *(float *)(in_stack_0000002c[1] + iVar11);
  pfVar12[3] = *(float *)(in_stack_0000002c[1] + iVar15);
  *pfVar25 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar25[1] = *(float *)(in_stack_0000002c[1] + iVar6);
  pfVar25[2] = *(float *)(in_stack_0000002c[1] + iVar11);
  pfVar25[3] = *(float *)(in_stack_0000002c[1] + iVar15);
  *pfVar7 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar7[1] = *(float *)(in_stack_0000002c[1] + iVar6);
  pfVar7[2] = *(float *)(in_stack_0000002c[1] + iVar11);
  pfVar7[3] = *(float *)(in_stack_0000002c[1] + iVar15);
  param_1 = (int)in_stack_00000010[2];
  in_NG = param_1 < 0;
  in_ZR = param_1 == 0;
  in_OV = '\0';
  goto code_r0x0c6987d8;
}


