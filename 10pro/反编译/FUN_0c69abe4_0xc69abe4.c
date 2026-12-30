// FUN_0c69abe4 @ 0xc69abe4  (thumb)

void FUN_0c69abe4(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  int unaff_r6;
  char *pcVar22;
  char *pcVar23;
  uint uVar25;
  float *unaff_r8;
  int iVar26;
  char *pcVar27;
  float *unaff_r11;
  uint uVar28;
  float *in_r12;
  float *in_lr;
  char *pcVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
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
  float in_s14;
  float in_s15;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  char *pcStack00000004;
  int iStack0000000c;
  int iStack00000010;
  char *pcStack00000014;
  short *in_stack_00000018;
  int in_stack_0000001c;
  char *pcStack00000020;
  char *pcStack00000024;
  char *pcStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  uint in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  float *in_stack_0000007c;
  float *in_stack_00000080;
  int in_stack_00000084;
  char *pcVar24;
  
code_r0x0c69abe4:
  if (0 < param_1) {
    iStack0000002c = 0;
    do {
      iVar15 = iStack0000002c * in_stack_00000018[5];
      iVar10 = iVar15 + in_stack_0000003c;
      iVar7 = iVar15 + in_stack_00000040;
      iVar5 = iVar15 + in_stack_00000044;
      iVar15 = iVar15 + in_stack_00000038;
      bVar30 = -1 < iVar15 && iVar15 < in_stack_0000001c;
      if (iVar10 < 0) {
        bVar1 = false;
        if (-1 < iVar7) goto LAB_0c69ac34;
LAB_0c69b710:
        bVar2 = false;
        bVar3 = false;
        if (-1 < iVar5) goto LAB_0c69ac48;
LAB_0c69b71a:
        bVar3 = false;
      }
      else {
        bVar1 = iVar10 < in_stack_0000001c;
        if (iVar7 < 0) goto LAB_0c69b710;
LAB_0c69ac34:
        bVar2 = iVar7 < in_stack_0000001c;
        bVar3 = bVar2;
        if (iVar5 < 0) goto LAB_0c69b71a;
LAB_0c69ac48:
        bVar2 = bVar3;
        bVar3 = iVar5 < in_stack_0000001c;
      }
      uVar20 = (uint)in_stack_00000018[1];
      pfVar16 = (float *)(in_stack_00000034 + uVar20 * iVar15 * 4);
      pfVar11 = (float *)(in_stack_00000034 + uVar20 * iVar10 * 4);
      pfVar8 = (float *)(in_stack_00000034 + uVar20 * iVar7 * 4);
      pfVar6 = (float *)(in_stack_00000034 + uVar20 * iVar5 * 4);
      iVar5 = *(int *)(in_stack_00000030 + 8);
      pcStack00000014 = (char *)(uVar20 * (in_stack_0000004c + iStack0000002c) + iVar5);
      pcStack00000020 = (char *)(uVar20 * (in_stack_00000050 + iStack0000002c) + iVar5);
      pcStack00000024 = (char *)(uVar20 * (in_stack_00000054 + iStack0000002c) + iVar5);
      pcStack00000028 = (char *)(uVar20 * (in_stack_00000058 + iStack0000002c) + iVar5);
      uVar25 = (uVar20 << 0xe) >> 0x10;
      if (uVar25 != 0) {
        iVar5 = (int)pcStack00000014 + 4;
        pcVar29 = pcStack00000024;
        pcVar21 = pcStack00000020;
        pcVar27 = pcStack00000028;
        do {
          pcStack00000004 = pcVar27 + 4;
          fVar50 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -4) * in_s15;
          fVar49 = in_s14 + (float)(longlong)(int)*pcVar21 * in_s15;
          fVar48 = in_s14 + (float)(longlong)(int)*pcVar29 * in_s15;
          fVar47 = in_s14 + (float)(longlong)(int)*pcVar27 * in_s15;
          fVar46 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -3) * in_s15;
          fVar45 = in_s14 + (float)(longlong)(int)pcVar21[1] * in_s15;
          fVar31 = in_s14 + (float)(longlong)(int)pcVar29[1] * in_s15;
          fVar32 = in_s14 + (float)(longlong)(int)pcVar27[1] * in_s15;
          fVar33 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -2) * in_s15;
          fVar34 = in_s14 + (float)(longlong)(int)pcVar21[2] * in_s15;
          fVar39 = in_s14 + (float)(longlong)(int)pcVar29[3] * in_s15;
          fVar35 = in_s14 + (float)(longlong)(int)pcVar29[2] * in_s15;
          fVar36 = in_s14 + (float)(longlong)(int)pcVar27[2] * in_s15;
          fVar37 = in_s14 + (float)(longlong)(int)*(char *)(iVar5 + -1) * in_s15;
          fVar38 = in_s14 + (float)(longlong)(int)pcVar21[3] * in_s15;
          fVar40 = in_s14 + (float)(longlong)(int)pcVar27[3] * in_s15;
          if (bVar30) {
            fVar41 = unaff_r8[-4] + *pfVar16 * fVar50;
            unaff_r8[-4] = fVar41;
            fVar42 = unaff_r8[-3] + *pfVar16 * fVar49;
            unaff_r8[-3] = fVar42;
            fVar43 = unaff_r8[-2] + *pfVar16 * fVar48;
            unaff_r8[-2] = fVar43;
            fVar44 = unaff_r8[-1] + *pfVar16 * fVar47;
            unaff_r8[-1] = fVar44;
            fVar41 = fVar41 + pfVar16[1] * fVar46;
            unaff_r8[-4] = fVar41;
            fVar42 = fVar42 + pfVar16[1] * fVar45;
            unaff_r8[-3] = fVar42;
            fVar43 = fVar43 + pfVar16[1] * fVar31;
            unaff_r8[-2] = fVar43;
            fVar44 = fVar44 + pfVar16[1] * fVar32;
            unaff_r8[-1] = fVar44;
            fVar41 = fVar41 + pfVar16[2] * fVar33;
            unaff_r8[-4] = fVar41;
            fVar42 = fVar42 + pfVar16[2] * fVar34;
            unaff_r8[-3] = fVar42;
            fVar43 = fVar43 + pfVar16[2] * fVar35;
            unaff_r8[-2] = fVar43;
            fVar44 = fVar44 + pfVar16[2] * fVar36;
            unaff_r8[-1] = fVar44;
            unaff_r8[-4] = fVar41 + pfVar16[3] * fVar37;
            unaff_r8[-3] = fVar42 + pfVar16[3] * fVar38;
            unaff_r8[-2] = fVar43 + pfVar16[3] * fVar39;
            unaff_r8[-1] = fVar44 + pfVar16[3] * fVar40;
            pfVar16 = pfVar16 + 4;
          }
          if (bVar1) {
            fVar41 = in_lr[-4] + *pfVar11 * fVar50;
            in_lr[-4] = fVar41;
            fVar42 = in_lr[-3] + *pfVar11 * fVar49;
            in_lr[-3] = fVar42;
            fVar43 = in_lr[-2] + *pfVar11 * fVar48;
            in_lr[-2] = fVar43;
            fVar44 = in_lr[-1] + *pfVar11 * fVar47;
            in_lr[-1] = fVar44;
            fVar41 = fVar41 + pfVar11[1] * fVar46;
            in_lr[-4] = fVar41;
            fVar42 = fVar42 + pfVar11[1] * fVar45;
            in_lr[-3] = fVar42;
            fVar43 = fVar43 + pfVar11[1] * fVar31;
            in_lr[-2] = fVar43;
            fVar44 = fVar44 + pfVar11[1] * fVar32;
            in_lr[-1] = fVar44;
            fVar41 = fVar41 + pfVar11[2] * fVar33;
            in_lr[-4] = fVar41;
            fVar42 = fVar42 + pfVar11[2] * fVar34;
            in_lr[-3] = fVar42;
            fVar43 = fVar43 + pfVar11[2] * fVar35;
            in_lr[-2] = fVar43;
            fVar44 = fVar44 + pfVar11[2] * fVar36;
            in_lr[-1] = fVar44;
            in_lr[-4] = fVar41 + pfVar11[3] * fVar37;
            in_lr[-3] = fVar42 + pfVar11[3] * fVar38;
            in_lr[-2] = fVar43 + pfVar11[3] * fVar39;
            in_lr[-1] = fVar44 + pfVar11[3] * fVar40;
            pfVar11 = pfVar11 + 4;
          }
          if (bVar2) {
            fVar41 = in_r12[-4] + *pfVar8 * fVar50;
            in_r12[-4] = fVar41;
            fVar42 = in_r12[-3] + *pfVar8 * fVar49;
            in_r12[-3] = fVar42;
            fVar43 = in_r12[-2] + *pfVar8 * fVar48;
            in_r12[-2] = fVar43;
            fVar44 = in_r12[-1] + *pfVar8 * fVar47;
            in_r12[-1] = fVar44;
            fVar41 = fVar41 + pfVar8[1] * fVar46;
            in_r12[-4] = fVar41;
            fVar42 = fVar42 + pfVar8[1] * fVar45;
            in_r12[-3] = fVar42;
            fVar43 = fVar43 + pfVar8[1] * fVar31;
            in_r12[-2] = fVar43;
            fVar44 = fVar44 + pfVar8[1] * fVar32;
            in_r12[-1] = fVar44;
            fVar41 = fVar41 + pfVar8[2] * fVar33;
            in_r12[-4] = fVar41;
            fVar42 = fVar42 + pfVar8[2] * fVar34;
            in_r12[-3] = fVar42;
            fVar43 = fVar43 + pfVar8[2] * fVar35;
            in_r12[-2] = fVar43;
            fVar44 = fVar44 + pfVar8[2] * fVar36;
            in_r12[-1] = fVar44;
            in_r12[-4] = fVar41 + pfVar8[3] * fVar37;
            in_r12[-3] = fVar42 + pfVar8[3] * fVar38;
            in_r12[-2] = fVar43 + pfVar8[3] * fVar39;
            in_r12[-1] = fVar44 + pfVar8[3] * fVar40;
            pfVar8 = pfVar8 + 4;
          }
          if (bVar3) {
            fVar50 = unaff_r11[-4] + *pfVar6 * fVar50;
            unaff_r11[-4] = fVar50;
            fVar49 = unaff_r11[-3] + *pfVar6 * fVar49;
            unaff_r11[-3] = fVar49;
            fVar48 = unaff_r11[-2] + *pfVar6 * fVar48;
            unaff_r11[-2] = fVar48;
            fVar47 = unaff_r11[-1] + *pfVar6 * fVar47;
            unaff_r11[-1] = fVar47;
            fVar50 = fVar50 + pfVar6[1] * fVar46;
            unaff_r11[-4] = fVar50;
            fVar49 = fVar49 + pfVar6[1] * fVar45;
            unaff_r11[-3] = fVar49;
            fVar48 = fVar48 + pfVar6[1] * fVar31;
            unaff_r11[-2] = fVar48;
            fVar47 = fVar47 + pfVar6[1] * fVar32;
            unaff_r11[-1] = fVar47;
            fVar50 = fVar50 + pfVar6[2] * fVar33;
            unaff_r11[-4] = fVar50;
            fVar49 = fVar49 + pfVar6[2] * fVar34;
            unaff_r11[-3] = fVar49;
            fVar48 = fVar48 + pfVar6[2] * fVar35;
            unaff_r11[-2] = fVar48;
            fVar47 = fVar47 + pfVar6[2] * fVar36;
            unaff_r11[-1] = fVar47;
            unaff_r11[-4] = fVar50 + pfVar6[3] * fVar37;
            unaff_r11[-3] = fVar49 + pfVar6[3] * fVar38;
            unaff_r11[-2] = fVar48 + pfVar6[3] * fVar39;
            unaff_r11[-1] = fVar47 + pfVar6[3] * fVar40;
            pfVar6 = pfVar6 + 4;
          }
          iVar5 = iVar5 + 4;
          pcVar29 = pcVar29 + 4;
          pcVar21 = pcVar21 + 4;
          pcVar27 = pcStack00000004;
        } while ((int)pcStack00000014 + (uVar25 - 1 & 0xffff) * 4 + 8 != iVar5);
        pcStack00000014 = (char *)((int)pcStack00000014 + uVar25 * 4);
        pcStack00000020 = pcStack00000020 + uVar25 * 4;
        pcStack00000024 = pcStack00000024 + uVar25 * 4;
        pcStack00000028 = pcStack00000028 + uVar25 * 4;
        uVar20 = (uint)in_stack_00000018[1];
      }
      if ((uVar20 & 3) != 0) {
        pcStack00000020 = pcStack00000020 + -1;
        pcStack00000004 = pcStack00000028 + -1;
        pcVar27 = (char *)((int)pcStack00000014 + ((uVar20 & 3) - 1 & 0xffff));
        pcVar21 = (char *)((int)pcStack00000014 + -1);
        pcStack00000014 = pcStack00000024 + -1;
        do {
          pcVar21 = pcVar21 + 1;
          pcStack00000020 = pcStack00000020 + 1;
          pcStack00000014 = pcStack00000014 + 1;
          fVar31 = in_s14 + (float)(longlong)(int)*pcVar21 * in_s15;
          pcStack00000004 = pcStack00000004 + 1;
          fVar32 = in_s14 + (float)(longlong)(int)*pcStack00000020 * in_s15;
          fVar33 = in_s14 + (float)(longlong)(int)*pcStack00000014 * in_s15;
          fVar34 = in_s14 + (float)(longlong)(int)*pcStack00000004 * in_s15;
          if (bVar30) {
            unaff_r8[-4] = unaff_r8[-4] + *pfVar16 * fVar31;
            unaff_r8[-3] = unaff_r8[-3] + *pfVar16 * fVar32;
            unaff_r8[-2] = unaff_r8[-2] + *pfVar16 * fVar33;
            fVar35 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            unaff_r8[-1] = unaff_r8[-1] + fVar35 * fVar34;
          }
          if (bVar1) {
            in_lr[-4] = in_lr[-4] + *pfVar11 * fVar31;
            in_lr[-3] = in_lr[-3] + *pfVar11 * fVar32;
            in_lr[-2] = in_lr[-2] + *pfVar11 * fVar33;
            fVar35 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            in_lr[-1] = in_lr[-1] + fVar35 * fVar34;
          }
          if (bVar2) {
            in_r12[-4] = in_r12[-4] + *pfVar8 * fVar31;
            in_r12[-3] = in_r12[-3] + *pfVar8 * fVar32;
            in_r12[-2] = in_r12[-2] + *pfVar8 * fVar33;
            fVar35 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            in_r12[-1] = in_r12[-1] + fVar35 * fVar34;
          }
          if (bVar3) {
            unaff_r11[-4] = unaff_r11[-4] + *pfVar6 * fVar31;
            unaff_r11[-3] = unaff_r11[-3] + *pfVar6 * fVar32;
            unaff_r11[-2] = unaff_r11[-2] + *pfVar6 * fVar33;
            fVar31 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            unaff_r11[-1] = unaff_r11[-1] + fVar31 * fVar34;
          }
        } while (pcVar27 != pcVar21);
      }
      param_1 = (int)in_stack_00000018[2];
      iStack0000002c = iStack0000002c + 1;
    } while (iStack0000002c < param_1);
  }
  unaff_r6 = unaff_r6 + 4;
  pfVar6 = unaff_r11;
  pfVar8 = in_r12;
  pfVar11 = unaff_r8;
  pfVar16 = in_lr;
  if ((int)in_stack_00000060 <= unaff_r6) {
    iVar5 = (in_stack_00000060 - 1 >> 2) + 1;
    in_stack_00000074 = in_stack_00000074 + iVar5 * 4;
    in_stack_00000078 = in_stack_00000078 + iVar5 * 4;
    pfVar8 = in_stack_0000007c + iVar5 * 4;
    pfVar6 = in_stack_00000080 + iVar5 * 4;
    iVar5 = iVar5 * 4;
    uVar20 = (uint)*in_stack_00000018;
    do {
      if (iVar5 < (int)uVar20) {
        do {
          iVar7 = iVar5 * param_1;
          *in_stack_00000074 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5 * 4);
          *in_stack_00000078 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5 * 4);
          *pfVar8 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5 * 4);
          *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5 * 4);
          param_1 = (int)in_stack_00000018[2];
          if (0 < param_1) {
            iStack00000010 = 0;
            do {
              iVar17 = iStack00000010 * in_stack_00000018[5];
              iVar12 = iVar17 + in_stack_0000003c;
              iVar15 = iVar17 + in_stack_00000040;
              iVar10 = iVar17 + in_stack_00000044;
              iVar17 = iVar17 + in_stack_00000038;
              if (iVar17 < 0) {
                bVar30 = false;
                bVar1 = false;
                if (-1 < iVar12) goto LAB_0c69b446;
LAB_0c69b6ec:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar15) goto LAB_0c69b456;
LAB_0c69b6f6:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar10) goto LAB_0c69b466;
LAB_0c69b700:
                bVar3 = false;
              }
              else {
                bVar30 = iVar17 < in_stack_0000001c;
                bVar1 = bVar30;
                if (iVar12 < 0) goto LAB_0c69b6ec;
LAB_0c69b446:
                bVar30 = bVar1;
                bVar1 = iVar12 < in_stack_0000001c;
                bVar2 = bVar1;
                if (iVar15 < 0) goto LAB_0c69b6f6;
LAB_0c69b456:
                bVar1 = bVar2;
                bVar2 = iVar15 < in_stack_0000001c;
                bVar3 = bVar2;
                if (iVar10 < 0) goto LAB_0c69b700;
LAB_0c69b466:
                bVar2 = bVar3;
                bVar3 = iVar10 < in_stack_0000001c;
              }
              uVar25 = (uint)in_stack_00000018[1];
              pfVar18 = (float *)(in_stack_00000034 + iVar17 * uVar25 * 4);
              pfVar13 = (float *)(in_stack_00000034 + iVar12 * uVar25 * 4);
              pfVar16 = (float *)(in_stack_00000034 + iVar15 * uVar25 * 4);
              pfVar11 = (float *)(in_stack_00000034 + iVar10 * uVar25 * 4);
              iStack0000000c = uVar25 * (iStack00000010 + iVar7) + *(int *)(in_stack_00000030 + 8);
              uVar20 = (uVar25 << 0xe) >> 0x10;
              if (uVar20 != 0) {
                iVar10 = iStack0000000c + 4;
                do {
                  fVar31 = in_s14 + (float)(longlong)(int)*(char *)(iVar10 + -4) * in_s15;
                  pcVar21 = (char *)(iVar10 + -1);
                  fVar32 = in_s14 + (float)(longlong)(int)*(char *)(iVar10 + -3) * in_s15;
                  fVar33 = in_s14 + (float)(longlong)(int)*(char *)(iVar10 + -2) * in_s15;
                  iVar10 = iVar10 + 4;
                  fVar34 = in_s14 + (float)(longlong)(int)*pcVar21 * in_s15;
                  if (bVar30) {
                    fVar35 = *in_stack_00000074 + *pfVar18 * fVar31;
                    *in_stack_00000074 = fVar35;
                    fVar35 = fVar35 + pfVar18[1] * fVar32;
                    *in_stack_00000074 = fVar35;
                    fVar35 = fVar35 + pfVar18[2] * fVar33;
                    *in_stack_00000074 = fVar35;
                    *in_stack_00000074 = fVar35 + pfVar18[3] * fVar34;
                    pfVar18 = pfVar18 + 4;
                  }
                  if (bVar1) {
                    fVar35 = *in_stack_00000078 + *pfVar13 * fVar31;
                    *in_stack_00000078 = fVar35;
                    fVar35 = fVar35 + pfVar13[1] * fVar32;
                    *in_stack_00000078 = fVar35;
                    fVar35 = fVar35 + pfVar13[2] * fVar33;
                    *in_stack_00000078 = fVar35;
                    *in_stack_00000078 = fVar35 + pfVar13[3] * fVar34;
                    pfVar13 = pfVar13 + 4;
                  }
                  if (bVar2) {
                    fVar35 = *pfVar8 + *pfVar16 * fVar31;
                    *pfVar8 = fVar35;
                    fVar35 = fVar35 + pfVar16[1] * fVar32;
                    *pfVar8 = fVar35;
                    fVar35 = fVar35 + pfVar16[2] * fVar33;
                    *pfVar8 = fVar35;
                    *pfVar8 = fVar35 + pfVar16[3] * fVar34;
                    pfVar16 = pfVar16 + 4;
                  }
                  if (bVar3) {
                    fVar31 = *pfVar6 + *pfVar11 * fVar31;
                    *pfVar6 = fVar31;
                    fVar31 = fVar31 + pfVar11[1] * fVar32;
                    *pfVar6 = fVar31;
                    fVar31 = fVar31 + pfVar11[2] * fVar33;
                    *pfVar6 = fVar31;
                    *pfVar6 = fVar31 + pfVar11[3] * fVar34;
                    pfVar11 = pfVar11 + 4;
                  }
                } while (iStack0000000c + (uVar20 - 1 & 0xffff) * 4 + 8 != iVar10);
                iStack0000000c = iStack0000000c + uVar20 * 4;
                uVar25 = (uint)in_stack_00000018[1];
              }
              if ((uVar25 & 3) != 0) {
                pcVar21 = (char *)(iStack0000000c + -1);
                do {
                  pcVar21 = pcVar21 + 1;
                  fVar31 = in_s14 + (float)(longlong)(int)*pcVar21 * in_s15;
                  if (bVar30) {
                    fVar32 = *pfVar18;
                    pfVar18 = pfVar18 + 1;
                    *in_stack_00000074 = *in_stack_00000074 + fVar32 * fVar31;
                  }
                  if (bVar1) {
                    fVar32 = *pfVar13;
                    pfVar13 = pfVar13 + 1;
                    *in_stack_00000078 = *in_stack_00000078 + fVar32 * fVar31;
                  }
                  if (bVar2) {
                    fVar32 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    *pfVar8 = *pfVar8 + fVar32 * fVar31;
                  }
                  if (bVar3) {
                    fVar32 = *pfVar11;
                    pfVar11 = pfVar11 + 1;
                    *pfVar6 = *pfVar6 + fVar32 * fVar31;
                  }
                } while ((char *)(iStack0000000c + ((uVar25 & 3) - 1 & 0xffff)) != pcVar21);
              }
              param_1 = (int)in_stack_00000018[2];
              iStack00000010 = iStack00000010 + 1;
            } while (iStack00000010 < param_1);
          }
          iVar5 = iVar5 + 1;
          uVar20 = (uint)*in_stack_00000018;
          in_stack_00000078 = in_stack_00000078 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar8 = pfVar8 + 1;
          in_stack_00000074 = in_stack_00000074 + 1;
        } while (iVar5 < (int)uVar20);
      }
      iVar5 = in_stack_00000068 + 4;
      if (in_stack_00000064 <= iVar5) {
        pfVar6 = (float *)(in_stack_00000084 + uVar20 * in_stack_00000064 * 4);
        if (in_stack_00000064 < in_stack_00000070) {
          do {
            uVar25 = uVar20 & 0xfffffffc;
            iVar5 = in_stack_00000064 * in_stack_00000018[3] - (int)in_stack_00000018[4];
            if ((int)uVar25 < 1) {
              iVar7 = 0;
            }
            else {
              iVar10 = 0;
              iVar7 = 0;
              pfVar8 = pfVar6;
              do {
                *pfVar8 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10);
                iVar15 = param_1 * (iVar7 + 2);
                iVar12 = param_1 * (iVar7 + 3);
                iVar17 = iVar7 * param_1;
                iVar19 = iVar7 * param_1 + param_1;
                pfVar8[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10 + 4);
                pfVar8[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10 + 8);
                pfVar8[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10 + 0xc);
                param_1 = (int)in_stack_00000018[2];
                if (0 < param_1) {
                  iVar26 = 0;
                  do {
                    while ((iVar14 = iVar26 * in_stack_00000018[5] + iVar5, iVar14 < 0 ||
                           (in_stack_0000001c <= iVar14))) {
                      iVar26 = iVar26 + 1;
                      if (param_1 <= iVar26) goto LAB_0c69bb56;
                    }
                    uVar20 = (uint)in_stack_00000018[1];
                    pfVar11 = (float *)(in_stack_00000034 + uVar20 * iVar14 * 4);
                    uVar28 = (uVar20 << 0xe) >> 0x10;
                    iVar14 = *(int *)(in_stack_00000030 + 8);
                    pcVar22 = (char *)(uVar20 * (iVar17 + iVar26) + iVar14);
                    pcVar27 = (char *)(uVar20 * (iVar19 + iVar26) + iVar14);
                    pcVar29 = (char *)(uVar20 * (iVar15 + iVar26) + iVar14);
                    pcVar21 = (char *)(uVar20 * (iVar12 + iVar26) + iVar14);
                    if (uVar28 != 0) {
                      fVar31 = *pfVar8;
                      fVar32 = pfVar8[1];
                      fVar33 = pfVar8[2];
                      fVar34 = pfVar8[3];
                      pcVar9 = pcVar22 + 4;
                      pcVar24 = pcVar21;
                      pfVar16 = pfVar11;
                      pcVar23 = pcVar29;
                      pcVar4 = pcVar27;
                      do {
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar9[-4] * in_s15) *
                                          *pfVar16;
                        *pfVar8 = fVar31;
                        fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)*pcVar4 * in_s15) *
                                          *pfVar16;
                        pfVar8[1] = fVar32;
                        fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)*pcVar23 * in_s15) *
                                          *pfVar16;
                        pfVar8[2] = fVar33;
                        fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) *
                                          *pfVar16;
                        pfVar8[3] = fVar34;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar9[-3] * in_s15) *
                                          pfVar16[1];
                        *pfVar8 = fVar31;
                        fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)pcVar4[1] * in_s15) *
                                          pfVar16[1];
                        pfVar8[1] = fVar32;
                        fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)pcVar23[1] * in_s15) *
                                          pfVar16[1];
                        pfVar8[2] = fVar33;
                        fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar24[1] * in_s15) *
                                          pfVar16[1];
                        pfVar8[3] = fVar34;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar9[-2] * in_s15) *
                                          pfVar16[2];
                        *pfVar8 = fVar31;
                        fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)pcVar4[2] * in_s15) *
                                          pfVar16[2];
                        pfVar8[1] = fVar32;
                        fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)pcVar23[2] * in_s15) *
                                          pfVar16[2];
                        pfVar8[2] = fVar33;
                        fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar24[2] * in_s15) *
                                          pfVar16[2];
                        pfVar8[3] = fVar34;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar9[-1] * in_s15) *
                                          pfVar16[3];
                        *pfVar8 = fVar31;
                        fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)pcVar4[3] * in_s15) *
                                          pfVar16[3];
                        pfVar8[1] = fVar32;
                        fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)pcVar23[3] * in_s15) *
                                          pfVar16[3];
                        pfVar8[2] = fVar33;
                        fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)pcVar24[3] * in_s15) *
                                          pfVar16[3];
                        pcVar9 = pcVar9 + 4;
                        pfVar8[3] = fVar34;
                        pcVar24 = pcVar24 + 4;
                        pfVar16 = pfVar16 + 4;
                        pcVar23 = pcVar23 + 4;
                        pcVar4 = pcVar4 + 4;
                      } while (pcVar22 + (uVar28 - 1 & 0xffff) * 4 + 8 != pcVar9);
                      uVar20 = (uint)in_stack_00000018[1];
                      pcVar22 = pcVar22 + uVar28 * 4;
                      pcVar29 = pcVar29 + uVar28 * 4;
                      pcVar27 = pcVar27 + uVar28 * 4;
                      pcVar21 = pcVar21 + uVar28 * 4;
                      pfVar11 = pfVar11 + uVar28 * 4;
                    }
                    if ((uVar20 & 3) != 0) {
                      fVar31 = *pfVar8;
                      fVar32 = pfVar8[1];
                      fVar33 = pfVar8[2];
                      fVar34 = pfVar8[3];
                      pcVar24 = pcVar22;
                      do {
                        pcVar23 = pcVar24 + 1;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) *
                                          *pfVar11;
                        *pfVar8 = fVar31;
                        fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)*pcVar27 * in_s15) *
                                          *pfVar11;
                        pfVar8[1] = fVar32;
                        fVar33 = fVar33 + (in_s14 + (float)(longlong)(int)*pcVar29 * in_s15) *
                                          *pfVar11;
                        pfVar8[2] = fVar33;
                        fVar34 = fVar34 + (in_s14 + (float)(longlong)(int)*pcVar21 * in_s15) *
                                          *pfVar11;
                        pfVar8[3] = fVar34;
                        pfVar11 = pfVar11 + 1;
                        pcVar24 = pcVar23;
                        pcVar21 = pcVar21 + 1;
                        pcVar27 = pcVar27 + 1;
                        pcVar29 = pcVar29 + 1;
                      } while (pcVar23 != pcVar22 + (uVar20 & 3));
                    }
                    iVar26 = iVar26 + 1;
                    param_1 = (int)in_stack_00000018[2];
                  } while (iVar26 < param_1);
                }
LAB_0c69bb56:
                iVar7 = iVar7 + 4;
                iVar10 = iVar10 + 0x10;
                pfVar8 = pfVar8 + 4;
              } while (iVar7 < (int)uVar25);
              iVar7 = (uVar25 - 1 >> 2) + 1;
              uVar20 = (uint)*in_stack_00000018;
              pfVar6 = pfVar6 + iVar7 * 4;
              iVar7 = iVar7 * 4;
            }
            pfVar8 = pfVar6;
            if (iVar7 < (int)uVar20) {
              do {
                iVar10 = iVar7 * param_1;
                pfVar8 = pfVar6 + 1;
                *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 * 4);
                param_1 = (int)in_stack_00000018[2];
                if (0 < param_1) {
                  iVar15 = 0;
                  do {
                    while ((iVar12 = iVar15 * in_stack_00000018[5] + iVar5, iVar12 < 0 ||
                           (in_stack_0000001c <= iVar12))) {
                      iVar15 = iVar15 + 1;
                      if (param_1 <= iVar15) goto LAB_0c69bce6;
                    }
                    uVar20 = (uint)in_stack_00000018[1];
                    pfVar11 = (float *)(in_stack_00000034 + uVar20 * iVar12 * 4);
                    uVar25 = (uVar20 << 0xe) >> 0x10;
                    pcVar21 = (char *)(uVar20 * (iVar15 + iVar10) + *(int *)(in_stack_00000030 + 8))
                    ;
                    if (uVar25 != 0) {
                      fVar31 = *pfVar6;
                      pcVar27 = pcVar21 + 4;
                      pfVar16 = pfVar11;
                      do {
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar27[-4] * in_s15) *
                                          *pfVar16;
                        *pfVar6 = fVar31;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar27[-3] * in_s15) *
                                          pfVar16[1];
                        *pfVar6 = fVar31;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar27[-2] * in_s15) *
                                          pfVar16[2];
                        *pfVar6 = fVar31;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)pcVar27[-1] * in_s15) *
                                          pfVar16[3];
                        pcVar27 = pcVar27 + 4;
                        *pfVar6 = fVar31;
                        pfVar16 = pfVar16 + 4;
                      } while (pcVar21 + (uVar25 - 1 & 0xffff) * 4 + 8 != pcVar27);
                      uVar20 = (uint)in_stack_00000018[1];
                      pcVar21 = pcVar21 + uVar25 * 4;
                      pfVar11 = pfVar11 + uVar25 * 4;
                    }
                    if ((uVar20 & 3) != 0) {
                      fVar31 = *pfVar6;
                      pfVar16 = pfVar11 + (uVar20 & 3);
                      do {
                        fVar32 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*pcVar21 * in_s15) *
                                          fVar32;
                        *pfVar6 = fVar31;
                        pcVar21 = pcVar21 + 1;
                      } while (pfVar11 != pfVar16);
                    }
                    param_1 = (int)in_stack_00000018[2];
                    iVar15 = iVar15 + 1;
                  } while (iVar15 < param_1);
                }
LAB_0c69bce6:
                uVar20 = (uint)*in_stack_00000018;
                iVar7 = iVar7 + 1;
                pfVar6 = pfVar8;
              } while (iVar7 < (int)uVar20);
            }
            bVar30 = in_stack_0000006c != in_stack_00000064;
            pfVar6 = pfVar8;
            in_stack_00000064 = in_stack_00000064 + 1;
          } while (bVar30);
        }
        return;
      }
      iVar7 = (int)in_stack_00000018[3];
      in_stack_00000040 = (int)in_stack_00000018[4];
      in_stack_00000038 = iVar5 * iVar7 - in_stack_00000040;
      in_stack_0000003c = (iVar5 * iVar7 + iVar7) - in_stack_00000040;
      in_stack_00000044 = (in_stack_00000068 + 7) * iVar7 - in_stack_00000040;
      pfVar6 = (float *)(in_stack_00000084 + uVar20 * (in_stack_00000068 + 7) * 4);
      in_stack_00000074 = (float *)(in_stack_00000084 + iVar5 * uVar20 * 4);
      in_stack_00000060 = uVar20 & 0xfffffffc;
      in_stack_00000040 = (in_stack_00000068 + 6) * iVar7 - in_stack_00000040;
      pfVar8 = (float *)(in_stack_00000084 + uVar20 * (in_stack_00000068 + 6) * 4);
      in_stack_00000078 = (float *)(in_stack_00000084 + (iVar5 * uVar20 + uVar20) * 4);
      in_stack_00000068 = iVar5;
      if (0 < (int)in_stack_00000060) goto code_r0x0c69aaee;
      iVar5 = 0;
    } while( true );
  }
  goto LAB_0c69ab12;
code_r0x0c69aaee:
  unaff_r6 = 0;
  in_stack_0000007c = pfVar8;
  in_stack_00000080 = pfVar6;
  pfVar11 = in_stack_00000074;
  pfVar16 = in_stack_00000078;
LAB_0c69ab12:
  in_lr = pfVar16 + 4;
  unaff_r8 = pfVar11 + 4;
  in_r12 = pfVar8 + 4;
  unaff_r11 = pfVar6 + 4;
  in_stack_00000054 = param_1 * (unaff_r6 + 2);
  in_stack_00000058 = param_1 * (unaff_r6 + 3);
  in_stack_0000004c = unaff_r6 * param_1;
  in_stack_00000050 = unaff_r6 * param_1 + param_1;
  *pfVar11 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r6 * 4);
  iVar7 = unaff_r6 * 4;
  iVar5 = iVar7 + 4;
  iVar10 = iVar7 + 8;
  pfVar11[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  iVar15 = iVar7 + 0xc;
  pfVar11[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10);
  pfVar11[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  *pfVar16 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  pfVar16[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar16[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10);
  pfVar16[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  *pfVar8 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  pfVar8[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar8[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10);
  pfVar8[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  pfVar6[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar6[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar10);
  pfVar6[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  param_1 = (int)in_stack_00000018[2];
  goto code_r0x0c69abe4;
}


