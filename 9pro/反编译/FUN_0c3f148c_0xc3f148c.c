// FUN_0c3f148c @ 0xc3f148c  (thumb)

void FUN_0c3f148c(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  short *psVar11;
  int in_r3;
  int iVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  int unaff_r5;
  short *psVar16;
  int iVar17;
  int unaff_r6;
  short *psVar18;
  short *psVar19;
  int iVar21;
  float *unaff_r8;
  float *unaff_r9;
  short *psVar22;
  float *unaff_r10;
  float *unaff_r11;
  uint uVar23;
  short *psVar24;
  int in_lr;
  uint uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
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
  float in_s14;
  float in_s15;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  short *psStack00000000;
  int iStack00000004;
  short *in_stack_00000010;
  int in_stack_00000014;
  int iStack0000001c;
  short *psStack00000020;
  short *psStack00000024;
  int iStack00000028;
  float *pfStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_0000004c;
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
  short *psVar20;
  
code_r0x0c3f148c:
  iVar7 = unaff_r6 * in_lr + in_lr;
  unaff_r11[-4] = *(float *)(in_r3 + unaff_r6 * 4);
  iVar12 = unaff_r6 * 4;
  iVar9 = iVar12 + 4;
  iVar5 = iVar12 + 8;
  unaff_r11[-3] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar9);
  iVar14 = iVar12 + 0xc;
  unaff_r11[-2] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar5);
  unaff_r11[-1] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar14);
  unaff_r10[-4] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar12);
  unaff_r10[-3] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar9);
  unaff_r10[-2] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar5);
  unaff_r10[-1] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar14);
  unaff_r9[-4] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar12);
  unaff_r9[-3] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar9);
  unaff_r9[-2] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar5);
  unaff_r9[-1] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar14);
  unaff_r8[-4] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar12);
  unaff_r8[-3] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar9);
  unaff_r8[-2] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar5);
  unaff_r8[-1] = *(float *)(*(int *)(unaff_r5 + 0xc) + iVar14);
  in_lr = (int)in_stack_00000010[2];
  if (0 < in_lr) {
    iStack00000028 = 0;
    do {
      iVar14 = iStack00000028 * in_stack_00000010[5];
      iVar12 = iVar14 + in_stack_0000003c;
      iVar9 = iVar14 + in_stack_00000040;
      iVar5 = iVar14 + in_stack_00000044;
      iVar14 = iVar14 + in_stack_00000038;
      bVar26 = -1 < iVar14 && iVar14 < in_stack_00000014;
      if (iVar12 < 0) {
        bVar1 = false;
        if (-1 < iVar9) goto LAB_0c3f1594;
LAB_0c3f20a8:
        bVar2 = false;
        if (-1 < iVar5) goto LAB_0c3f15a6;
LAB_0c3f20b2:
        bVar3 = false;
      }
      else {
        bVar1 = iVar12 < in_stack_00000014;
        if (iVar9 < 0) goto LAB_0c3f20a8;
LAB_0c3f1594:
        bVar2 = iVar9 < in_stack_00000014;
        if (iVar5 < 0) goto LAB_0c3f20b2;
LAB_0c3f15a6:
        bVar3 = iVar5 < in_stack_00000014;
      }
      uVar15 = (uint)in_stack_00000010[1];
      pfVar13 = (float *)(in_stack_00000034 + uVar15 * iVar14 * 4);
      pfVar10 = (float *)(in_stack_00000034 + uVar15 * iVar12 * 4);
      pfVar8 = (float *)(in_stack_00000034 + uVar15 * iVar9 * 4);
      pfVar6 = (float *)(in_stack_00000034 + uVar15 * iVar5 * 4);
      iVar5 = *(int *)(in_stack_00000030 + 8);
      psStack00000024 = (short *)(iVar5 + uVar15 * (in_stack_00000054 + iStack00000028) * 2);
      iStack0000001c = iVar5 + uVar15 * (in_stack_0000004c + iStack00000028) * 2;
      uVar25 = (uVar15 << 0xe) >> 0x10;
      pfStack0000002c = (float *)(iVar5 + uVar15 * (iVar7 + iStack00000028) * 2);
      psStack00000020 = (short *)(iVar5 + uVar15 * (in_stack_00000058 + iStack00000028) * 2);
      if (uVar25 != 0) {
        iVar5 = iStack0000001c + 8;
        psVar16 = psStack00000024;
        psVar22 = (short *)pfStack0000002c;
        psVar24 = psStack00000020;
        do {
          psStack00000000 = psVar24 + 4;
          fVar46 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
          fVar45 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          fVar44 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
          fVar43 = in_s14 + (float)(longlong)(int)*psVar24 * in_s15;
          fVar42 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
          fVar41 = in_s14 + (float)(longlong)(int)psVar22[1] * in_s15;
          fVar27 = in_s14 + (float)(longlong)(int)psVar16[1] * in_s15;
          fVar28 = in_s14 + (float)(longlong)(int)psVar24[1] * in_s15;
          fVar29 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
          fVar30 = in_s14 + (float)(longlong)(int)psVar22[2] * in_s15;
          fVar35 = in_s14 + (float)(longlong)(int)psVar16[3] * in_s15;
          fVar31 = in_s14 + (float)(longlong)(int)psVar16[2] * in_s15;
          fVar32 = in_s14 + (float)(longlong)(int)psVar24[2] * in_s15;
          fVar33 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -2) * in_s15;
          fVar34 = in_s14 + (float)(longlong)(int)psVar22[3] * in_s15;
          fVar36 = in_s14 + (float)(longlong)(int)psVar24[3] * in_s15;
          if (bVar26) {
            fVar37 = unaff_r11[-4] + *pfVar13 * fVar46;
            unaff_r11[-4] = fVar37;
            fVar38 = unaff_r11[-3] + *pfVar13 * fVar45;
            unaff_r11[-3] = fVar38;
            fVar39 = unaff_r11[-2] + *pfVar13 * fVar44;
            unaff_r11[-2] = fVar39;
            fVar40 = unaff_r11[-1] + *pfVar13 * fVar43;
            unaff_r11[-1] = fVar40;
            fVar37 = fVar37 + pfVar13[1] * fVar42;
            unaff_r11[-4] = fVar37;
            fVar38 = fVar38 + pfVar13[1] * fVar41;
            unaff_r11[-3] = fVar38;
            fVar39 = fVar39 + pfVar13[1] * fVar27;
            unaff_r11[-2] = fVar39;
            fVar40 = fVar40 + pfVar13[1] * fVar28;
            unaff_r11[-1] = fVar40;
            fVar37 = fVar37 + pfVar13[2] * fVar29;
            unaff_r11[-4] = fVar37;
            fVar38 = fVar38 + pfVar13[2] * fVar30;
            unaff_r11[-3] = fVar38;
            fVar39 = fVar39 + pfVar13[2] * fVar31;
            unaff_r11[-2] = fVar39;
            fVar40 = fVar40 + pfVar13[2] * fVar32;
            unaff_r11[-1] = fVar40;
            unaff_r11[-4] = fVar37 + pfVar13[3] * fVar33;
            unaff_r11[-3] = fVar38 + pfVar13[3] * fVar34;
            unaff_r11[-2] = fVar39 + pfVar13[3] * fVar35;
            unaff_r11[-1] = fVar40 + pfVar13[3] * fVar36;
            pfVar13 = pfVar13 + 4;
          }
          if (bVar1) {
            fVar37 = unaff_r10[-4] + *pfVar10 * fVar46;
            unaff_r10[-4] = fVar37;
            fVar38 = unaff_r10[-3] + *pfVar10 * fVar45;
            unaff_r10[-3] = fVar38;
            fVar39 = unaff_r10[-2] + *pfVar10 * fVar44;
            unaff_r10[-2] = fVar39;
            fVar40 = unaff_r10[-1] + *pfVar10 * fVar43;
            unaff_r10[-1] = fVar40;
            fVar37 = fVar37 + pfVar10[1] * fVar42;
            unaff_r10[-4] = fVar37;
            fVar38 = fVar38 + pfVar10[1] * fVar41;
            unaff_r10[-3] = fVar38;
            fVar39 = fVar39 + pfVar10[1] * fVar27;
            unaff_r10[-2] = fVar39;
            fVar40 = fVar40 + pfVar10[1] * fVar28;
            unaff_r10[-1] = fVar40;
            fVar37 = fVar37 + pfVar10[2] * fVar29;
            unaff_r10[-4] = fVar37;
            fVar38 = fVar38 + pfVar10[2] * fVar30;
            unaff_r10[-3] = fVar38;
            fVar39 = fVar39 + pfVar10[2] * fVar31;
            unaff_r10[-2] = fVar39;
            fVar40 = fVar40 + pfVar10[2] * fVar32;
            unaff_r10[-1] = fVar40;
            unaff_r10[-4] = fVar37 + pfVar10[3] * fVar33;
            unaff_r10[-3] = fVar38 + pfVar10[3] * fVar34;
            unaff_r10[-2] = fVar39 + pfVar10[3] * fVar35;
            unaff_r10[-1] = fVar40 + pfVar10[3] * fVar36;
            pfVar10 = pfVar10 + 4;
          }
          if (bVar2) {
            fVar37 = unaff_r9[-4] + *pfVar8 * fVar46;
            unaff_r9[-4] = fVar37;
            fVar38 = unaff_r9[-3] + *pfVar8 * fVar45;
            unaff_r9[-3] = fVar38;
            fVar39 = unaff_r9[-2] + *pfVar8 * fVar44;
            unaff_r9[-2] = fVar39;
            fVar40 = unaff_r9[-1] + *pfVar8 * fVar43;
            unaff_r9[-1] = fVar40;
            fVar37 = fVar37 + pfVar8[1] * fVar42;
            unaff_r9[-4] = fVar37;
            fVar38 = fVar38 + pfVar8[1] * fVar41;
            unaff_r9[-3] = fVar38;
            fVar39 = fVar39 + pfVar8[1] * fVar27;
            unaff_r9[-2] = fVar39;
            fVar40 = fVar40 + pfVar8[1] * fVar28;
            unaff_r9[-1] = fVar40;
            fVar37 = fVar37 + pfVar8[2] * fVar29;
            unaff_r9[-4] = fVar37;
            fVar38 = fVar38 + pfVar8[2] * fVar30;
            unaff_r9[-3] = fVar38;
            fVar39 = fVar39 + pfVar8[2] * fVar31;
            unaff_r9[-2] = fVar39;
            fVar40 = fVar40 + pfVar8[2] * fVar32;
            unaff_r9[-1] = fVar40;
            unaff_r9[-4] = fVar37 + pfVar8[3] * fVar33;
            unaff_r9[-3] = fVar38 + pfVar8[3] * fVar34;
            unaff_r9[-2] = fVar39 + pfVar8[3] * fVar35;
            unaff_r9[-1] = fVar40 + pfVar8[3] * fVar36;
            pfVar8 = pfVar8 + 4;
          }
          if (bVar3) {
            fVar46 = unaff_r8[-4] + *pfVar6 * fVar46;
            unaff_r8[-4] = fVar46;
            fVar45 = unaff_r8[-3] + *pfVar6 * fVar45;
            unaff_r8[-3] = fVar45;
            fVar44 = unaff_r8[-2] + *pfVar6 * fVar44;
            unaff_r8[-2] = fVar44;
            fVar43 = unaff_r8[-1] + *pfVar6 * fVar43;
            unaff_r8[-1] = fVar43;
            fVar46 = fVar46 + pfVar6[1] * fVar42;
            unaff_r8[-4] = fVar46;
            fVar45 = fVar45 + pfVar6[1] * fVar41;
            unaff_r8[-3] = fVar45;
            fVar44 = fVar44 + pfVar6[1] * fVar27;
            unaff_r8[-2] = fVar44;
            fVar43 = fVar43 + pfVar6[1] * fVar28;
            unaff_r8[-1] = fVar43;
            fVar46 = fVar46 + pfVar6[2] * fVar29;
            unaff_r8[-4] = fVar46;
            fVar45 = fVar45 + pfVar6[2] * fVar30;
            unaff_r8[-3] = fVar45;
            fVar44 = fVar44 + pfVar6[2] * fVar31;
            unaff_r8[-2] = fVar44;
            fVar43 = fVar43 + pfVar6[2] * fVar32;
            unaff_r8[-1] = fVar43;
            unaff_r8[-4] = fVar46 + pfVar6[3] * fVar33;
            unaff_r8[-3] = fVar45 + pfVar6[3] * fVar34;
            unaff_r8[-2] = fVar44 + pfVar6[3] * fVar35;
            unaff_r8[-1] = fVar43 + pfVar6[3] * fVar36;
            pfVar6 = pfVar6 + 4;
          }
          iVar5 = iVar5 + 8;
          psVar16 = psVar16 + 4;
          psVar22 = psVar22 + 4;
          psVar24 = psStack00000000;
        } while (iStack0000001c + (uVar25 - 1 & 0xffff) * 8 + 0x10 != iVar5);
        iStack0000001c = iStack0000001c + uVar25 * 8;
        pfStack0000002c = (float *)((int)pfStack0000002c + uVar25 * 4 * 2);
        psStack00000024 = psStack00000024 + uVar25 * 4;
        psStack00000020 = psStack00000020 + uVar25 * 4;
        uVar15 = (uint)in_stack_00000010[1];
      }
      if ((uVar15 & 3) != 0) {
        psVar22 = (short *)((int)pfStack0000002c + -2);
        psStack00000024 = psStack00000024 + -1;
        psStack00000020 = psStack00000020 + -1;
        psVar16 = (short *)(iStack0000001c + -2);
        do {
          psVar16 = psVar16 + 1;
          psVar22 = psVar22 + 1;
          psStack00000024 = psStack00000024 + 1;
          fVar27 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
          psStack00000020 = psStack00000020 + 1;
          fVar28 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          fVar29 = in_s14 + (float)(longlong)(int)*psStack00000024 * in_s15;
          fVar30 = in_s14 + (float)(longlong)(int)*psStack00000020 * in_s15;
          if (bVar26) {
            unaff_r11[-4] = unaff_r11[-4] + *pfVar13 * fVar27;
            unaff_r11[-3] = unaff_r11[-3] + *pfVar13 * fVar28;
            unaff_r11[-2] = unaff_r11[-2] + *pfVar13 * fVar29;
            fVar31 = *pfVar13;
            pfVar13 = pfVar13 + 1;
            unaff_r11[-1] = unaff_r11[-1] + fVar31 * fVar30;
          }
          if (bVar1) {
            unaff_r10[-4] = unaff_r10[-4] + *pfVar10 * fVar27;
            unaff_r10[-3] = unaff_r10[-3] + *pfVar10 * fVar28;
            unaff_r10[-2] = unaff_r10[-2] + *pfVar10 * fVar29;
            fVar31 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            unaff_r10[-1] = unaff_r10[-1] + fVar31 * fVar30;
          }
          if (bVar2) {
            unaff_r9[-4] = unaff_r9[-4] + *pfVar8 * fVar27;
            unaff_r9[-3] = unaff_r9[-3] + *pfVar8 * fVar28;
            unaff_r9[-2] = unaff_r9[-2] + *pfVar8 * fVar29;
            fVar31 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            unaff_r9[-1] = unaff_r9[-1] + fVar31 * fVar30;
          }
          if (bVar3) {
            unaff_r8[-4] = unaff_r8[-4] + *pfVar6 * fVar27;
            unaff_r8[-3] = unaff_r8[-3] + *pfVar6 * fVar28;
            unaff_r8[-2] = unaff_r8[-2] + *pfVar6 * fVar29;
            fVar27 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            unaff_r8[-1] = unaff_r8[-1] + fVar27 * fVar30;
          }
        } while ((short *)(iStack0000001c + ((uVar15 & 3) - 1 & 0xffff) * 2) != psVar16);
      }
      in_lr = (int)in_stack_00000010[2];
      iStack00000028 = iStack00000028 + 1;
    } while (iStack00000028 < in_lr);
  }
  in_stack_0000005c = in_stack_0000005c + 4;
  if ((int)in_stack_00000060 <= in_stack_0000005c) {
    iVar5 = (in_stack_00000060 - 1 >> 2) + 1;
    in_stack_0000006c = in_stack_0000006c + iVar5 * 4;
    in_stack_00000078 = in_stack_00000078 + iVar5 * 4;
    in_stack_00000074 = in_stack_00000074 + iVar5 * 4;
    in_stack_00000070 = in_stack_00000070 + iVar5 * 4;
    psStack00000020 = (short *)(iVar5 * 4);
    uVar15 = (uint)*in_stack_00000010;
    do {
      if ((int)psStack00000020 < (int)uVar15) {
        do {
          iVar5 = (int)psStack00000020 * in_lr;
          *in_stack_0000006c =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000078 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000074 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000070 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          in_lr = (int)in_stack_00000010[2];
          if (0 < in_lr) {
            iStack00000004 = 0;
            do {
              iVar14 = iStack00000004 * in_stack_00000010[5];
              iVar12 = iVar14 + in_stack_0000003c;
              iVar9 = iVar14 + in_stack_00000040;
              iVar7 = iVar14 + in_stack_00000044;
              iVar14 = iVar14 + in_stack_00000038;
              if (iVar14 < 0) {
                bVar26 = false;
                if (-1 < iVar12) goto LAB_0c3f1dca;
LAB_0c3f2084:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar9) goto LAB_0c3f1dda;
LAB_0c3f208e:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar7) goto LAB_0c3f1dee;
LAB_0c3f2098:
                bVar3 = false;
              }
              else {
                bVar26 = iVar14 < in_stack_00000014;
                if (iVar12 < 0) goto LAB_0c3f2084;
LAB_0c3f1dca:
                bVar1 = iVar12 < in_stack_00000014;
                bVar2 = bVar1;
                if (iVar9 < 0) goto LAB_0c3f208e;
LAB_0c3f1dda:
                bVar1 = bVar2;
                bVar2 = iVar9 < in_stack_00000014;
                bVar3 = bVar2;
                if (iVar7 < 0) goto LAB_0c3f2098;
LAB_0c3f1dee:
                bVar2 = bVar3;
                if (iVar7 < in_stack_00000014) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar25 = (uint)in_stack_00000010[1];
              pfVar13 = (float *)(in_stack_00000034 + uVar25 * iVar14 * 4);
              pfVar10 = (float *)(in_stack_00000034 + uVar25 * iVar12 * 4);
              pfVar8 = (float *)(in_stack_00000034 + uVar25 * iVar9 * 4);
              pfVar6 = (float *)(in_stack_00000034 + uVar25 * iVar7 * 4);
              iVar7 = *(int *)(in_stack_00000030 + 8) + uVar25 * (iStack00000004 + iVar5) * 2;
              uVar15 = (uVar25 << 0xe) >> 0x10;
              if (uVar15 != 0) {
                iVar9 = iVar7 + 8;
                do {
                  fVar27 = in_s14 + (float)(longlong)(int)*(short *)(iVar9 + -8) * in_s15;
                  fVar28 = in_s14 + (float)(longlong)(int)*(short *)(iVar9 + -6) * in_s15;
                  fVar29 = in_s14 + (float)(longlong)(int)*(short *)(iVar9 + -4) * in_s15;
                  fVar30 = in_s14 + (float)(longlong)(int)*(short *)(iVar9 + -2) * in_s15;
                  iVar9 = iVar9 + 8;
                  if (bVar26) {
                    fVar31 = *in_stack_0000006c + *pfVar13 * fVar27;
                    *in_stack_0000006c = fVar31;
                    fVar31 = fVar31 + pfVar13[1] * fVar28;
                    *in_stack_0000006c = fVar31;
                    fVar31 = fVar31 + pfVar13[2] * fVar29;
                    *in_stack_0000006c = fVar31;
                    *in_stack_0000006c = fVar31 + pfVar13[3] * fVar30;
                    pfVar13 = pfVar13 + 4;
                  }
                  if (bVar1) {
                    fVar31 = *in_stack_00000078 + *pfVar10 * fVar27;
                    *in_stack_00000078 = fVar31;
                    fVar31 = fVar31 + pfVar10[1] * fVar28;
                    *in_stack_00000078 = fVar31;
                    fVar31 = fVar31 + pfVar10[2] * fVar29;
                    *in_stack_00000078 = fVar31;
                    *in_stack_00000078 = fVar31 + pfVar10[3] * fVar30;
                    pfVar10 = pfVar10 + 4;
                  }
                  if (bVar2) {
                    fVar31 = *in_stack_00000074 + *pfVar8 * fVar27;
                    *in_stack_00000074 = fVar31;
                    fVar31 = fVar31 + pfVar8[1] * fVar28;
                    *in_stack_00000074 = fVar31;
                    fVar31 = fVar31 + pfVar8[2] * fVar29;
                    *in_stack_00000074 = fVar31;
                    *in_stack_00000074 = fVar31 + pfVar8[3] * fVar30;
                    pfVar8 = pfVar8 + 4;
                  }
                  if (bVar3) {
                    fVar27 = *in_stack_00000070 + *pfVar6 * fVar27;
                    *in_stack_00000070 = fVar27;
                    fVar27 = fVar27 + pfVar6[1] * fVar28;
                    *in_stack_00000070 = fVar27;
                    fVar27 = fVar27 + pfVar6[2] * fVar29;
                    *in_stack_00000070 = fVar27;
                    *in_stack_00000070 = fVar27 + pfVar6[3] * fVar30;
                    pfVar6 = pfVar6 + 4;
                  }
                } while (iVar7 + (uVar15 - 1 & 0xffff) * 8 + 0x10 != iVar9);
                iVar7 = iVar7 + uVar15 * 8;
                uVar25 = (uint)in_stack_00000010[1];
              }
              if ((uVar25 & 3) != 0) {
                psVar16 = (short *)(iVar7 + -2);
                do {
                  psVar16 = psVar16 + 1;
                  fVar27 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
                  if (bVar26) {
                    fVar28 = *pfVar13;
                    pfVar13 = pfVar13 + 1;
                    *in_stack_0000006c = *in_stack_0000006c + fVar28 * fVar27;
                  }
                  if (bVar1) {
                    fVar28 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    *in_stack_00000078 = *in_stack_00000078 + fVar28 * fVar27;
                  }
                  if (bVar2) {
                    fVar28 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    *in_stack_00000074 = *in_stack_00000074 + fVar28 * fVar27;
                  }
                  if (bVar3) {
                    fVar28 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *in_stack_00000070 = *in_stack_00000070 + fVar28 * fVar27;
                  }
                } while ((short *)(iVar7 + ((uVar25 & 3) - 1 & 0xffff) * 2) != psVar16);
              }
              in_lr = (int)in_stack_00000010[2];
              iStack00000004 = iStack00000004 + 1;
            } while (iStack00000004 < in_lr);
          }
          uVar15 = (uint)*in_stack_00000010;
          psStack00000020 = (short *)((int)psStack00000020 + 1);
          in_stack_00000078 = in_stack_00000078 + 1;
          in_stack_00000070 = in_stack_00000070 + 1;
          in_stack_00000074 = in_stack_00000074 + 1;
          in_stack_0000006c = in_stack_0000006c + 1;
        } while ((int)psStack00000020 < (int)uVar15);
      }
      iVar5 = in_stack_00000068 + 4;
      if (in_stack_00000064 <= iVar5) {
        in_stack_00000038 = in_stack_00000064;
        pfStack0000002c = (float *)(in_stack_0000007c + uVar15 * in_stack_00000064 * 4);
        if (in_stack_00000064 < in_stack_00000084) {
          do {
            uVar25 = uVar15 & 0xfffffffc;
            iVar5 = in_stack_00000038 * in_stack_00000010[3] - (int)in_stack_00000010[4];
            if ((int)uVar25 < 1) {
              iVar7 = 0;
            }
            else {
              psStack00000024 = (short *)0x0;
              psStack00000020 = (short *)0x0;
              pfVar6 = pfStack0000002c;
              do {
                *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024);
                iVar7 = in_lr * ((int)psStack00000020 + 2);
                iVar9 = in_lr * ((int)psStack00000020 + 3);
                iVar12 = (int)psStack00000020 * in_lr;
                iVar14 = (int)psStack00000020 * in_lr + in_lr;
                pfVar6[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 + 4)
                ;
                pfVar6[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 + 8)
                ;
                pfVar6[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 +
                                      0xc);
                in_lr = (int)in_stack_00000010[2];
                if (0 < in_lr) {
                  iVar21 = 0;
                  do {
                    while ((iVar17 = iVar21 * in_stack_00000010[5] + iVar5, iVar17 < 0 ||
                           (in_stack_00000014 <= iVar17))) {
                      iVar21 = iVar21 + 1;
                      if (in_lr <= iVar21) goto LAB_0c3f24f2;
                    }
                    uVar15 = (uint)in_stack_00000010[1];
                    pfVar8 = (float *)(in_stack_00000034 + uVar15 * iVar17 * 4);
                    uVar23 = (uVar15 << 0xe) >> 0x10;
                    iVar17 = *(int *)(in_stack_00000030 + 8);
                    psVar18 = (short *)(iVar17 + uVar15 * (iVar12 + iVar21) * 2);
                    psVar22 = (short *)(iVar17 + uVar15 * (iVar14 + iVar21) * 2);
                    psVar16 = (short *)(iVar17 + uVar15 * (iVar7 + iVar21) * 2);
                    psVar24 = (short *)(iVar17 + uVar15 * (iVar9 + iVar21) * 2);
                    if (uVar23 != 0) {
                      fVar27 = *pfVar6;
                      fVar28 = pfVar6[1];
                      fVar29 = pfVar6[2];
                      fVar30 = pfVar6[3];
                      psVar11 = psVar18 + 4;
                      psVar19 = psVar16;
                      psVar20 = psVar24;
                      pfVar10 = pfVar8;
                      psVar4 = psVar22;
                      do {
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar11[-4] * in_s15) *
                                          *pfVar10;
                        *pfVar6 = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) *
                                          *pfVar10;
                        pfVar6[1] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                          *pfVar10;
                        pfVar6[2] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar20 * in_s15) *
                                          *pfVar10;
                        pfVar6[3] = fVar30;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar11[-3] * in_s15) *
                                          pfVar10[1];
                        *pfVar6 = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) *
                                          pfVar10[1];
                        pfVar6[1] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) *
                                          pfVar10[1];
                        pfVar6[2] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar20[1] * in_s15) *
                                          pfVar10[1];
                        pfVar6[3] = fVar30;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar11[-2] * in_s15) *
                                          pfVar10[2];
                        *pfVar6 = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) *
                                          pfVar10[2];
                        pfVar6[1] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) *
                                          pfVar10[2];
                        pfVar6[2] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar20[2] * in_s15) *
                                          pfVar10[2];
                        pfVar6[3] = fVar30;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar11[-1] * in_s15) *
                                          pfVar10[3];
                        *pfVar6 = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) *
                                          pfVar10[3];
                        pfVar6[1] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) *
                                          pfVar10[3];
                        pfVar6[2] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar20[3] * in_s15) *
                                          pfVar10[3];
                        psVar11 = psVar11 + 4;
                        pfVar6[3] = fVar30;
                        psVar19 = psVar19 + 4;
                        psVar20 = psVar20 + 4;
                        pfVar10 = pfVar10 + 4;
                        psVar4 = psVar4 + 4;
                      } while (psVar18 + (uVar23 - 1 & 0xffff) * 4 + 8 != psVar11);
                      uVar15 = (uint)in_stack_00000010[1];
                      psVar18 = psVar18 + uVar23 * 4;
                      psVar22 = psVar22 + uVar23 * 4;
                      psVar16 = psVar16 + uVar23 * 4;
                      psVar24 = psVar24 + uVar23 * 4;
                      pfVar8 = pfVar8 + uVar23 * 4;
                    }
                    if ((uVar15 & 3) != 0) {
                      fVar27 = *pfVar6;
                      fVar28 = pfVar6[1];
                      fVar29 = pfVar6[2];
                      fVar30 = pfVar6[3];
                      psVar19 = psVar18;
                      do {
                        psVar20 = psVar19 + 1;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                          *pfVar8;
                        *pfVar6 = fVar27;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) *
                                          *pfVar8;
                        pfVar6[1] = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar16 * in_s15) *
                                          *pfVar8;
                        pfVar6[2] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) *
                                          *pfVar8;
                        pfVar6[3] = fVar30;
                        pfVar8 = pfVar8 + 1;
                        psVar19 = psVar20;
                        psVar16 = psVar16 + 1;
                        psVar22 = psVar22 + 1;
                        psVar24 = psVar24 + 1;
                      } while (psVar20 != psVar18 + (uVar15 & 3));
                    }
                    iVar21 = iVar21 + 1;
                    in_lr = (int)in_stack_00000010[2];
                  } while (iVar21 < in_lr);
                }
LAB_0c3f24f2:
                psStack00000024 = (short *)((int)psStack00000024 + 0x10);
                psStack00000020 = (short *)((int)psStack00000020 + 4);
                pfVar6 = pfVar6 + 4;
              } while ((int)psStack00000020 < (int)uVar25);
              iVar7 = (uVar25 - 1 >> 2) + 1;
              pfStack0000002c = pfStack0000002c + iVar7 * 4;
              uVar15 = (uint)*in_stack_00000010;
              iVar7 = iVar7 * 4;
            }
            if (iVar7 < (int)uVar15) {
              do {
                iVar9 = iVar7 * in_lr;
                pfVar6 = pfStack0000002c + 1;
                *pfStack0000002c = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 * 4);
                in_lr = (int)in_stack_00000010[2];
                if (0 < in_lr) {
                  iVar12 = 0;
                  do {
                    while ((iVar14 = iVar12 * in_stack_00000010[5] + iVar5, iVar14 < 0 ||
                           (in_stack_00000014 <= iVar14))) {
                      iVar12 = iVar12 + 1;
                      if (in_lr <= iVar12) goto LAB_0c3f2688;
                    }
                    uVar15 = (uint)in_stack_00000010[1];
                    pfVar8 = (float *)(in_stack_00000034 + uVar15 * iVar14 * 4);
                    uVar25 = (uVar15 << 0xe) >> 0x10;
                    psVar16 = (short *)(*(int *)(in_stack_00000030 + 8) +
                                       uVar15 * (iVar12 + iVar9) * 2);
                    if (uVar25 != 0) {
                      fVar27 = *pfStack0000002c;
                      psVar22 = psVar16 + 4;
                      pfVar10 = pfVar8;
                      do {
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar22[-4] * in_s15) *
                                          *pfVar10;
                        *pfStack0000002c = fVar27;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar22[-3] * in_s15) *
                                          pfVar10[1];
                        *pfStack0000002c = fVar27;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar22[-2] * in_s15) *
                                          pfVar10[2];
                        *pfStack0000002c = fVar27;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)psVar22[-1] * in_s15) *
                                          pfVar10[3];
                        psVar22 = psVar22 + 4;
                        *pfStack0000002c = fVar27;
                        pfVar10 = pfVar10 + 4;
                      } while (psVar16 + (uVar25 - 1 & 0xffff) * 4 + 8 != psVar22);
                      uVar15 = (uint)in_stack_00000010[1];
                      psVar16 = psVar16 + uVar25 * 4;
                      pfVar8 = pfVar8 + uVar25 * 4;
                    }
                    if ((uVar15 & 3) != 0) {
                      fVar27 = *pfStack0000002c;
                      psVar22 = psVar16;
                      do {
                        psVar24 = psVar22 + 1;
                        fVar28 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        fVar27 = fVar27 + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) *
                                          fVar28;
                        *pfStack0000002c = fVar27;
                        psVar22 = psVar24;
                      } while (psVar24 != psVar16 + (uVar15 & 3));
                    }
                    in_lr = (int)in_stack_00000010[2];
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < in_lr);
                }
LAB_0c3f2688:
                uVar15 = (uint)*in_stack_00000010;
                iVar7 = iVar7 + 1;
                pfStack0000002c = pfVar6;
              } while (iVar7 < (int)uVar15);
            }
            bVar26 = in_stack_00000080 != in_stack_00000038;
            in_stack_00000038 = in_stack_00000038 + 1;
          } while (bVar26);
        }
        return;
      }
      iVar7 = (int)in_stack_00000010[3];
      in_stack_00000040 = (int)in_stack_00000010[4];
      in_stack_00000038 = iVar5 * iVar7 - in_stack_00000040;
      in_stack_0000003c = (iVar5 * iVar7 + iVar7) - in_stack_00000040;
      in_stack_00000044 = (in_stack_00000068 + 7) * iVar7 - in_stack_00000040;
      in_stack_00000040 = (in_stack_00000068 + 6) * iVar7 - in_stack_00000040;
      unaff_r9 = (float *)(in_stack_0000007c + uVar15 * (in_stack_00000068 + 6) * 4);
      unaff_r8 = (float *)(in_stack_0000007c + uVar15 * (in_stack_00000068 + 7) * 4);
      unaff_r11 = (float *)(in_stack_0000007c + iVar5 * uVar15 * 4);
      unaff_r10 = (float *)(in_stack_0000007c + (iVar5 * uVar15 + uVar15) * 4);
      in_stack_00000060 = uVar15 & 0xfffffffc;
      in_stack_00000078 = unaff_r10;
      in_stack_00000070 = unaff_r8;
      in_stack_00000074 = unaff_r9;
      in_stack_0000006c = unaff_r11;
      in_stack_00000068 = iVar5;
      if (0 < (int)in_stack_00000060) goto code_r0x0c3f1452;
      psStack00000020 = (short *)0x0;
    } while( true );
  }
  goto LAB_0c3f1470;
code_r0x0c3f1452:
  in_stack_0000005c = 0;
LAB_0c3f1470:
  unaff_r11 = unaff_r11 + 4;
  unaff_r10 = unaff_r10 + 4;
  unaff_r9 = unaff_r9 + 4;
  unaff_r8 = unaff_r8 + 4;
  in_stack_00000054 = in_lr * (in_stack_0000005c + 2);
  in_stack_00000058 = in_lr * (in_stack_0000005c + 3);
  in_stack_0000004c = in_stack_0000005c * in_lr;
  in_r3 = *(int *)(in_stack_00000030 + 0xc);
  unaff_r5 = in_stack_00000030;
  unaff_r6 = in_stack_0000005c;
  goto code_r0x0c3f148c;
}


