// FUN_0c699238 @ 0xc699238  (thumb)

void FUN_0c699238(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  float *pfVar26;
  float *pfVar27;
  float *unaff_r9;
  float *unaff_r10;
  float *unaff_r11;
  uint uVar28;
  float *pfVar29;
  float *in_r12;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iStack00000004;
  short *in_stack_00000010;
  float *pfStack00000014;
  int in_stack_00000018;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  int iStack00000024;
  int *in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_0000006c;
  int in_stack_00000070;
  float *pfStack00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  
  pfStack00000074 = unaff_r9;
  do {
    pfVar6 = pfStack00000074;
    pfVar13 = unaff_r10;
    pfVar18 = unaff_r11;
    pfVar26 = in_r12;
    iStack00000004 = param_4;
    if (param_1 <= param_4) {
      do {
        in_stack_00000020 = (float *)((int)in_stack_00000020 + 1);
        uVar21 = (uint)*in_stack_00000010;
        if ((int)uVar21 <= (int)in_stack_00000020) {
          do {
            iVar16 = in_stack_00000070 + 4;
            if (in_stack_0000006c <= iVar16) {
              pfVar6 = (float *)(in_stack_00000078 + uVar21 * in_stack_0000006c * 4);
              if (in_stack_00000080 <= in_stack_0000006c) {
                return;
              }
              goto LAB_0c6992d0;
            }
            iVar17 = (int)in_stack_00000010[3];
            in_stack_00000040 = (int)in_stack_00000010[4];
            uVar28 = uVar21 & 0xfffffffc;
            in_stack_00000034 = iVar16 * iVar17 - in_stack_00000040;
            in_stack_00000038 = (iVar16 * iVar17 + iVar17) - in_stack_00000040;
            in_stack_0000003c = (in_stack_00000070 + 6) * iVar17 - in_stack_00000040;
            in_stack_00000040 = (in_stack_00000070 + 7) * iVar17 - in_stack_00000040;
            unaff_r10 = (float *)(in_stack_00000078 + uVar21 * (in_stack_00000070 + 7) * 4);
            pfStack00000074 = (float *)(in_stack_00000078 + (iVar16 * uVar21 + uVar21) * 4);
            unaff_r11 = (float *)(in_stack_00000078 + uVar21 * (in_stack_00000070 + 6) * 4);
            in_r12 = (float *)(in_stack_00000078 + iVar16 * uVar21 * 4);
            if ((int)uVar28 < 1) {
              in_stack_00000020 = (float *)0x0;
            }
            else {
              iVar17 = 0;
              pfVar6 = unaff_r10;
              pfVar13 = in_r12;
              pfVar18 = pfStack00000074;
              pfVar26 = unaff_r11;
              do {
                iVar7 = param_1 * (iVar17 + 2);
                iVar8 = param_1 * (iVar17 + 3);
                iVar9 = iVar17 * param_1;
                iVar10 = iVar17 * param_1 + param_1;
                *pfVar13 = *(float *)(in_stack_0000002c[1] + iVar17 * 4);
                iVar19 = iVar17 * 4;
                iVar14 = iVar19 + 4;
                iVar22 = iVar19 + 8;
                pfVar13[1] = *(float *)(in_stack_0000002c[1] + iVar14);
                iVar24 = iVar19 + 0xc;
                pfVar13[2] = *(float *)(in_stack_0000002c[1] + iVar22);
                pfVar13[3] = *(float *)(in_stack_0000002c[1] + iVar24);
                *pfVar18 = *(float *)(in_stack_0000002c[1] + iVar19);
                pfVar18[1] = *(float *)(in_stack_0000002c[1] + iVar14);
                pfVar18[2] = *(float *)(in_stack_0000002c[1] + iVar22);
                pfVar18[3] = *(float *)(in_stack_0000002c[1] + iVar24);
                *pfVar26 = *(float *)(in_stack_0000002c[1] + iVar19);
                pfVar26[1] = *(float *)(in_stack_0000002c[1] + iVar14);
                pfVar26[2] = *(float *)(in_stack_0000002c[1] + iVar22);
                pfVar26[3] = *(float *)(in_stack_0000002c[1] + iVar24);
                *pfVar6 = *(float *)(in_stack_0000002c[1] + iVar19);
                pfVar6[1] = *(float *)(in_stack_0000002c[1] + iVar14);
                pfVar6[2] = *(float *)(in_stack_0000002c[1] + iVar22);
                pfVar6[3] = *(float *)(in_stack_0000002c[1] + iVar24);
                param_1 = (int)in_stack_00000010[2];
                if (0 < param_1) {
                  iStack00000024 = 0;
                  do {
                    iVar24 = iStack00000024 * in_stack_00000010[5];
                    iVar22 = iVar24 + in_stack_00000038;
                    iVar19 = iVar24 + in_stack_0000003c;
                    iVar14 = iVar24 + in_stack_00000040;
                    iVar24 = iVar24 + in_stack_00000034;
                    bVar30 = -1 < iVar24 && iVar24 < in_stack_00000018;
                    if (iVar22 < 0) {
                      bVar1 = false;
                      if (iVar19 < 0) goto LAB_0c699296;
LAB_0c698826:
                      bVar2 = iVar19 < in_stack_00000018;
                      if (-1 < iVar14) goto LAB_0c698838;
LAB_0c6992a0:
                      bVar3 = false;
                    }
                    else {
                      bVar1 = iVar22 < in_stack_00000018;
                      if (-1 < iVar19) goto LAB_0c698826;
LAB_0c699296:
                      bVar2 = false;
                      if (iVar14 < 0) goto LAB_0c6992a0;
LAB_0c698838:
                      bVar3 = iVar14 < in_stack_00000018;
                    }
                    uVar21 = (uint)in_stack_00000010[1];
                    pfStack00000014 = (float *)(in_stack_00000030 + uVar21 * iVar24 * 4);
                    pfVar15 = (float *)(in_stack_00000030 + uVar21 * iVar22 * 4);
                    pfVar11 = (float *)(in_stack_00000030 + uVar21 * iVar19 * 4);
                    pfVar5 = (float *)(in_stack_00000030 + uVar21 * iVar14 * 4);
                    iVar14 = *in_stack_0000002c;
                    in_stack_0000001c = (float *)(iVar14 + uVar21 * (iVar7 + iStack00000024) * 4);
                    in_stack_00000020 = (float *)(iVar14 + uVar21 * (iVar8 + iStack00000024) * 4);
                    pfVar29 = (float *)(iVar14 + uVar21 * (iVar9 + iStack00000024) * 4);
                    pfVar27 = (float *)(iVar14 + uVar21 * (iVar10 + iStack00000024) * 4);
                    uVar25 = (uVar21 << 0xe) >> 0x10;
                    if (uVar25 != 0) {
                      pfVar23 = pfVar29 + 4;
                      pfVar12 = in_stack_00000020;
                      pfVar20 = in_stack_0000001c;
                      pfVar4 = pfVar27;
                      do {
                        if (bVar30) {
                          fVar32 = *pfVar13 + pfVar23[-4] * *pfStack00000014;
                          *pfVar13 = fVar32;
                          fVar33 = pfVar13[1] + *pfVar4 * *pfStack00000014;
                          pfVar13[1] = fVar33;
                          fVar34 = pfVar13[2] + *pfVar20 * *pfStack00000014;
                          pfVar13[2] = fVar34;
                          fVar35 = pfVar13[3] + *pfVar12 * *pfStack00000014;
                          pfVar13[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-3] * pfStack00000014[1];
                          *pfVar13 = fVar32;
                          fVar33 = fVar33 + pfVar4[1] * pfStack00000014[1];
                          pfVar13[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[1] * pfStack00000014[1];
                          pfVar13[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[1] * pfStack00000014[1];
                          pfVar13[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-2] * pfStack00000014[2];
                          *pfVar13 = fVar32;
                          fVar33 = fVar33 + pfVar4[2] * pfStack00000014[2];
                          pfVar13[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[2] * pfStack00000014[2];
                          pfVar13[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[2] * pfStack00000014[2];
                          pfVar13[3] = fVar35;
                          *pfVar13 = fVar32 + pfVar23[-1] * pfStack00000014[3];
                          pfVar13[1] = fVar33 + pfVar4[3] * pfStack00000014[3];
                          pfVar13[2] = fVar34 + pfVar20[3] * pfStack00000014[3];
                          pfVar13[3] = fVar35 + pfVar12[3] * pfStack00000014[3];
                          pfStack00000014 = pfStack00000014 + 4;
                        }
                        if (bVar1) {
                          fVar32 = *pfVar18 + pfVar23[-4] * *pfVar15;
                          *pfVar18 = fVar32;
                          fVar33 = pfVar18[1] + *pfVar4 * *pfVar15;
                          pfVar18[1] = fVar33;
                          fVar34 = pfVar18[2] + *pfVar20 * *pfVar15;
                          pfVar18[2] = fVar34;
                          fVar35 = pfVar18[3] + *pfVar12 * *pfVar15;
                          pfVar18[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-3] * pfVar15[1];
                          *pfVar18 = fVar32;
                          fVar33 = fVar33 + pfVar4[1] * pfVar15[1];
                          pfVar18[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[1] * pfVar15[1];
                          pfVar18[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[1] * pfVar15[1];
                          pfVar18[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-2] * pfVar15[2];
                          *pfVar18 = fVar32;
                          fVar33 = fVar33 + pfVar4[2] * pfVar15[2];
                          pfVar18[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[2] * pfVar15[2];
                          pfVar18[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[2] * pfVar15[2];
                          pfVar18[3] = fVar35;
                          *pfVar18 = fVar32 + pfVar23[-1] * pfVar15[3];
                          pfVar18[1] = fVar33 + pfVar4[3] * pfVar15[3];
                          pfVar18[2] = fVar34 + pfVar20[3] * pfVar15[3];
                          pfVar18[3] = fVar35 + pfVar12[3] * pfVar15[3];
                          pfVar15 = pfVar15 + 4;
                        }
                        if (bVar2) {
                          fVar32 = *pfVar26 + pfVar23[-4] * *pfVar11;
                          *pfVar26 = fVar32;
                          fVar33 = pfVar26[1] + *pfVar4 * *pfVar11;
                          pfVar26[1] = fVar33;
                          fVar34 = pfVar26[2] + *pfVar20 * *pfVar11;
                          pfVar26[2] = fVar34;
                          fVar35 = pfVar26[3] + *pfVar12 * *pfVar11;
                          pfVar26[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-3] * pfVar11[1];
                          *pfVar26 = fVar32;
                          fVar33 = fVar33 + pfVar4[1] * pfVar11[1];
                          pfVar26[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[1] * pfVar11[1];
                          pfVar26[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[1] * pfVar11[1];
                          pfVar26[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-2] * pfVar11[2];
                          *pfVar26 = fVar32;
                          fVar33 = fVar33 + pfVar4[2] * pfVar11[2];
                          pfVar26[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[2] * pfVar11[2];
                          pfVar26[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[2] * pfVar11[2];
                          pfVar26[3] = fVar35;
                          *pfVar26 = fVar32 + pfVar23[-1] * pfVar11[3];
                          pfVar26[1] = fVar33 + pfVar4[3] * pfVar11[3];
                          pfVar26[2] = fVar34 + pfVar20[3] * pfVar11[3];
                          pfVar26[3] = fVar35 + pfVar12[3] * pfVar11[3];
                          pfVar11 = pfVar11 + 4;
                        }
                        if (bVar3) {
                          fVar32 = *pfVar6 + pfVar23[-4] * *pfVar5;
                          *pfVar6 = fVar32;
                          fVar33 = pfVar6[1] + *pfVar4 * *pfVar5;
                          pfVar6[1] = fVar33;
                          fVar34 = pfVar6[2] + *pfVar20 * *pfVar5;
                          pfVar6[2] = fVar34;
                          fVar35 = pfVar6[3] + *pfVar12 * *pfVar5;
                          pfVar6[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-3] * pfVar5[1];
                          *pfVar6 = fVar32;
                          fVar33 = fVar33 + pfVar4[1] * pfVar5[1];
                          pfVar6[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[1] * pfVar5[1];
                          pfVar6[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[1] * pfVar5[1];
                          pfVar6[3] = fVar35;
                          fVar32 = fVar32 + pfVar23[-2] * pfVar5[2];
                          *pfVar6 = fVar32;
                          fVar33 = fVar33 + pfVar4[2] * pfVar5[2];
                          pfVar6[1] = fVar33;
                          fVar34 = fVar34 + pfVar20[2] * pfVar5[2];
                          pfVar6[2] = fVar34;
                          fVar35 = fVar35 + pfVar12[2] * pfVar5[2];
                          pfVar6[3] = fVar35;
                          *pfVar6 = fVar32 + pfVar23[-1] * pfVar5[3];
                          pfVar6[1] = fVar33 + pfVar4[3] * pfVar5[3];
                          pfVar6[2] = fVar34 + pfVar20[3] * pfVar5[3];
                          pfVar6[3] = fVar35 + pfVar12[3] * pfVar5[3];
                          pfVar5 = pfVar5 + 4;
                        }
                        pfVar23 = pfVar23 + 4;
                        pfVar12 = pfVar12 + 4;
                        pfVar20 = pfVar20 + 4;
                        pfVar4 = pfVar4 + 4;
                      } while (pfVar23 != pfVar29 + (uVar25 - 1 & 0xffff) * 4 + 8);
                      pfVar29 = pfVar29 + uVar25 * 4;
                      in_stack_0000001c = in_stack_0000001c + uVar25 * 4;
                      pfVar27 = pfVar27 + uVar25 * 4;
                      in_stack_00000020 = in_stack_00000020 + uVar25 * 4;
                      uVar21 = (uint)in_stack_00000010[1];
                    }
                    if ((uVar21 & 3) != 0) {
                      pfVar20 = pfVar29 + (uVar21 & 3);
                      do {
                        if (bVar30) {
                          *pfVar13 = *pfVar13 + *pfVar29 * *pfStack00000014;
                          pfVar13[1] = pfVar13[1] + *pfVar27 * *pfStack00000014;
                          pfVar13[2] = pfVar13[2] + *in_stack_0000001c * *pfStack00000014;
                          fVar32 = *pfStack00000014;
                          pfStack00000014 = pfStack00000014 + 1;
                          pfVar13[3] = pfVar13[3] + *in_stack_00000020 * fVar32;
                        }
                        if (bVar1) {
                          *pfVar18 = *pfVar18 + *pfVar29 * *pfVar15;
                          pfVar18[1] = pfVar18[1] + *pfVar27 * *pfVar15;
                          pfVar18[2] = pfVar18[2] + *in_stack_0000001c * *pfVar15;
                          fVar32 = *pfVar15;
                          pfVar15 = pfVar15 + 1;
                          pfVar18[3] = pfVar18[3] + *in_stack_00000020 * fVar32;
                        }
                        if (bVar2) {
                          *pfVar26 = *pfVar26 + *pfVar29 * *pfVar11;
                          pfVar26[1] = pfVar26[1] + *pfVar27 * *pfVar11;
                          pfVar26[2] = pfVar26[2] + *in_stack_0000001c * *pfVar11;
                          fVar32 = *pfVar11;
                          pfVar11 = pfVar11 + 1;
                          pfVar26[3] = pfVar26[3] + *in_stack_00000020 * fVar32;
                        }
                        if (bVar3) {
                          *pfVar6 = *pfVar6 + *pfVar29 * *pfVar5;
                          pfVar6[1] = pfVar6[1] + *pfVar27 * *pfVar5;
                          pfVar6[2] = pfVar6[2] + *in_stack_0000001c * *pfVar5;
                          fVar32 = *pfVar5;
                          pfVar5 = pfVar5 + 1;
                          pfVar6[3] = pfVar6[3] + *in_stack_00000020 * fVar32;
                        }
                        pfVar29 = pfVar29 + 1;
                        pfVar27 = pfVar27 + 1;
                        in_stack_0000001c = in_stack_0000001c + 1;
                        in_stack_00000020 = in_stack_00000020 + 1;
                      } while (pfVar29 != pfVar20);
                    }
                    param_1 = (int)in_stack_00000010[2];
                    iStack00000024 = iStack00000024 + 1;
                  } while (iStack00000024 < param_1);
                }
                iVar17 = iVar17 + 4;
                pfVar6 = pfVar6 + 4;
                pfVar13 = pfVar13 + 4;
                pfVar18 = pfVar18 + 4;
                pfVar26 = pfVar26 + 4;
              } while (iVar17 < (int)uVar28);
              iVar17 = (uVar28 - 1 >> 2) + 1;
              pfStack00000074 = pfStack00000074 + iVar17 * 4;
              in_r12 = in_r12 + iVar17 * 4;
              unaff_r11 = unaff_r11 + iVar17 * 4;
              unaff_r10 = unaff_r10 + iVar17 * 4;
              in_stack_00000020 = (float *)(iVar17 * 4);
              uVar21 = (uint)*in_stack_00000010;
            }
            in_stack_00000070 = iVar16;
          } while ((int)uVar21 <= (int)in_stack_00000020);
        }
        in_stack_0000001c = (float *)((int)in_stack_00000020 * param_1);
        pfVar26 = in_r12 + 1;
        *in_r12 = *(float *)(in_stack_0000002c[1] + (int)in_stack_00000020 * 4);
        pfVar6 = pfStack00000074 + 1;
        *pfStack00000074 = *(float *)(in_stack_0000002c[1] + (int)in_stack_00000020 * 4);
        pfVar18 = unaff_r11 + 1;
        *unaff_r11 = *(float *)(in_stack_0000002c[1] + (int)in_stack_00000020 * 4);
        pfVar13 = unaff_r10 + 1;
        *unaff_r10 = *(float *)(in_stack_0000002c[1] + (int)in_stack_00000020 * 4);
        param_1 = (int)in_stack_00000010[2];
        pfStack00000074 = pfVar6;
        unaff_r10 = pfVar13;
        unaff_r11 = pfVar18;
        in_r12 = pfVar26;
      } while (param_1 < 1);
      iStack00000004 = 0;
    }
    iVar7 = iStack00000004 * in_stack_00000010[5];
    iVar17 = iVar7 + in_stack_00000038;
    iVar16 = iVar7 + in_stack_0000003c;
    iVar8 = iVar7 + in_stack_00000040;
    iVar7 = iVar7 + in_stack_00000034;
    if (iVar7 < 0) {
      bVar30 = false;
      if (iVar17 < 0) goto LAB_0c699274;
LAB_0c698fea:
      bVar1 = iVar17 < in_stack_00000018;
      bVar2 = bVar1;
      if (-1 < iVar16) goto LAB_0c698ffe;
LAB_0c69927e:
      bVar2 = false;
      bVar3 = false;
      if (iVar8 < 0) goto LAB_0c699288;
LAB_0c69900e:
      bVar2 = bVar3;
      if (iVar8 < in_stack_00000018) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar30 = iVar7 < in_stack_00000018;
      if (-1 < iVar17) goto LAB_0c698fea;
LAB_0c699274:
      bVar1 = false;
      bVar2 = false;
      if (iVar16 < 0) goto LAB_0c69927e;
LAB_0c698ffe:
      bVar1 = bVar2;
      bVar2 = iVar16 < in_stack_00000018;
      bVar3 = bVar2;
      if (-1 < iVar8) goto LAB_0c69900e;
LAB_0c699288:
      bVar3 = false;
    }
    uVar28 = (uint)in_stack_00000010[1];
    pfVar15 = (float *)(in_stack_00000030 + iVar7 * uVar28 * 4);
    pfVar11 = (float *)(in_stack_00000030 + iVar17 * uVar28 * 4);
    pfVar5 = (float *)(in_stack_00000030 + iVar16 * uVar28 * 4);
    pfVar27 = (float *)(in_stack_00000030 + iVar8 * uVar28 * 4);
    pfVar29 = (float *)(*in_stack_0000002c + uVar28 * (iStack00000004 + (int)in_stack_0000001c) * 4)
    ;
    uVar21 = (uVar28 << 0xe) >> 0x10;
    if (uVar21 != 0) {
      pfVar20 = pfVar29 + 4;
      do {
        if (bVar30) {
          fVar32 = pfVar26[-1] + pfVar20[-4] * *pfVar15;
          pfVar26[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-3] * pfVar15[1];
          pfVar26[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-2] * pfVar15[2];
          pfVar26[-1] = fVar32;
          pfVar26[-1] = fVar32 + pfVar20[-1] * pfVar15[3];
          pfVar15 = pfVar15 + 4;
        }
        if (bVar1) {
          fVar32 = pfVar6[-1] + pfVar20[-4] * *pfVar11;
          pfVar6[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-3] * pfVar11[1];
          pfVar6[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-2] * pfVar11[2];
          pfVar6[-1] = fVar32;
          pfVar6[-1] = fVar32 + pfVar20[-1] * pfVar11[3];
          pfVar11 = pfVar11 + 4;
        }
        if (bVar2) {
          fVar32 = pfVar18[-1] + pfVar20[-4] * *pfVar5;
          pfVar18[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-3] * pfVar5[1];
          pfVar18[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-2] * pfVar5[2];
          pfVar18[-1] = fVar32;
          pfVar18[-1] = fVar32 + pfVar20[-1] * pfVar5[3];
          pfVar5 = pfVar5 + 4;
        }
        if (bVar3) {
          fVar32 = pfVar13[-1] + pfVar20[-4] * *pfVar27;
          pfVar13[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-3] * pfVar27[1];
          pfVar13[-1] = fVar32;
          fVar32 = fVar32 + pfVar20[-2] * pfVar27[2];
          pfVar13[-1] = fVar32;
          pfVar13[-1] = fVar32 + pfVar20[-1] * pfVar27[3];
          pfVar27 = pfVar27 + 4;
        }
        pfVar20 = pfVar20 + 4;
      } while (pfVar29 + (uVar21 - 1 & 0xffff) * 4 + 8 != pfVar20);
      pfVar29 = pfVar29 + uVar21 * 4;
      uVar28 = (uint)in_stack_00000010[1];
    }
    if ((uVar28 & 3) != 0) {
      pfVar20 = pfVar29 + (uVar28 & 3);
      do {
        if (bVar30) {
          fVar32 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          pfVar26[-1] = pfVar26[-1] + *pfVar29 * fVar32;
        }
        if (bVar1) {
          fVar32 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfVar6[-1] = pfVar6[-1] + *pfVar29 * fVar32;
        }
        if (bVar2) {
          fVar32 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar18[-1] = pfVar18[-1] + *pfVar29 * fVar32;
        }
        if (bVar3) {
          fVar32 = *pfVar27;
          pfVar27 = pfVar27 + 1;
          pfVar13[-1] = pfVar13[-1] + *pfVar29 * fVar32;
        }
        pfVar29 = pfVar29 + 1;
      } while (pfVar20 != pfVar29);
    }
    param_1 = (int)in_stack_00000010[2];
    param_4 = iStack00000004 + 1;
    pfStack00000074 = pfVar6;
    unaff_r10 = pfVar13;
    unaff_r11 = pfVar18;
    in_r12 = pfVar26;
  } while( true );
LAB_0c6992d0:
  uVar28 = uVar21 & 0xfffffffc;
  iVar16 = in_stack_0000006c * in_stack_00000010[3] - (int)in_stack_00000010[4];
  if ((int)uVar28 < 1) {
    iVar17 = 0;
  }
  else {
    iVar7 = 0;
    iVar17 = 0;
    pfVar13 = pfVar6;
    do {
      *pfVar13 = *(float *)(in_stack_0000002c[1] + iVar7);
      iVar8 = param_1 * (iVar17 + 2);
      iVar9 = param_1 * (iVar17 + 3);
      iVar10 = iVar17 * param_1;
      iVar14 = iVar17 * param_1 + param_1;
      pfVar13[1] = *(float *)(in_stack_0000002c[1] + iVar7 + 4);
      pfVar13[2] = *(float *)(in_stack_0000002c[1] + iVar7 + 8);
      pfVar13[3] = *(float *)(in_stack_0000002c[1] + iVar7 + 0xc);
      param_1 = (int)in_stack_00000010[2];
      if (0 < param_1) {
        iVar19 = 0;
        do {
          while ((iVar22 = iVar19 * in_stack_00000010[5] + iVar16, -1 < iVar22 &&
                 (iVar22 < in_stack_00000018))) {
            uVar21 = (uint)in_stack_00000010[1];
            pfVar18 = (float *)(in_stack_00000030 + uVar21 * iVar22 * 4);
            iVar22 = *in_stack_0000002c;
            uVar25 = (uVar21 << 0xe) >> 0x10;
            pfVar26 = (float *)(iVar22 + uVar21 * (iVar10 + iVar19) * 4);
            pfVar11 = (float *)(iVar22 + uVar21 * (iVar14 + iVar19) * 4);
            pfVar15 = (float *)(iVar22 + uVar21 * (iVar8 + iVar19) * 4);
            pfVar5 = (float *)(iVar22 + uVar21 * (iVar9 + iVar19) * 4);
            if (uVar25 != 0) {
              fVar32 = *pfVar13;
              fVar33 = pfVar13[1];
              fVar34 = pfVar13[2];
              fVar35 = pfVar13[3];
              pfVar12 = pfVar26 + 4;
              pfVar27 = pfVar5;
              pfVar29 = pfVar18;
              pfVar20 = pfVar15;
              pfVar4 = pfVar11;
              do {
                fVar32 = fVar32 + pfVar12[-4] * *pfVar29;
                *pfVar13 = fVar32;
                fVar33 = fVar33 + *pfVar4 * *pfVar29;
                pfVar13[1] = fVar33;
                fVar34 = fVar34 + *pfVar20 * *pfVar29;
                pfVar13[2] = fVar34;
                fVar35 = fVar35 + *pfVar27 * *pfVar29;
                pfVar13[3] = fVar35;
                fVar32 = fVar32 + pfVar12[-3] * pfVar29[1];
                *pfVar13 = fVar32;
                fVar33 = fVar33 + pfVar4[1] * pfVar29[1];
                pfVar13[1] = fVar33;
                fVar34 = fVar34 + pfVar20[1] * pfVar29[1];
                pfVar13[2] = fVar34;
                fVar35 = fVar35 + pfVar27[1] * pfVar29[1];
                pfVar13[3] = fVar35;
                fVar32 = fVar32 + pfVar12[-2] * pfVar29[2];
                *pfVar13 = fVar32;
                fVar33 = fVar33 + pfVar4[2] * pfVar29[2];
                pfVar13[1] = fVar33;
                fVar34 = fVar34 + pfVar20[2] * pfVar29[2];
                pfVar13[2] = fVar34;
                fVar35 = fVar35 + pfVar27[2] * pfVar29[2];
                pfVar13[3] = fVar35;
                fVar32 = fVar32 + pfVar12[-1] * pfVar29[3];
                *pfVar13 = fVar32;
                fVar33 = fVar33 + pfVar4[3] * pfVar29[3];
                pfVar13[1] = fVar33;
                fVar34 = fVar34 + pfVar20[3] * pfVar29[3];
                pfVar13[2] = fVar34;
                fVar35 = fVar35 + pfVar27[3] * pfVar29[3];
                pfVar12 = pfVar12 + 4;
                pfVar13[3] = fVar35;
                pfVar27 = pfVar27 + 4;
                pfVar29 = pfVar29 + 4;
                pfVar20 = pfVar20 + 4;
                pfVar4 = pfVar4 + 4;
              } while (pfVar26 + (uVar25 - 1 & 0xffff) * 4 + 8 != pfVar12);
              pfVar26 = pfVar26 + uVar25 * 4;
              uVar21 = (uint)in_stack_00000010[1];
              pfVar15 = pfVar15 + uVar25 * 4;
              pfVar11 = pfVar11 + uVar25 * 4;
              pfVar5 = pfVar5 + uVar25 * 4;
              pfVar18 = pfVar18 + uVar25 * 4;
            }
            if ((uVar21 & 3) != 0) {
              fVar32 = *pfVar13;
              fVar33 = pfVar13[1];
              fVar34 = pfVar13[2];
              fVar35 = pfVar13[3];
              pfVar27 = pfVar26 + (uVar21 & 3);
              do {
                fVar31 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar32 = fVar32 + fVar31 * *pfVar18;
                *pfVar13 = fVar32;
                fVar31 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar33 = fVar33 + fVar31 * *pfVar18;
                pfVar13[1] = fVar33;
                fVar31 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                fVar34 = fVar34 + fVar31 * *pfVar18;
                pfVar13[2] = fVar34;
                fVar31 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                fVar35 = fVar35 + fVar31 * *pfVar18;
                pfVar13[3] = fVar35;
                pfVar18 = pfVar18 + 1;
              } while (pfVar26 != pfVar27);
            }
            iVar19 = iVar19 + 1;
            param_1 = (int)in_stack_00000010[2];
            if (param_1 <= iVar19) goto LAB_0c6995a8;
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < param_1);
      }
LAB_0c6995a8:
      iVar17 = iVar17 + 4;
      iVar7 = iVar7 + 0x10;
      pfVar13 = pfVar13 + 4;
    } while (iVar17 < (int)uVar28);
    iVar17 = (uVar28 - 1 >> 2) + 1;
    uVar21 = (uint)*in_stack_00000010;
    pfVar6 = pfVar6 + iVar17 * 4;
    iVar17 = iVar17 * 4;
  }
  pfVar13 = pfVar6;
  if (iVar17 < (int)uVar21) {
    do {
      iVar7 = iVar17 * param_1;
      pfVar13 = pfVar6 + 1;
      *pfVar6 = *(float *)(in_stack_0000002c[1] + iVar17 * 4);
      param_1 = (int)in_stack_00000010[2];
      if (0 < param_1) {
        iVar8 = 0;
        do {
          while ((iVar9 = iVar8 * in_stack_00000010[5] + iVar16, -1 < iVar9 &&
                 (iVar9 < in_stack_00000018))) {
            uVar21 = (uint)in_stack_00000010[1];
            pfVar18 = (float *)(in_stack_00000030 + uVar21 * iVar9 * 4);
            uVar28 = (uVar21 << 0xe) >> 0x10;
            pfVar26 = (float *)(*in_stack_0000002c + uVar21 * (iVar8 + iVar7) * 4);
            if (uVar28 != 0) {
              fVar32 = *pfVar6;
              pfVar11 = pfVar26 + 4;
              pfVar5 = pfVar18;
              do {
                fVar32 = fVar32 + pfVar11[-4] * *pfVar5;
                *pfVar6 = fVar32;
                fVar32 = fVar32 + pfVar11[-3] * pfVar5[1];
                *pfVar6 = fVar32;
                fVar32 = fVar32 + pfVar11[-2] * pfVar5[2];
                *pfVar6 = fVar32;
                fVar32 = fVar32 + pfVar11[-1] * pfVar5[3];
                pfVar11 = pfVar11 + 4;
                *pfVar6 = fVar32;
                pfVar5 = pfVar5 + 4;
              } while (pfVar26 + (uVar28 - 1 & 0xffff) * 4 + 8 != pfVar11);
              uVar21 = (uint)in_stack_00000010[1];
              pfVar26 = pfVar26 + uVar28 * 4;
              pfVar18 = pfVar18 + uVar28 * 4;
            }
            if ((uVar21 & 3) != 0) {
              fVar32 = *pfVar6;
              pfVar5 = pfVar18 + (uVar21 & 3);
              do {
                fVar34 = *pfVar18;
                pfVar18 = pfVar18 + 1;
                fVar33 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar32 = fVar32 + fVar33 * fVar34;
                *pfVar6 = fVar32;
              } while (pfVar18 != pfVar5);
            }
            param_1 = (int)in_stack_00000010[2];
            iVar8 = iVar8 + 1;
            if (param_1 <= iVar8) goto LAB_0c6996e8;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_1);
      }
LAB_0c6996e8:
      uVar21 = (uint)*in_stack_00000010;
      iVar17 = iVar17 + 1;
      pfVar6 = pfVar13;
    } while (iVar17 < (int)uVar21);
  }
  bVar30 = in_stack_0000007c == in_stack_0000006c;
  pfVar6 = pfVar13;
  in_stack_0000006c = in_stack_0000006c + 1;
  if (bVar30) {
    return;
  }
  goto LAB_0c6992d0;
}


