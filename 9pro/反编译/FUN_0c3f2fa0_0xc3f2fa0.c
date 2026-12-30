// FUN_0c3f2fa0 @ 0xc3f2fa0  (thumb)

void FUN_0c3f2fa0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 char *param_6,uint param_7,uint param_8,uint param_9,short *param_10,int param_11)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *unaff_r5;
  int iVar19;
  char *unaff_r6;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char *unaff_r7;
  char *pcVar23;
  char *pcVar24;
  float *unaff_r8;
  float *unaff_r9;
  float *unaff_r10;
  float *unaff_r11;
  char *in_r12;
  char *in_lr;
  int iVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float in_s6;
  float fVar30;
  float in_s7;
  float fVar31;
  float fVar32;
  float fVar33;
  float in_s10;
  float fVar34;
  float fVar35;
  float in_s11;
  float fVar36;
  float fVar37;
  float fVar38;
  float in_s12;
  float fVar39;
  float fVar40;
  float fVar41;
  float in_s14;
  float in_s15;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  char *pcStack0000001c;
  int iStack00000020;
  char *pcStack00000024;
  char *pcStack00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  float *in_stack_0000006c;
  float *in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  char *pcVar25;
  
code_r0x0c3f2fa0:
  unaff_r11[-4] = in_s6;
  unaff_r11[-3] = in_s7 + *param_1 * in_s10;
  unaff_r11[-2] = unaff_r11[-2] + *param_1 * in_s11;
  fVar36 = *param_1;
  param_1 = param_1 + 1;
  unaff_r11[-1] = unaff_r11[-1] + fVar36 * in_s12;
LAB_0c3f2fd8:
  if (in_r12 == unaff_r5) {
LAB_0c3f2fde:
    iVar26 = (int)param_10[2];
    in_stack_0000002c = in_stack_0000002c + 1;
    if (iVar26 <= in_stack_0000002c) {
LAB_0c3f2ff0:
      in_stack_0000005c = in_stack_0000005c + 4;
      pfVar5 = unaff_r8;
      pfVar7 = unaff_r9;
      pfVar9 = unaff_r10;
      pfVar14 = unaff_r11;
      if ((int)in_stack_00000060 <= in_stack_0000005c) {
        iVar11 = (in_stack_00000060 - 1 >> 2) + 1;
        in_stack_00000070 = in_stack_00000070 + iVar11 * 4;
        pcStack00000024 = (char *)(iVar11 * 4);
        uVar12 = (uint)*param_10;
        in_stack_0000006c = in_stack_0000006c + iVar11 * 4;
        in_stack_00000074 = in_stack_00000074 + iVar11 * 4;
        in_stack_00000078 = in_stack_00000078 + iVar11 * 4;
        do {
          if ((int)pcStack00000024 < (int)uVar12) {
            do {
              iVar11 = (int)pcStack00000024 * iVar26;
              *in_stack_0000006c =
                   *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
              *in_stack_00000078 =
                   *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
              *in_stack_00000074 =
                   *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
              *in_stack_00000070 =
                   *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000024 * 4);
              iVar26 = (int)param_10[2];
              if (0 < iVar26) {
                param_8 = 0;
                do {
                  iVar13 = param_8 * (int)param_10[5];
                  iVar8 = iVar13 + in_stack_0000003c;
                  iVar6 = iVar13 + in_stack_00000040;
                  iVar26 = iVar13 + in_stack_00000044;
                  iVar13 = iVar13 + (int)in_stack_00000038;
                  if (iVar13 < 0) {
                    bVar27 = false;
                    bVar1 = false;
                    if (iVar8 < 0) goto LAB_0c3f3392;
LAB_0c3f30d8:
                    bVar27 = bVar1;
                    bVar1 = iVar8 < param_11;
                    bVar2 = bVar1;
                    if (-1 < iVar6) goto LAB_0c3f30e8;
LAB_0c3f339c:
                    bVar2 = false;
                    bVar4 = false;
                    if (iVar26 < 0) goto LAB_0c3f33a6;
FUN_0c3f30fc:
                    bVar2 = bVar4;
                    if (iVar26 < param_11) {
                      bVar4 = true;
                    }
                    else {
                      bVar4 = false;
                    }
                  }
                  else {
                    bVar27 = iVar13 < param_11;
                    bVar1 = bVar27;
                    if (-1 < iVar8) goto LAB_0c3f30d8;
LAB_0c3f3392:
                    bVar1 = false;
                    bVar2 = false;
                    if (iVar6 < 0) goto LAB_0c3f339c;
LAB_0c3f30e8:
                    bVar1 = bVar2;
                    bVar2 = iVar6 < param_11;
                    bVar4 = bVar2;
                    if (-1 < iVar26) goto FUN_0c3f30fc;
LAB_0c3f33a6:
                    bVar4 = false;
                  }
                  uVar12 = (uint)param_10[1];
                  pfVar14 = (float *)(in_stack_00000034 + uVar12 * iVar13 * 4);
                  pfVar9 = (float *)(in_stack_00000034 + uVar12 * iVar8 * 4);
                  pfVar7 = (float *)(in_stack_00000034 + uVar12 * iVar6 * 4);
                  pfVar5 = (float *)(in_stack_00000034 + uVar12 * iVar26 * 4);
                  param_7 = uVar12 * (param_8 + iVar11) + *(int *)(in_stack_00000030 + 8);
                  uVar20 = (uVar12 << 0xe) >> 0x10;
                  if (uVar20 != 0) {
                    iVar26 = param_7 + 4;
                    do {
                      fVar36 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -4) * in_s15;
                      fVar34 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -3) * in_s15;
                      fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -2) * in_s15;
                      fVar39 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -1) * in_s15;
                      iVar26 = iVar26 + 4;
                      if (bVar27) {
                        fVar41 = *in_stack_0000006c + *pfVar14 * fVar36;
                        *in_stack_0000006c = fVar41;
                        fVar41 = fVar41 + pfVar14[1] * fVar34;
                        *in_stack_0000006c = fVar41;
                        fVar41 = fVar41 + pfVar14[2] * fVar37;
                        *in_stack_0000006c = fVar41;
                        *in_stack_0000006c = fVar41 + pfVar14[3] * fVar39;
                        pfVar14 = pfVar14 + 4;
                      }
                      if (bVar1) {
                        fVar41 = *in_stack_00000078 + *pfVar9 * fVar36;
                        *in_stack_00000078 = fVar41;
                        fVar41 = fVar41 + pfVar9[1] * fVar34;
                        *in_stack_00000078 = fVar41;
                        fVar41 = fVar41 + pfVar9[2] * fVar37;
                        *in_stack_00000078 = fVar41;
                        *in_stack_00000078 = fVar41 + pfVar9[3] * fVar39;
                        pfVar9 = pfVar9 + 4;
                      }
                      if (bVar2) {
                        fVar41 = *in_stack_00000074 + *pfVar7 * fVar36;
                        *in_stack_00000074 = fVar41;
                        fVar41 = fVar41 + pfVar7[1] * fVar34;
                        *in_stack_00000074 = fVar41;
                        fVar41 = fVar41 + pfVar7[2] * fVar37;
                        *in_stack_00000074 = fVar41;
                        *in_stack_00000074 = fVar41 + pfVar7[3] * fVar39;
                        pfVar7 = pfVar7 + 4;
                      }
                      if (bVar4) {
                        fVar36 = *in_stack_00000070 + *pfVar5 * fVar36;
                        *in_stack_00000070 = fVar36;
                        fVar36 = fVar36 + pfVar5[1] * fVar34;
                        *in_stack_00000070 = fVar36;
                        fVar36 = fVar36 + pfVar5[2] * fVar37;
                        *in_stack_00000070 = fVar36;
                        *in_stack_00000070 = fVar36 + pfVar5[3] * fVar39;
                        pfVar5 = pfVar5 + 4;
                      }
                    } while (param_7 + (uVar20 - 1 & 0xffff) * 4 + 8 != iVar26);
                    param_7 = param_7 + uVar20 * 4;
                    uVar12 = (uint)param_10[1];
                  }
                  if ((uVar12 & 3) != 0) {
                    pcVar17 = (char *)(param_7 + -1);
                    do {
                      pcVar17 = pcVar17 + 1;
                      fVar36 = in_s14 + (float)(longlong)(int)*pcVar17 * in_s15;
                      if (bVar27) {
                        fVar34 = *pfVar14;
                        pfVar14 = pfVar14 + 1;
                        *in_stack_0000006c = *in_stack_0000006c + fVar34 * fVar36;
                      }
                      if (bVar1) {
                        fVar34 = *pfVar9;
                        pfVar9 = pfVar9 + 1;
                        *in_stack_00000078 = *in_stack_00000078 + fVar34 * fVar36;
                      }
                      if (bVar2) {
                        fVar34 = *pfVar7;
                        pfVar7 = pfVar7 + 1;
                        *in_stack_00000074 = *in_stack_00000074 + fVar34 * fVar36;
                      }
                      if (bVar4) {
                        fVar34 = *pfVar5;
                        pfVar5 = pfVar5 + 1;
                        *in_stack_00000070 = *in_stack_00000070 + fVar34 * fVar36;
                      }
                    } while ((char *)(param_7 + ((uVar12 & 3) - 1 & 0xffff)) != pcVar17);
                  }
                  iVar26 = (int)param_10[2];
                  param_8 = param_8 + 1;
                } while ((int)param_8 < iVar26);
              }
              uVar12 = (uint)*param_10;
              pcStack00000024 = (char *)((int)pcStack00000024 + 1);
              in_stack_00000078 = in_stack_00000078 + 1;
              in_stack_00000070 = in_stack_00000070 + 1;
              in_stack_00000074 = in_stack_00000074 + 1;
              in_stack_0000006c = in_stack_0000006c + 1;
            } while ((int)pcStack00000024 < (int)uVar12);
          }
          iVar11 = in_stack_00000068 + 4;
          if (in_stack_00000064 <= iVar11) {
            in_stack_0000003c = in_stack_00000064;
            in_stack_00000038 = (float *)(in_stack_0000007c + uVar12 * in_stack_00000064 * 4);
            if (in_stack_00000084 <= in_stack_00000064) {
              return;
            }
            goto LAB_0c3f33ee;
          }
          iVar6 = (int)param_10[3];
          in_stack_00000040 = (int)param_10[4];
          in_stack_00000038 = (float *)(iVar11 * iVar6 - in_stack_00000040);
          in_stack_0000003c = (iVar11 * iVar6 + iVar6) - in_stack_00000040;
          in_stack_00000044 = (in_stack_00000068 + 7) * iVar6 - in_stack_00000040;
          in_stack_00000040 = (in_stack_00000068 + 6) * iVar6 - in_stack_00000040;
          pfVar5 = (float *)(in_stack_0000007c + uVar12 * (in_stack_00000068 + 6) * 4);
          in_stack_00000070 = (float *)(in_stack_0000007c + uVar12 * (in_stack_00000068 + 7) * 4);
          pfVar9 = (float *)(in_stack_0000007c + iVar11 * uVar12 * 4);
          pfVar7 = (float *)(in_stack_0000007c + (iVar11 * uVar12 + uVar12) * 4);
          in_stack_00000060 = uVar12 & 0xfffffffc;
          in_stack_00000078 = pfVar7;
          in_stack_00000074 = pfVar5;
          in_stack_0000006c = pfVar9;
          in_stack_00000068 = iVar11;
          if (0 < (int)in_stack_00000060) goto code_r0x0c3f2786;
          pcStack00000024 = (char *)0x0;
        } while( true );
      }
      goto LAB_0c3f279a;
    }
    goto LAB_0c3f287a;
  }
  goto LAB_0c3f2e70;
LAB_0c3f33ee:
  uVar20 = uVar12 & 0xfffffffc;
  iVar11 = in_stack_0000003c * param_10[3] - (int)param_10[4];
  if ((int)uVar20 < 1) {
    iVar6 = 0;
  }
  else {
    pcStack00000028 = (char *)0x0;
    pcStack00000024 = (char *)0x0;
    pfVar5 = in_stack_00000038;
    do {
      *pfVar5 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028);
      iVar6 = iVar26 * ((int)pcStack00000024 + 2);
      iVar8 = iVar26 * ((int)pcStack00000024 + 3);
      iVar13 = (int)pcStack00000024 * iVar26;
      iVar15 = (int)pcStack00000024 * iVar26 + iVar26;
      pfVar5[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 4);
      pfVar5[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 8);
      pfVar5[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 0xc);
      iVar26 = (int)param_10[2];
      if (0 < iVar26) {
        iVar21 = 0;
        do {
          while ((iVar19 = iVar21 * param_10[5] + iVar11, -1 < iVar19 && (iVar19 < param_11))) {
            uVar12 = (uint)param_10[1];
            pfVar7 = (float *)(in_stack_00000034 + uVar12 * iVar19 * 4);
            iVar26 = *(int *)(in_stack_00000030 + 8);
            uVar22 = (uVar12 << 0xe) >> 0x10;
            pcVar23 = (char *)(uVar12 * (iVar13 + iVar21) + iVar26);
            pcVar16 = (char *)(uVar12 * (iVar15 + iVar21) + iVar26);
            pcVar17 = (char *)(uVar12 * (iVar6 + iVar21) + iVar26);
            pcVar18 = (char *)(uVar12 * (iVar8 + iVar21) + iVar26);
            if (uVar22 != 0) {
              fVar36 = *pfVar5;
              fVar34 = pfVar5[1];
              fVar37 = pfVar5[2];
              fVar39 = pfVar5[3];
              pcVar10 = pcVar23 + 4;
              pcVar25 = pcVar17;
              pcVar24 = pcVar18;
              pfVar9 = pfVar7;
              pcVar3 = pcVar16;
              do {
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar10[-4] * in_s15) * *pfVar9;
                *pfVar5 = fVar36;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*pcVar3 * in_s15) * *pfVar9;
                pfVar5[1] = fVar34;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar25 * in_s15) * *pfVar9;
                pfVar5[2] = fVar37;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar9;
                pfVar5[3] = fVar39;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar10[-3] * in_s15) * pfVar9[1];
                *pfVar5 = fVar36;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar3[1] * in_s15) * pfVar9[1];
                pfVar5[1] = fVar34;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar25[1] * in_s15) * pfVar9[1];
                pfVar5[2] = fVar37;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar24[1] * in_s15) * pfVar9[1];
                pfVar5[3] = fVar39;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar10[-2] * in_s15) * pfVar9[2];
                *pfVar5 = fVar36;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar3[2] * in_s15) * pfVar9[2];
                pfVar5[1] = fVar34;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar25[2] * in_s15) * pfVar9[2];
                pfVar5[2] = fVar37;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar24[2] * in_s15) * pfVar9[2];
                pfVar5[3] = fVar39;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar10[-1] * in_s15) * pfVar9[3];
                *pfVar5 = fVar36;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar3[3] * in_s15) * pfVar9[3];
                pfVar5[1] = fVar34;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)pcVar25[3] * in_s15) * pfVar9[3];
                pfVar5[2] = fVar37;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)pcVar24[3] * in_s15) * pfVar9[3];
                pcVar10 = pcVar10 + 4;
                pfVar5[3] = fVar39;
                pcVar25 = pcVar25 + 4;
                pcVar24 = pcVar24 + 4;
                pfVar9 = pfVar9 + 4;
                pcVar3 = pcVar3 + 4;
              } while (pcVar23 + (uVar22 - 1 & 0xffff) * 4 + 8 != pcVar10);
              uVar12 = (uint)param_10[1];
              pcVar23 = pcVar23 + uVar22 * 4;
              pcVar16 = pcVar16 + uVar22 * 4;
              pcVar17 = pcVar17 + uVar22 * 4;
              pcVar18 = pcVar18 + uVar22 * 4;
              pfVar7 = pfVar7 + uVar22 * 4;
            }
            if ((uVar12 & 3) != 0) {
              fVar36 = *pfVar5;
              fVar34 = pfVar5[1];
              fVar37 = pfVar5[2];
              fVar39 = pfVar5[3];
              pcVar25 = pcVar23;
              do {
                pcVar24 = pcVar25 + 1;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*pcVar25 * in_s15) * *pfVar7;
                *pfVar5 = fVar36;
                fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*pcVar16 * in_s15) * *pfVar7;
                pfVar5[1] = fVar34;
                fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)*pcVar17 * in_s15) * *pfVar7;
                pfVar5[2] = fVar37;
                fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)*pcVar18 * in_s15) * *pfVar7;
                pfVar5[3] = fVar39;
                pfVar7 = pfVar7 + 1;
                pcVar25 = pcVar24;
                pcVar17 = pcVar17 + 1;
                pcVar16 = pcVar16 + 1;
                pcVar18 = pcVar18 + 1;
              } while (pcVar24 != pcVar23 + (uVar12 & 3));
            }
            iVar21 = iVar21 + 1;
            iVar26 = (int)param_10[2];
            if (iVar26 <= iVar21) goto LAB_0c3f37ec;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar26);
      }
LAB_0c3f37ec:
      pcStack00000028 = (char *)((int)pcStack00000028 + 0x10);
      pcStack00000024 = (char *)((int)pcStack00000024 + 4);
      pfVar5 = pfVar5 + 4;
    } while ((int)pcStack00000024 < (int)uVar20);
    iVar6 = (uVar20 - 1 >> 2) + 1;
    in_stack_00000038 = in_stack_00000038 + iVar6 * 4;
    uVar12 = (uint)*param_10;
    iVar6 = iVar6 * 4;
  }
  if (iVar6 < (int)uVar12) {
    do {
      iVar8 = iVar6 * iVar26;
      pfVar5 = in_stack_00000038 + 1;
      *in_stack_00000038 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
      iVar26 = (int)param_10[2];
      if (0 < iVar26) {
        iVar13 = 0;
        do {
          while ((iVar15 = iVar13 * param_10[5] + iVar11, -1 < iVar15 && (iVar15 < param_11))) {
            uVar12 = (uint)param_10[1];
            pfVar7 = (float *)(in_stack_00000034 + uVar12 * iVar15 * 4);
            uVar20 = (uVar12 << 0xe) >> 0x10;
            pcVar17 = (char *)(uVar12 * (iVar13 + iVar8) + *(int *)(in_stack_00000030 + 8));
            if (uVar20 != 0) {
              fVar36 = *in_stack_00000038;
              pcVar16 = pcVar17 + 4;
              pfVar9 = pfVar7;
              do {
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar16[-4] * in_s15) * *pfVar9;
                *in_stack_00000038 = fVar36;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar16[-3] * in_s15) * pfVar9[1];
                *in_stack_00000038 = fVar36;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar16[-2] * in_s15) * pfVar9[2];
                *in_stack_00000038 = fVar36;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)pcVar16[-1] * in_s15) * pfVar9[3];
                pcVar16 = pcVar16 + 4;
                *in_stack_00000038 = fVar36;
                pfVar9 = pfVar9 + 4;
              } while (pcVar17 + (uVar20 - 1 & 0xffff) * 4 + 8 != pcVar16);
              uVar12 = (uint)param_10[1];
              pcVar17 = pcVar17 + uVar20 * 4;
              pfVar7 = pfVar7 + uVar20 * 4;
            }
            if ((uVar12 & 3) != 0) {
              fVar36 = *in_stack_00000038;
              pcVar16 = pcVar17;
              do {
                pcVar18 = pcVar16 + 1;
                fVar34 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                fVar36 = fVar36 + (in_s14 + (float)(longlong)(int)*pcVar16 * in_s15) * fVar34;
                *in_stack_00000038 = fVar36;
                pcVar16 = pcVar18;
              } while (pcVar18 != pcVar17 + (uVar12 & 3));
            }
            iVar26 = (int)param_10[2];
            iVar13 = iVar13 + 1;
            if (iVar26 <= iVar13) goto LAB_0c3f397a;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar26);
      }
LAB_0c3f397a:
      uVar12 = (uint)*param_10;
      iVar6 = iVar6 + 1;
      in_stack_00000038 = pfVar5;
    } while (iVar6 < (int)uVar12);
  }
  bVar27 = in_stack_00000080 == in_stack_0000003c;
  in_stack_0000003c = in_stack_0000003c + 1;
  if (bVar27) {
    return;
  }
  goto LAB_0c3f33ee;
code_r0x0c3f2786:
  in_stack_0000005c = 0;
  pfVar14 = in_stack_00000070;
LAB_0c3f279a:
  unaff_r11 = pfVar14 + 4;
  unaff_r10 = pfVar9 + 4;
  unaff_r9 = pfVar7 + 4;
  unaff_r8 = pfVar5 + 4;
  in_stack_00000054 = iVar26 * (in_stack_0000005c + 2);
  in_stack_00000058 = iVar26 * (in_stack_0000005c + 3);
  in_stack_0000004c = in_stack_0000005c * iVar26;
  in_stack_00000050 = in_stack_0000005c * iVar26 + iVar26;
  *pfVar9 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + in_stack_0000005c * 4);
  iVar6 = in_stack_0000005c * 4;
  iVar11 = iVar6 + 4;
  iVar26 = iVar6 + 8;
  pfVar9[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar11);
  iVar8 = iVar6 + 0xc;
  pfVar9[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar26);
  pfVar9[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8);
  *pfVar7 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar7[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar11);
  pfVar7[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar26);
  pfVar7[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8);
  *pfVar5 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar5[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar11);
  pfVar5[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar26);
  pfVar5[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8);
  *pfVar14 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar14[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar11);
  pfVar14[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar26);
  pfVar14[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8);
  iVar26 = (int)param_10[2];
  if (0 < iVar26) goto code_r0x0c3f2876;
  goto LAB_0c3f2ff0;
code_r0x0c3f2876:
  in_stack_0000002c = 0;
LAB_0c3f287a:
  iVar8 = in_stack_0000002c * param_10[5];
  iVar6 = iVar8 + in_stack_0000003c;
  iVar11 = iVar8 + in_stack_00000040;
  iVar26 = iVar8 + in_stack_00000044;
  iVar8 = iVar8 + (int)in_stack_00000038;
  if (iVar8 < 0) {
    param_7 = 0;
  }
  else {
    param_7 = (uint)(iVar8 < param_11);
  }
  if (iVar6 < 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = (uint)(iVar6 < param_11);
  }
  if (iVar11 < 0) {
    param_8 = 0;
  }
  else {
    param_8 = (uint)(iVar11 < param_11);
  }
  if (iVar26 < 0) {
    param_9 = 0;
  }
  else {
    param_9 = (uint)(iVar26 < param_11);
  }
  uVar20 = (uint)param_10[1];
  param_4 = (float *)(in_stack_00000034 + uVar20 * iVar8 * 4);
  param_3 = (float *)(in_stack_00000034 + uVar20 * iVar6 * 4);
  param_2 = (float *)(in_stack_00000034 + uVar20 * iVar11 * 4);
  param_1 = (float *)(in_stack_00000034 + uVar20 * iVar26 * 4);
  iVar26 = *(int *)(in_stack_00000030 + 8);
  iStack00000020 = uVar20 * (in_stack_0000004c + in_stack_0000002c) + iVar26;
  pcStack0000001c = (char *)(uVar20 * (in_stack_00000050 + in_stack_0000002c) + iVar26);
  pcStack00000028 = (char *)(uVar20 * (in_stack_00000054 + in_stack_0000002c) + iVar26);
  pcStack00000024 = (char *)(uVar20 * (in_stack_00000058 + in_stack_0000002c) + iVar26);
  uVar22 = (uVar20 << 0xe) >> 0x10;
  if (uVar22 != 0) {
    iVar26 = iStack00000020 + 4;
    pcVar17 = pcStack00000028;
    pcVar16 = pcStack0000001c;
    pcVar18 = pcStack00000024;
    do {
      param_6 = pcVar18 + 4;
      fVar47 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -4) * in_s15;
      fVar46 = in_s14 + (float)(longlong)(int)*pcVar16 * in_s15;
      fVar45 = in_s14 + (float)(longlong)(int)*pcVar17 * in_s15;
      fVar44 = in_s14 + (float)(longlong)(int)*pcVar18 * in_s15;
      fVar43 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -3) * in_s15;
      fVar42 = in_s14 + (float)(longlong)(int)pcVar16[1] * in_s15;
      fVar36 = in_s14 + (float)(longlong)(int)pcVar17[1] * in_s15;
      fVar34 = in_s14 + (float)(longlong)(int)pcVar18[1] * in_s15;
      fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -2) * in_s15;
      fVar39 = in_s14 + (float)(longlong)(int)pcVar16[2] * in_s15;
      fVar31 = in_s14 + (float)(longlong)(int)pcVar17[3] * in_s15;
      fVar41 = in_s14 + (float)(longlong)(int)pcVar17[2] * in_s15;
      fVar28 = in_s14 + (float)(longlong)(int)pcVar18[2] * in_s15;
      fVar29 = in_s14 + (float)(longlong)(int)*(char *)(iVar26 + -1) * in_s15;
      fVar30 = in_s14 + (float)(longlong)(int)pcVar16[3] * in_s15;
      fVar32 = in_s14 + (float)(longlong)(int)pcVar18[3] * in_s15;
      if (param_7 != 0) {
        fVar33 = unaff_r10[-4] + *param_4 * fVar47;
        unaff_r10[-4] = fVar33;
        fVar35 = unaff_r10[-3] + *param_4 * fVar46;
        unaff_r10[-3] = fVar35;
        fVar38 = unaff_r10[-2] + *param_4 * fVar45;
        unaff_r10[-2] = fVar38;
        fVar40 = unaff_r10[-1] + *param_4 * fVar44;
        unaff_r10[-1] = fVar40;
        fVar33 = fVar33 + param_4[1] * fVar43;
        unaff_r10[-4] = fVar33;
        fVar35 = fVar35 + param_4[1] * fVar42;
        unaff_r10[-3] = fVar35;
        fVar38 = fVar38 + param_4[1] * fVar36;
        unaff_r10[-2] = fVar38;
        fVar40 = fVar40 + param_4[1] * fVar34;
        unaff_r10[-1] = fVar40;
        fVar33 = fVar33 + param_4[2] * fVar37;
        unaff_r10[-4] = fVar33;
        fVar35 = fVar35 + param_4[2] * fVar39;
        unaff_r10[-3] = fVar35;
        fVar38 = fVar38 + param_4[2] * fVar41;
        unaff_r10[-2] = fVar38;
        fVar40 = fVar40 + param_4[2] * fVar28;
        unaff_r10[-1] = fVar40;
        unaff_r10[-4] = fVar33 + param_4[3] * fVar29;
        unaff_r10[-3] = fVar35 + param_4[3] * fVar30;
        unaff_r10[-2] = fVar38 + param_4[3] * fVar31;
        unaff_r10[-1] = fVar40 + param_4[3] * fVar32;
        param_4 = param_4 + 4;
      }
      if (uVar12 != 0) {
        fVar33 = unaff_r9[-4] + *param_3 * fVar47;
        unaff_r9[-4] = fVar33;
        fVar35 = unaff_r9[-3] + *param_3 * fVar46;
        unaff_r9[-3] = fVar35;
        fVar38 = unaff_r9[-2] + *param_3 * fVar45;
        unaff_r9[-2] = fVar38;
        fVar40 = unaff_r9[-1] + *param_3 * fVar44;
        unaff_r9[-1] = fVar40;
        fVar33 = fVar33 + param_3[1] * fVar43;
        unaff_r9[-4] = fVar33;
        fVar35 = fVar35 + param_3[1] * fVar42;
        unaff_r9[-3] = fVar35;
        fVar38 = fVar38 + param_3[1] * fVar36;
        unaff_r9[-2] = fVar38;
        fVar40 = fVar40 + param_3[1] * fVar34;
        unaff_r9[-1] = fVar40;
        fVar33 = fVar33 + param_3[2] * fVar37;
        unaff_r9[-4] = fVar33;
        fVar35 = fVar35 + param_3[2] * fVar39;
        unaff_r9[-3] = fVar35;
        fVar38 = fVar38 + param_3[2] * fVar41;
        unaff_r9[-2] = fVar38;
        fVar40 = fVar40 + param_3[2] * fVar28;
        unaff_r9[-1] = fVar40;
        unaff_r9[-4] = fVar33 + param_3[3] * fVar29;
        unaff_r9[-3] = fVar35 + param_3[3] * fVar30;
        unaff_r9[-2] = fVar38 + param_3[3] * fVar31;
        unaff_r9[-1] = fVar40 + param_3[3] * fVar32;
        param_3 = param_3 + 4;
      }
      if (param_8 != 0) {
        fVar33 = unaff_r8[-4] + *param_2 * fVar47;
        unaff_r8[-4] = fVar33;
        fVar35 = unaff_r8[-3] + *param_2 * fVar46;
        unaff_r8[-3] = fVar35;
        fVar38 = unaff_r8[-2] + *param_2 * fVar45;
        unaff_r8[-2] = fVar38;
        fVar40 = unaff_r8[-1] + *param_2 * fVar44;
        unaff_r8[-1] = fVar40;
        fVar33 = fVar33 + param_2[1] * fVar43;
        unaff_r8[-4] = fVar33;
        fVar35 = fVar35 + param_2[1] * fVar42;
        unaff_r8[-3] = fVar35;
        fVar38 = fVar38 + param_2[1] * fVar36;
        unaff_r8[-2] = fVar38;
        fVar40 = fVar40 + param_2[1] * fVar34;
        unaff_r8[-1] = fVar40;
        fVar33 = fVar33 + param_2[2] * fVar37;
        unaff_r8[-4] = fVar33;
        fVar35 = fVar35 + param_2[2] * fVar39;
        unaff_r8[-3] = fVar35;
        fVar38 = fVar38 + param_2[2] * fVar41;
        unaff_r8[-2] = fVar38;
        fVar40 = fVar40 + param_2[2] * fVar28;
        unaff_r8[-1] = fVar40;
        unaff_r8[-4] = fVar33 + param_2[3] * fVar29;
        unaff_r8[-3] = fVar35 + param_2[3] * fVar30;
        unaff_r8[-2] = fVar38 + param_2[3] * fVar31;
        unaff_r8[-1] = fVar40 + param_2[3] * fVar32;
        param_2 = param_2 + 4;
      }
      if (param_9 != 0) {
        fVar47 = unaff_r11[-4] + *param_1 * fVar47;
        unaff_r11[-4] = fVar47;
        fVar46 = unaff_r11[-3] + *param_1 * fVar46;
        unaff_r11[-3] = fVar46;
        fVar45 = unaff_r11[-2] + *param_1 * fVar45;
        unaff_r11[-2] = fVar45;
        fVar44 = unaff_r11[-1] + *param_1 * fVar44;
        unaff_r11[-1] = fVar44;
        fVar47 = fVar47 + param_1[1] * fVar43;
        unaff_r11[-4] = fVar47;
        fVar46 = fVar46 + param_1[1] * fVar42;
        unaff_r11[-3] = fVar46;
        fVar45 = fVar45 + param_1[1] * fVar36;
        unaff_r11[-2] = fVar45;
        fVar44 = fVar44 + param_1[1] * fVar34;
        unaff_r11[-1] = fVar44;
        fVar47 = fVar47 + param_1[2] * fVar37;
        unaff_r11[-4] = fVar47;
        fVar46 = fVar46 + param_1[2] * fVar39;
        unaff_r11[-3] = fVar46;
        fVar45 = fVar45 + param_1[2] * fVar41;
        unaff_r11[-2] = fVar45;
        fVar44 = fVar44 + param_1[2] * fVar28;
        unaff_r11[-1] = fVar44;
        unaff_r11[-4] = fVar47 + param_1[3] * fVar29;
        unaff_r11[-3] = fVar46 + param_1[3] * fVar30;
        unaff_r11[-2] = fVar45 + param_1[3] * fVar31;
        unaff_r11[-1] = fVar44 + param_1[3] * fVar32;
        param_1 = param_1 + 4;
      }
      iVar26 = iVar26 + 4;
      pcVar17 = pcVar17 + 4;
      pcVar16 = pcVar16 + 4;
      pcVar18 = param_6;
    } while (iStack00000020 + (uVar22 - 1 & 0xffff) * 4 + 8 != iVar26);
    iStack00000020 = iStack00000020 + uVar22 * 4;
    pcStack0000001c = pcStack0000001c + uVar22 * 4;
    pcStack00000028 = pcStack00000028 + uVar22 * 4;
    pcStack00000024 = pcStack00000024 + uVar22 * 4;
    uVar20 = (uint)param_10[1];
  }
  if ((uVar20 & 3) != 0) goto code_r0x0c3f2e52;
  goto LAB_0c3f2fde;
code_r0x0c3f2e52:
  in_lr = pcStack0000001c + -1;
  unaff_r7 = pcStack00000028 + -1;
  unaff_r6 = pcStack00000024 + -1;
  in_r12 = (char *)(iStack00000020 + ((uVar20 & 3) - 1 & 0xffff));
  unaff_r5 = (char *)(iStack00000020 + -1);
  param_6 = (char *)uVar12;
LAB_0c3f2e70:
  unaff_r5 = unaff_r5 + 1;
  in_lr = in_lr + 1;
  unaff_r7 = unaff_r7 + 1;
  fVar36 = in_s14 + (float)(longlong)(int)*unaff_r5 * in_s15;
  unaff_r6 = unaff_r6 + 1;
  in_s10 = in_s14 + (float)(longlong)(int)*in_lr * in_s15;
  in_s11 = in_s14 + (float)(longlong)(int)*unaff_r7 * in_s15;
  in_s12 = in_s14 + (float)(longlong)(int)*unaff_r6 * in_s15;
  if (param_7 != 0) {
    unaff_r10[-4] = unaff_r10[-4] + *param_4 * fVar36;
    unaff_r10[-3] = unaff_r10[-3] + *param_4 * in_s10;
    unaff_r10[-2] = unaff_r10[-2] + *param_4 * in_s11;
    fVar34 = *param_4;
    param_4 = param_4 + 1;
    unaff_r10[-1] = unaff_r10[-1] + fVar34 * in_s12;
  }
  if (param_6 != (char *)0x0) {
    unaff_r9[-4] = unaff_r9[-4] + *param_3 * fVar36;
    unaff_r9[-3] = unaff_r9[-3] + *param_3 * in_s10;
    unaff_r9[-2] = unaff_r9[-2] + *param_3 * in_s11;
    fVar34 = *param_3;
    param_3 = param_3 + 1;
    unaff_r9[-1] = unaff_r9[-1] + fVar34 * in_s12;
  }
  if (param_8 != 0) {
    unaff_r8[-4] = unaff_r8[-4] + *param_2 * fVar36;
    unaff_r8[-3] = unaff_r8[-3] + *param_2 * in_s10;
    unaff_r8[-2] = unaff_r8[-2] + *param_2 * in_s11;
    fVar34 = *param_2;
    param_2 = param_2 + 1;
    unaff_r8[-1] = unaff_r8[-1] + fVar34 * in_s12;
  }
  if (param_9 != 0) goto code_r0x0c3f2f90;
  goto LAB_0c3f2fd8;
code_r0x0c3f2f90:
  in_s6 = unaff_r11[-4] + *param_1 * fVar36;
  in_s7 = unaff_r11[-3];
  goto code_r0x0c3f2fa0;
}


