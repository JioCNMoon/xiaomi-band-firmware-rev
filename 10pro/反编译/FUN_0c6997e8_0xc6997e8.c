// FUN_0c6997e8 @ 0xc6997e8  (thumb)

void FUN_0c6997e8(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  short *psVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  int iVar20;
  int unaff_r6;
  uint uVar21;
  short *psVar22;
  short *psVar23;
  uint unaff_r7;
  short *psVar25;
  float *unaff_r10;
  uint uVar26;
  float *in_r12;
  float *in_lr;
  short *psVar27;
  bool bVar28;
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
  float fVar42;
  float in_s14;
  float in_s15;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float *pfStack00000004;
  int iStack0000000c;
  int iStack00000010;
  short *psStack00000014;
  short *in_stack_00000018;
  int in_stack_0000001c;
  short *psStack00000020;
  short *psStack00000024;
  int iStack00000028;
  short *psStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  float *in_stack_0000007c;
  float *in_stack_00000080;
  int in_stack_00000084;
  short *psVar24;
  
LAB_0c6997f2:
  do {
    iVar6 = param_1 * (unaff_r6 + 2);
    iVar7 = param_1 * (unaff_r6 + 3);
    iVar8 = unaff_r6 * param_1;
    iVar9 = unaff_r6 * param_1 + param_1;
    *param_2 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + unaff_r6 * 4);
    iVar15 = unaff_r6 * 4;
    iVar12 = iVar15 + 4;
    iVar17 = iVar15 + 8;
    param_2[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
    iVar20 = iVar15 + 0xc;
    param_2[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar17);
    param_2[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
    in_lr[-4] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
    in_lr[-3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
    in_lr[-2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar17);
    in_lr[-1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
    in_r12[-4] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
    in_r12[-3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
    in_r12[-2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar17);
    in_r12[-1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
    *unaff_r10 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
    unaff_r10[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
    unaff_r10[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar17);
    unaff_r10[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar20);
    param_1 = (int)in_stack_00000018[2];
    if (0 < param_1) {
      iStack00000028 = 0;
      do {
        iVar20 = iStack00000028 * in_stack_00000018[5];
        iVar17 = iVar20 + in_stack_0000003c;
        iVar15 = iVar20 + in_stack_00000040;
        iVar12 = iVar20 + in_stack_00000044;
        iVar20 = iVar20 + in_stack_00000038;
        bVar28 = -1 < iVar20 && iVar20 < in_stack_0000001c;
        if (iVar17 < 0) {
          bVar1 = false;
          bVar2 = false;
          if (-1 < iVar15) goto LAB_0c699916;
LAB_0c69a410:
          bVar2 = false;
          if (-1 < iVar12) goto LAB_0c699928;
LAB_0c69a41a:
          bVar3 = false;
        }
        else {
          bVar1 = iVar17 < in_stack_0000001c;
          bVar2 = bVar1;
          if (iVar15 < 0) goto LAB_0c69a410;
LAB_0c699916:
          bVar1 = bVar2;
          bVar2 = iVar15 < in_stack_0000001c;
          if (iVar12 < 0) goto LAB_0c69a41a;
LAB_0c699928:
          bVar3 = iVar12 < in_stack_0000001c;
        }
        uVar18 = (uint)in_stack_00000018[1];
        pfVar16 = (float *)(in_stack_00000034 + uVar18 * iVar20 * 4);
        pfVar13 = (float *)(in_stack_00000034 + uVar18 * iVar17 * 4);
        pfVar10 = (float *)(in_stack_00000034 + uVar18 * iVar15 * 4);
        pfVar5 = (float *)(in_stack_00000034 + uVar18 * iVar12 * 4);
        iVar12 = *(int *)(in_stack_00000030 + 8);
        psStack00000014 = (short *)(iVar12 + uVar18 * (iVar8 + iStack00000028) * 2);
        psStack00000020 = (short *)(iVar12 + uVar18 * (iVar6 + iStack00000028) * 2);
        psStack0000002c = (short *)(iVar12 + uVar18 * (iVar9 + iStack00000028) * 2);
        psStack00000024 = (short *)(iVar12 + uVar18 * (iVar7 + iStack00000028) * 2);
        uVar21 = (uVar18 << 0xe) >> 0x10;
        pfStack00000004 = pfVar16;
        if (uVar21 != 0) {
          iVar12 = (int)psStack00000014 + 8;
          psVar19 = psStack00000020;
          psVar25 = psStack0000002c;
          psVar27 = psStack00000024;
          do {
            pfStack00000004 = (float *)(psVar27 + 4);
            fVar48 = in_s14 + (float)(longlong)(int)*(short *)(iVar12 + -8) * in_s15;
            fVar47 = in_s14 + (float)(longlong)(int)*psVar25 * in_s15;
            fVar46 = in_s14 + (float)(longlong)(int)*psVar19 * in_s15;
            fVar45 = in_s14 + (float)(longlong)(int)*psVar27 * in_s15;
            fVar44 = in_s14 + (float)(longlong)(int)*(short *)(iVar12 + -6) * in_s15;
            fVar43 = in_s14 + (float)(longlong)(int)psVar25[1] * in_s15;
            fVar29 = in_s14 + (float)(longlong)(int)psVar19[1] * in_s15;
            fVar30 = in_s14 + (float)(longlong)(int)psVar27[1] * in_s15;
            fVar31 = in_s14 + (float)(longlong)(int)*(short *)(iVar12 + -4) * in_s15;
            fVar32 = in_s14 + (float)(longlong)(int)psVar25[2] * in_s15;
            fVar37 = in_s14 + (float)(longlong)(int)psVar19[3] * in_s15;
            fVar33 = in_s14 + (float)(longlong)(int)psVar19[2] * in_s15;
            fVar34 = in_s14 + (float)(longlong)(int)psVar27[2] * in_s15;
            fVar35 = in_s14 + (float)(longlong)(int)*(short *)(iVar12 + -2) * in_s15;
            fVar36 = in_s14 + (float)(longlong)(int)psVar25[3] * in_s15;
            fVar38 = in_s14 + (float)(longlong)(int)psVar27[3] * in_s15;
            if (bVar28) {
              fVar39 = *param_2 + *pfVar16 * fVar48;
              *param_2 = fVar39;
              fVar40 = param_2[1] + *pfVar16 * fVar47;
              param_2[1] = fVar40;
              fVar41 = param_2[2] + *pfVar16 * fVar46;
              param_2[2] = fVar41;
              fVar42 = param_2[3] + *pfVar16 * fVar45;
              param_2[3] = fVar42;
              fVar39 = fVar39 + pfVar16[1] * fVar44;
              *param_2 = fVar39;
              fVar40 = fVar40 + pfVar16[1] * fVar43;
              param_2[1] = fVar40;
              fVar41 = fVar41 + pfVar16[1] * fVar29;
              param_2[2] = fVar41;
              fVar42 = fVar42 + pfVar16[1] * fVar30;
              param_2[3] = fVar42;
              fVar39 = fVar39 + pfVar16[2] * fVar31;
              *param_2 = fVar39;
              fVar40 = fVar40 + pfVar16[2] * fVar32;
              param_2[1] = fVar40;
              fVar41 = fVar41 + pfVar16[2] * fVar33;
              param_2[2] = fVar41;
              fVar42 = fVar42 + pfVar16[2] * fVar34;
              param_2[3] = fVar42;
              *param_2 = fVar39 + pfVar16[3] * fVar35;
              param_2[1] = fVar40 + pfVar16[3] * fVar36;
              param_2[2] = fVar41 + pfVar16[3] * fVar37;
              param_2[3] = fVar42 + pfVar16[3] * fVar38;
              pfVar16 = pfVar16 + 4;
            }
            if (bVar1) {
              fVar39 = in_lr[-4] + *pfVar13 * fVar48;
              in_lr[-4] = fVar39;
              fVar40 = in_lr[-3] + *pfVar13 * fVar47;
              in_lr[-3] = fVar40;
              fVar41 = in_lr[-2] + *pfVar13 * fVar46;
              in_lr[-2] = fVar41;
              fVar42 = in_lr[-1] + *pfVar13 * fVar45;
              in_lr[-1] = fVar42;
              fVar39 = fVar39 + pfVar13[1] * fVar44;
              in_lr[-4] = fVar39;
              fVar40 = fVar40 + pfVar13[1] * fVar43;
              in_lr[-3] = fVar40;
              fVar41 = fVar41 + pfVar13[1] * fVar29;
              in_lr[-2] = fVar41;
              fVar42 = fVar42 + pfVar13[1] * fVar30;
              in_lr[-1] = fVar42;
              fVar39 = fVar39 + pfVar13[2] * fVar31;
              in_lr[-4] = fVar39;
              fVar40 = fVar40 + pfVar13[2] * fVar32;
              in_lr[-3] = fVar40;
              fVar41 = fVar41 + pfVar13[2] * fVar33;
              in_lr[-2] = fVar41;
              fVar42 = fVar42 + pfVar13[2] * fVar34;
              in_lr[-1] = fVar42;
              in_lr[-4] = fVar39 + pfVar13[3] * fVar35;
              in_lr[-3] = fVar40 + pfVar13[3] * fVar36;
              in_lr[-2] = fVar41 + pfVar13[3] * fVar37;
              in_lr[-1] = fVar42 + pfVar13[3] * fVar38;
              pfVar13 = pfVar13 + 4;
            }
            if (bVar2) {
              fVar39 = in_r12[-4] + *pfVar10 * fVar48;
              in_r12[-4] = fVar39;
              fVar40 = in_r12[-3] + *pfVar10 * fVar47;
              in_r12[-3] = fVar40;
              fVar41 = in_r12[-2] + *pfVar10 * fVar46;
              in_r12[-2] = fVar41;
              fVar42 = in_r12[-1] + *pfVar10 * fVar45;
              in_r12[-1] = fVar42;
              fVar39 = fVar39 + pfVar10[1] * fVar44;
              in_r12[-4] = fVar39;
              fVar40 = fVar40 + pfVar10[1] * fVar43;
              in_r12[-3] = fVar40;
              fVar41 = fVar41 + pfVar10[1] * fVar29;
              in_r12[-2] = fVar41;
              fVar42 = fVar42 + pfVar10[1] * fVar30;
              in_r12[-1] = fVar42;
              fVar39 = fVar39 + pfVar10[2] * fVar31;
              in_r12[-4] = fVar39;
              fVar40 = fVar40 + pfVar10[2] * fVar32;
              in_r12[-3] = fVar40;
              fVar41 = fVar41 + pfVar10[2] * fVar33;
              in_r12[-2] = fVar41;
              fVar42 = fVar42 + pfVar10[2] * fVar34;
              in_r12[-1] = fVar42;
              in_r12[-4] = fVar39 + pfVar10[3] * fVar35;
              in_r12[-3] = fVar40 + pfVar10[3] * fVar36;
              in_r12[-2] = fVar41 + pfVar10[3] * fVar37;
              in_r12[-1] = fVar42 + pfVar10[3] * fVar38;
              pfVar10 = pfVar10 + 4;
            }
            if (bVar3) {
              fVar48 = *unaff_r10 + *pfVar5 * fVar48;
              *unaff_r10 = fVar48;
              fVar47 = unaff_r10[1] + *pfVar5 * fVar47;
              unaff_r10[1] = fVar47;
              fVar46 = unaff_r10[2] + *pfVar5 * fVar46;
              unaff_r10[2] = fVar46;
              fVar45 = unaff_r10[3] + *pfVar5 * fVar45;
              unaff_r10[3] = fVar45;
              fVar48 = fVar48 + pfVar5[1] * fVar44;
              *unaff_r10 = fVar48;
              fVar47 = fVar47 + pfVar5[1] * fVar43;
              unaff_r10[1] = fVar47;
              fVar46 = fVar46 + pfVar5[1] * fVar29;
              unaff_r10[2] = fVar46;
              fVar45 = fVar45 + pfVar5[1] * fVar30;
              unaff_r10[3] = fVar45;
              fVar48 = fVar48 + pfVar5[2] * fVar31;
              *unaff_r10 = fVar48;
              fVar47 = fVar47 + pfVar5[2] * fVar32;
              unaff_r10[1] = fVar47;
              fVar46 = fVar46 + pfVar5[2] * fVar33;
              unaff_r10[2] = fVar46;
              fVar45 = fVar45 + pfVar5[2] * fVar34;
              unaff_r10[3] = fVar45;
              *unaff_r10 = fVar48 + pfVar5[3] * fVar35;
              unaff_r10[1] = fVar47 + pfVar5[3] * fVar36;
              unaff_r10[2] = fVar46 + pfVar5[3] * fVar37;
              unaff_r10[3] = fVar45 + pfVar5[3] * fVar38;
              pfVar5 = pfVar5 + 4;
            }
            iVar12 = iVar12 + 8;
            psVar19 = psVar19 + 4;
            psVar25 = psVar25 + 4;
            psVar27 = (short *)pfStack00000004;
          } while ((int)psStack00000014 + (uVar21 - 1 & 0xffff) * 8 + 0x10 != iVar12);
          psStack00000014 = (short *)((int)psStack00000014 + uVar21 * 8);
          psStack0000002c = psStack0000002c + uVar21 * 4;
          psStack00000020 = psStack00000020 + uVar21 * 4;
          psStack00000024 = psStack00000024 + uVar21 * 4;
          uVar18 = (uint)in_stack_00000018[1];
          pfStack00000004 = pfVar16;
        }
        if ((uVar18 & 3) != 0) {
          psStack0000002c = psStack0000002c + -1;
          psVar25 = (short *)((int)psStack00000014 + ((uVar18 & 3) - 1 & 0xffff) * 2);
          psVar19 = (short *)((int)psStack00000014 + -2);
          pfVar16 = pfStack00000004;
          pfStack00000004 = (float *)(psStack00000024 + -1);
          psStack00000014 = psStack00000020 + -1;
          do {
            psVar19 = psVar19 + 1;
            psStack0000002c = psStack0000002c + 1;
            psStack00000014 = psStack00000014 + 1;
            fVar29 = in_s14 + (float)(longlong)(int)*psVar19 * in_s15;
            pfStack00000004 = (float *)((int)pfStack00000004 + 2);
            fVar30 = in_s14 + (float)(longlong)(int)*psStack0000002c * in_s15;
            fVar31 = in_s14 + (float)(longlong)(int)*psStack00000014 * in_s15;
            fVar32 = in_s14 + (float)(longlong)(int)*(short *)pfStack00000004 * in_s15;
            if (bVar28) {
              *param_2 = *param_2 + *pfVar16 * fVar29;
              param_2[1] = param_2[1] + *pfVar16 * fVar30;
              param_2[2] = param_2[2] + *pfVar16 * fVar31;
              fVar33 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              param_2[3] = param_2[3] + fVar33 * fVar32;
            }
            if (bVar1) {
              in_lr[-4] = in_lr[-4] + *pfVar13 * fVar29;
              in_lr[-3] = in_lr[-3] + *pfVar13 * fVar30;
              in_lr[-2] = in_lr[-2] + *pfVar13 * fVar31;
              fVar33 = *pfVar13;
              pfVar13 = pfVar13 + 1;
              in_lr[-1] = in_lr[-1] + fVar33 * fVar32;
            }
            if (bVar2) {
              in_r12[-4] = in_r12[-4] + *pfVar10 * fVar29;
              in_r12[-3] = in_r12[-3] + *pfVar10 * fVar30;
              in_r12[-2] = in_r12[-2] + *pfVar10 * fVar31;
              fVar33 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              in_r12[-1] = in_r12[-1] + fVar33 * fVar32;
            }
            if (bVar3) {
              *unaff_r10 = *unaff_r10 + *pfVar5 * fVar29;
              unaff_r10[1] = unaff_r10[1] + *pfVar5 * fVar30;
              unaff_r10[2] = unaff_r10[2] + *pfVar5 * fVar31;
              fVar29 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              unaff_r10[3] = unaff_r10[3] + fVar29 * fVar32;
            }
          } while (psVar25 != psVar19);
        }
        param_1 = (int)in_stack_00000018[2];
        iStack00000028 = iStack00000028 + 1;
      } while (iStack00000028 < param_1);
    }
    unaff_r6 = unaff_r6 + 4;
    in_lr = in_lr + 4;
    in_r12 = in_r12 + 4;
    unaff_r10 = unaff_r10 + 4;
    param_2 = param_2 + 4;
  } while (unaff_r6 < (int)unaff_r7);
  iVar6 = (unaff_r7 - 1 >> 2) + 1;
  param_2 = in_stack_00000074 + iVar6 * 4;
  in_stack_00000078 = in_stack_00000078 + iVar6 * 4;
  in_stack_0000007c = in_stack_0000007c + iVar6 * 4;
  unaff_r10 = in_stack_00000080 + iVar6 * 4;
  iVar6 = iVar6 * 4;
  uVar18 = (uint)*in_stack_00000018;
  do {
    if (iVar6 < (int)uVar18) {
      do {
        iVar7 = iVar6 * param_1;
        *param_2 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
        *in_stack_00000078 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
        *in_stack_0000007c = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
        *unaff_r10 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar6 * 4);
        param_1 = (int)in_stack_00000018[2];
        if (0 < param_1) {
          iStack00000010 = 0;
          do {
            iVar15 = iStack00000010 * in_stack_00000018[5];
            iVar12 = iVar15 + in_stack_0000003c;
            iVar9 = iVar15 + in_stack_00000040;
            iVar8 = iVar15 + in_stack_00000044;
            iVar15 = iVar15 + in_stack_00000038;
            if (iVar15 < 0) {
              bVar28 = false;
              bVar1 = false;
              if (-1 < iVar12) goto LAB_0c69a144;
LAB_0c69a3ec:
              bVar1 = false;
              bVar2 = false;
              if (-1 < iVar9) goto LAB_0c69a154;
LAB_0c69a3f6:
              bVar2 = false;
              bVar3 = false;
              if (-1 < iVar8) goto LAB_0c69a164;
LAB_0c69a400:
              bVar3 = false;
            }
            else {
              bVar28 = iVar15 < in_stack_0000001c;
              bVar1 = bVar28;
              if (iVar12 < 0) goto LAB_0c69a3ec;
LAB_0c69a144:
              bVar28 = bVar1;
              bVar1 = iVar12 < in_stack_0000001c;
              bVar2 = bVar1;
              if (iVar9 < 0) goto LAB_0c69a3f6;
LAB_0c69a154:
              bVar1 = bVar2;
              bVar2 = iVar9 < in_stack_0000001c;
              bVar3 = bVar2;
              if (iVar8 < 0) goto LAB_0c69a400;
LAB_0c69a164:
              bVar2 = bVar3;
              bVar3 = iVar8 < in_stack_0000001c;
            }
            uVar21 = (uint)in_stack_00000018[1];
            pfVar16 = (float *)(in_stack_00000034 + iVar15 * uVar21 * 4);
            pfVar13 = (float *)(in_stack_00000034 + iVar12 * uVar21 * 4);
            pfVar10 = (float *)(in_stack_00000034 + iVar9 * uVar21 * 4);
            pfVar5 = (float *)(in_stack_00000034 + iVar8 * uVar21 * 4);
            iStack0000000c = *(int *)(in_stack_00000030 + 8) + uVar21 * (iStack00000010 + iVar7) * 2
            ;
            uVar18 = (uVar21 << 0xe) >> 0x10;
            if (uVar18 != 0) {
              iVar8 = iStack0000000c + 8;
              do {
                fVar29 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -8) * in_s15;
                psVar19 = (short *)(iVar8 + -2);
                fVar30 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -6) * in_s15;
                fVar31 = in_s14 + (float)(longlong)(int)*(short *)(iVar8 + -4) * in_s15;
                iVar8 = iVar8 + 8;
                fVar32 = in_s14 + (float)(longlong)(int)*psVar19 * in_s15;
                if (bVar28) {
                  fVar33 = *param_2 + *pfVar16 * fVar29;
                  *param_2 = fVar33;
                  fVar33 = fVar33 + pfVar16[1] * fVar30;
                  *param_2 = fVar33;
                  fVar33 = fVar33 + pfVar16[2] * fVar31;
                  *param_2 = fVar33;
                  *param_2 = fVar33 + pfVar16[3] * fVar32;
                  pfVar16 = pfVar16 + 4;
                }
                if (bVar1) {
                  fVar33 = *in_stack_00000078 + *pfVar13 * fVar29;
                  *in_stack_00000078 = fVar33;
                  fVar33 = fVar33 + pfVar13[1] * fVar30;
                  *in_stack_00000078 = fVar33;
                  fVar33 = fVar33 + pfVar13[2] * fVar31;
                  *in_stack_00000078 = fVar33;
                  *in_stack_00000078 = fVar33 + pfVar13[3] * fVar32;
                  pfVar13 = pfVar13 + 4;
                }
                if (bVar2) {
                  fVar33 = *in_stack_0000007c + *pfVar10 * fVar29;
                  *in_stack_0000007c = fVar33;
                  fVar33 = fVar33 + pfVar10[1] * fVar30;
                  *in_stack_0000007c = fVar33;
                  fVar33 = fVar33 + pfVar10[2] * fVar31;
                  *in_stack_0000007c = fVar33;
                  *in_stack_0000007c = fVar33 + pfVar10[3] * fVar32;
                  pfVar10 = pfVar10 + 4;
                }
                if (bVar3) {
                  fVar29 = *unaff_r10 + *pfVar5 * fVar29;
                  *unaff_r10 = fVar29;
                  fVar29 = fVar29 + pfVar5[1] * fVar30;
                  *unaff_r10 = fVar29;
                  fVar29 = fVar29 + pfVar5[2] * fVar31;
                  *unaff_r10 = fVar29;
                  *unaff_r10 = fVar29 + pfVar5[3] * fVar32;
                  pfVar5 = pfVar5 + 4;
                }
              } while (iStack0000000c + (uVar18 - 1 & 0xffff) * 8 + 0x10 != iVar8);
              iStack0000000c = iStack0000000c + uVar18 * 8;
              uVar21 = (uint)in_stack_00000018[1];
            }
            if ((uVar21 & 3) != 0) {
              psVar19 = (short *)(iStack0000000c + -2);
              do {
                psVar19 = psVar19 + 1;
                fVar29 = in_s14 + (float)(longlong)(int)*psVar19 * in_s15;
                if (bVar28) {
                  fVar30 = *pfVar16;
                  pfVar16 = pfVar16 + 1;
                  *param_2 = *param_2 + fVar30 * fVar29;
                }
                if (bVar1) {
                  fVar30 = *pfVar13;
                  pfVar13 = pfVar13 + 1;
                  *in_stack_00000078 = *in_stack_00000078 + fVar30 * fVar29;
                }
                if (bVar2) {
                  fVar30 = *pfVar10;
                  pfVar10 = pfVar10 + 1;
                  *in_stack_0000007c = *in_stack_0000007c + fVar30 * fVar29;
                }
                if (bVar3) {
                  fVar30 = *pfVar5;
                  pfVar5 = pfVar5 + 1;
                  *unaff_r10 = *unaff_r10 + fVar30 * fVar29;
                }
              } while ((short *)(iStack0000000c + ((uVar21 & 3) - 1 & 0xffff) * 2) != psVar19);
            }
            param_1 = (int)in_stack_00000018[2];
            iStack00000010 = iStack00000010 + 1;
          } while (iStack00000010 < param_1);
        }
        iVar6 = iVar6 + 1;
        uVar18 = (uint)*in_stack_00000018;
        in_stack_00000078 = in_stack_00000078 + 1;
        unaff_r10 = unaff_r10 + 1;
        in_stack_0000007c = in_stack_0000007c + 1;
        param_2 = param_2 + 1;
      } while (iVar6 < (int)uVar18);
    }
    iVar6 = in_stack_00000068 + 4;
    if (in_stack_00000064 <= iVar6) {
      pfVar5 = (float *)(in_stack_00000084 + uVar18 * in_stack_00000064 * 4);
      if (in_stack_00000064 < in_stack_00000070) {
        do {
          uVar21 = uVar18 & 0xfffffffc;
          iVar6 = in_stack_00000064 * in_stack_00000018[3] - (int)in_stack_00000018[4];
          if ((int)uVar21 < 1) {
            iVar7 = 0;
          }
          else {
            iVar8 = 0;
            iVar7 = 0;
            pfVar10 = pfVar5;
            do {
              *pfVar10 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8);
              iVar9 = param_1 * (iVar7 + 2);
              iVar12 = param_1 * (iVar7 + 3);
              iVar15 = iVar7 * param_1;
              iVar17 = iVar7 * param_1 + param_1;
              pfVar10[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8 + 4);
              pfVar10[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8 + 8);
              pfVar10[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar8 + 0xc);
              param_1 = (int)in_stack_00000018[2];
              if (0 < param_1) {
                iVar20 = 0;
                do {
                  while ((iVar14 = iVar20 * in_stack_00000018[5] + iVar6, iVar14 < 0 ||
                         (in_stack_0000001c <= iVar14))) {
                    iVar20 = iVar20 + 1;
                    if (param_1 <= iVar20) goto LAB_0c69a86c;
                  }
                  uVar18 = (uint)in_stack_00000018[1];
                  pfVar13 = (float *)(in_stack_00000034 + uVar18 * iVar14 * 4);
                  iVar14 = *(int *)(in_stack_00000030 + 8);
                  uVar26 = (uVar18 << 0xe) >> 0x10;
                  psVar22 = (short *)(iVar14 + uVar18 * (iVar15 + iVar20) * 2);
                  psVar25 = (short *)(iVar14 + uVar18 * (iVar17 + iVar20) * 2);
                  psVar27 = (short *)(iVar14 + uVar18 * (iVar9 + iVar20) * 2);
                  psVar19 = (short *)(iVar14 + uVar18 * (iVar12 + iVar20) * 2);
                  if (uVar26 != 0) {
                    fVar29 = *pfVar10;
                    fVar30 = pfVar10[1];
                    fVar31 = pfVar10[2];
                    fVar32 = pfVar10[3];
                    psVar11 = psVar22 + 4;
                    psVar23 = psVar19;
                    pfVar16 = pfVar13;
                    psVar24 = psVar27;
                    psVar4 = psVar25;
                    do {
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar11[-4] * in_s15) *
                                        *pfVar16;
                      *pfVar10 = fVar29;
                      fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) * *pfVar16
                      ;
                      pfVar10[1] = fVar30;
                      fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) *
                                        *pfVar16;
                      pfVar10[2] = fVar31;
                      fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) *
                                        *pfVar16;
                      pfVar10[3] = fVar32;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar11[-3] * in_s15) *
                                        pfVar16[1];
                      *pfVar10 = fVar29;
                      fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) *
                                        pfVar16[1];
                      pfVar10[1] = fVar30;
                      fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar24[1] * in_s15) *
                                        pfVar16[1];
                      pfVar10[2] = fVar31;
                      fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)psVar23[1] * in_s15) *
                                        pfVar16[1];
                      pfVar10[3] = fVar32;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar11[-2] * in_s15) *
                                        pfVar16[2];
                      *pfVar10 = fVar29;
                      fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) *
                                        pfVar16[2];
                      pfVar10[1] = fVar30;
                      fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar24[2] * in_s15) *
                                        pfVar16[2];
                      pfVar10[2] = fVar31;
                      fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)psVar23[2] * in_s15) *
                                        pfVar16[2];
                      pfVar10[3] = fVar32;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar11[-1] * in_s15) *
                                        pfVar16[3];
                      *pfVar10 = fVar29;
                      fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) *
                                        pfVar16[3];
                      pfVar10[1] = fVar30;
                      fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)psVar24[3] * in_s15) *
                                        pfVar16[3];
                      pfVar10[2] = fVar31;
                      fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)psVar23[3] * in_s15) *
                                        pfVar16[3];
                      psVar11 = psVar11 + 4;
                      pfVar10[3] = fVar32;
                      psVar23 = psVar23 + 4;
                      pfVar16 = pfVar16 + 4;
                      psVar24 = psVar24 + 4;
                      psVar4 = psVar4 + 4;
                    } while (psVar22 + (uVar26 - 1 & 0xffff) * 4 + 8 != psVar11);
                    uVar18 = (uint)in_stack_00000018[1];
                    psVar22 = psVar22 + uVar26 * 4;
                    psVar27 = psVar27 + uVar26 * 4;
                    psVar25 = psVar25 + uVar26 * 4;
                    psVar19 = psVar19 + uVar26 * 4;
                    pfVar13 = pfVar13 + uVar26 * 4;
                  }
                  if ((uVar18 & 3) != 0) {
                    fVar29 = *pfVar10;
                    fVar30 = pfVar10[1];
                    fVar31 = pfVar10[2];
                    fVar32 = pfVar10[3];
                    psVar23 = psVar22;
                    do {
                      psVar24 = psVar23 + 1;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) *
                                        *pfVar13;
                      *pfVar10 = fVar29;
                      fVar30 = fVar30 + (in_s14 + (float)(longlong)(int)*psVar25 * in_s15) *
                                        *pfVar13;
                      pfVar10[1] = fVar30;
                      fVar31 = fVar31 + (in_s14 + (float)(longlong)(int)*psVar27 * in_s15) *
                                        *pfVar13;
                      pfVar10[2] = fVar31;
                      fVar32 = fVar32 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) *
                                        *pfVar13;
                      pfVar10[3] = fVar32;
                      pfVar13 = pfVar13 + 1;
                      psVar23 = psVar24;
                      psVar19 = psVar19 + 1;
                      psVar25 = psVar25 + 1;
                      psVar27 = psVar27 + 1;
                    } while (psVar24 != psVar22 + (uVar18 & 3));
                  }
                  iVar20 = iVar20 + 1;
                  param_1 = (int)in_stack_00000018[2];
                } while (iVar20 < param_1);
              }
LAB_0c69a86c:
              iVar7 = iVar7 + 4;
              iVar8 = iVar8 + 0x10;
              pfVar10 = pfVar10 + 4;
            } while (iVar7 < (int)uVar21);
            iVar7 = (uVar21 - 1 >> 2) + 1;
            uVar18 = (uint)*in_stack_00000018;
            pfVar5 = pfVar5 + iVar7 * 4;
            iVar7 = iVar7 * 4;
          }
          pfVar10 = pfVar5;
          if (iVar7 < (int)uVar18) {
            do {
              iVar8 = iVar7 * param_1;
              pfVar10 = pfVar5 + 1;
              *pfVar5 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 * 4);
              param_1 = (int)in_stack_00000018[2];
              if (0 < param_1) {
                iVar9 = 0;
                do {
                  while ((iVar12 = iVar9 * in_stack_00000018[5] + iVar6, iVar12 < 0 ||
                         (in_stack_0000001c <= iVar12))) {
                    iVar9 = iVar9 + 1;
                    if (param_1 <= iVar9) goto LAB_0c69aa02;
                  }
                  uVar18 = (uint)in_stack_00000018[1];
                  pfVar13 = (float *)(in_stack_00000034 + uVar18 * iVar12 * 4);
                  uVar21 = (uVar18 << 0xe) >> 0x10;
                  psVar19 = (short *)(*(int *)(in_stack_00000030 + 8) + uVar18 * (iVar9 + iVar8) * 2
                                     );
                  if (uVar21 != 0) {
                    fVar29 = *pfVar5;
                    psVar25 = psVar19 + 4;
                    pfVar16 = pfVar13;
                    do {
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar25[-4] * in_s15) *
                                        *pfVar16;
                      *pfVar5 = fVar29;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar25[-3] * in_s15) *
                                        pfVar16[1];
                      *pfVar5 = fVar29;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar25[-2] * in_s15) *
                                        pfVar16[2];
                      *pfVar5 = fVar29;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)psVar25[-1] * in_s15) *
                                        pfVar16[3];
                      psVar25 = psVar25 + 4;
                      *pfVar5 = fVar29;
                      pfVar16 = pfVar16 + 4;
                    } while (psVar19 + (uVar21 - 1 & 0xffff) * 4 + 8 != psVar25);
                    uVar18 = (uint)in_stack_00000018[1];
                    psVar19 = psVar19 + uVar21 * 4;
                    pfVar13 = pfVar13 + uVar21 * 4;
                  }
                  if ((uVar18 & 3) != 0) {
                    fVar29 = *pfVar5;
                    pfVar16 = pfVar13 + (uVar18 & 3);
                    do {
                      fVar30 = *pfVar13;
                      pfVar13 = pfVar13 + 1;
                      fVar29 = fVar29 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * fVar30;
                      *pfVar5 = fVar29;
                      psVar19 = psVar19 + 1;
                    } while (pfVar13 != pfVar16);
                  }
                  param_1 = (int)in_stack_00000018[2];
                  iVar9 = iVar9 + 1;
                } while (iVar9 < param_1);
              }
LAB_0c69aa02:
              uVar18 = (uint)*in_stack_00000018;
              iVar7 = iVar7 + 1;
              pfVar5 = pfVar10;
            } while (iVar7 < (int)uVar18);
          }
          bVar28 = in_stack_0000006c != in_stack_00000064;
          pfVar5 = pfVar10;
          in_stack_00000064 = in_stack_00000064 + 1;
        } while (bVar28);
      }
      return;
    }
    iVar7 = (int)in_stack_00000018[3];
    in_stack_00000040 = (int)in_stack_00000018[4];
    in_stack_00000038 = iVar6 * iVar7 - in_stack_00000040;
    in_stack_0000003c = (iVar6 * iVar7 + iVar7) - in_stack_00000040;
    in_stack_00000044 = (in_stack_00000068 + 7) * iVar7 - in_stack_00000040;
    unaff_r10 = (float *)(in_stack_00000084 + uVar18 * (in_stack_00000068 + 7) * 4);
    param_2 = (float *)(in_stack_00000084 + iVar6 * uVar18 * 4);
    unaff_r7 = uVar18 & 0xfffffffc;
    in_stack_00000040 = (in_stack_00000068 + 6) * iVar7 - in_stack_00000040;
    in_stack_0000007c = (float *)(in_stack_00000084 + uVar18 * (in_stack_00000068 + 6) * 4);
    in_stack_00000078 = (float *)(in_stack_00000084 + (iVar6 * uVar18 + uVar18) * 4);
    in_stack_00000068 = iVar6;
    if (0 < (int)unaff_r7) break;
    iVar6 = 0;
  } while( true );
  in_r12 = in_stack_0000007c + 4;
  in_lr = in_stack_00000078 + 4;
  unaff_r6 = 0;
  in_stack_00000080 = unaff_r10;
  in_stack_00000074 = param_2;
  goto LAB_0c6997f2;
}


