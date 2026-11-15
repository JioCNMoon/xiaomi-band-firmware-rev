// insert_message_in_dnd_on @ 0xc3f30c4  (thumb)

void insert_message_in_dnd_on(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  char *pcVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  char *pcVar29;
  char *pcVar30;
  float *unaff_r9;
  float *unaff_r10;
  float *in_r12;
  bool bVar32;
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
  float fVar45;
  float fVar46;
  float in_s14;
  float in_s15;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  char *pcStack00000004;
  int iStack00000008;
  int in_stack_0000000c;
  float *in_stack_00000010;
  short *in_stack_00000014;
  int in_stack_00000018;
  char *pcStack0000001c;
  int in_stack_00000020;
  char *in_stack_00000024;
  char *pcStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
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
  char *pcVar31;
  
code_r0x0c3f30c4:
  bVar32 = param_4 < in_stack_00000018;
  bVar2 = bVar32;
  if (param_3 < 0) goto LAB_0c3f3392;
LAB_0c3f30d8:
  bVar32 = bVar2;
  bVar2 = param_3 < in_stack_00000018;
  bVar3 = bVar2;
  if (param_2 < 0) goto LAB_0c3f339c;
LAB_0c3f30e8:
  bVar2 = bVar3;
  bVar3 = param_2 < in_stack_00000018;
  bVar1 = bVar3;
  if (param_1 < 0) goto LAB_0c3f33a6;
LAB_0c3f30fc:
  bVar3 = bVar1;
  pfStack00000070 = unaff_r9;
  pfStack00000074 = unaff_r10;
  pfStack0000006c = in_r12;
  if (param_1 < in_stack_00000018) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  do {
    uVar26 = (uint)in_stack_00000014[1];
    pfVar20 = (float *)(in_stack_00000034 + uVar26 * param_4 * 4);
    pfVar14 = (float *)(in_stack_00000034 + uVar26 * param_3 * 4);
    pfVar11 = (float *)(in_stack_00000034 + uVar26 * param_2 * 4);
    pfVar6 = (float *)(in_stack_00000034 + uVar26 * param_1 * 4);
    iStack00000008 =
         uVar26 * (in_stack_0000000c + in_stack_00000020) + *(int *)(in_stack_00000030 + 8);
    uVar27 = (uVar26 << 0xe) >> 0x10;
    if (uVar27 != 0) {
      iVar23 = iStack00000008 + 4;
      do {
        fVar38 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -4) * in_s15;
        fVar40 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -3) * in_s15;
        fVar42 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -2) * in_s15;
        fVar44 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -1) * in_s15;
        iVar23 = iVar23 + 4;
        if (bVar32) {
          fVar46 = pfStack0000006c[-1] + *pfVar20 * fVar38;
          pfStack0000006c[-1] = fVar46;
          fVar46 = fVar46 + pfVar20[1] * fVar40;
          pfStack0000006c[-1] = fVar46;
          fVar46 = fVar46 + pfVar20[2] * fVar42;
          pfStack0000006c[-1] = fVar46;
          pfStack0000006c[-1] = fVar46 + pfVar20[3] * fVar44;
          pfVar20 = pfVar20 + 4;
        }
        if (bVar2) {
          fVar46 = in_stack_00000010[-1] + *pfVar14 * fVar38;
          in_stack_00000010[-1] = fVar46;
          fVar46 = fVar46 + pfVar14[1] * fVar40;
          in_stack_00000010[-1] = fVar46;
          fVar46 = fVar46 + pfVar14[2] * fVar42;
          in_stack_00000010[-1] = fVar46;
          in_stack_00000010[-1] = fVar46 + pfVar14[3] * fVar44;
          pfVar14 = pfVar14 + 4;
        }
        if (bVar3) {
          fVar46 = pfStack00000074[-1] + *pfVar11 * fVar38;
          pfStack00000074[-1] = fVar46;
          fVar46 = fVar46 + pfVar11[1] * fVar40;
          pfStack00000074[-1] = fVar46;
          fVar46 = fVar46 + pfVar11[2] * fVar42;
          pfStack00000074[-1] = fVar46;
          pfStack00000074[-1] = fVar46 + pfVar11[3] * fVar44;
          pfVar11 = pfVar11 + 4;
        }
        if (bVar1) {
          fVar38 = pfStack00000070[-1] + *pfVar6 * fVar38;
          pfStack00000070[-1] = fVar38;
          fVar38 = fVar38 + pfVar6[1] * fVar40;
          pfStack00000070[-1] = fVar38;
          fVar38 = fVar38 + pfVar6[2] * fVar42;
          pfStack00000070[-1] = fVar38;
          pfStack00000070[-1] = fVar38 + pfVar6[3] * fVar44;
          pfVar6 = pfVar6 + 4;
        }
      } while (iStack00000008 + (uVar27 - 1 & 0xffff) * 4 + 8 != iVar23);
      iStack00000008 = iStack00000008 + uVar27 * 4;
      uVar26 = (uint)in_stack_00000014[1];
    }
    if ((uVar26 & 3) != 0) {
      pcVar24 = (char *)(iStack00000008 + -1);
      do {
        pcVar24 = pcVar24 + 1;
        fVar38 = in_s14 + (float)(longlong)(int)*pcVar24 * in_s15;
        if (bVar32) {
          fVar40 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          pfStack0000006c[-1] = pfStack0000006c[-1] + fVar40 * fVar38;
        }
        if (bVar2) {
          fVar40 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          in_stack_00000010[-1] = in_stack_00000010[-1] + fVar40 * fVar38;
        }
        if (bVar3) {
          fVar40 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          pfStack00000074[-1] = pfStack00000074[-1] + fVar40 * fVar38;
        }
        if (bVar1) {
          fVar40 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfStack00000070[-1] = pfStack00000070[-1] + fVar40 * fVar38;
        }
      } while ((char *)(iStack00000008 + ((uVar26 & 3) - 1 & 0xffff)) != pcVar24);
    }
    iVar23 = (int)in_stack_00000014[2];
    in_stack_0000000c = in_stack_0000000c + 1;
    pfStack00000078 = in_stack_00000010;
    unaff_r9 = pfStack00000070;
    unaff_r10 = pfStack00000074;
    in_r12 = pfStack0000006c;
    if (iVar23 <= in_stack_0000000c) {
      do {
        uVar26 = (uint)*in_stack_00000014;
        in_stack_00000024 = (char *)((int)in_stack_00000024 + 1);
        if ((int)uVar26 <= (int)in_stack_00000024) {
          do {
            iVar15 = in_stack_00000068 + 4;
            if (in_stack_00000064 <= iVar15) {
              in_stack_0000003c = in_stack_00000064;
              in_stack_00000038 = (float *)(in_stack_0000007c + uVar26 * in_stack_00000064 * 4);
              if (in_stack_00000084 <= in_stack_00000064) {
                return;
              }
              goto LAB_0c3f33ee;
            }
            iVar16 = (int)in_stack_00000014[3];
            in_stack_00000040 = (int)in_stack_00000014[4];
            in_stack_00000038 = (float *)(iVar15 * iVar16 - in_stack_00000040);
            in_stack_0000003c = (iVar15 * iVar16 + iVar16) - in_stack_00000040;
            in_stack_00000044 = (in_stack_00000068 + 7) * iVar16 - in_stack_00000040;
            in_stack_00000040 = (in_stack_00000068 + 6) * iVar16 - in_stack_00000040;
            pfStack00000074 = (float *)(in_stack_0000007c + uVar26 * (in_stack_00000068 + 6) * 4);
            pfStack00000070 = (float *)(in_stack_0000007c + uVar26 * (in_stack_00000068 + 7) * 4);
            pfStack0000006c = (float *)(in_stack_0000007c + iVar15 * uVar26 * 4);
            pfStack00000078 = (float *)(in_stack_0000007c + (iVar15 * uVar26 + uVar26) * 4);
            uVar27 = uVar26 & 0xfffffffc;
            if ((int)uVar27 < 1) {
              in_stack_00000024 = (char *)0x0;
            }
            else {
              iStack0000005c = 0;
              pfVar6 = pfStack00000074;
              pfVar11 = pfStack00000078;
              pfVar14 = pfStack0000006c;
              pfVar20 = pfStack00000070;
              do {
                iVar16 = iVar23 * (iStack0000005c + 2);
                iVar7 = iVar23 * (iStack0000005c + 3);
                iVar8 = iStack0000005c * iVar23;
                iVar9 = iStack0000005c * iVar23 + iVar23;
                *pfVar14 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iStack0000005c * 4);
                iVar18 = iStack0000005c * 4;
                iVar12 = iVar18 + 4;
                iVar23 = iVar18 + 8;
                pfVar14[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
                iVar22 = iVar18 + 0xc;
                pfVar14[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar23);
                pfVar14[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar22);
                *pfVar11 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar18);
                pfVar11[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
                pfVar11[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar23);
                pfVar11[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar22);
                *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar18);
                pfVar6[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
                pfVar6[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar23);
                pfVar6[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar22);
                *pfVar20 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar18);
                pfVar20[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar12);
                pfVar20[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar23);
                pfVar20[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar22);
                iVar23 = (int)in_stack_00000014[2];
                if (0 < iVar23) {
                  iStack0000002c = 0;
                  do {
                    iVar22 = iStack0000002c * in_stack_00000014[5];
                    iVar18 = iVar22 + in_stack_0000003c;
                    iVar12 = iVar22 + in_stack_00000040;
                    iVar23 = iVar22 + in_stack_00000044;
                    iVar22 = iVar22 + (int)in_stack_00000038;
                    bVar32 = -1 < iVar22 && iVar22 < in_stack_00000018;
                    if (iVar18 < 0) {
                      bVar2 = false;
                      bVar3 = false;
                      if (iVar12 < 0) goto LAB_0c3f33b6;
LAB_0c3f28c0:
                      bVar2 = bVar3;
                      bVar3 = iVar12 < in_stack_00000018;
                      if (-1 < iVar23) goto LAB_0c3f28d2;
LAB_0c3f33c0:
                      bVar1 = false;
                    }
                    else {
                      bVar2 = iVar18 < in_stack_00000018;
                      bVar3 = bVar2;
                      if (-1 < iVar12) goto LAB_0c3f28c0;
LAB_0c3f33b6:
                      bVar3 = false;
                      if (iVar23 < 0) goto LAB_0c3f33c0;
LAB_0c3f28d2:
                      bVar1 = iVar23 < in_stack_00000018;
                    }
                    uVar26 = (uint)in_stack_00000014[1];
                    pfVar19 = (float *)(in_stack_00000034 + uVar26 * iVar22 * 4);
                    pfVar13 = (float *)(in_stack_00000034 + uVar26 * iVar18 * 4);
                    pfVar10 = (float *)(in_stack_00000034 + uVar26 * iVar12 * 4);
                    pfVar5 = (float *)(in_stack_00000034 + uVar26 * iVar23 * 4);
                    iVar23 = *(int *)(in_stack_00000030 + 8);
                    in_stack_00000020 = uVar26 * (iVar8 + iStack0000002c) + iVar23;
                    pcStack0000001c = (char *)(uVar26 * (iVar9 + iStack0000002c) + iVar23);
                    pcStack00000028 = (char *)(uVar26 * (iVar16 + iStack0000002c) + iVar23);
                    in_stack_00000024 = (char *)(uVar26 * (iVar7 + iStack0000002c) + iVar23);
                    uVar28 = (uVar26 << 0xe) >> 0x10;
                    if (uVar28 != 0) {
                      iVar23 = in_stack_00000020 + 4;
                      pcVar24 = pcStack00000028;
                      pcVar21 = pcStack0000001c;
                      pcVar25 = in_stack_00000024;
                      do {
                        pcStack00000004 = pcVar25 + 4;
                        fVar52 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -4) * in_s15;
                        fVar51 = in_s14 + (float)(longlong)(int)*pcVar21 * in_s15;
                        fVar50 = in_s14 + (float)(longlong)(int)*pcVar24 * in_s15;
                        fVar49 = in_s14 + (float)(longlong)(int)*pcVar25 * in_s15;
                        fVar48 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -3) * in_s15;
                        fVar47 = in_s14 + (float)(longlong)(int)pcVar21[1] * in_s15;
                        fVar38 = in_s14 + (float)(longlong)(int)pcVar24[1] * in_s15;
                        fVar40 = in_s14 + (float)(longlong)(int)pcVar25[1] * in_s15;
                        fVar42 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -2) * in_s15;
                        fVar44 = in_s14 + (float)(longlong)(int)pcVar21[2] * in_s15;
                        fVar36 = in_s14 + (float)(longlong)(int)pcVar24[3] * in_s15;
                        fVar46 = in_s14 + (float)(longlong)(int)pcVar24[2] * in_s15;
                        fVar33 = in_s14 + (float)(longlong)(int)pcVar25[2] * in_s15;
                        fVar34 = in_s14 + (float)(longlong)(int)*(char *)(iVar23 + -1) * in_s15;
                        fVar35 = in_s14 + (float)(longlong)(int)pcVar21[3] * in_s15;
                        fVar37 = in_s14 + (float)(longlong)(int)pcVar25[3] * in_s15;
                        if (bVar32) {
                          fVar39 = *pfVar14 + *pfVar19 * fVar52;
                          *pfVar14 = fVar39;
                          fVar41 = pfVar14[1] + *pfVar19 * fVar51;
                          pfVar14[1] = fVar41;
                          fVar43 = pfVar14[2] + *pfVar19 * fVar50;
                          pfVar14[2] = fVar43;
                          fVar45 = pfVar14[3] + *pfVar19 * fVar49;
                          pfVar14[3] = fVar45;
                          fVar39 = fVar39 + pfVar19[1] * fVar48;
                          *pfVar14 = fVar39;
                          fVar41 = fVar41 + pfVar19[1] * fVar47;
                          pfVar14[1] = fVar41;
                          fVar43 = fVar43 + pfVar19[1] * fVar38;
                          pfVar14[2] = fVar43;
                          fVar45 = fVar45 + pfVar19[1] * fVar40;
                          pfVar14[3] = fVar45;
                          fVar39 = fVar39 + pfVar19[2] * fVar42;
                          *pfVar14 = fVar39;
                          fVar41 = fVar41 + pfVar19[2] * fVar44;
                          pfVar14[1] = fVar41;
                          fVar43 = fVar43 + pfVar19[2] * fVar46;
                          pfVar14[2] = fVar43;
                          fVar45 = fVar45 + pfVar19[2] * fVar33;
                          pfVar14[3] = fVar45;
                          *pfVar14 = fVar39 + pfVar19[3] * fVar34;
                          pfVar14[1] = fVar41 + pfVar19[3] * fVar35;
                          pfVar14[2] = fVar43 + pfVar19[3] * fVar36;
                          pfVar14[3] = fVar45 + pfVar19[3] * fVar37;
                          pfVar19 = pfVar19 + 4;
                        }
                        if (bVar2) {
                          fVar39 = *pfVar11 + *pfVar13 * fVar52;
                          *pfVar11 = fVar39;
                          fVar41 = pfVar11[1] + *pfVar13 * fVar51;
                          pfVar11[1] = fVar41;
                          fVar43 = pfVar11[2] + *pfVar13 * fVar50;
                          pfVar11[2] = fVar43;
                          fVar45 = pfVar11[3] + *pfVar13 * fVar49;
                          pfVar11[3] = fVar45;
                          fVar39 = fVar39 + pfVar13[1] * fVar48;
                          *pfVar11 = fVar39;
                          fVar41 = fVar41 + pfVar13[1] * fVar47;
                          pfVar11[1] = fVar41;
                          fVar43 = fVar43 + pfVar13[1] * fVar38;
                          pfVar11[2] = fVar43;
                          fVar45 = fVar45 + pfVar13[1] * fVar40;
                          pfVar11[3] = fVar45;
                          fVar39 = fVar39 + pfVar13[2] * fVar42;
                          *pfVar11 = fVar39;
                          fVar41 = fVar41 + pfVar13[2] * fVar44;
                          pfVar11[1] = fVar41;
                          fVar43 = fVar43 + pfVar13[2] * fVar46;
                          pfVar11[2] = fVar43;
                          fVar45 = fVar45 + pfVar13[2] * fVar33;
                          pfVar11[3] = fVar45;
                          *pfVar11 = fVar39 + pfVar13[3] * fVar34;
                          pfVar11[1] = fVar41 + pfVar13[3] * fVar35;
                          pfVar11[2] = fVar43 + pfVar13[3] * fVar36;
                          pfVar11[3] = fVar45 + pfVar13[3] * fVar37;
                          pfVar13 = pfVar13 + 4;
                        }
                        if (bVar3) {
                          fVar39 = *pfVar6 + *pfVar10 * fVar52;
                          *pfVar6 = fVar39;
                          fVar41 = pfVar6[1] + *pfVar10 * fVar51;
                          pfVar6[1] = fVar41;
                          fVar43 = pfVar6[2] + *pfVar10 * fVar50;
                          pfVar6[2] = fVar43;
                          fVar45 = pfVar6[3] + *pfVar10 * fVar49;
                          pfVar6[3] = fVar45;
                          fVar39 = fVar39 + pfVar10[1] * fVar48;
                          *pfVar6 = fVar39;
                          fVar41 = fVar41 + pfVar10[1] * fVar47;
                          pfVar6[1] = fVar41;
                          fVar43 = fVar43 + pfVar10[1] * fVar38;
                          pfVar6[2] = fVar43;
                          fVar45 = fVar45 + pfVar10[1] * fVar40;
                          pfVar6[3] = fVar45;
                          fVar39 = fVar39 + pfVar10[2] * fVar42;
                          *pfVar6 = fVar39;
                          fVar41 = fVar41 + pfVar10[2] * fVar44;
                          pfVar6[1] = fVar41;
                          fVar43 = fVar43 + pfVar10[2] * fVar46;
                          pfVar6[2] = fVar43;
                          fVar45 = fVar45 + pfVar10[2] * fVar33;
                          pfVar6[3] = fVar45;
                          *pfVar6 = fVar39 + pfVar10[3] * fVar34;
                          pfVar6[1] = fVar41 + pfVar10[3] * fVar35;
                          pfVar6[2] = fVar43 + pfVar10[3] * fVar36;
                          pfVar6[3] = fVar45 + pfVar10[3] * fVar37;
                          pfVar10 = pfVar10 + 4;
                        }
                        if (bVar1) {
                          fVar52 = *pfVar20 + *pfVar5 * fVar52;
                          *pfVar20 = fVar52;
                          fVar51 = pfVar20[1] + *pfVar5 * fVar51;
                          pfVar20[1] = fVar51;
                          fVar50 = pfVar20[2] + *pfVar5 * fVar50;
                          pfVar20[2] = fVar50;
                          fVar49 = pfVar20[3] + *pfVar5 * fVar49;
                          pfVar20[3] = fVar49;
                          fVar52 = fVar52 + pfVar5[1] * fVar48;
                          *pfVar20 = fVar52;
                          fVar51 = fVar51 + pfVar5[1] * fVar47;
                          pfVar20[1] = fVar51;
                          fVar50 = fVar50 + pfVar5[1] * fVar38;
                          pfVar20[2] = fVar50;
                          fVar49 = fVar49 + pfVar5[1] * fVar40;
                          pfVar20[3] = fVar49;
                          fVar52 = fVar52 + pfVar5[2] * fVar42;
                          *pfVar20 = fVar52;
                          fVar51 = fVar51 + pfVar5[2] * fVar44;
                          pfVar20[1] = fVar51;
                          fVar50 = fVar50 + pfVar5[2] * fVar46;
                          pfVar20[2] = fVar50;
                          fVar49 = fVar49 + pfVar5[2] * fVar33;
                          pfVar20[3] = fVar49;
                          *pfVar20 = fVar52 + pfVar5[3] * fVar34;
                          pfVar20[1] = fVar51 + pfVar5[3] * fVar35;
                          pfVar20[2] = fVar50 + pfVar5[3] * fVar36;
                          pfVar20[3] = fVar49 + pfVar5[3] * fVar37;
                          pfVar5 = pfVar5 + 4;
                        }
                        iVar23 = iVar23 + 4;
                        pcVar24 = pcVar24 + 4;
                        pcVar21 = pcVar21 + 4;
                        pcVar25 = pcStack00000004;
                      } while (in_stack_00000020 + (uVar28 - 1 & 0xffff) * 4 + 8 != iVar23);
                      in_stack_00000020 = in_stack_00000020 + uVar28 * 4;
                      pcStack0000001c = pcStack0000001c + uVar28 * 4;
                      pcStack00000028 = pcStack00000028 + uVar28 * 4;
                      in_stack_00000024 = in_stack_00000024 + uVar28 * 4;
                      uVar26 = (uint)in_stack_00000014[1];
                    }
                    if ((uVar26 & 3) != 0) {
                      pcStack0000001c = pcStack0000001c + -1;
                      pcStack00000028 = pcStack00000028 + -1;
                      in_stack_00000024 = in_stack_00000024 + -1;
                      pcVar24 = (char *)(in_stack_00000020 + -1);
                      do {
                        pcVar24 = pcVar24 + 1;
                        pcStack0000001c = pcStack0000001c + 1;
                        pcStack00000028 = pcStack00000028 + 1;
                        fVar38 = in_s14 + (float)(longlong)(int)*pcVar24 * in_s15;
                        in_stack_00000024 = in_stack_00000024 + 1;
                        fVar40 = in_s14 + (float)(longlong)(int)*pcStack0000001c * in_s15;
                        fVar42 = in_s14 + (float)(longlong)(int)*pcStack00000028 * in_s15;
                        fVar44 = in_s14 + (float)(longlong)(int)*in_stack_00000024 * in_s15;
                        if (bVar32) {
                          *pfVar14 = *pfVar14 + *pfVar19 * fVar38;
                          pfVar14[1] = pfVar14[1] + *pfVar19 * fVar40;
                          pfVar14[2] = pfVar14[2] + *pfVar19 * fVar42;
                          fVar46 = *pfVar19;
                          pfVar19 = pfVar19 + 1;
                          pfVar14[3] = pfVar14[3] + fVar46 * fVar44;
                        }
                        if (bVar2) {
                          *pfVar11 = *pfVar11 + *pfVar13 * fVar38;
                          pfVar11[1] = pfVar11[1] + *pfVar13 * fVar40;
                          pfVar11[2] = pfVar11[2] + *pfVar13 * fVar42;
                          fVar46 = *pfVar13;
                          pfVar13 = pfVar13 + 1;
                          pfVar11[3] = pfVar11[3] + fVar46 * fVar44;
                        }
                        if (bVar3) {
                          *pfVar6 = *pfVar6 + *pfVar10 * fVar38;
                          pfVar6[1] = pfVar6[1] + *pfVar10 * fVar40;
                          pfVar6[2] = pfVar6[2] + *pfVar10 * fVar42;
                          fVar46 = *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          pfVar6[3] = pfVar6[3] + fVar46 * fVar44;
                        }
                        if (bVar1) {
                          *pfVar20 = *pfVar20 + *pfVar5 * fVar38;
                          pfVar20[1] = pfVar20[1] + *pfVar5 * fVar40;
                          pfVar20[2] = pfVar20[2] + *pfVar5 * fVar42;
                          fVar38 = *pfVar5;
                          pfVar5 = pfVar5 + 1;
                          pfVar20[3] = pfVar20[3] + fVar38 * fVar44;
                        }
                      } while ((char *)(in_stack_00000020 + ((uVar26 & 3) - 1 & 0xffff)) != pcVar24)
                      ;
                    }
                    iVar23 = (int)in_stack_00000014[2];
                    iStack0000002c = iStack0000002c + 1;
                  } while (iStack0000002c < iVar23);
                }
                iStack0000005c = iStack0000005c + 4;
                pfVar6 = pfVar6 + 4;
                pfVar11 = pfVar11 + 4;
                pfVar14 = pfVar14 + 4;
                pfVar20 = pfVar20 + 4;
              } while (iStack0000005c < (int)uVar27);
              iVar16 = (uVar27 - 1 >> 2) + 1;
              pfStack0000006c = pfStack0000006c + iVar16 * 4;
              pfStack00000078 = pfStack00000078 + iVar16 * 4;
              pfStack00000074 = pfStack00000074 + iVar16 * 4;
              pfStack00000070 = pfStack00000070 + iVar16 * 4;
              in_stack_00000024 = (char *)(iVar16 * 4);
              uVar26 = (uint)*in_stack_00000014;
            }
            in_stack_00000068 = iVar15;
          } while ((int)uVar26 <= (int)in_stack_00000024);
        }
        in_stack_00000020 = (int)in_stack_00000024 * iVar23;
        in_r12 = pfStack0000006c + 1;
        *pfStack0000006c =
             *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)in_stack_00000024 * 4);
        in_stack_00000010 = pfStack00000078 + 1;
        *pfStack00000078 =
             *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)in_stack_00000024 * 4);
        unaff_r10 = pfStack00000074 + 1;
        *pfStack00000074 =
             *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)in_stack_00000024 * 4);
        unaff_r9 = pfStack00000070 + 1;
        *pfStack00000070 =
             *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)in_stack_00000024 * 4);
        iVar23 = (int)in_stack_00000014[2];
        pfStack00000078 = in_stack_00000010;
        pfStack00000070 = unaff_r9;
        pfStack00000074 = unaff_r10;
        pfStack0000006c = in_r12;
      } while (iVar23 < 1);
      in_stack_0000000c = 0;
    }
    param_4 = in_stack_0000000c * in_stack_00000014[5];
    param_3 = param_4 + in_stack_0000003c;
    param_2 = param_4 + in_stack_00000040;
    param_1 = param_4 + in_stack_00000044;
    param_4 = param_4 + (int)in_stack_00000038;
    if (-1 < param_4) goto code_r0x0c3f30c4;
    bVar32 = false;
    bVar2 = false;
    if (-1 < param_3) goto LAB_0c3f30d8;
LAB_0c3f3392:
    bVar2 = false;
    bVar3 = false;
    if (-1 < param_2) goto LAB_0c3f30e8;
LAB_0c3f339c:
    bVar3 = false;
    bVar1 = false;
    if (-1 < param_1) goto LAB_0c3f30fc;
LAB_0c3f33a6:
    bVar1 = false;
    pfStack00000070 = unaff_r9;
    pfStack00000074 = unaff_r10;
    pfStack0000006c = in_r12;
  } while( true );
LAB_0c3f33ee:
  uVar27 = uVar26 & 0xfffffffc;
  iVar15 = in_stack_0000003c * in_stack_00000014[3] - (int)in_stack_00000014[4];
  if ((int)uVar27 < 1) {
    iVar16 = 0;
  }
  else {
    pcStack00000028 = (char *)0x0;
    in_stack_00000024 = (char *)0x0;
    pfVar6 = in_stack_00000038;
    do {
      *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028);
      iVar16 = iVar23 * ((int)in_stack_00000024 + 2);
      iVar7 = iVar23 * ((int)in_stack_00000024 + 3);
      iVar8 = (int)in_stack_00000024 * iVar23;
      iVar9 = (int)in_stack_00000024 * iVar23 + iVar23;
      pfVar6[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 4);
      pfVar6[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 8);
      pfVar6[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + (int)pcStack00000028 + 0xc);
      iVar23 = (int)in_stack_00000014[2];
      if (0 < iVar23) {
        iVar12 = 0;
        do {
          while ((iVar18 = iVar12 * in_stack_00000014[5] + iVar15, -1 < iVar18 &&
                 (iVar18 < in_stack_00000018))) {
            uVar26 = (uint)in_stack_00000014[1];
            pfVar11 = (float *)(in_stack_00000034 + uVar26 * iVar18 * 4);
            iVar23 = *(int *)(in_stack_00000030 + 8);
            uVar28 = (uVar26 << 0xe) >> 0x10;
            pcVar29 = (char *)(uVar26 * (iVar8 + iVar12) + iVar23);
            pcVar21 = (char *)(uVar26 * (iVar9 + iVar12) + iVar23);
            pcVar24 = (char *)(uVar26 * (iVar16 + iVar12) + iVar23);
            pcVar25 = (char *)(uVar26 * (iVar7 + iVar12) + iVar23);
            if (uVar28 != 0) {
              fVar38 = *pfVar6;
              fVar40 = pfVar6[1];
              fVar42 = pfVar6[2];
              fVar44 = pfVar6[3];
              pcVar17 = pcVar29 + 4;
              pcVar31 = pcVar24;
              pcVar30 = pcVar25;
              pfVar14 = pfVar11;
              pcVar4 = pcVar21;
              do {
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar17[-4] * in_s15) * *pfVar14;
                *pfVar6 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*pcVar4 * in_s15) * *pfVar14;
                pfVar6[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)*pcVar31 * in_s15) * *pfVar14;
                pfVar6[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)*pcVar30 * in_s15) * *pfVar14;
                pfVar6[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar17[-3] * in_s15) * pfVar14[1]
                ;
                *pfVar6 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar4[1] * in_s15) * pfVar14[1];
                pfVar6[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)pcVar31[1] * in_s15) * pfVar14[1];
                pfVar6[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)pcVar30[1] * in_s15) * pfVar14[1];
                pfVar6[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar17[-2] * in_s15) * pfVar14[2]
                ;
                *pfVar6 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar4[2] * in_s15) * pfVar14[2];
                pfVar6[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)pcVar31[2] * in_s15) * pfVar14[2];
                pfVar6[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)pcVar30[2] * in_s15) * pfVar14[2];
                pfVar6[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar17[-1] * in_s15) * pfVar14[3]
                ;
                *pfVar6 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)pcVar4[3] * in_s15) * pfVar14[3];
                pfVar6[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)pcVar31[3] * in_s15) * pfVar14[3];
                pfVar6[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)pcVar30[3] * in_s15) * pfVar14[3];
                pcVar17 = pcVar17 + 4;
                pfVar6[3] = fVar44;
                pcVar31 = pcVar31 + 4;
                pcVar30 = pcVar30 + 4;
                pfVar14 = pfVar14 + 4;
                pcVar4 = pcVar4 + 4;
              } while (pcVar29 + (uVar28 - 1 & 0xffff) * 4 + 8 != pcVar17);
              uVar26 = (uint)in_stack_00000014[1];
              pcVar29 = pcVar29 + uVar28 * 4;
              pcVar21 = pcVar21 + uVar28 * 4;
              pcVar24 = pcVar24 + uVar28 * 4;
              pcVar25 = pcVar25 + uVar28 * 4;
              pfVar11 = pfVar11 + uVar28 * 4;
            }
            if ((uVar26 & 3) != 0) {
              fVar38 = *pfVar6;
              fVar40 = pfVar6[1];
              fVar42 = pfVar6[2];
              fVar44 = pfVar6[3];
              pcVar31 = pcVar29;
              do {
                pcVar30 = pcVar31 + 1;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*pcVar31 * in_s15) * *pfVar11;
                *pfVar6 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*pcVar21 * in_s15) * *pfVar11;
                pfVar6[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)*pcVar24 * in_s15) * *pfVar11;
                pfVar6[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)*pcVar25 * in_s15) * *pfVar11;
                pfVar6[3] = fVar44;
                pfVar11 = pfVar11 + 1;
                pcVar31 = pcVar30;
                pcVar24 = pcVar24 + 1;
                pcVar21 = pcVar21 + 1;
                pcVar25 = pcVar25 + 1;
              } while (pcVar30 != pcVar29 + (uVar26 & 3));
            }
            iVar12 = iVar12 + 1;
            iVar23 = (int)in_stack_00000014[2];
            if (iVar23 <= iVar12) goto LAB_0c3f37ec;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar23);
      }
LAB_0c3f37ec:
      pcStack00000028 = (char *)((int)pcStack00000028 + 0x10);
      in_stack_00000024 = (char *)((int)in_stack_00000024 + 4);
      pfVar6 = pfVar6 + 4;
    } while ((int)in_stack_00000024 < (int)uVar27);
    iVar16 = (uVar27 - 1 >> 2) + 1;
    in_stack_00000038 = in_stack_00000038 + iVar16 * 4;
    uVar26 = (uint)*in_stack_00000014;
    iVar16 = iVar16 * 4;
  }
  if (iVar16 < (int)uVar26) {
    do {
      iVar7 = iVar16 * iVar23;
      pfVar6 = in_stack_00000038 + 1;
      *in_stack_00000038 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar16 * 4);
      iVar23 = (int)in_stack_00000014[2];
      if (0 < iVar23) {
        iVar8 = 0;
        do {
          while ((iVar9 = iVar8 * in_stack_00000014[5] + iVar15, -1 < iVar9 &&
                 (iVar9 < in_stack_00000018))) {
            uVar26 = (uint)in_stack_00000014[1];
            pfVar11 = (float *)(in_stack_00000034 + uVar26 * iVar9 * 4);
            uVar27 = (uVar26 << 0xe) >> 0x10;
            pcVar24 = (char *)(uVar26 * (iVar8 + iVar7) + *(int *)(in_stack_00000030 + 8));
            if (uVar27 != 0) {
              fVar38 = *in_stack_00000038;
              pcVar21 = pcVar24 + 4;
              pfVar14 = pfVar11;
              do {
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar21[-4] * in_s15) * *pfVar14;
                *in_stack_00000038 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar21[-3] * in_s15) * pfVar14[1]
                ;
                *in_stack_00000038 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar21[-2] * in_s15) * pfVar14[2]
                ;
                *in_stack_00000038 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)pcVar21[-1] * in_s15) * pfVar14[3]
                ;
                pcVar21 = pcVar21 + 4;
                *in_stack_00000038 = fVar38;
                pfVar14 = pfVar14 + 4;
              } while (pcVar24 + (uVar27 - 1 & 0xffff) * 4 + 8 != pcVar21);
              uVar26 = (uint)in_stack_00000014[1];
              pcVar24 = pcVar24 + uVar27 * 4;
              pfVar11 = pfVar11 + uVar27 * 4;
            }
            if ((uVar26 & 3) != 0) {
              fVar38 = *in_stack_00000038;
              pcVar21 = pcVar24;
              do {
                pcVar25 = pcVar21 + 1;
                fVar40 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*pcVar21 * in_s15) * fVar40;
                *in_stack_00000038 = fVar38;
                pcVar21 = pcVar25;
              } while (pcVar25 != pcVar24 + (uVar26 & 3));
            }
            iVar23 = (int)in_stack_00000014[2];
            iVar8 = iVar8 + 1;
            if (iVar23 <= iVar8) goto LAB_0c3f397a;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar23);
      }
LAB_0c3f397a:
      uVar26 = (uint)*in_stack_00000014;
      iVar16 = iVar16 + 1;
      in_stack_00000038 = pfVar6;
    } while (iVar16 < (int)uVar26);
  }
  bVar32 = in_stack_00000080 == in_stack_0000003c;
  in_stack_0000003c = in_stack_0000003c + 1;
  if (bVar32) {
    return;
  }
  goto LAB_0c3f33ee;
}


