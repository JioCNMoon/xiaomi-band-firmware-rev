// FUN_0c3f2730 @ 0xc3f2730  (thumb)

void FUN_0c3f2730(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  char *pcVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  char *pcVar23;
  int unaff_r4;
  int iVar24;
  uint uVar25;
  char *pcVar26;
  int iVar27;
  int iVar28;
  char *pcVar29;
  int unaff_r6;
  uint uVar30;
  char *pcVar31;
  char *pcVar32;
  int in_lr;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float in_s14;
  float in_s15;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  char *pcStack00000004;
  int iStack00000008;
  int iStack0000000c;
  short *in_stack_00000014;
  int in_stack_00000018;
  char *pcStack0000001c;
  int iStack00000020;
  char *pcStack00000024;
  char *pcStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  int iStack0000003c;
  int iStack0000005c;
  int in_stack_00000064;
  int in_stack_00000068;
  float *pfStack0000006c;
  float *pfStack00000070;
  float *pfStack00000074;
  float *pfStack00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  char *pcVar33;
  
  do {
    iVar27 = (unaff_r6 * param_3 + param_3) - unaff_r4;
    iVar15 = (unaff_r6 + 3) * param_3 - unaff_r4;
    iVar28 = (unaff_r6 + 2) * param_3 - unaff_r4;
    pfStack00000074 = (float *)(in_stack_0000007c + param_4 * (unaff_r6 + 2) * 4);
    pfStack00000070 = (float *)(in_stack_0000007c + param_4 * (unaff_r6 + 3) * 4);
    pfStack0000006c = (float *)(in_stack_0000007c + unaff_r6 * param_4 * 4);
    pfStack00000078 = (float *)(in_stack_0000007c + (unaff_r6 * param_4 + param_4) * 4);
    uVar8 = param_4 & 0xfffffffc;
    if ((int)uVar8 < 1) {
      pcStack00000024 = (char *)0x0;
    }
    else {
      iStack0000005c = 0;
      pfVar7 = pfStack00000074;
      pfVar14 = pfStack00000078;
      pfVar18 = pfStack0000006c;
      pfVar22 = pfStack00000070;
      do {
        iVar9 = in_lr * (iStack0000005c + 2);
        iVar10 = in_lr * (iStack0000005c + 3);
        iVar11 = iStack0000005c * in_lr;
        iVar12 = iStack0000005c * in_lr + in_lr;
        *pfVar18 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iStack0000005c * 4);
        iVar20 = iStack0000005c * 4;
        iVar16 = iVar20 + 4;
        iVar5 = iVar20 + 8;
        pfVar18[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16);
        iVar24 = iVar20 + 0xc;
        pfVar18[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
        pfVar18[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar24);
        *pfVar14 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
        pfVar14[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16);
        pfVar14[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
        pfVar14[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar24);
        *pfVar7 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
        pfVar7[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16);
        pfVar7[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
        pfVar7[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar24);
        *pfVar22 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
        pfVar22[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16);
        pfVar22[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
        pfVar22[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar24);
        in_lr = (int)in_stack_00000014[2];
        if (0 < in_lr) {
          iStack0000002c = 0;
          do {
            iVar24 = iStack0000002c * in_stack_00000014[5];
            iVar20 = iVar24 + iVar27;
            iVar16 = iVar24 + iVar28;
            iVar5 = iVar24 + iVar15;
            iVar24 = iVar24 + (int)in_stack_00000038;
            bVar34 = -1 < iVar24 && iVar24 < in_stack_00000018;
            if (iVar20 < 0) {
              bVar1 = false;
              bVar2 = false;
              if (-1 < iVar16) goto LAB_0c3f28c0;
LAB_0c3f33b6:
              bVar2 = false;
              if (-1 < iVar5) goto LAB_0c3f28d2;
LAB_0c3f33c0:
              bVar3 = false;
            }
            else {
              bVar1 = iVar20 < in_stack_00000018;
              bVar2 = bVar1;
              if (iVar16 < 0) goto LAB_0c3f33b6;
LAB_0c3f28c0:
              bVar1 = bVar2;
              bVar2 = iVar16 < in_stack_00000018;
              if (iVar5 < 0) goto LAB_0c3f33c0;
LAB_0c3f28d2:
              bVar3 = iVar5 < in_stack_00000018;
            }
            uVar25 = (uint)in_stack_00000014[1];
            pfVar21 = (float *)(in_stack_00000034 + uVar25 * iVar24 * 4);
            pfVar17 = (float *)(in_stack_00000034 + uVar25 * iVar20 * 4);
            pfVar13 = (float *)(in_stack_00000034 + uVar25 * iVar16 * 4);
            pfVar6 = (float *)(in_stack_00000034 + uVar25 * iVar5 * 4);
            iVar5 = *(int *)(in_stack_00000030 + 8);
            iStack00000020 = uVar25 * (iVar11 + iStack0000002c) + iVar5;
            pcStack0000001c = (char *)(uVar25 * (iVar12 + iStack0000002c) + iVar5);
            pcStack00000028 = (char *)(uVar25 * (iVar9 + iStack0000002c) + iVar5);
            pcStack00000024 = (char *)(uVar25 * (iVar10 + iStack0000002c) + iVar5);
            uVar30 = (uVar25 << 0xe) >> 0x10;
            if (uVar30 != 0) {
              iVar5 = iStack00000020 + 4;
              pcVar29 = pcStack00000028;
              pcVar23 = pcStack0000001c;
              pcVar26 = pcStack00000024;
              do {
                pcStack00000004 = pcVar26 + 4;
                fVar54 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -4) * in_s15;
                fVar53 = in_s14 + (float)(longlong)(int)*pcVar23 * in_s15;
                fVar52 = in_s14 + (float)(longlong)(int)*pcVar29 * in_s15;
                fVar51 = in_s14 + (float)(longlong)(int)*pcVar26 * in_s15;
                fVar50 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -3) * in_s15;
                fVar49 = in_s14 + (float)(longlong)(int)pcVar23[1] * in_s15;
                fVar35 = in_s14 + (float)(longlong)(int)pcVar29[1] * in_s15;
                fVar36 = in_s14 + (float)(longlong)(int)pcVar26[1] * in_s15;
                fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -2) * in_s15;
                fVar38 = in_s14 + (float)(longlong)(int)pcVar23[2] * in_s15;
                fVar43 = in_s14 + (float)(longlong)(int)pcVar29[3] * in_s15;
                fVar39 = in_s14 + (float)(longlong)(int)pcVar29[2] * in_s15;
                fVar40 = in_s14 + (float)(longlong)(int)pcVar26[2] * in_s15;
                fVar41 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -1) * in_s15;
                fVar42 = in_s14 + (float)(longlong)(int)pcVar23[3] * in_s15;
                fVar44 = in_s14 + (float)(longlong)(int)pcVar26[3] * in_s15;
                if (bVar34) {
                  fVar45 = *pfVar18 + *pfVar21 * fVar54;
                  *pfVar18 = fVar45;
                  fVar46 = pfVar18[1] + *pfVar21 * fVar53;
                  pfVar18[1] = fVar46;
                  fVar47 = pfVar18[2] + *pfVar21 * fVar52;
                  pfVar18[2] = fVar47;
                  fVar48 = pfVar18[3] + *pfVar21 * fVar51;
                  pfVar18[3] = fVar48;
                  fVar45 = fVar45 + pfVar21[1] * fVar50;
                  *pfVar18 = fVar45;
                  fVar46 = fVar46 + pfVar21[1] * fVar49;
                  pfVar18[1] = fVar46;
                  fVar47 = fVar47 + pfVar21[1] * fVar35;
                  pfVar18[2] = fVar47;
                  fVar48 = fVar48 + pfVar21[1] * fVar36;
                  pfVar18[3] = fVar48;
                  fVar45 = fVar45 + pfVar21[2] * fVar37;
                  *pfVar18 = fVar45;
                  fVar46 = fVar46 + pfVar21[2] * fVar38;
                  pfVar18[1] = fVar46;
                  fVar47 = fVar47 + pfVar21[2] * fVar39;
                  pfVar18[2] = fVar47;
                  fVar48 = fVar48 + pfVar21[2] * fVar40;
                  pfVar18[3] = fVar48;
                  *pfVar18 = fVar45 + pfVar21[3] * fVar41;
                  pfVar18[1] = fVar46 + pfVar21[3] * fVar42;
                  pfVar18[2] = fVar47 + pfVar21[3] * fVar43;
                  pfVar18[3] = fVar48 + pfVar21[3] * fVar44;
                  pfVar21 = pfVar21 + 4;
                }
                if (bVar1) {
                  fVar45 = *pfVar14 + *pfVar17 * fVar54;
                  *pfVar14 = fVar45;
                  fVar46 = pfVar14[1] + *pfVar17 * fVar53;
                  pfVar14[1] = fVar46;
                  fVar47 = pfVar14[2] + *pfVar17 * fVar52;
                  pfVar14[2] = fVar47;
                  fVar48 = pfVar14[3] + *pfVar17 * fVar51;
                  pfVar14[3] = fVar48;
                  fVar45 = fVar45 + pfVar17[1] * fVar50;
                  *pfVar14 = fVar45;
                  fVar46 = fVar46 + pfVar17[1] * fVar49;
                  pfVar14[1] = fVar46;
                  fVar47 = fVar47 + pfVar17[1] * fVar35;
                  pfVar14[2] = fVar47;
                  fVar48 = fVar48 + pfVar17[1] * fVar36;
                  pfVar14[3] = fVar48;
                  fVar45 = fVar45 + pfVar17[2] * fVar37;
                  *pfVar14 = fVar45;
                  fVar46 = fVar46 + pfVar17[2] * fVar38;
                  pfVar14[1] = fVar46;
                  fVar47 = fVar47 + pfVar17[2] * fVar39;
                  pfVar14[2] = fVar47;
                  fVar48 = fVar48 + pfVar17[2] * fVar40;
                  pfVar14[3] = fVar48;
                  *pfVar14 = fVar45 + pfVar17[3] * fVar41;
                  pfVar14[1] = fVar46 + pfVar17[3] * fVar42;
                  pfVar14[2] = fVar47 + pfVar17[3] * fVar43;
                  pfVar14[3] = fVar48 + pfVar17[3] * fVar44;
                  pfVar17 = pfVar17 + 4;
                }
                if (bVar2) {
                  fVar45 = *pfVar7 + *pfVar13 * fVar54;
                  *pfVar7 = fVar45;
                  fVar46 = pfVar7[1] + *pfVar13 * fVar53;
                  pfVar7[1] = fVar46;
                  fVar47 = pfVar7[2] + *pfVar13 * fVar52;
                  pfVar7[2] = fVar47;
                  fVar48 = pfVar7[3] + *pfVar13 * fVar51;
                  pfVar7[3] = fVar48;
                  fVar45 = fVar45 + pfVar13[1] * fVar50;
                  *pfVar7 = fVar45;
                  fVar46 = fVar46 + pfVar13[1] * fVar49;
                  pfVar7[1] = fVar46;
                  fVar47 = fVar47 + pfVar13[1] * fVar35;
                  pfVar7[2] = fVar47;
                  fVar48 = fVar48 + pfVar13[1] * fVar36;
                  pfVar7[3] = fVar48;
                  fVar45 = fVar45 + pfVar13[2] * fVar37;
                  *pfVar7 = fVar45;
                  fVar46 = fVar46 + pfVar13[2] * fVar38;
                  pfVar7[1] = fVar46;
                  fVar47 = fVar47 + pfVar13[2] * fVar39;
                  pfVar7[2] = fVar47;
                  fVar48 = fVar48 + pfVar13[2] * fVar40;
                  pfVar7[3] = fVar48;
                  *pfVar7 = fVar45 + pfVar13[3] * fVar41;
                  pfVar7[1] = fVar46 + pfVar13[3] * fVar42;
                  pfVar7[2] = fVar47 + pfVar13[3] * fVar43;
                  pfVar7[3] = fVar48 + pfVar13[3] * fVar44;
                  pfVar13 = pfVar13 + 4;
                }
                if (bVar3) {
                  fVar54 = *pfVar22 + *pfVar6 * fVar54;
                  *pfVar22 = fVar54;
                  fVar53 = pfVar22[1] + *pfVar6 * fVar53;
                  pfVar22[1] = fVar53;
                  fVar52 = pfVar22[2] + *pfVar6 * fVar52;
                  pfVar22[2] = fVar52;
                  fVar51 = pfVar22[3] + *pfVar6 * fVar51;
                  pfVar22[3] = fVar51;
                  fVar54 = fVar54 + pfVar6[1] * fVar50;
                  *pfVar22 = fVar54;
                  fVar53 = fVar53 + pfVar6[1] * fVar49;
                  pfVar22[1] = fVar53;
                  fVar52 = fVar52 + pfVar6[1] * fVar35;
                  pfVar22[2] = fVar52;
                  fVar51 = fVar51 + pfVar6[1] * fVar36;
                  pfVar22[3] = fVar51;
                  fVar54 = fVar54 + pfVar6[2] * fVar37;
                  *pfVar22 = fVar54;
                  fVar53 = fVar53 + pfVar6[2] * fVar38;
                  pfVar22[1] = fVar53;
                  fVar52 = fVar52 + pfVar6[2] * fVar39;
                  pfVar22[2] = fVar52;
                  fVar51 = fVar51 + pfVar6[2] * fVar40;
                  pfVar22[3] = fVar51;
                  *pfVar22 = fVar54 + pfVar6[3] * fVar41;
                  pfVar22[1] = fVar53 + pfVar6[3] * fVar42;
                  pfVar22[2] = fVar52 + pfVar6[3] * fVar43;
                  pfVar22[3] = fVar51 + pfVar6[3] * fVar44;
                  pfVar6 = pfVar6 + 4;
                }
                iVar5 = iVar5 + 4;
                pcVar29 = pcVar29 + 4;
                pcVar23 = pcVar23 + 4;
                pcVar26 = pcStack00000004;
              } while (iStack00000020 + (uVar30 - 1 & 0xffff) * 4 + 8 != iVar5);
              iStack00000020 = iStack00000020 + uVar30 * 4;
              pcStack0000001c = pcStack0000001c + uVar30 * 4;
              pcStack00000028 = pcStack00000028 + uVar30 * 4;
              pcStack00000024 = pcStack00000024 + uVar30 * 4;
              uVar25 = (uint)in_stack_00000014[1];
            }
            if ((uVar25 & 3) != 0) {
              pcStack0000001c = pcStack0000001c + -1;
              pcStack00000028 = pcStack00000028 + -1;
              pcStack00000024 = pcStack00000024 + -1;
              pcVar29 = (char *)(iStack00000020 + -1);
              do {
                pcVar29 = pcVar29 + 1;
                pcStack0000001c = pcStack0000001c + 1;
                pcStack00000028 = pcStack00000028 + 1;
                fVar35 = in_s14 + (float)(longlong)(int)*pcVar29 * in_s15;
                pcStack00000024 = pcStack00000024 + 1;
                fVar36 = in_s14 + (float)(longlong)(int)*pcStack0000001c * in_s15;
                fVar37 = in_s14 + (float)(longlong)(int)*pcStack00000028 * in_s15;
                fVar38 = in_s14 + (float)(longlong)(int)*pcStack00000024 * in_s15;
                if (bVar34) {
                  *pfVar18 = *pfVar18 + *pfVar21 * fVar35;
                  pfVar18[1] = pfVar18[1] + *pfVar21 * fVar36;
                  pfVar18[2] = pfVar18[2] + *pfVar21 * fVar37;
                  fVar39 = *pfVar21;
                  pfVar21 = pfVar21 + 1;
                  pfVar18[3] = pfVar18[3] + fVar39 * fVar38;
                }
                if (bVar1) {
                  *pfVar14 = *pfVar14 + *pfVar17 * fVar35;
                  pfVar14[1] = pfVar14[1] + *pfVar17 * fVar36;
                  pfVar14[2] = pfVar14[2] + *pfVar17 * fVar37;
                  fVar39 = *pfVar17;
                  pfVar17 = pfVar17 + 1;
                  pfVar14[3] = pfVar14[3] + fVar39 * fVar38;
                }
                if (bVar2) {
                  *pfVar7 = *pfVar7 + *pfVar13 * fVar35;
                  pfVar7[1] = pfVar7[1] + *pfVar13 * fVar36;
                  pfVar7[2] = pfVar7[2] + *pfVar13 * fVar37;
                  fVar39 = *pfVar13;
                  pfVar13 = pfVar13 + 1;
                  pfVar7[3] = pfVar7[3] + fVar39 * fVar38;
                }
                if (bVar3) {
                  *pfVar22 = *pfVar22 + *pfVar6 * fVar35;
                  pfVar22[1] = pfVar22[1] + *pfVar6 * fVar36;
                  pfVar22[2] = pfVar22[2] + *pfVar6 * fVar37;
                  fVar35 = *pfVar6;
                  pfVar6 = pfVar6 + 1;
                  pfVar22[3] = pfVar22[3] + fVar35 * fVar38;
                }
              } while ((char *)(iStack00000020 + ((uVar25 & 3) - 1 & 0xffff)) != pcVar29);
            }
            in_lr = (int)in_stack_00000014[2];
            iStack0000002c = iStack0000002c + 1;
          } while (iStack0000002c < in_lr);
        }
        iStack0000005c = iStack0000005c + 4;
        pfVar7 = pfVar7 + 4;
        pfVar14 = pfVar14 + 4;
        pfVar18 = pfVar18 + 4;
        pfVar22 = pfVar22 + 4;
      } while (iStack0000005c < (int)uVar8);
      iVar5 = (uVar8 - 1 >> 2) + 1;
      pfStack0000006c = pfStack0000006c + iVar5 * 4;
      pfStack00000078 = pfStack00000078 + iVar5 * 4;
      pfStack00000074 = pfStack00000074 + iVar5 * 4;
      pfStack00000070 = pfStack00000070 + iVar5 * 4;
      pcStack00000024 = (char *)(iVar5 * 4);
      param_4 = (uint)*in_stack_00000014;
    }
    if ((int)pcStack00000024 < (int)param_4) {
      do {
        iVar5 = (int)pcStack00000024 * in_lr;
        *pfStack0000006c = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
        *pfStack00000078 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
        *pfStack00000074 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
        *pfStack00000070 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
        in_lr = (int)in_stack_00000014[2];
        if (0 < in_lr) {
          iStack0000000c = 0;
          do {
            iVar12 = iStack0000000c * in_stack_00000014[5];
            iVar11 = iVar12 + iVar27;
            iVar10 = iVar12 + iVar28;
            iVar9 = iVar12 + iVar15;
            iVar12 = iVar12 + (int)in_stack_00000038;
            if (iVar12 < 0) {
              bVar34 = false;
              bVar1 = false;
              if (-1 < iVar11) goto LAB_0c3f30d8;
LAB_0c3f3392:
              bVar1 = false;
              bVar2 = false;
              if (-1 < iVar10) goto LAB_0c3f30e8;
LAB_0c3f339c:
              bVar2 = false;
              bVar3 = false;
              if (-1 < iVar9) goto FUN_0c3f30fc;
LAB_0c3f33a6:
              bVar3 = false;
            }
            else {
              bVar34 = iVar12 < in_stack_00000018;
              bVar1 = bVar34;
              if (iVar11 < 0) goto LAB_0c3f3392;
LAB_0c3f30d8:
              bVar34 = bVar1;
              bVar1 = iVar11 < in_stack_00000018;
              bVar2 = bVar1;
              if (iVar10 < 0) goto LAB_0c3f339c;
LAB_0c3f30e8:
              bVar1 = bVar2;
              bVar2 = iVar10 < in_stack_00000018;
              bVar3 = bVar2;
              if (iVar9 < 0) goto LAB_0c3f33a6;
FUN_0c3f30fc:
              bVar2 = bVar3;
              if (iVar9 < in_stack_00000018) {
                bVar3 = true;
              }
              else {
                bVar3 = false;
              }
            }
            uVar8 = (uint)in_stack_00000014[1];
            pfVar22 = (float *)(in_stack_00000034 + uVar8 * iVar12 * 4);
            pfVar18 = (float *)(in_stack_00000034 + uVar8 * iVar11 * 4);
            pfVar14 = (float *)(in_stack_00000034 + uVar8 * iVar10 * 4);
            pfVar7 = (float *)(in_stack_00000034 + uVar8 * iVar9 * 4);
            iStack00000008 = uVar8 * (iStack0000000c + iVar5) + *(int *)(in_stack_00000030 + 8);
            uVar25 = (uVar8 << 0xe) >> 0x10;
            if (uVar25 != 0) {
              iVar9 = iStack00000008 + 4;
              do {
                fVar35 = in_s14 + (float)(longlong)(int)*(char *)(iVar9 + -4) * in_s15;
                fVar36 = in_s14 + (float)(longlong)(int)*(char *)(iVar9 + -3) * in_s15;
                fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar9 + -2) * in_s15;
                fVar38 = in_s14 + (float)(longlong)(int)*(char *)(iVar9 + -1) * in_s15;
                iVar9 = iVar9 + 4;
                if (bVar34) {
                  fVar39 = *pfStack0000006c + *pfVar22 * fVar35;
                  *pfStack0000006c = fVar39;
                  fVar39 = fVar39 + pfVar22[1] * fVar36;
                  *pfStack0000006c = fVar39;
                  fVar39 = fVar39 + pfVar22[2] * fVar37;
                  *pfStack0000006c = fVar39;
                  *pfStack0000006c = fVar39 + pfVar22[3] * fVar38;
                  pfVar22 = pfVar22 + 4;
                }
                if (bVar1) {
                  fVar39 = *pfStack00000078 + *pfVar18 * fVar35;
                  *pfStack00000078 = fVar39;
                  fVar39 = fVar39 + pfVar18[1] * fVar36;
                  *pfStack00000078 = fVar39;
                  fVar39 = fVar39 + pfVar18[2] * fVar37;
                  *pfStack00000078 = fVar39;
                  *pfStack00000078 = fVar39 + pfVar18[3] * fVar38;
                  pfVar18 = pfVar18 + 4;
                }
                if (bVar2) {
                  fVar39 = *pfStack00000074 + *pfVar14 * fVar35;
                  *pfStack00000074 = fVar39;
                  fVar39 = fVar39 + pfVar14[1] * fVar36;
                  *pfStack00000074 = fVar39;
                  fVar39 = fVar39 + pfVar14[2] * fVar37;
                  *pfStack00000074 = fVar39;
                  *pfStack00000074 = fVar39 + pfVar14[3] * fVar38;
                  pfVar14 = pfVar14 + 4;
                }
                if (bVar3) {
                  fVar35 = *pfStack00000070 + *pfVar7 * fVar35;
                  *pfStack00000070 = fVar35;
                  fVar35 = fVar35 + pfVar7[1] * fVar36;
                  *pfStack00000070 = fVar35;
                  fVar35 = fVar35 + pfVar7[2] * fVar37;
                  *pfStack00000070 = fVar35;
                  *pfStack00000070 = fVar35 + pfVar7[3] * fVar38;
                  pfVar7 = pfVar7 + 4;
                }
              } while (iStack00000008 + (uVar25 - 1 & 0xffff) * 4 + 8 != iVar9);
              iStack00000008 = iStack00000008 + uVar25 * 4;
              uVar8 = (uint)in_stack_00000014[1];
            }
            if ((uVar8 & 3) != 0) {
              pcVar29 = (char *)(iStack00000008 + -1);
              do {
                pcVar29 = pcVar29 + 1;
                fVar35 = in_s14 + (float)(longlong)(int)*pcVar29 * in_s15;
                if (bVar34) {
                  fVar36 = *pfVar22;
                  pfVar22 = pfVar22 + 1;
                  *pfStack0000006c = *pfStack0000006c + fVar36 * fVar35;
                }
                if (bVar1) {
                  fVar36 = *pfVar18;
                  pfVar18 = pfVar18 + 1;
                  *pfStack00000078 = *pfStack00000078 + fVar36 * fVar35;
                }
                if (bVar2) {
                  fVar36 = *pfVar14;
                  pfVar14 = pfVar14 + 1;
                  *pfStack00000074 = *pfStack00000074 + fVar36 * fVar35;
                }
                if (bVar3) {
                  fVar36 = *pfVar7;
                  pfVar7 = pfVar7 + 1;
                  *pfStack00000070 = *pfStack00000070 + fVar36 * fVar35;
                }
              } while ((char *)(iStack00000008 + ((uVar8 & 3) - 1 & 0xffff)) != pcVar29);
            }
            in_lr = (int)in_stack_00000014[2];
            iStack0000000c = iStack0000000c + 1;
          } while (iStack0000000c < in_lr);
        }
        param_4 = (uint)*in_stack_00000014;
        pcStack00000024 = (char *)((int)pcStack00000024 + 1);
        pfStack00000078 = pfStack00000078 + 1;
        pfStack00000070 = pfStack00000070 + 1;
        pfStack00000074 = pfStack00000074 + 1;
        pfStack0000006c = pfStack0000006c + 1;
      } while ((int)pcStack00000024 < (int)param_4);
    }
    unaff_r6 = in_stack_00000068 + 4;
    if (in_stack_00000064 <= unaff_r6) {
      iStack0000003c = in_stack_00000064;
      in_stack_00000038 = (float *)(in_stack_0000007c + param_4 * in_stack_00000064 * 4);
      if (in_stack_00000064 < in_stack_00000084) {
        do {
          uVar8 = param_4 & 0xfffffffc;
          iVar15 = iStack0000003c * in_stack_00000014[3] - (int)in_stack_00000014[4];
          if ((int)uVar8 < 1) {
            iVar27 = 0;
          }
          else {
            pcStack00000028 = (char *)0x0;
            pcStack00000024 = (char *)0x0;
            pfVar7 = in_stack_00000038;
            do {
              *pfVar7 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028);
              iVar27 = in_lr * ((int)pcStack00000024 + 2);
              iVar28 = in_lr * ((int)pcStack00000024 + 3);
              iVar5 = (int)pcStack00000024 * in_lr;
              iVar9 = (int)pcStack00000024 * in_lr + in_lr;
              pfVar7[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 4);
              pfVar7[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 8);
              pfVar7[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 0xc)
              ;
              in_lr = (int)in_stack_00000014[2];
              if (0 < in_lr) {
                iVar10 = 0;
                do {
                  while ((iVar11 = iVar10 * in_stack_00000014[5] + iVar15, iVar11 < 0 ||
                         (in_stack_00000018 <= iVar11))) {
                    iVar10 = iVar10 + 1;
                    if (in_lr <= iVar10) goto LAB_0c3f37ec;
                  }
                  uVar25 = (uint)in_stack_00000014[1];
                  pfVar14 = (float *)(in_stack_00000034 + uVar25 * iVar11 * 4);
                  iVar11 = *(int *)(in_stack_00000030 + 8);
                  uVar30 = (uVar25 << 0xe) >> 0x10;
                  pcVar31 = (char *)(uVar25 * (iVar5 + iVar10) + iVar11);
                  pcVar23 = (char *)(uVar25 * (iVar9 + iVar10) + iVar11);
                  pcVar29 = (char *)(uVar25 * (iVar27 + iVar10) + iVar11);
                  pcVar26 = (char *)(uVar25 * (iVar28 + iVar10) + iVar11);
                  if (uVar30 != 0) {
                    fVar35 = *pfVar7;
                    fVar36 = pfVar7[1];
                    fVar37 = pfVar7[2];
                    fVar38 = pfVar7[3];
                    pcVar19 = pcVar31 + 4;
                    pcVar33 = pcVar29;
                    pcVar32 = pcVar26;
                    pfVar18 = pfVar14;
                    pcVar4 = pcVar23;
                    do {
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar19[-4] * in_s15) *
                                        *pfVar18;
                      *pfVar7 = fVar35;
                      fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*pcVar4 * in_s15) * *pfVar18
                      ;
                      pfVar7[1] = fVar36;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar33 * in_s15) *
                                        *pfVar18;
                      pfVar7[2] = fVar37;
                      fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*pcVar32 * in_s15) *
                                        *pfVar18;
                      pfVar7[3] = fVar38;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar19[-3] * in_s15) *
                                        pfVar18[1];
                      *pfVar7 = fVar35;
                      fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar4[1] * in_s15) *
                                        pfVar18[1];
                      pfVar7[1] = fVar36;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar33[1] * in_s15) *
                                        pfVar18[1];
                      pfVar7[2] = fVar37;
                      fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar32[1] * in_s15) *
                                        pfVar18[1];
                      pfVar7[3] = fVar38;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar19[-2] * in_s15) *
                                        pfVar18[2];
                      *pfVar7 = fVar35;
                      fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar4[2] * in_s15) *
                                        pfVar18[2];
                      pfVar7[1] = fVar36;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar33[2] * in_s15) *
                                        pfVar18[2];
                      pfVar7[2] = fVar37;
                      fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar32[2] * in_s15) *
                                        pfVar18[2];
                      pfVar7[3] = fVar38;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar19[-1] * in_s15) *
                                        pfVar18[3];
                      *pfVar7 = fVar35;
                      fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar4[3] * in_s15) *
                                        pfVar18[3];
                      pfVar7[1] = fVar36;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar33[3] * in_s15) *
                                        pfVar18[3];
                      pfVar7[2] = fVar37;
                      fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar32[3] * in_s15) *
                                        pfVar18[3];
                      pcVar19 = pcVar19 + 4;
                      pfVar7[3] = fVar38;
                      pcVar33 = pcVar33 + 4;
                      pcVar32 = pcVar32 + 4;
                      pfVar18 = pfVar18 + 4;
                      pcVar4 = pcVar4 + 4;
                    } while (pcVar31 + (uVar30 - 1 & 0xffff) * 4 + 8 != pcVar19);
                    uVar25 = (uint)in_stack_00000014[1];
                    pcVar31 = pcVar31 + uVar30 * 4;
                    pcVar23 = pcVar23 + uVar30 * 4;
                    pcVar29 = pcVar29 + uVar30 * 4;
                    pcVar26 = pcVar26 + uVar30 * 4;
                    pfVar14 = pfVar14 + uVar30 * 4;
                  }
                  if ((uVar25 & 3) != 0) {
                    fVar35 = *pfVar7;
                    fVar36 = pfVar7[1];
                    fVar37 = pfVar7[2];
                    fVar38 = pfVar7[3];
                    pcVar33 = pcVar31;
                    do {
                      pcVar32 = pcVar33 + 1;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*pcVar33 * in_s15) *
                                        *pfVar14;
                      *pfVar7 = fVar35;
                      fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*pcVar23 * in_s15) *
                                        *pfVar14;
                      pfVar7[1] = fVar36;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar29 * in_s15) *
                                        *pfVar14;
                      pfVar7[2] = fVar37;
                      fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*pcVar26 * in_s15) *
                                        *pfVar14;
                      pfVar7[3] = fVar38;
                      pfVar14 = pfVar14 + 1;
                      pcVar33 = pcVar32;
                      pcVar29 = pcVar29 + 1;
                      pcVar23 = pcVar23 + 1;
                      pcVar26 = pcVar26 + 1;
                    } while (pcVar32 != pcVar31 + (uVar25 & 3));
                  }
                  iVar10 = iVar10 + 1;
                  in_lr = (int)in_stack_00000014[2];
                } while (iVar10 < in_lr);
              }
LAB_0c3f37ec:
              pcStack00000028 = (char *)((int)pcStack00000028 + 0x10);
              pcStack00000024 = (char *)((int)pcStack00000024 + 4);
              pfVar7 = pfVar7 + 4;
            } while ((int)pcStack00000024 < (int)uVar8);
            iVar27 = (uVar8 - 1 >> 2) + 1;
            in_stack_00000038 = in_stack_00000038 + iVar27 * 4;
            param_4 = (uint)*in_stack_00000014;
            iVar27 = iVar27 * 4;
          }
          if (iVar27 < (int)param_4) {
            do {
              iVar28 = iVar27 * in_lr;
              pfVar7 = in_stack_00000038 + 1;
              *in_stack_00000038 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar27 * 4);
              in_lr = (int)in_stack_00000014[2];
              if (0 < in_lr) {
                iVar5 = 0;
                do {
                  while ((iVar9 = iVar5 * in_stack_00000014[5] + iVar15, iVar9 < 0 ||
                         (in_stack_00000018 <= iVar9))) {
                    iVar5 = iVar5 + 1;
                    if (in_lr <= iVar5) goto LAB_0c3f397a;
                  }
                  uVar8 = (uint)in_stack_00000014[1];
                  pfVar14 = (float *)(in_stack_00000034 + uVar8 * iVar9 * 4);
                  uVar25 = (uVar8 << 0xe) >> 0x10;
                  pcVar29 = (char *)(uVar8 * (iVar5 + iVar28) + *(int *)(in_stack_00000030 + 8));
                  if (uVar25 != 0) {
                    fVar35 = *in_stack_00000038;
                    pcVar23 = pcVar29 + 4;
                    pfVar18 = pfVar14;
                    do {
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar23[-4] * in_s15) *
                                        *pfVar18;
                      *in_stack_00000038 = fVar35;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar23[-3] * in_s15) *
                                        pfVar18[1];
                      *in_stack_00000038 = fVar35;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar23[-2] * in_s15) *
                                        pfVar18[2];
                      *in_stack_00000038 = fVar35;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)pcVar23[-1] * in_s15) *
                                        pfVar18[3];
                      pcVar23 = pcVar23 + 4;
                      *in_stack_00000038 = fVar35;
                      pfVar18 = pfVar18 + 4;
                    } while (pcVar29 + (uVar25 - 1 & 0xffff) * 4 + 8 != pcVar23);
                    uVar8 = (uint)in_stack_00000014[1];
                    pcVar29 = pcVar29 + uVar25 * 4;
                    pfVar14 = pfVar14 + uVar25 * 4;
                  }
                  if ((uVar8 & 3) != 0) {
                    fVar35 = *in_stack_00000038;
                    pcVar23 = pcVar29;
                    do {
                      pcVar26 = pcVar23 + 1;
                      fVar36 = *pfVar14;
                      pfVar14 = pfVar14 + 1;
                      fVar35 = fVar35 + (in_s14 + (float)(longlong)(int)*pcVar23 * in_s15) * fVar36;
                      *in_stack_00000038 = fVar35;
                      pcVar23 = pcVar26;
                    } while (pcVar26 != pcVar29 + (uVar8 & 3));
                  }
                  in_lr = (int)in_stack_00000014[2];
                  iVar5 = iVar5 + 1;
                } while (iVar5 < in_lr);
              }
LAB_0c3f397a:
              param_4 = (uint)*in_stack_00000014;
              iVar27 = iVar27 + 1;
              in_stack_00000038 = pfVar7;
            } while (iVar27 < (int)param_4);
          }
          bVar34 = in_stack_00000080 != iStack0000003c;
          iStack0000003c = iStack0000003c + 1;
        } while (bVar34);
      }
      return;
    }
    param_3 = (int)in_stack_00000014[3];
    unaff_r4 = (int)in_stack_00000014[4];
    in_stack_00000038 = (float *)(unaff_r6 * param_3 - unaff_r4);
    in_stack_00000068 = unaff_r6;
  } while( true );
}


