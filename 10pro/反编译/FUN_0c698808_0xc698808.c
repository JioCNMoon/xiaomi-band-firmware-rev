// FUN_0c698808 @ 0xc698808  (thumb)

void FUN_0c698808(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  float *unaff_r8;
  int iVar25;
  float *pfVar26;
  float *unaff_r10;
  uint uVar27;
  float *unaff_r11;
  float *pfVar28;
  float *in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int iStack00000004;
  short *in_stack_00000010;
  float *pfStack00000014;
  int in_stack_00000018;
  float *pfStack0000001c;
  float *pfStack00000020;
  int in_stack_00000024;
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
  int in_stack_00000064;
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
  
code_r0x0c698808:
  bVar29 = !(bool)in_ZR && in_NG == in_OV;
LAB_0c69880e:
  if (param_3 < 0) {
    bVar1 = false;
    if (param_2 < 0) goto LAB_0c699296;
LAB_0c698826:
    bVar2 = param_2 < in_stack_00000018;
    if (-1 < param_1) goto LAB_0c698838;
LAB_0c6992a0:
    bVar3 = false;
  }
  else {
    bVar1 = param_3 < in_stack_00000018;
    if (-1 < param_2) goto LAB_0c698826;
LAB_0c699296:
    bVar2 = false;
    if (param_1 < 0) goto LAB_0c6992a0;
LAB_0c698838:
    bVar3 = param_1 < in_stack_00000018;
  }
  uVar18 = (uint)in_stack_00000010[1];
  pfStack00000014 = (float *)(in_stack_00000030 + uVar18 * param_4 * 4);
  pfVar11 = (float *)(in_stack_00000030 + uVar18 * param_3 * 4);
  pfVar7 = (float *)(in_stack_00000030 + uVar18 * param_2 * 4);
  pfVar6 = (float *)(in_stack_00000030 + uVar18 * param_1 * 4);
  iVar22 = *in_stack_0000002c;
  pfStack0000001c = (float *)(iVar22 + uVar18 * (in_stack_0000005c + in_stack_00000024) * 4);
  pfStack00000020 = (float *)(iVar22 + uVar18 * (in_stack_00000060 + in_stack_00000024) * 4);
  pfVar28 = (float *)(iVar22 + uVar18 * (in_stack_00000054 + in_stack_00000024) * 4);
  pfVar26 = (float *)(iVar22 + uVar18 * (in_stack_00000058 + in_stack_00000024) * 4);
  uVar23 = (uVar18 << 0xe) >> 0x10;
  if (uVar23 != 0) {
    pfVar19 = pfVar28 + 4;
    pfVar15 = pfStack00000020;
    pfVar21 = pfStack0000001c;
    pfVar24 = pfVar26;
    do {
      if (bVar29) {
        fVar31 = unaff_r10[-4] + pfVar19[-4] * *pfStack00000014;
        unaff_r10[-4] = fVar31;
        fVar32 = unaff_r10[-3] + *pfVar24 * *pfStack00000014;
        unaff_r10[-3] = fVar32;
        fVar33 = unaff_r10[-2] + *pfVar21 * *pfStack00000014;
        unaff_r10[-2] = fVar33;
        fVar34 = unaff_r10[-1] + *pfVar15 * *pfStack00000014;
        unaff_r10[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-3] * pfStack00000014[1];
        unaff_r10[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[1] * pfStack00000014[1];
        unaff_r10[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[1] * pfStack00000014[1];
        unaff_r10[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[1] * pfStack00000014[1];
        unaff_r10[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-2] * pfStack00000014[2];
        unaff_r10[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[2] * pfStack00000014[2];
        unaff_r10[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[2] * pfStack00000014[2];
        unaff_r10[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[2] * pfStack00000014[2];
        unaff_r10[-1] = fVar34;
        unaff_r10[-4] = fVar31 + pfVar19[-1] * pfStack00000014[3];
        unaff_r10[-3] = fVar32 + pfVar24[3] * pfStack00000014[3];
        unaff_r10[-2] = fVar33 + pfVar21[3] * pfStack00000014[3];
        unaff_r10[-1] = fVar34 + pfVar15[3] * pfStack00000014[3];
        pfStack00000014 = pfStack00000014 + 4;
      }
      if (bVar1) {
        fVar31 = unaff_r11[-4] + pfVar19[-4] * *pfVar11;
        unaff_r11[-4] = fVar31;
        fVar32 = unaff_r11[-3] + *pfVar24 * *pfVar11;
        unaff_r11[-3] = fVar32;
        fVar33 = unaff_r11[-2] + *pfVar21 * *pfVar11;
        unaff_r11[-2] = fVar33;
        fVar34 = unaff_r11[-1] + *pfVar15 * *pfVar11;
        unaff_r11[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-3] * pfVar11[1];
        unaff_r11[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[1] * pfVar11[1];
        unaff_r11[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[1] * pfVar11[1];
        unaff_r11[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[1] * pfVar11[1];
        unaff_r11[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-2] * pfVar11[2];
        unaff_r11[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[2] * pfVar11[2];
        unaff_r11[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[2] * pfVar11[2];
        unaff_r11[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[2] * pfVar11[2];
        unaff_r11[-1] = fVar34;
        unaff_r11[-4] = fVar31 + pfVar19[-1] * pfVar11[3];
        unaff_r11[-3] = fVar32 + pfVar24[3] * pfVar11[3];
        unaff_r11[-2] = fVar33 + pfVar21[3] * pfVar11[3];
        unaff_r11[-1] = fVar34 + pfVar15[3] * pfVar11[3];
        pfVar11 = pfVar11 + 4;
      }
      if (bVar2) {
        fVar31 = in_lr[-4] + pfVar19[-4] * *pfVar7;
        in_lr[-4] = fVar31;
        fVar32 = in_lr[-3] + *pfVar24 * *pfVar7;
        in_lr[-3] = fVar32;
        fVar33 = in_lr[-2] + *pfVar21 * *pfVar7;
        in_lr[-2] = fVar33;
        fVar34 = in_lr[-1] + *pfVar15 * *pfVar7;
        in_lr[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-3] * pfVar7[1];
        in_lr[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[1] * pfVar7[1];
        in_lr[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[1] * pfVar7[1];
        in_lr[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[1] * pfVar7[1];
        in_lr[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-2] * pfVar7[2];
        in_lr[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[2] * pfVar7[2];
        in_lr[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[2] * pfVar7[2];
        in_lr[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[2] * pfVar7[2];
        in_lr[-1] = fVar34;
        in_lr[-4] = fVar31 + pfVar19[-1] * pfVar7[3];
        in_lr[-3] = fVar32 + pfVar24[3] * pfVar7[3];
        in_lr[-2] = fVar33 + pfVar21[3] * pfVar7[3];
        in_lr[-1] = fVar34 + pfVar15[3] * pfVar7[3];
        pfVar7 = pfVar7 + 4;
      }
      if (bVar3) {
        fVar31 = unaff_r8[-4] + pfVar19[-4] * *pfVar6;
        unaff_r8[-4] = fVar31;
        fVar32 = unaff_r8[-3] + *pfVar24 * *pfVar6;
        unaff_r8[-3] = fVar32;
        fVar33 = unaff_r8[-2] + *pfVar21 * *pfVar6;
        unaff_r8[-2] = fVar33;
        fVar34 = unaff_r8[-1] + *pfVar15 * *pfVar6;
        unaff_r8[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-3] * pfVar6[1];
        unaff_r8[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[1] * pfVar6[1];
        unaff_r8[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[1] * pfVar6[1];
        unaff_r8[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[1] * pfVar6[1];
        unaff_r8[-1] = fVar34;
        fVar31 = fVar31 + pfVar19[-2] * pfVar6[2];
        unaff_r8[-4] = fVar31;
        fVar32 = fVar32 + pfVar24[2] * pfVar6[2];
        unaff_r8[-3] = fVar32;
        fVar33 = fVar33 + pfVar21[2] * pfVar6[2];
        unaff_r8[-2] = fVar33;
        fVar34 = fVar34 + pfVar15[2] * pfVar6[2];
        unaff_r8[-1] = fVar34;
        unaff_r8[-4] = fVar31 + pfVar19[-1] * pfVar6[3];
        unaff_r8[-3] = fVar32 + pfVar24[3] * pfVar6[3];
        unaff_r8[-2] = fVar33 + pfVar21[3] * pfVar6[3];
        unaff_r8[-1] = fVar34 + pfVar15[3] * pfVar6[3];
        pfVar6 = pfVar6 + 4;
      }
      pfVar19 = pfVar19 + 4;
      pfVar15 = pfVar15 + 4;
      pfVar21 = pfVar21 + 4;
      pfVar24 = pfVar24 + 4;
    } while (pfVar19 != pfVar28 + (uVar23 - 1 & 0xffff) * 4 + 8);
    pfVar28 = pfVar28 + uVar23 * 4;
    pfStack0000001c = pfStack0000001c + uVar23 * 4;
    pfVar26 = pfVar26 + uVar23 * 4;
    pfStack00000020 = pfStack00000020 + uVar23 * 4;
    uVar18 = (uint)in_stack_00000010[1];
  }
  if ((uVar18 & 3) != 0) {
    pfVar21 = pfVar28 + (uVar18 & 3);
    do {
      if (bVar29) {
        unaff_r10[-4] = unaff_r10[-4] + *pfVar28 * *pfStack00000014;
        unaff_r10[-3] = unaff_r10[-3] + *pfVar26 * *pfStack00000014;
        unaff_r10[-2] = unaff_r10[-2] + *pfStack0000001c * *pfStack00000014;
        fVar31 = *pfStack00000014;
        pfStack00000014 = pfStack00000014 + 1;
        unaff_r10[-1] = unaff_r10[-1] + *pfStack00000020 * fVar31;
      }
      if (bVar1) {
        unaff_r11[-4] = unaff_r11[-4] + *pfVar28 * *pfVar11;
        unaff_r11[-3] = unaff_r11[-3] + *pfVar26 * *pfVar11;
        unaff_r11[-2] = unaff_r11[-2] + *pfStack0000001c * *pfVar11;
        fVar31 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        unaff_r11[-1] = unaff_r11[-1] + *pfStack00000020 * fVar31;
      }
      if (bVar2) {
        in_lr[-4] = in_lr[-4] + *pfVar28 * *pfVar7;
        in_lr[-3] = in_lr[-3] + *pfVar26 * *pfVar7;
        in_lr[-2] = in_lr[-2] + *pfStack0000001c * *pfVar7;
        fVar31 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        in_lr[-1] = in_lr[-1] + *pfStack00000020 * fVar31;
      }
      if (bVar3) {
        unaff_r8[-4] = unaff_r8[-4] + *pfVar28 * *pfVar6;
        unaff_r8[-3] = unaff_r8[-3] + *pfVar26 * *pfVar6;
        unaff_r8[-2] = unaff_r8[-2] + *pfStack0000001c * *pfVar6;
        fVar31 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        unaff_r8[-1] = unaff_r8[-1] + *pfStack00000020 * fVar31;
      }
      pfVar28 = pfVar28 + 1;
      pfVar26 = pfVar26 + 1;
      pfStack0000001c = pfStack0000001c + 1;
      pfStack00000020 = pfStack00000020 + 1;
    } while (pfVar28 != pfVar21);
  }
  iVar22 = (int)in_stack_00000010[2];
  in_stack_00000024 = in_stack_00000024 + 1;
  if (iVar22 <= in_stack_00000024) {
LAB_0c698f1c:
    in_stack_00000064 = in_stack_00000064 + 4;
    pfVar6 = unaff_r8;
    pfVar7 = unaff_r10;
    pfVar11 = unaff_r11;
    pfVar26 = in_lr;
    if ((int)in_stack_00000068 <= in_stack_00000064) {
      iVar14 = (in_stack_00000068 - 1 >> 2) + 1;
      pfVar7 = in_stack_00000084 + iVar14 * 4;
      in_stack_00000088 = in_stack_00000088 + iVar14 * 4;
      pfVar6 = in_stack_0000008c + iVar14 * 4;
      iVar8 = iVar14 * 4;
      uVar18 = (uint)*in_stack_00000010;
      in_stack_00000074 = in_stack_00000074 + iVar14 * 4;
      do {
        if (iVar8 < (int)uVar18) {
          do {
            iVar14 = iVar8 * iVar22;
            *pfVar7 = *(float *)(in_stack_0000002c[1] + iVar8 * 4);
            *in_stack_00000074 = *(float *)(in_stack_0000002c[1] + iVar8 * 4);
            *in_stack_00000088 = *(float *)(in_stack_0000002c[1] + iVar8 * 4);
            *pfVar6 = *(float *)(in_stack_0000002c[1] + iVar8 * 4);
            iVar22 = (int)in_stack_00000010[2];
            if (0 < iVar22) {
              iStack00000004 = 0;
              do {
                iVar12 = iStack00000004 * in_stack_00000010[5];
                iVar9 = iVar12 + in_stack_00000038;
                iVar22 = iVar12 + in_stack_0000003c;
                iVar20 = iVar12 + in_stack_00000040;
                iVar12 = iVar12 + in_stack_00000034;
                if (iVar12 < 0) {
                  bVar29 = false;
                  if (iVar9 < 0) goto LAB_0c699274;
LAB_0c698fea:
                  bVar1 = iVar9 < in_stack_00000018;
                  bVar2 = bVar1;
                  if (-1 < iVar22) goto LAB_0c698ffe;
LAB_0c69927e:
                  bVar2 = false;
                  bVar3 = false;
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
                else {
                  bVar29 = iVar12 < in_stack_00000018;
                  if (-1 < iVar9) goto LAB_0c698fea;
LAB_0c699274:
                  bVar1 = false;
                  bVar2 = false;
                  if (iVar22 < 0) goto LAB_0c69927e;
LAB_0c698ffe:
                  bVar1 = bVar2;
                  bVar2 = iVar22 < in_stack_00000018;
                  bVar3 = bVar2;
                  if (-1 < iVar20) goto LAB_0c69900e;
LAB_0c699288:
                  bVar3 = false;
                }
                uVar23 = (uint)in_stack_00000010[1];
                pfVar28 = (float *)(in_stack_00000030 + iVar12 * uVar23 * 4);
                pfVar26 = (float *)(in_stack_00000030 + iVar9 * uVar23 * 4);
                pfVar11 = (float *)(in_stack_00000030 + iVar22 * uVar23 * 4);
                pfVar21 = (float *)(in_stack_00000030 + iVar20 * uVar23 * 4);
                pfVar24 = (float *)(*in_stack_0000002c + uVar23 * (iStack00000004 + iVar14) * 4);
                uVar18 = (uVar23 << 0xe) >> 0x10;
                if (uVar18 != 0) {
                  pfVar15 = pfVar24 + 4;
                  do {
                    if (bVar29) {
                      fVar31 = *pfVar7 + pfVar15[-4] * *pfVar28;
                      *pfVar7 = fVar31;
                      fVar31 = fVar31 + pfVar15[-3] * pfVar28[1];
                      *pfVar7 = fVar31;
                      fVar31 = fVar31 + pfVar15[-2] * pfVar28[2];
                      *pfVar7 = fVar31;
                      *pfVar7 = fVar31 + pfVar15[-1] * pfVar28[3];
                      pfVar28 = pfVar28 + 4;
                    }
                    if (bVar1) {
                      fVar31 = *in_stack_00000074 + pfVar15[-4] * *pfVar26;
                      *in_stack_00000074 = fVar31;
                      fVar31 = fVar31 + pfVar15[-3] * pfVar26[1];
                      *in_stack_00000074 = fVar31;
                      fVar31 = fVar31 + pfVar15[-2] * pfVar26[2];
                      *in_stack_00000074 = fVar31;
                      *in_stack_00000074 = fVar31 + pfVar15[-1] * pfVar26[3];
                      pfVar26 = pfVar26 + 4;
                    }
                    if (bVar2) {
                      fVar31 = *in_stack_00000088 + pfVar15[-4] * *pfVar11;
                      *in_stack_00000088 = fVar31;
                      fVar31 = fVar31 + pfVar15[-3] * pfVar11[1];
                      *in_stack_00000088 = fVar31;
                      fVar31 = fVar31 + pfVar15[-2] * pfVar11[2];
                      *in_stack_00000088 = fVar31;
                      *in_stack_00000088 = fVar31 + pfVar15[-1] * pfVar11[3];
                      pfVar11 = pfVar11 + 4;
                    }
                    if (bVar3) {
                      fVar31 = *pfVar6 + pfVar15[-4] * *pfVar21;
                      *pfVar6 = fVar31;
                      fVar31 = fVar31 + pfVar15[-3] * pfVar21[1];
                      *pfVar6 = fVar31;
                      fVar31 = fVar31 + pfVar15[-2] * pfVar21[2];
                      *pfVar6 = fVar31;
                      *pfVar6 = fVar31 + pfVar15[-1] * pfVar21[3];
                      pfVar21 = pfVar21 + 4;
                    }
                    pfVar15 = pfVar15 + 4;
                  } while (pfVar24 + (uVar18 - 1 & 0xffff) * 4 + 8 != pfVar15);
                  pfVar24 = pfVar24 + uVar18 * 4;
                  uVar23 = (uint)in_stack_00000010[1];
                }
                if ((uVar23 & 3) != 0) {
                  pfVar15 = pfVar24 + (uVar23 & 3);
                  do {
                    if (bVar29) {
                      fVar31 = *pfVar28;
                      pfVar28 = pfVar28 + 1;
                      *pfVar7 = *pfVar7 + *pfVar24 * fVar31;
                    }
                    if (bVar1) {
                      fVar31 = *pfVar26;
                      pfVar26 = pfVar26 + 1;
                      *in_stack_00000074 = *in_stack_00000074 + *pfVar24 * fVar31;
                    }
                    if (bVar2) {
                      fVar31 = *pfVar11;
                      pfVar11 = pfVar11 + 1;
                      *in_stack_00000088 = *in_stack_00000088 + *pfVar24 * fVar31;
                    }
                    if (bVar3) {
                      fVar31 = *pfVar21;
                      pfVar21 = pfVar21 + 1;
                      *pfVar6 = *pfVar6 + *pfVar24 * fVar31;
                    }
                    pfVar24 = pfVar24 + 1;
                  } while (pfVar15 != pfVar24);
                }
                iVar22 = (int)in_stack_00000010[2];
                iStack00000004 = iStack00000004 + 1;
              } while (iStack00000004 < iVar22);
            }
            iVar8 = iVar8 + 1;
            uVar18 = (uint)*in_stack_00000010;
            in_stack_00000074 = in_stack_00000074 + 1;
            pfVar6 = pfVar6 + 1;
            in_stack_00000088 = in_stack_00000088 + 1;
            pfVar7 = pfVar7 + 1;
          } while (iVar8 < (int)uVar18);
        }
        iVar8 = in_stack_00000070 + 4;
        if (in_stack_0000006c <= iVar8) {
          pfVar6 = (float *)(in_stack_00000078 + uVar18 * in_stack_0000006c * 4);
          if (in_stack_00000080 <= in_stack_0000006c) {
            return;
          }
          goto LAB_0c6992d0;
        }
        iVar14 = (int)in_stack_00000010[3];
        in_stack_00000040 = (int)in_stack_00000010[4];
        in_stack_00000068 = uVar18 & 0xfffffffc;
        in_stack_00000034 = iVar8 * iVar14 - in_stack_00000040;
        in_stack_00000038 = (iVar8 * iVar14 + iVar14) - in_stack_00000040;
        in_stack_0000003c = (in_stack_00000070 + 6) * iVar14 - in_stack_00000040;
        in_stack_00000040 = (in_stack_00000070 + 7) * iVar14 - in_stack_00000040;
        pfVar6 = (float *)(in_stack_00000078 + uVar18 * (in_stack_00000070 + 7) * 4);
        pfVar11 = (float *)(in_stack_00000078 + (iVar8 * uVar18 + uVar18) * 4);
        in_stack_00000088 = (float *)(in_stack_00000078 + uVar18 * (in_stack_00000070 + 6) * 4);
        pfVar7 = (float *)(in_stack_00000078 + iVar8 * uVar18 * 4);
        in_stack_00000074 = pfVar11;
        in_stack_00000070 = iVar8;
        if (0 < (int)in_stack_00000068) goto code_r0x0c6986de;
        iVar8 = 0;
      } while( true );
    }
    goto LAB_0c698704;
  }
  goto LAB_0c6987e2;
LAB_0c6992d0:
  uVar23 = uVar18 & 0xfffffffc;
  iVar8 = in_stack_0000006c * in_stack_00000010[3] - (int)in_stack_00000010[4];
  if ((int)uVar23 < 1) {
    iVar14 = 0;
  }
  else {
    iVar9 = 0;
    iVar14 = 0;
    pfVar7 = pfVar6;
    do {
      *pfVar7 = *(float *)(in_stack_0000002c[1] + iVar9);
      iVar12 = iVar22 * (iVar14 + 2);
      iVar20 = iVar22 * (iVar14 + 3);
      iVar16 = iVar14 * iVar22;
      iVar17 = iVar14 * iVar22 + iVar22;
      pfVar7[1] = *(float *)(in_stack_0000002c[1] + iVar9 + 4);
      pfVar7[2] = *(float *)(in_stack_0000002c[1] + iVar9 + 8);
      pfVar7[3] = *(float *)(in_stack_0000002c[1] + iVar9 + 0xc);
      iVar22 = (int)in_stack_00000010[2];
      if (0 < iVar22) {
        iVar25 = 0;
        do {
          while ((iVar13 = iVar25 * in_stack_00000010[5] + iVar8, -1 < iVar13 &&
                 (iVar13 < in_stack_00000018))) {
            uVar18 = (uint)in_stack_00000010[1];
            pfVar11 = (float *)(in_stack_00000030 + uVar18 * iVar13 * 4);
            iVar22 = *in_stack_0000002c;
            uVar27 = (uVar18 << 0xe) >> 0x10;
            pfVar26 = (float *)(iVar22 + uVar18 * (iVar16 + iVar25) * 4);
            pfVar21 = (float *)(iVar22 + uVar18 * (iVar17 + iVar25) * 4);
            pfVar24 = (float *)(iVar22 + uVar18 * (iVar12 + iVar25) * 4);
            pfVar28 = (float *)(iVar22 + uVar18 * (iVar20 + iVar25) * 4);
            if (uVar27 != 0) {
              fVar31 = *pfVar7;
              fVar32 = pfVar7[1];
              fVar33 = pfVar7[2];
              fVar34 = pfVar7[3];
              pfVar10 = pfVar26 + 4;
              pfVar15 = pfVar28;
              pfVar19 = pfVar11;
              pfVar4 = pfVar24;
              pfVar5 = pfVar21;
              do {
                fVar31 = fVar31 + pfVar10[-4] * *pfVar19;
                *pfVar7 = fVar31;
                fVar32 = fVar32 + *pfVar5 * *pfVar19;
                pfVar7[1] = fVar32;
                fVar33 = fVar33 + *pfVar4 * *pfVar19;
                pfVar7[2] = fVar33;
                fVar34 = fVar34 + *pfVar15 * *pfVar19;
                pfVar7[3] = fVar34;
                fVar31 = fVar31 + pfVar10[-3] * pfVar19[1];
                *pfVar7 = fVar31;
                fVar32 = fVar32 + pfVar5[1] * pfVar19[1];
                pfVar7[1] = fVar32;
                fVar33 = fVar33 + pfVar4[1] * pfVar19[1];
                pfVar7[2] = fVar33;
                fVar34 = fVar34 + pfVar15[1] * pfVar19[1];
                pfVar7[3] = fVar34;
                fVar31 = fVar31 + pfVar10[-2] * pfVar19[2];
                *pfVar7 = fVar31;
                fVar32 = fVar32 + pfVar5[2] * pfVar19[2];
                pfVar7[1] = fVar32;
                fVar33 = fVar33 + pfVar4[2] * pfVar19[2];
                pfVar7[2] = fVar33;
                fVar34 = fVar34 + pfVar15[2] * pfVar19[2];
                pfVar7[3] = fVar34;
                fVar31 = fVar31 + pfVar10[-1] * pfVar19[3];
                *pfVar7 = fVar31;
                fVar32 = fVar32 + pfVar5[3] * pfVar19[3];
                pfVar7[1] = fVar32;
                fVar33 = fVar33 + pfVar4[3] * pfVar19[3];
                pfVar7[2] = fVar33;
                fVar34 = fVar34 + pfVar15[3] * pfVar19[3];
                pfVar10 = pfVar10 + 4;
                pfVar7[3] = fVar34;
                pfVar15 = pfVar15 + 4;
                pfVar19 = pfVar19 + 4;
                pfVar4 = pfVar4 + 4;
                pfVar5 = pfVar5 + 4;
              } while (pfVar26 + (uVar27 - 1 & 0xffff) * 4 + 8 != pfVar10);
              pfVar26 = pfVar26 + uVar27 * 4;
              uVar18 = (uint)in_stack_00000010[1];
              pfVar24 = pfVar24 + uVar27 * 4;
              pfVar21 = pfVar21 + uVar27 * 4;
              pfVar28 = pfVar28 + uVar27 * 4;
              pfVar11 = pfVar11 + uVar27 * 4;
            }
            if ((uVar18 & 3) != 0) {
              fVar31 = *pfVar7;
              fVar32 = pfVar7[1];
              fVar33 = pfVar7[2];
              fVar34 = pfVar7[3];
              pfVar15 = pfVar26 + (uVar18 & 3);
              do {
                fVar30 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar31 = fVar31 + fVar30 * *pfVar11;
                *pfVar7 = fVar31;
                fVar30 = *pfVar21;
                pfVar21 = pfVar21 + 1;
                fVar32 = fVar32 + fVar30 * *pfVar11;
                pfVar7[1] = fVar32;
                fVar30 = *pfVar24;
                pfVar24 = pfVar24 + 1;
                fVar33 = fVar33 + fVar30 * *pfVar11;
                pfVar7[2] = fVar33;
                fVar30 = *pfVar28;
                pfVar28 = pfVar28 + 1;
                fVar34 = fVar34 + fVar30 * *pfVar11;
                pfVar7[3] = fVar34;
                pfVar11 = pfVar11 + 1;
              } while (pfVar26 != pfVar15);
            }
            iVar25 = iVar25 + 1;
            iVar22 = (int)in_stack_00000010[2];
            if (iVar22 <= iVar25) goto LAB_0c6995a8;
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar22);
      }
LAB_0c6995a8:
      iVar14 = iVar14 + 4;
      iVar9 = iVar9 + 0x10;
      pfVar7 = pfVar7 + 4;
    } while (iVar14 < (int)uVar23);
    iVar14 = (uVar23 - 1 >> 2) + 1;
    uVar18 = (uint)*in_stack_00000010;
    pfVar6 = pfVar6 + iVar14 * 4;
    iVar14 = iVar14 * 4;
  }
  pfVar7 = pfVar6;
  if (iVar14 < (int)uVar18) {
    do {
      iVar9 = iVar14 * iVar22;
      pfVar7 = pfVar6 + 1;
      *pfVar6 = *(float *)(in_stack_0000002c[1] + iVar14 * 4);
      iVar22 = (int)in_stack_00000010[2];
      if (0 < iVar22) {
        iVar12 = 0;
        do {
          while ((iVar20 = iVar12 * in_stack_00000010[5] + iVar8, -1 < iVar20 &&
                 (iVar20 < in_stack_00000018))) {
            uVar18 = (uint)in_stack_00000010[1];
            pfVar11 = (float *)(in_stack_00000030 + uVar18 * iVar20 * 4);
            uVar23 = (uVar18 << 0xe) >> 0x10;
            pfVar26 = (float *)(*in_stack_0000002c + uVar18 * (iVar12 + iVar9) * 4);
            if (uVar23 != 0) {
              fVar31 = *pfVar6;
              pfVar21 = pfVar26 + 4;
              pfVar28 = pfVar11;
              do {
                fVar31 = fVar31 + pfVar21[-4] * *pfVar28;
                *pfVar6 = fVar31;
                fVar31 = fVar31 + pfVar21[-3] * pfVar28[1];
                *pfVar6 = fVar31;
                fVar31 = fVar31 + pfVar21[-2] * pfVar28[2];
                *pfVar6 = fVar31;
                fVar31 = fVar31 + pfVar21[-1] * pfVar28[3];
                pfVar21 = pfVar21 + 4;
                *pfVar6 = fVar31;
                pfVar28 = pfVar28 + 4;
              } while (pfVar26 + (uVar23 - 1 & 0xffff) * 4 + 8 != pfVar21);
              uVar18 = (uint)in_stack_00000010[1];
              pfVar26 = pfVar26 + uVar23 * 4;
              pfVar11 = pfVar11 + uVar23 * 4;
            }
            if ((uVar18 & 3) != 0) {
              fVar31 = *pfVar6;
              pfVar28 = pfVar11 + (uVar18 & 3);
              do {
                fVar33 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar32 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar31 = fVar31 + fVar32 * fVar33;
                *pfVar6 = fVar31;
              } while (pfVar11 != pfVar28);
            }
            iVar22 = (int)in_stack_00000010[2];
            iVar12 = iVar12 + 1;
            if (iVar22 <= iVar12) goto LAB_0c6996e8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar22);
      }
LAB_0c6996e8:
      uVar18 = (uint)*in_stack_00000010;
      iVar14 = iVar14 + 1;
      pfVar6 = pfVar7;
    } while (iVar14 < (int)uVar18);
  }
  bVar29 = in_stack_0000007c == in_stack_0000006c;
  pfVar6 = pfVar7;
  in_stack_0000006c = in_stack_0000006c + 1;
  if (bVar29) {
    return;
  }
  goto LAB_0c6992d0;
code_r0x0c6986de:
  in_stack_00000064 = 0;
  in_stack_00000084 = pfVar7;
  in_stack_0000008c = pfVar6;
  pfVar26 = in_stack_00000088;
LAB_0c698704:
  in_lr = pfVar26 + 4;
  unaff_r11 = pfVar11 + 4;
  unaff_r10 = pfVar7 + 4;
  unaff_r8 = pfVar6 + 4;
  in_stack_0000005c = iVar22 * (in_stack_00000064 + 2);
  in_stack_00000060 = iVar22 * (in_stack_00000064 + 3);
  in_stack_00000054 = in_stack_00000064 * iVar22;
  in_stack_00000058 = in_stack_00000064 * iVar22 + iVar22;
  *pfVar7 = *(float *)(in_stack_0000002c[1] + in_stack_00000064 * 4);
  iVar8 = in_stack_00000064 * 4;
  iVar22 = iVar8 + 4;
  iVar14 = iVar8 + 8;
  pfVar7[1] = *(float *)(in_stack_0000002c[1] + iVar22);
  iVar9 = iVar8 + 0xc;
  pfVar7[2] = *(float *)(in_stack_0000002c[1] + iVar14);
  pfVar7[3] = *(float *)(in_stack_0000002c[1] + iVar9);
  *pfVar11 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar11[1] = *(float *)(in_stack_0000002c[1] + iVar22);
  pfVar11[2] = *(float *)(in_stack_0000002c[1] + iVar14);
  pfVar11[3] = *(float *)(in_stack_0000002c[1] + iVar9);
  *pfVar26 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar26[1] = *(float *)(in_stack_0000002c[1] + iVar22);
  pfVar26[2] = *(float *)(in_stack_0000002c[1] + iVar14);
  pfVar26[3] = *(float *)(in_stack_0000002c[1] + iVar9);
  *pfVar6 = *(float *)(in_stack_0000002c[1] + iVar8);
  pfVar6[1] = *(float *)(in_stack_0000002c[1] + iVar22);
  pfVar6[2] = *(float *)(in_stack_0000002c[1] + iVar14);
  pfVar6[3] = *(float *)(in_stack_0000002c[1] + iVar9);
  iVar22 = (int)in_stack_00000010[2];
  if (0 < iVar22) goto code_r0x0c6987dc;
  goto LAB_0c698f1c;
code_r0x0c6987dc:
  in_stack_00000024 = 0;
LAB_0c6987e2:
  param_4 = in_stack_00000024 * in_stack_00000010[5];
  param_3 = param_4 + in_stack_00000038;
  param_2 = param_4 + in_stack_0000003c;
  param_1 = param_4 + in_stack_00000040;
  param_4 = param_4 + in_stack_00000034;
  if (-1 < param_4) goto code_r0x0c698802;
  bVar29 = false;
  goto LAB_0c69880e;
code_r0x0c698802:
  in_OV = SBORROW4(in_stack_00000018,param_4);
  in_NG = in_stack_00000018 - param_4 < 0;
  in_ZR = in_stack_00000018 == param_4;
  goto code_r0x0c698808;
}


