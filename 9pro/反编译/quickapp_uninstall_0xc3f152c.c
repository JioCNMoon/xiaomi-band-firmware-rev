// quickapp_uninstall @ 0xc3f152c  (thumb)

void quickapp_uninstall(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  short *psVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int unaff_r4;
  uint uVar15;
  int unaff_r5;
  short *psVar16;
  int iVar17;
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
  int iVar25;
  uint uVar26;
  bool bVar27;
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
  float fVar41;
  float in_s14;
  float in_s15;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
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
  short *psVar20;
  
code_r0x0c3f152c:
  unaff_r8[-2] = *(float *)(param_4 + param_1);
  unaff_r8[-1] = *(float *)(*(int *)(unaff_r5 + 0xc) + unaff_r4);
  iVar25 = (int)in_stack_00000010[2];
  if (0 < iVar25) {
    iStack00000028 = 0;
    do {
      iVar11 = iStack00000028 * in_stack_00000010[5];
      iVar8 = iVar11 + in_stack_0000003c;
      iVar6 = iVar11 + in_stack_00000040;
      iVar25 = iVar11 + in_stack_00000044;
      iVar11 = iVar11 + in_stack_00000038;
      bVar27 = -1 < iVar11 && iVar11 < in_stack_00000014;
      if (iVar8 < 0) {
        bVar1 = false;
        if (-1 < iVar6) goto LAB_0c3f1594;
LAB_0c3f20a8:
        bVar2 = false;
        if (-1 < iVar25) goto LAB_0c3f15a6;
LAB_0c3f20b2:
        bVar3 = false;
      }
      else {
        bVar1 = iVar8 < in_stack_00000014;
        if (iVar6 < 0) goto LAB_0c3f20a8;
LAB_0c3f1594:
        bVar2 = iVar6 < in_stack_00000014;
        if (iVar25 < 0) goto LAB_0c3f20b2;
LAB_0c3f15a6:
        bVar3 = iVar25 < in_stack_00000014;
      }
      uVar15 = (uint)in_stack_00000010[1];
      pfVar12 = (float *)(in_stack_00000034 + uVar15 * iVar11 * 4);
      pfVar9 = (float *)(in_stack_00000034 + uVar15 * iVar8 * 4);
      pfVar7 = (float *)(in_stack_00000034 + uVar15 * iVar6 * 4);
      pfVar5 = (float *)(in_stack_00000034 + uVar15 * iVar25 * 4);
      iVar25 = *(int *)(in_stack_00000030 + 8);
      psStack00000024 = (short *)(iVar25 + uVar15 * (in_stack_00000054 + iStack00000028) * 2);
      iStack0000001c = iVar25 + uVar15 * (in_stack_0000004c + iStack00000028) * 2;
      uVar26 = (uVar15 << 0xe) >> 0x10;
      pfStack0000002c = (float *)(iVar25 + uVar15 * (in_stack_00000050 + iStack00000028) * 2);
      psStack00000020 = (short *)(iVar25 + uVar15 * (in_stack_00000058 + iStack00000028) * 2);
      if (uVar26 != 0) {
        iVar25 = iStack0000001c + 8;
        psVar16 = psStack00000024;
        psVar22 = (short *)pfStack0000002c;
        psVar24 = psStack00000020;
        do {
          psStack00000000 = psVar24 + 4;
          fVar47 = in_s14 + (float)(longlong)(int)*(short *)(iVar25 + -8) * in_s15;
          fVar46 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          fVar45 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
          fVar44 = in_s14 + (float)(longlong)(int)*psVar24 * in_s15;
          fVar43 = in_s14 + (float)(longlong)(int)*(short *)(iVar25 + -6) * in_s15;
          fVar42 = in_s14 + (float)(longlong)(int)psVar22[1] * in_s15;
          fVar28 = in_s14 + (float)(longlong)(int)psVar16[1] * in_s15;
          fVar29 = in_s14 + (float)(longlong)(int)psVar24[1] * in_s15;
          fVar30 = in_s14 + (float)(longlong)(int)*(short *)(iVar25 + -4) * in_s15;
          fVar31 = in_s14 + (float)(longlong)(int)psVar22[2] * in_s15;
          fVar36 = in_s14 + (float)(longlong)(int)psVar16[3] * in_s15;
          fVar32 = in_s14 + (float)(longlong)(int)psVar16[2] * in_s15;
          fVar33 = in_s14 + (float)(longlong)(int)psVar24[2] * in_s15;
          fVar34 = in_s14 + (float)(longlong)(int)*(short *)(iVar25 + -2) * in_s15;
          fVar35 = in_s14 + (float)(longlong)(int)psVar22[3] * in_s15;
          fVar37 = in_s14 + (float)(longlong)(int)psVar24[3] * in_s15;
          if (bVar27) {
            fVar38 = unaff_r11[-4] + *pfVar12 * fVar47;
            unaff_r11[-4] = fVar38;
            fVar39 = unaff_r11[-3] + *pfVar12 * fVar46;
            unaff_r11[-3] = fVar39;
            fVar40 = unaff_r11[-2] + *pfVar12 * fVar45;
            unaff_r11[-2] = fVar40;
            fVar41 = unaff_r11[-1] + *pfVar12 * fVar44;
            unaff_r11[-1] = fVar41;
            fVar38 = fVar38 + pfVar12[1] * fVar43;
            unaff_r11[-4] = fVar38;
            fVar39 = fVar39 + pfVar12[1] * fVar42;
            unaff_r11[-3] = fVar39;
            fVar40 = fVar40 + pfVar12[1] * fVar28;
            unaff_r11[-2] = fVar40;
            fVar41 = fVar41 + pfVar12[1] * fVar29;
            unaff_r11[-1] = fVar41;
            fVar38 = fVar38 + pfVar12[2] * fVar30;
            unaff_r11[-4] = fVar38;
            fVar39 = fVar39 + pfVar12[2] * fVar31;
            unaff_r11[-3] = fVar39;
            fVar40 = fVar40 + pfVar12[2] * fVar32;
            unaff_r11[-2] = fVar40;
            fVar41 = fVar41 + pfVar12[2] * fVar33;
            unaff_r11[-1] = fVar41;
            unaff_r11[-4] = fVar38 + pfVar12[3] * fVar34;
            unaff_r11[-3] = fVar39 + pfVar12[3] * fVar35;
            unaff_r11[-2] = fVar40 + pfVar12[3] * fVar36;
            unaff_r11[-1] = fVar41 + pfVar12[3] * fVar37;
            pfVar12 = pfVar12 + 4;
          }
          if (bVar1) {
            fVar38 = unaff_r10[-4] + *pfVar9 * fVar47;
            unaff_r10[-4] = fVar38;
            fVar39 = unaff_r10[-3] + *pfVar9 * fVar46;
            unaff_r10[-3] = fVar39;
            fVar40 = unaff_r10[-2] + *pfVar9 * fVar45;
            unaff_r10[-2] = fVar40;
            fVar41 = unaff_r10[-1] + *pfVar9 * fVar44;
            unaff_r10[-1] = fVar41;
            fVar38 = fVar38 + pfVar9[1] * fVar43;
            unaff_r10[-4] = fVar38;
            fVar39 = fVar39 + pfVar9[1] * fVar42;
            unaff_r10[-3] = fVar39;
            fVar40 = fVar40 + pfVar9[1] * fVar28;
            unaff_r10[-2] = fVar40;
            fVar41 = fVar41 + pfVar9[1] * fVar29;
            unaff_r10[-1] = fVar41;
            fVar38 = fVar38 + pfVar9[2] * fVar30;
            unaff_r10[-4] = fVar38;
            fVar39 = fVar39 + pfVar9[2] * fVar31;
            unaff_r10[-3] = fVar39;
            fVar40 = fVar40 + pfVar9[2] * fVar32;
            unaff_r10[-2] = fVar40;
            fVar41 = fVar41 + pfVar9[2] * fVar33;
            unaff_r10[-1] = fVar41;
            unaff_r10[-4] = fVar38 + pfVar9[3] * fVar34;
            unaff_r10[-3] = fVar39 + pfVar9[3] * fVar35;
            unaff_r10[-2] = fVar40 + pfVar9[3] * fVar36;
            unaff_r10[-1] = fVar41 + pfVar9[3] * fVar37;
            pfVar9 = pfVar9 + 4;
          }
          if (bVar2) {
            fVar38 = unaff_r9[-4] + *pfVar7 * fVar47;
            unaff_r9[-4] = fVar38;
            fVar39 = unaff_r9[-3] + *pfVar7 * fVar46;
            unaff_r9[-3] = fVar39;
            fVar40 = unaff_r9[-2] + *pfVar7 * fVar45;
            unaff_r9[-2] = fVar40;
            fVar41 = unaff_r9[-1] + *pfVar7 * fVar44;
            unaff_r9[-1] = fVar41;
            fVar38 = fVar38 + pfVar7[1] * fVar43;
            unaff_r9[-4] = fVar38;
            fVar39 = fVar39 + pfVar7[1] * fVar42;
            unaff_r9[-3] = fVar39;
            fVar40 = fVar40 + pfVar7[1] * fVar28;
            unaff_r9[-2] = fVar40;
            fVar41 = fVar41 + pfVar7[1] * fVar29;
            unaff_r9[-1] = fVar41;
            fVar38 = fVar38 + pfVar7[2] * fVar30;
            unaff_r9[-4] = fVar38;
            fVar39 = fVar39 + pfVar7[2] * fVar31;
            unaff_r9[-3] = fVar39;
            fVar40 = fVar40 + pfVar7[2] * fVar32;
            unaff_r9[-2] = fVar40;
            fVar41 = fVar41 + pfVar7[2] * fVar33;
            unaff_r9[-1] = fVar41;
            unaff_r9[-4] = fVar38 + pfVar7[3] * fVar34;
            unaff_r9[-3] = fVar39 + pfVar7[3] * fVar35;
            unaff_r9[-2] = fVar40 + pfVar7[3] * fVar36;
            unaff_r9[-1] = fVar41 + pfVar7[3] * fVar37;
            pfVar7 = pfVar7 + 4;
          }
          if (bVar3) {
            fVar47 = unaff_r8[-4] + *pfVar5 * fVar47;
            unaff_r8[-4] = fVar47;
            fVar46 = unaff_r8[-3] + *pfVar5 * fVar46;
            unaff_r8[-3] = fVar46;
            fVar45 = unaff_r8[-2] + *pfVar5 * fVar45;
            unaff_r8[-2] = fVar45;
            fVar44 = unaff_r8[-1] + *pfVar5 * fVar44;
            unaff_r8[-1] = fVar44;
            fVar47 = fVar47 + pfVar5[1] * fVar43;
            unaff_r8[-4] = fVar47;
            fVar46 = fVar46 + pfVar5[1] * fVar42;
            unaff_r8[-3] = fVar46;
            fVar45 = fVar45 + pfVar5[1] * fVar28;
            unaff_r8[-2] = fVar45;
            fVar44 = fVar44 + pfVar5[1] * fVar29;
            unaff_r8[-1] = fVar44;
            fVar47 = fVar47 + pfVar5[2] * fVar30;
            unaff_r8[-4] = fVar47;
            fVar46 = fVar46 + pfVar5[2] * fVar31;
            unaff_r8[-3] = fVar46;
            fVar45 = fVar45 + pfVar5[2] * fVar32;
            unaff_r8[-2] = fVar45;
            fVar44 = fVar44 + pfVar5[2] * fVar33;
            unaff_r8[-1] = fVar44;
            unaff_r8[-4] = fVar47 + pfVar5[3] * fVar34;
            unaff_r8[-3] = fVar46 + pfVar5[3] * fVar35;
            unaff_r8[-2] = fVar45 + pfVar5[3] * fVar36;
            unaff_r8[-1] = fVar44 + pfVar5[3] * fVar37;
            pfVar5 = pfVar5 + 4;
          }
          iVar25 = iVar25 + 8;
          psVar16 = psVar16 + 4;
          psVar22 = psVar22 + 4;
          psVar24 = psStack00000000;
        } while (iStack0000001c + (uVar26 - 1 & 0xffff) * 8 + 0x10 != iVar25);
        iStack0000001c = iStack0000001c + uVar26 * 8;
        pfStack0000002c = (float *)((int)pfStack0000002c + uVar26 * 4 * 2);
        psStack00000024 = psStack00000024 + uVar26 * 4;
        psStack00000020 = psStack00000020 + uVar26 * 4;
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
          fVar28 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
          psStack00000020 = psStack00000020 + 1;
          fVar29 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          fVar30 = in_s14 + (float)(longlong)(int)*psStack00000024 * in_s15;
          fVar31 = in_s14 + (float)(longlong)(int)*psStack00000020 * in_s15;
          if (bVar27) {
            unaff_r11[-4] = unaff_r11[-4] + *pfVar12 * fVar28;
            unaff_r11[-3] = unaff_r11[-3] + *pfVar12 * fVar29;
            unaff_r11[-2] = unaff_r11[-2] + *pfVar12 * fVar30;
            fVar32 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            unaff_r11[-1] = unaff_r11[-1] + fVar32 * fVar31;
          }
          if (bVar1) {
            unaff_r10[-4] = unaff_r10[-4] + *pfVar9 * fVar28;
            unaff_r10[-3] = unaff_r10[-3] + *pfVar9 * fVar29;
            unaff_r10[-2] = unaff_r10[-2] + *pfVar9 * fVar30;
            fVar32 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            unaff_r10[-1] = unaff_r10[-1] + fVar32 * fVar31;
          }
          if (bVar2) {
            unaff_r9[-4] = unaff_r9[-4] + *pfVar7 * fVar28;
            unaff_r9[-3] = unaff_r9[-3] + *pfVar7 * fVar29;
            unaff_r9[-2] = unaff_r9[-2] + *pfVar7 * fVar30;
            fVar32 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            unaff_r9[-1] = unaff_r9[-1] + fVar32 * fVar31;
          }
          if (bVar3) {
            unaff_r8[-4] = unaff_r8[-4] + *pfVar5 * fVar28;
            unaff_r8[-3] = unaff_r8[-3] + *pfVar5 * fVar29;
            unaff_r8[-2] = unaff_r8[-2] + *pfVar5 * fVar30;
            fVar28 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            unaff_r8[-1] = unaff_r8[-1] + fVar28 * fVar31;
          }
        } while ((short *)(iStack0000001c + ((uVar15 & 3) - 1 & 0xffff) * 2) != psVar16);
      }
      iVar25 = (int)in_stack_00000010[2];
      iStack00000028 = iStack00000028 + 1;
    } while (iStack00000028 < iVar25);
  }
  in_stack_0000005c = in_stack_0000005c + 4;
  pfVar5 = unaff_r8;
  pfVar7 = unaff_r9;
  pfVar9 = unaff_r10;
  pfVar12 = unaff_r11;
  if ((int)in_stack_00000060 <= in_stack_0000005c) {
    iVar6 = (in_stack_00000060 - 1 >> 2) + 1;
    psStack00000020 = (short *)(iVar6 * 4);
    uVar15 = (uint)*in_stack_00000010;
    in_stack_0000006c = in_stack_0000006c + iVar6 * 4;
    in_stack_00000070 = in_stack_00000070 + iVar6 * 4;
    in_stack_00000074 = in_stack_00000074 + iVar6 * 4;
    in_stack_00000078 = in_stack_00000078 + iVar6 * 4;
    do {
      if ((int)psStack00000020 < (int)uVar15) {
        do {
          iVar6 = (int)psStack00000020 * iVar25;
          *in_stack_0000006c =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000078 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000074 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          *in_stack_00000070 =
               *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000020 * 4);
          iVar25 = (int)in_stack_00000010[2];
          if (0 < iVar25) {
            iStack00000004 = 0;
            do {
              iVar13 = iStack00000004 * in_stack_00000010[5];
              iVar11 = iVar13 + in_stack_0000003c;
              iVar8 = iVar13 + in_stack_00000040;
              iVar25 = iVar13 + in_stack_00000044;
              iVar13 = iVar13 + in_stack_00000038;
              if (iVar13 < 0) {
                bVar27 = false;
                if (-1 < iVar11) goto LAB_0c3f1dca;
LAB_0c3f2084:
                bVar1 = false;
                bVar2 = false;
                if (-1 < iVar8) goto LAB_0c3f1dda;
LAB_0c3f208e:
                bVar2 = false;
                bVar3 = false;
                if (-1 < iVar25) goto LAB_0c3f1dee;
LAB_0c3f2098:
                bVar3 = false;
              }
              else {
                bVar27 = iVar13 < in_stack_00000014;
                if (iVar11 < 0) goto LAB_0c3f2084;
LAB_0c3f1dca:
                bVar1 = iVar11 < in_stack_00000014;
                bVar2 = bVar1;
                if (iVar8 < 0) goto LAB_0c3f208e;
LAB_0c3f1dda:
                bVar1 = bVar2;
                bVar2 = iVar8 < in_stack_00000014;
                bVar3 = bVar2;
                if (iVar25 < 0) goto LAB_0c3f2098;
LAB_0c3f1dee:
                bVar2 = bVar3;
                if (iVar25 < in_stack_00000014) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              uVar26 = (uint)in_stack_00000010[1];
              pfVar12 = (float *)(in_stack_00000034 + uVar26 * iVar13 * 4);
              pfVar9 = (float *)(in_stack_00000034 + uVar26 * iVar11 * 4);
              pfVar7 = (float *)(in_stack_00000034 + uVar26 * iVar8 * 4);
              pfVar5 = (float *)(in_stack_00000034 + uVar26 * iVar25 * 4);
              iVar25 = *(int *)(in_stack_00000030 + 8) + uVar26 * (iStack00000004 + iVar6) * 2;
              uVar15 = (uVar26 << 0xe) >> 0x10;
              if (uVar15 != 0) {
                iVar8 = iVar25 + 8;
                do {
                  fVar28 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -8) * in_s15;
                  fVar29 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -6) * in_s15;
                  fVar30 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -4) * in_s15;
                  fVar31 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -2) * in_s15;
                  iVar8 = iVar8 + 8;
                  if (bVar27) {
                    fVar32 = *in_stack_0000006c + *pfVar12 * fVar28;
                    *in_stack_0000006c = fVar32;
                    fVar32 = fVar32 + pfVar12[1] * fVar29;
                    *in_stack_0000006c = fVar32;
                    fVar32 = fVar32 + pfVar12[2] * fVar30;
                    *in_stack_0000006c = fVar32;
                    *in_stack_0000006c = fVar32 + pfVar12[3] * fVar31;
                    pfVar12 = pfVar12 + 4;
                  }
                  if (bVar1) {
                    fVar32 = *in_stack_00000078 + *pfVar9 * fVar28;
                    *in_stack_00000078 = fVar32;
                    fVar32 = fVar32 + pfVar9[1] * fVar29;
                    *in_stack_00000078 = fVar32;
                    fVar32 = fVar32 + pfVar9[2] * fVar30;
                    *in_stack_00000078 = fVar32;
                    *in_stack_00000078 = fVar32 + pfVar9[3] * fVar31;
                    pfVar9 = pfVar9 + 4;
                  }
                  if (bVar2) {
                    fVar32 = *in_stack_00000074 + *pfVar7 * fVar28;
                    *in_stack_00000074 = fVar32;
                    fVar32 = fVar32 + pfVar7[1] * fVar29;
                    *in_stack_00000074 = fVar32;
                    fVar32 = fVar32 + pfVar7[2] * fVar30;
                    *in_stack_00000074 = fVar32;
                    *in_stack_00000074 = fVar32 + pfVar7[3] * fVar31;
                    pfVar7 = pfVar7 + 4;
                  }
                  if (bVar3) {
                    fVar28 = *in_stack_00000070 + *pfVar5 * fVar28;
                    *in_stack_00000070 = fVar28;
                    fVar28 = fVar28 + pfVar5[1] * fVar29;
                    *in_stack_00000070 = fVar28;
                    fVar28 = fVar28 + pfVar5[2] * fVar30;
                    *in_stack_00000070 = fVar28;
                    *in_stack_00000070 = fVar28 + pfVar5[3] * fVar31;
                    pfVar5 = pfVar5 + 4;
                  }
                } while (iVar25 + (uVar15 - 1 & 0xffff) * 8 + 0x10 != iVar8);
                iVar25 = iVar25 + uVar15 * 8;
                uVar26 = (uint)in_stack_00000010[1];
              }
              if ((uVar26 & 3) != 0) {
                psVar16 = (short *)(iVar25 + -2);
                do {
                  psVar16 = psVar16 + 1;
                  fVar28 = in_s14 + (float)(longlong)(int)*psVar16 * in_s15;
                  if (bVar27) {
                    fVar29 = *pfVar12;
                    pfVar12 = pfVar12 + 1;
                    *in_stack_0000006c = *in_stack_0000006c + fVar29 * fVar28;
                  }
                  if (bVar1) {
                    fVar29 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    *in_stack_00000078 = *in_stack_00000078 + fVar29 * fVar28;
                  }
                  if (bVar2) {
                    fVar29 = *pfVar7;
                    pfVar7 = pfVar7 + 1;
                    *in_stack_00000074 = *in_stack_00000074 + fVar29 * fVar28;
                  }
                  if (bVar3) {
                    fVar29 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    *in_stack_00000070 = *in_stack_00000070 + fVar29 * fVar28;
                  }
                } while ((short *)(iVar25 + ((uVar26 & 3) - 1 & 0xffff) * 2) != psVar16);
              }
              iVar25 = (int)in_stack_00000010[2];
              iStack00000004 = iStack00000004 + 1;
            } while (iStack00000004 < iVar25);
          }
          uVar15 = (uint)*in_stack_00000010;
          psStack00000020 = (short *)((int)psStack00000020 + 1);
          in_stack_00000078 = in_stack_00000078 + 1;
          in_stack_00000070 = in_stack_00000070 + 1;
          in_stack_00000074 = in_stack_00000074 + 1;
          in_stack_0000006c = in_stack_0000006c + 1;
        } while ((int)psStack00000020 < (int)uVar15);
      }
      iVar6 = in_stack_00000068 + 4;
      if (in_stack_00000064 <= iVar6) {
        in_stack_00000038 = in_stack_00000064;
        pfStack0000002c = (float *)(in_stack_0000007c + uVar15 * in_stack_00000064 * 4);
        if (in_stack_00000064 < in_stack_00000084) {
          do {
            uVar26 = uVar15 & 0xfffffffc;
            iVar6 = in_stack_00000038 * in_stack_00000010[3] - (int)in_stack_00000010[4];
            if ((int)uVar26 < 1) {
              iVar8 = 0;
            }
            else {
              psStack00000024 = (short *)0x0;
              psStack00000020 = (short *)0x0;
              pfVar5 = pfStack0000002c;
              do {
                *pfVar5 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024);
                iVar8 = iVar25 * ((int)psStack00000020 + 2);
                iVar11 = iVar25 * ((int)psStack00000020 + 3);
                iVar13 = (int)psStack00000020 * iVar25;
                iVar14 = (int)psStack00000020 * iVar25 + iVar25;
                pfVar5[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 + 4)
                ;
                pfVar5[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 + 8)
                ;
                pfVar5[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)psStack00000024 +
                                      0xc);
                iVar25 = (int)in_stack_00000010[2];
                if (0 < iVar25) {
                  iVar21 = 0;
                  do {
                    while ((iVar17 = iVar21 * in_stack_00000010[5] + iVar6, iVar17 < 0 ||
                           (in_stack_00000014 <= iVar17))) {
                      iVar21 = iVar21 + 1;
                      if (iVar25 <= iVar21) goto LAB_0c3f24f2;
                    }
                    uVar15 = (uint)in_stack_00000010[1];
                    pfVar7 = (float *)(in_stack_00000034 + uVar15 * iVar17 * 4);
                    uVar23 = (uVar15 << 0xe) >> 0x10;
                    iVar25 = *(int *)(in_stack_00000030 + 8);
                    psVar18 = (short *)(iVar25 + uVar15 * (iVar13 + iVar21) * 2);
                    psVar22 = (short *)(iVar25 + uVar15 * (iVar14 + iVar21) * 2);
                    psVar16 = (short *)(iVar25 + uVar15 * (iVar8 + iVar21) * 2);
                    psVar24 = (short *)(iVar25 + uVar15 * (iVar11 + iVar21) * 2);
                    if (uVar23 != 0) {
                      fVar28 = *pfVar5;
                      fVar29 = pfVar5[1];
                      fVar30 = pfVar5[2];
                      fVar31 = pfVar5[3];
                      psVar10 = psVar18 + 4;
                      psVar19 = psVar16;
                      psVar20 = psVar24;
                      pfVar9 = pfVar7;
                      psVar4 = psVar22;
                      do {
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar10[-4] * in_s15) *
                                          *pfVar9;
                        *pfVar5 = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) *
                                          *pfVar9;
                        pfVar5[1] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                          *pfVar9;
                        pfVar5[2] = fVar30;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*psVar20 * in_s15) *
                                          *pfVar9;
                        pfVar5[3] = fVar31;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar10[-3] * in_s15) *
                                          pfVar9[1];
                        *pfVar5 = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) *
                                          pfVar9[1];
                        pfVar5[1] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) *
                                          pfVar9[1];
                        pfVar5[2] = fVar30;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar20[1] * in_s15) *
                                          pfVar9[1];
                        pfVar5[3] = fVar31;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar10[-2] * in_s15) *
                                          pfVar9[2];
                        *pfVar5 = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) *
                                          pfVar9[2];
                        pfVar5[1] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) *
                                          pfVar9[2];
                        pfVar5[2] = fVar30;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar20[2] * in_s15) *
                                          pfVar9[2];
                        pfVar5[3] = fVar31;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar10[-1] * in_s15) *
                                          pfVar9[3];
                        *pfVar5 = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) *
                                          pfVar9[3];
                        pfVar5[1] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) *
                                          pfVar9[3];
                        pfVar5[2] = fVar30;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar20[3] * in_s15) *
                                          pfVar9[3];
                        psVar10 = psVar10 + 4;
                        pfVar5[3] = fVar31;
                        psVar19 = psVar19 + 4;
                        psVar20 = psVar20 + 4;
                        pfVar9 = pfVar9 + 4;
                        psVar4 = psVar4 + 4;
                      } while (psVar18 + (uVar23 - 1 & 0xffff) * 4 + 8 != psVar10);
                      uVar15 = (uint)in_stack_00000010[1];
                      psVar18 = psVar18 + uVar23 * 4;
                      psVar22 = psVar22 + uVar23 * 4;
                      psVar16 = psVar16 + uVar23 * 4;
                      psVar24 = psVar24 + uVar23 * 4;
                      pfVar7 = pfVar7 + uVar23 * 4;
                    }
                    if ((uVar15 & 3) != 0) {
                      fVar28 = *pfVar5;
                      fVar29 = pfVar5[1];
                      fVar30 = pfVar5[2];
                      fVar31 = pfVar5[3];
                      psVar19 = psVar18;
                      do {
                        psVar20 = psVar19 + 1;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                          *pfVar7;
                        *pfVar5 = fVar28;
                        fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) *
                                          *pfVar7;
                        pfVar5[1] = fVar29;
                        fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar16 * in_s15) *
                                          *pfVar7;
                        pfVar5[2] = fVar30;
                        fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) *
                                          *pfVar7;
                        pfVar5[3] = fVar31;
                        pfVar7 = pfVar7 + 1;
                        psVar19 = psVar20;
                        psVar16 = psVar16 + 1;
                        psVar22 = psVar22 + 1;
                        psVar24 = psVar24 + 1;
                      } while (psVar20 != psVar18 + (uVar15 & 3));
                    }
                    iVar21 = iVar21 + 1;
                    iVar25 = (int)in_stack_00000010[2];
                  } while (iVar21 < iVar25);
                }
LAB_0c3f24f2:
                psStack00000024 = (short *)((int)psStack00000024 + 0x10);
                psStack00000020 = (short *)((int)psStack00000020 + 4);
                pfVar5 = pfVar5 + 4;
              } while ((int)psStack00000020 < (int)uVar26);
              iVar8 = (uVar26 - 1 >> 2) + 1;
              pfStack0000002c = pfStack0000002c + iVar8 * 4;
              uVar15 = (uint)*in_stack_00000010;
              iVar8 = iVar8 * 4;
            }
            if (iVar8 < (int)uVar15) {
              do {
                iVar11 = iVar8 * iVar25;
                pfVar5 = pfStack0000002c + 1;
                *pfStack0000002c = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8 * 4);
                iVar25 = (int)in_stack_00000010[2];
                if (0 < iVar25) {
                  iVar13 = 0;
                  do {
                    while ((iVar14 = iVar13 * in_stack_00000010[5] + iVar6, iVar14 < 0 ||
                           (in_stack_00000014 <= iVar14))) {
                      iVar13 = iVar13 + 1;
                      if (iVar25 <= iVar13) goto LAB_0c3f2688;
                    }
                    uVar15 = (uint)in_stack_00000010[1];
                    pfVar7 = (float *)(in_stack_00000034 + uVar15 * iVar14 * 4);
                    uVar26 = (uVar15 << 0xe) >> 0x10;
                    psVar16 = (short *)(*(int *)(in_stack_00000030 + 8) +
                                       uVar15 * (iVar13 + iVar11) * 2);
                    if (uVar26 != 0) {
                      fVar28 = *pfStack0000002c;
                      psVar22 = psVar16 + 4;
                      pfVar9 = pfVar7;
                      do {
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar22[-4] * in_s15) *
                                          *pfVar9;
                        *pfStack0000002c = fVar28;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar22[-3] * in_s15) *
                                          pfVar9[1];
                        *pfStack0000002c = fVar28;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar22[-2] * in_s15) *
                                          pfVar9[2];
                        *pfStack0000002c = fVar28;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)psVar22[-1] * in_s15) *
                                          pfVar9[3];
                        psVar22 = psVar22 + 4;
                        *pfStack0000002c = fVar28;
                        pfVar9 = pfVar9 + 4;
                      } while (psVar16 + (uVar26 - 1 & 0xffff) * 4 + 8 != psVar22);
                      uVar15 = (uint)in_stack_00000010[1];
                      psVar16 = psVar16 + uVar26 * 4;
                      pfVar7 = pfVar7 + uVar26 * 4;
                    }
                    if ((uVar15 & 3) != 0) {
                      fVar28 = *pfStack0000002c;
                      psVar22 = psVar16;
                      do {
                        psVar24 = psVar22 + 1;
                        fVar29 = *pfVar7;
                        pfVar7 = pfVar7 + 1;
                        fVar28 = fVar28 + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) *
                                          fVar29;
                        *pfStack0000002c = fVar28;
                        psVar22 = psVar24;
                      } while (psVar24 != psVar16 + (uVar15 & 3));
                    }
                    iVar25 = (int)in_stack_00000010[2];
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < iVar25);
                }
LAB_0c3f2688:
                uVar15 = (uint)*in_stack_00000010;
                iVar8 = iVar8 + 1;
                pfStack0000002c = pfVar5;
              } while (iVar8 < (int)uVar15);
            }
            bVar27 = in_stack_00000080 != in_stack_00000038;
            in_stack_00000038 = in_stack_00000038 + 1;
          } while (bVar27);
        }
        return;
      }
      iVar8 = (int)in_stack_00000010[3];
      in_stack_00000040 = (int)in_stack_00000010[4];
      in_stack_00000038 = iVar6 * iVar8 - in_stack_00000040;
      in_stack_0000003c = (iVar6 * iVar8 + iVar8) - in_stack_00000040;
      in_stack_00000044 = (in_stack_00000068 + 7) * iVar8 - in_stack_00000040;
      in_stack_00000040 = (in_stack_00000068 + 6) * iVar8 - in_stack_00000040;
      pfVar7 = (float *)(in_stack_0000007c + uVar15 * (in_stack_00000068 + 6) * 4);
      pfVar5 = (float *)(in_stack_0000007c + uVar15 * (in_stack_00000068 + 7) * 4);
      pfVar12 = (float *)(in_stack_0000007c + iVar6 * uVar15 * 4);
      pfVar9 = (float *)(in_stack_0000007c + (iVar6 * uVar15 + uVar15) * 4);
      in_stack_00000060 = uVar15 & 0xfffffffc;
      in_stack_00000078 = pfVar9;
      in_stack_00000070 = pfVar5;
      in_stack_00000074 = pfVar7;
      in_stack_0000006c = pfVar12;
      in_stack_00000068 = iVar6;
      if (0 < (int)in_stack_00000060) goto code_r0x0c3f1452;
      psStack00000020 = (short *)0x0;
    } while( true );
  }
  goto LAB_0c3f1470;
code_r0x0c3f1452:
  in_stack_0000005c = 0;
LAB_0c3f1470:
  unaff_r11 = pfVar12 + 4;
  unaff_r10 = pfVar9 + 4;
  unaff_r9 = pfVar7 + 4;
  unaff_r8 = pfVar5 + 4;
  in_stack_00000054 = iVar25 * (in_stack_0000005c + 2);
  in_stack_00000058 = iVar25 * (in_stack_0000005c + 3);
  in_stack_0000004c = in_stack_0000005c * iVar25;
  in_stack_00000050 = in_stack_0000005c * iVar25 + iVar25;
  *pfVar12 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + in_stack_0000005c * 4);
  iVar6 = in_stack_0000005c * 4;
  iVar25 = iVar6 + 4;
  param_1 = iVar6 + 8;
  pfVar12[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar25);
  unaff_r4 = iVar6 + 0xc;
  pfVar12[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + param_1);
  pfVar12[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4);
  *pfVar9 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar9[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar25);
  pfVar9[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + param_1);
  pfVar9[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4);
  *pfVar7 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar7[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar25);
  pfVar7[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + param_1);
  pfVar7[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r4);
  *pfVar5 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6);
  pfVar5[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar25);
  param_4 = *(int *)(in_stack_00000030 + 0xc);
  unaff_r5 = in_stack_00000030;
  goto code_r0x0c3f152c;
}


