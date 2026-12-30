// FUN_0c6a18f0 @ 0xc6a18f0  (thumb)

void FUN_0c6a18f0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,uint param_8,uint param_9,uint param_10,int param_11
                 ,undefined4 param_12,int param_13)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int unaff_r4;
  float *pfVar21;
  short *psVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  short *psVar27;
  int iVar28;
  float *pfVar29;
  int iVar30;
  short *psVar31;
  uint uVar32;
  int unaff_r11;
  ushort uVar33;
  int in_r12;
  short *psVar34;
  int iVar35;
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
  float fVar49;
  float in_s14;
  float in_s15;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  uint in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_00000050;
  uint in_stack_0000006c;
  
  while( true ) {
    iVar18 = param_4 + 0x10 + param_13;
    pfVar17 = (float *)(unaff_r4 * (param_8 + 3) + param_13);
    pfVar13 = (float *)(unaff_r4 * (param_8 + 2) + param_2);
    while( true ) {
      if (in_stack_0000006c <= param_9) break;
      iVar10 = unaff_r11 + 4;
      uVar14 = (uint)*(byte *)(param_6 + 0x12);
      iVar30 = unaff_r11 + 8;
      iVar35 = uVar14 * param_9;
      iVar19 = iVar35 + uVar14 * 2;
      *(undefined4 *)(in_r12 + -0x10) = *(undefined4 *)(*(int *)(param_6 + 0xc) + unaff_r11);
      *(undefined4 *)(in_r12 + -0xc) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar10);
      *(undefined4 *)(in_r12 + -8) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar30);
      iVar9 = unaff_r11 + 0xc;
      *(undefined4 *)(in_r12 + -4) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar9);
      *(undefined4 *)(iVar18 + -0x10) = *(undefined4 *)(*(int *)(param_6 + 0xc) + unaff_r11);
      *(undefined4 *)(iVar18 + -0xc) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar10);
      *(undefined4 *)(iVar18 + -8) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar30);
      *(undefined4 *)(iVar18 + -4) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar9);
      *pfVar13 = *(float *)(*(int *)(param_6 + 0xc) + unaff_r11);
      pfVar13[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar10);
      pfVar13[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar30);
      pfVar13[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar9);
      *pfVar17 = *(float *)(*(int *)(param_6 + 0xc) + unaff_r11);
      pfVar17[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar10);
      pfVar17[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar30);
      pfVar17[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar9);
      for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)(param_6 + 0x12); iVar9 = iVar9 + 1) {
        iVar30 = iVar9 * (uint)*(byte *)(param_6 + 0x15);
        iVar10 = iVar30 + in_stack_00000048;
        iVar24 = iVar30 + param_1;
        iVar28 = iVar30 + in_stack_00000050;
        iVar30 = iVar30 + in_stack_00000044;
        if (iVar30 < 0) {
          bVar3 = false;
        }
        else if (iVar30 < (int)param_10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar10 < 0) {
          bVar4 = false;
        }
        else if (iVar10 < (int)param_10) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar24 < 0) {
          bVar5 = false;
        }
        else if (iVar24 < (int)param_10) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar28 < 0) {
          bVar6 = false;
        }
        else if (iVar28 < (int)param_10) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar32 = (uint)*(byte *)(param_6 + 0x11);
        param_7 = (float *)(param_11 + iVar30 * uVar32 * 4);
        pfVar20 = (float *)(param_11 + iVar10 * uVar32 * 4);
        pfVar25 = (float *)(param_11 + iVar24 * uVar32 * 4);
        pfVar21 = (float *)(param_11 + iVar28 * uVar32 * 4);
        iVar30 = *(int *)(param_6 + 8);
        psVar31 = (short *)(iVar30 + uVar32 * (iVar35 + iVar9) * 2);
        psVar22 = (short *)(iVar30 + uVar32 * (uVar14 + iVar35 + iVar9) * 2);
        psVar7 = (short *)(iVar30 + uVar32 * (iVar19 + iVar9) * 2);
        psVar8 = (short *)(iVar30 + uVar32 * (uVar14 + iVar19 + iVar9) * 2);
        uVar16 = (uint)(*(byte *)(param_6 + 0x11) >> 2);
        uVar32 = uVar16;
        psVar11 = psVar22;
        psVar12 = psVar7;
        psVar27 = psVar8;
        psVar34 = psVar31;
        while( true ) {
          if (uVar32 == 0) break;
          fVar55 = in_s14 + (float)(longlong)(int)*psVar34 * in_s15;
          fVar54 = in_s14 + (float)(longlong)(int)*psVar11 * in_s15;
          fVar53 = in_s14 + (float)(longlong)(int)*psVar12 * in_s15;
          fVar52 = in_s14 + (float)(longlong)(int)*psVar27 * in_s15;
          fVar51 = in_s14 + (float)(longlong)(int)psVar34[1] * in_s15;
          fVar50 = in_s14 + (float)(longlong)(int)psVar11[1] * in_s15;
          fVar46 = in_s14 + (float)(longlong)(int)psVar12[1] * in_s15;
          fVar43 = in_s14 + (float)(longlong)(int)psVar27[1] * in_s15;
          fVar45 = in_s14 + (float)(longlong)(int)psVar34[2] * in_s15;
          fVar49 = in_s14 + (float)(longlong)(int)psVar11[2] * in_s15;
          fVar48 = in_s14 + (float)(longlong)(int)psVar12[2] * in_s15;
          fVar36 = in_s14 + (float)(longlong)(int)psVar27[2] * in_s15;
          fVar37 = in_s14 + (float)(longlong)(int)psVar34[3] * in_s15;
          fVar38 = in_s14 + (float)(longlong)(int)psVar11[3] * in_s15;
          fVar39 = in_s14 + (float)(longlong)(int)psVar12[3] * in_s15;
          fVar40 = in_s14 + (float)(longlong)(int)psVar27[3] * in_s15;
          if (bVar3) {
            fVar41 = *(float *)(in_r12 + -0x10) + *param_7 * fVar55;
            *(float *)(in_r12 + -0x10) = fVar41;
            fVar42 = *(float *)(in_r12 + -0xc) + *param_7 * fVar54;
            *(float *)(in_r12 + -0xc) = fVar42;
            fVar44 = *(float *)(in_r12 + -8) + *param_7 * fVar53;
            *(float *)(in_r12 + -8) = fVar44;
            fVar47 = *(float *)(in_r12 + -4) + *param_7 * fVar52;
            *(float *)(in_r12 + -4) = fVar47;
            fVar41 = fVar41 + param_7[1] * fVar51;
            *(float *)(in_r12 + -0x10) = fVar41;
            fVar42 = fVar42 + param_7[1] * fVar50;
            *(float *)(in_r12 + -0xc) = fVar42;
            fVar44 = fVar44 + param_7[1] * fVar46;
            *(float *)(in_r12 + -8) = fVar44;
            fVar47 = fVar47 + param_7[1] * fVar43;
            *(float *)(in_r12 + -4) = fVar47;
            fVar41 = fVar41 + param_7[2] * fVar45;
            *(float *)(in_r12 + -0x10) = fVar41;
            fVar42 = fVar42 + param_7[2] * fVar49;
            *(float *)(in_r12 + -0xc) = fVar42;
            fVar44 = fVar44 + param_7[2] * fVar48;
            *(float *)(in_r12 + -8) = fVar44;
            fVar47 = fVar47 + param_7[2] * fVar36;
            *(float *)(in_r12 + -4) = fVar47;
            *(float *)(in_r12 + -0x10) = fVar41 + param_7[3] * fVar37;
            *(float *)(in_r12 + -0xc) = fVar42 + param_7[3] * fVar38;
            *(float *)(in_r12 + -8) = fVar44 + param_7[3] * fVar39;
            *(float *)(in_r12 + -4) = fVar47 + param_7[3] * fVar40;
            param_7 = param_7 + 4;
          }
          if (bVar4) {
            fVar41 = *(float *)(iVar18 + -0x10) + *pfVar20 * fVar55;
            *(float *)(iVar18 + -0x10) = fVar41;
            fVar42 = *(float *)(iVar18 + -0xc) + *pfVar20 * fVar54;
            *(float *)(iVar18 + -0xc) = fVar42;
            fVar44 = *(float *)(iVar18 + -8) + *pfVar20 * fVar53;
            *(float *)(iVar18 + -8) = fVar44;
            fVar47 = *(float *)(iVar18 + -4) + *pfVar20 * fVar52;
            *(float *)(iVar18 + -4) = fVar47;
            fVar41 = fVar41 + pfVar20[1] * fVar51;
            *(float *)(iVar18 + -0x10) = fVar41;
            fVar42 = fVar42 + pfVar20[1] * fVar50;
            *(float *)(iVar18 + -0xc) = fVar42;
            fVar44 = fVar44 + pfVar20[1] * fVar46;
            *(float *)(iVar18 + -8) = fVar44;
            fVar47 = fVar47 + pfVar20[1] * fVar43;
            *(float *)(iVar18 + -4) = fVar47;
            fVar41 = fVar41 + pfVar20[2] * fVar45;
            *(float *)(iVar18 + -0x10) = fVar41;
            fVar42 = fVar42 + pfVar20[2] * fVar49;
            *(float *)(iVar18 + -0xc) = fVar42;
            fVar44 = fVar44 + pfVar20[2] * fVar48;
            *(float *)(iVar18 + -8) = fVar44;
            fVar47 = fVar47 + pfVar20[2] * fVar36;
            *(float *)(iVar18 + -4) = fVar47;
            *(float *)(iVar18 + -0x10) = fVar41 + pfVar20[3] * fVar37;
            *(float *)(iVar18 + -0xc) = fVar42 + pfVar20[3] * fVar38;
            *(float *)(iVar18 + -8) = fVar44 + pfVar20[3] * fVar39;
            *(float *)(iVar18 + -4) = fVar47 + pfVar20[3] * fVar40;
            pfVar20 = pfVar20 + 4;
          }
          if (bVar5) {
            fVar41 = *pfVar13 + *pfVar25 * fVar55;
            *pfVar13 = fVar41;
            fVar42 = pfVar13[1] + *pfVar25 * fVar54;
            pfVar13[1] = fVar42;
            fVar44 = pfVar13[2] + *pfVar25 * fVar53;
            pfVar13[2] = fVar44;
            fVar47 = pfVar13[3] + *pfVar25 * fVar52;
            pfVar13[3] = fVar47;
            fVar41 = fVar41 + pfVar25[1] * fVar51;
            *pfVar13 = fVar41;
            fVar42 = fVar42 + pfVar25[1] * fVar50;
            pfVar13[1] = fVar42;
            fVar44 = fVar44 + pfVar25[1] * fVar46;
            pfVar13[2] = fVar44;
            fVar47 = fVar47 + pfVar25[1] * fVar43;
            pfVar13[3] = fVar47;
            fVar41 = fVar41 + pfVar25[2] * fVar45;
            *pfVar13 = fVar41;
            fVar42 = fVar42 + pfVar25[2] * fVar49;
            pfVar13[1] = fVar42;
            fVar44 = fVar44 + pfVar25[2] * fVar48;
            pfVar13[2] = fVar44;
            fVar47 = fVar47 + pfVar25[2] * fVar36;
            pfVar13[3] = fVar47;
            *pfVar13 = fVar41 + pfVar25[3] * fVar37;
            pfVar13[1] = fVar42 + pfVar25[3] * fVar38;
            pfVar13[2] = fVar44 + pfVar25[3] * fVar39;
            pfVar13[3] = fVar47 + pfVar25[3] * fVar40;
            pfVar25 = pfVar25 + 4;
          }
          if (bVar6) {
            fVar55 = *pfVar17 + *pfVar21 * fVar55;
            *pfVar17 = fVar55;
            fVar54 = pfVar17[1] + *pfVar21 * fVar54;
            pfVar17[1] = fVar54;
            fVar53 = pfVar17[2] + *pfVar21 * fVar53;
            pfVar17[2] = fVar53;
            fVar52 = pfVar17[3] + *pfVar21 * fVar52;
            pfVar17[3] = fVar52;
            fVar55 = fVar55 + pfVar21[1] * fVar51;
            *pfVar17 = fVar55;
            fVar54 = fVar54 + pfVar21[1] * fVar50;
            pfVar17[1] = fVar54;
            fVar53 = fVar53 + pfVar21[1] * fVar46;
            pfVar17[2] = fVar53;
            fVar52 = fVar52 + pfVar21[1] * fVar43;
            pfVar17[3] = fVar52;
            fVar55 = fVar55 + pfVar21[2] * fVar45;
            *pfVar17 = fVar55;
            fVar54 = fVar54 + pfVar21[2] * fVar49;
            pfVar17[1] = fVar54;
            fVar53 = fVar53 + pfVar21[2] * fVar48;
            pfVar17[2] = fVar53;
            fVar52 = fVar52 + pfVar21[2] * fVar36;
            pfVar17[3] = fVar52;
            *pfVar17 = fVar55 + pfVar21[3] * fVar37;
            pfVar17[1] = fVar54 + pfVar21[3] * fVar38;
            pfVar17[2] = fVar53 + pfVar21[3] * fVar39;
            pfVar17[3] = fVar52 + pfVar21[3] * fVar40;
            pfVar21 = pfVar21 + 4;
          }
          uVar32 = uVar32 - 1 & 0xffff;
          psVar11 = psVar11 + 4;
          psVar12 = psVar12 + 4;
          psVar27 = psVar27 + 4;
          psVar34 = psVar34 + 4;
        }
        psVar31 = psVar31 + uVar16 * 4 + -1;
        psVar22 = psVar22 + uVar16 * 4 + -1;
        psVar7 = psVar7 + uVar16 * 4 + -1;
        psVar8 = psVar8 + uVar16 * 4 + -1;
        for (uVar33 = *(byte *)(param_6 + 0x11) & 3; uVar33 != 0; uVar33 = uVar33 - 1) {
          psVar31 = psVar31 + 1;
          psVar22 = psVar22 + 1;
          fVar46 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
          psVar7 = psVar7 + 1;
          fVar43 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          psVar8 = psVar8 + 1;
          fVar45 = in_s14 + (float)(longlong)(int)*psVar7 * in_s15;
          fVar49 = in_s14 + (float)(longlong)(int)*psVar8 * in_s15;
          if (bVar3) {
            *(float *)(in_r12 + -0x10) = *(float *)(in_r12 + -0x10) + *param_7 * fVar46;
            *(float *)(in_r12 + -0xc) = *(float *)(in_r12 + -0xc) + *param_7 * fVar43;
            *(float *)(in_r12 + -8) = *(float *)(in_r12 + -8) + *param_7 * fVar45;
            fVar48 = *param_7;
            param_7 = param_7 + 1;
            *(float *)(in_r12 + -4) = *(float *)(in_r12 + -4) + fVar48 * fVar49;
          }
          if (bVar4) {
            *(float *)(iVar18 + -0x10) = *(float *)(iVar18 + -0x10) + *pfVar20 * fVar46;
            *(float *)(iVar18 + -0xc) = *(float *)(iVar18 + -0xc) + *pfVar20 * fVar43;
            *(float *)(iVar18 + -8) = *(float *)(iVar18 + -8) + *pfVar20 * fVar45;
            fVar48 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            *(float *)(iVar18 + -4) = *(float *)(iVar18 + -4) + fVar48 * fVar49;
          }
          if (bVar5) {
            *pfVar13 = *pfVar13 + *pfVar25 * fVar46;
            pfVar13[1] = pfVar13[1] + *pfVar25 * fVar43;
            pfVar13[2] = pfVar13[2] + *pfVar25 * fVar45;
            fVar48 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            pfVar13[3] = pfVar13[3] + fVar48 * fVar49;
          }
          if (bVar6) {
            *pfVar17 = *pfVar17 + *pfVar21 * fVar46;
            pfVar17[1] = pfVar17[1] + *pfVar21 * fVar43;
            pfVar17[2] = pfVar17[2] + *pfVar21 * fVar45;
            fVar46 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            pfVar17[3] = pfVar17[3] + fVar46 * fVar49;
          }
        }
      }
      unaff_r11 = unaff_r11 + 0x10;
      param_9 = param_9 + 4;
      in_r12 = in_r12 + 0x10;
      iVar18 = iVar18 + 0x10;
      pfVar17 = pfVar17 + 4;
      pfVar13 = pfVar13 + 4;
    }
    pfVar20 = (float *)(iVar18 + -0x10);
    pfVar25 = (float *)(in_r12 + -0x10);
    for (; param_9 < *(byte *)(param_6 + 0x10); param_9 = param_9 + 1) {
      bVar1 = *(byte *)(param_6 + 0x12);
      *pfVar25 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
      *pfVar20 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
      *pfVar13 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
      *pfVar17 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
      for (iVar18 = 0; iVar18 < (int)(uint)*(byte *)(param_6 + 0x12); iVar18 = iVar18 + 1) {
        iVar35 = iVar18 * (uint)*(byte *)(param_6 + 0x15);
        iVar19 = iVar35 + in_stack_00000048;
        iVar9 = iVar35 + param_1;
        iVar30 = iVar35 + in_stack_00000050;
        iVar35 = iVar35 + in_stack_00000044;
        if (iVar35 < 0) {
          bVar3 = false;
        }
        else if (iVar35 < (int)param_10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (iVar19 < 0) {
          bVar4 = false;
        }
        else if (iVar19 < (int)param_10) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (iVar9 < 0) {
          bVar5 = false;
        }
        else if (iVar9 < (int)param_10) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (iVar30 < 0) {
          bVar6 = false;
        }
        else if (iVar30 < (int)param_10) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar14 = (uint)*(byte *)(param_6 + 0x11);
        pfVar21 = (float *)(param_11 + iVar35 * uVar14 * 4);
        pfVar23 = (float *)(param_11 + iVar19 * uVar14 * 4);
        pfVar26 = (float *)(param_11 + iVar9 * uVar14 * 4);
        pfVar29 = (float *)(param_11 + iVar30 * uVar14 * 4);
        bVar2 = *(byte *)(param_6 + 0x11) >> 2;
        psVar31 = (short *)(*(int *)(param_6 + 8) + uVar14 * (iVar18 + bVar1 * param_9) * 2);
        psVar22 = psVar31;
        for (uVar33 = (ushort)bVar2; uVar33 != 0; uVar33 = uVar33 - 1) {
          fVar46 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
          fVar43 = in_s14 + (float)(longlong)(int)psVar22[1] * in_s15;
          fVar45 = in_s14 + (float)(longlong)(int)psVar22[2] * in_s15;
          fVar49 = in_s14 + (float)(longlong)(int)psVar22[3] * in_s15;
          if (bVar3) {
            fVar48 = *pfVar25 + *pfVar21 * fVar46;
            *pfVar25 = fVar48;
            fVar48 = fVar48 + pfVar21[1] * fVar43;
            *pfVar25 = fVar48;
            fVar48 = fVar48 + pfVar21[2] * fVar45;
            *pfVar25 = fVar48;
            *pfVar25 = fVar48 + pfVar21[3] * fVar49;
            pfVar21 = pfVar21 + 4;
          }
          if (bVar4) {
            fVar48 = *pfVar20 + *pfVar23 * fVar46;
            *pfVar20 = fVar48;
            fVar48 = fVar48 + pfVar23[1] * fVar43;
            *pfVar20 = fVar48;
            fVar48 = fVar48 + pfVar23[2] * fVar45;
            *pfVar20 = fVar48;
            *pfVar20 = fVar48 + pfVar23[3] * fVar49;
            pfVar23 = pfVar23 + 4;
          }
          if (bVar5) {
            fVar48 = *pfVar13 + *pfVar26 * fVar46;
            *pfVar13 = fVar48;
            fVar48 = fVar48 + pfVar26[1] * fVar43;
            *pfVar13 = fVar48;
            fVar48 = fVar48 + pfVar26[2] * fVar45;
            *pfVar13 = fVar48;
            *pfVar13 = fVar48 + pfVar26[3] * fVar49;
            pfVar26 = pfVar26 + 4;
          }
          if (bVar6) {
            fVar46 = *pfVar17 + *pfVar29 * fVar46;
            *pfVar17 = fVar46;
            fVar46 = fVar46 + pfVar29[1] * fVar43;
            *pfVar17 = fVar46;
            fVar46 = fVar46 + pfVar29[2] * fVar45;
            *pfVar17 = fVar46;
            *pfVar17 = fVar46 + pfVar29[3] * fVar49;
            pfVar29 = pfVar29 + 4;
          }
          psVar22 = psVar22 + 4;
        }
        psVar31 = psVar31 + (short)(ushort)bVar2 * 4 + -1;
        for (uVar33 = *(byte *)(param_6 + 0x11) & 3; uVar33 != 0; uVar33 = uVar33 - 1) {
          psVar31 = psVar31 + 1;
          fVar46 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
          if (bVar3) {
            fVar43 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar25 = *pfVar25 + fVar43 * fVar46;
          }
          if (bVar4) {
            fVar43 = *pfVar23;
            pfVar23 = pfVar23 + 1;
            *pfVar20 = *pfVar20 + fVar43 * fVar46;
          }
          if (bVar5) {
            fVar43 = *pfVar26;
            pfVar26 = pfVar26 + 1;
            *pfVar13 = *pfVar13 + fVar43 * fVar46;
          }
          if (bVar6) {
            fVar43 = *pfVar29;
            pfVar29 = pfVar29 + 1;
            *pfVar17 = *pfVar17 + fVar43 * fVar46;
          }
        }
      }
      pfVar17 = pfVar17 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar20 = pfVar20 + 1;
      pfVar25 = pfVar25 + 1;
    }
    param_8 = param_8 + 4;
    uVar14 = (uint)*(byte *)(param_6 + 0x10);
    if (in_stack_00000040 <= param_8) break;
    unaff_r11 = 0;
    uVar32 = (uint)*(byte *)(param_6 + 0x13);
    uVar16 = (uint)*(byte *)(param_6 + 0x14);
    param_9 = 0;
    in_stack_00000044 = uVar32 * param_8 - uVar16;
    iVar18 = uVar32 * param_8 + uVar32;
    in_stack_00000048 = iVar18 - uVar16;
    iVar18 = iVar18 + uVar32;
    param_1 = iVar18 - uVar16;
    in_stack_00000050 = (uVar32 + iVar18) - uVar16;
    in_stack_0000006c = uVar14 & 0xfc;
    unaff_r4 = uVar14 * 4;
    in_r12 = unaff_r4 * param_8 + param_13 + 0x10;
    param_4 = param_8 * unaff_r4 + unaff_r4;
    param_2 = param_13;
  }
  pfVar17 = (float *)(param_13 + uVar14 * in_stack_00000040 * 4);
  for (; param_8 < param_10; param_8 = param_8 + 1) {
    iVar35 = 0;
    iVar18 = param_8 * *(byte *)(param_6 + 0x13) - (uint)*(byte *)(param_6 + 0x14);
    bVar1 = *(byte *)(param_6 + 0x10);
    for (uVar14 = 0; uVar14 < (bVar1 & 0xfc); uVar14 = uVar14 + 4) {
      uVar32 = (uint)*(byte *)(param_6 + 0x12);
      iVar19 = uVar14 * uVar32;
      iVar9 = iVar19 + uVar32 * 2;
      *pfVar17 = *(float *)(*(int *)(param_6 + 0xc) + iVar35);
      pfVar17[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar35 + 4);
      pfVar17[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar35 + 8);
      pfVar17[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar35 + 0xc);
      for (iVar30 = 0; iVar30 < (int)(uint)*(byte *)(param_6 + 0x12); iVar30 = iVar30 + 1) {
        iVar10 = iVar30 * (uint)*(byte *)(param_6 + 0x15) + iVar18;
        if ((-1 < iVar10) && (iVar10 < (int)param_10)) {
          uVar16 = (uint)*(byte *)(param_6 + 0x11);
          pfVar20 = (float *)(param_11 + uVar16 * iVar10 * 4);
          iVar10 = *(int *)(param_6 + 8);
          psVar11 = (short *)(iVar10 + uVar16 * (iVar19 + iVar30) * 2);
          psVar12 = (short *)(iVar10 + uVar16 * (uVar32 + iVar19 + iVar30) * 2);
          psVar34 = (short *)(iVar10 + uVar16 * (iVar9 + iVar30) * 2);
          uVar15 = (uint)(*(byte *)(param_6 + 0x11) >> 2);
          psVar27 = (short *)(iVar10 + uVar16 * (uVar32 + iVar9 + iVar30) * 2);
          pfVar13 = pfVar20;
          uVar16 = uVar15;
          psVar31 = psVar27;
          psVar22 = psVar34;
          psVar7 = psVar12;
          psVar8 = psVar11;
          while( true ) {
            if (uVar16 == 0) break;
            fVar46 = *pfVar17 + (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * *pfVar13;
            *pfVar17 = fVar46;
            fVar43 = pfVar17[1] + (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar13;
            pfVar17[1] = fVar43;
            fVar45 = pfVar17[2] + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) * *pfVar13;
            pfVar17[2] = fVar45;
            fVar49 = pfVar17[3] + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar13;
            pfVar17[3] = fVar49;
            fVar46 = fVar46 + (in_s14 + (float)(longlong)(int)psVar8[1] * in_s15) * pfVar13[1];
            *pfVar17 = fVar46;
            fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) * pfVar13[1];
            pfVar17[1] = fVar43;
            fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar22[1] * in_s15) * pfVar13[1];
            pfVar17[2] = fVar45;
            fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)psVar31[1] * in_s15) * pfVar13[1];
            pfVar17[3] = fVar49;
            fVar46 = fVar46 + (in_s14 + (float)(longlong)(int)psVar8[2] * in_s15) * pfVar13[2];
            *pfVar17 = fVar46;
            fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) * pfVar13[2];
            pfVar17[1] = fVar43;
            fVar45 = fVar45 + (in_s14 + (float)(longlong)(int)psVar22[2] * in_s15) * pfVar13[2];
            pfVar17[2] = fVar45;
            fVar49 = fVar49 + (in_s14 + (float)(longlong)(int)psVar31[2] * in_s15) * pfVar13[2];
            pfVar17[3] = fVar49;
            *pfVar17 = fVar46 + (in_s14 + (float)(longlong)(int)psVar8[3] * in_s15) * pfVar13[3];
            pfVar17[1] = fVar43 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) * pfVar13[3];
            pfVar17[2] = fVar45 + (in_s14 + (float)(longlong)(int)psVar22[3] * in_s15) * pfVar13[3];
            pfVar17[3] = fVar49 + (in_s14 + (float)(longlong)(int)psVar31[3] * in_s15) * pfVar13[3];
            uVar16 = uVar16 - 1 & 0xffff;
            pfVar13 = pfVar13 + 4;
            psVar31 = psVar31 + 4;
            psVar22 = psVar22 + 4;
            psVar7 = psVar7 + 4;
            psVar8 = psVar8 + 4;
          }
          bVar2 = *(byte *)(param_6 + 0x11);
          pfVar13 = pfVar20 + uVar15 * 4;
          for (uVar16 = 0; (bVar2 & 3) != uVar16; uVar16 = uVar16 + 1) {
            *pfVar17 = *pfVar17 +
                       (in_s14 + (float)(longlong)(int)psVar11[uVar15 * 4 + uVar16] * in_s15) *
                       *pfVar13;
            pfVar17[1] = pfVar17[1] +
                         (in_s14 + (float)(longlong)(int)psVar12[uVar15 * 4 + uVar16] * in_s15) *
                         *pfVar13;
            pfVar17[2] = pfVar17[2] +
                         (in_s14 + (float)(longlong)(int)psVar34[uVar15 * 4 + uVar16] * in_s15) *
                         *pfVar13;
            pfVar17[3] = pfVar17[3] +
                         (in_s14 + (float)(longlong)(int)psVar27[uVar15 * 4 + uVar16] * in_s15) *
                         *pfVar13;
            pfVar13 = pfVar13 + 1;
          }
        }
      }
      iVar35 = iVar35 + 0x10;
      pfVar17 = pfVar17 + 4;
    }
    for (; uVar14 < *(byte *)(param_6 + 0x10); uVar14 = uVar14 + 1) {
      bVar1 = *(byte *)(param_6 + 0x12);
      *pfVar17 = *(float *)(*(int *)(param_6 + 0xc) + uVar14 * 4);
      for (iVar35 = 0; iVar35 < (int)(uint)*(byte *)(param_6 + 0x12); iVar35 = iVar35 + 1) {
        iVar19 = iVar35 * (uint)*(byte *)(param_6 + 0x15) + iVar18;
        if ((-1 < iVar19) && (iVar19 < (int)param_10)) {
          bVar2 = *(byte *)(param_6 + 0x11);
          pfVar20 = (float *)(param_11 + (uint)bVar2 * iVar19 * 4);
          uVar16 = (uint)(bVar2 >> 2);
          psVar22 = (short *)(*(int *)(param_6 + 8) + (uint)bVar2 * (iVar35 + uVar14 * bVar1) * 2);
          psVar31 = psVar22;
          pfVar13 = pfVar20;
          uVar32 = uVar16;
          while( true ) {
            if (uVar32 == 0) break;
            fVar46 = *pfVar17 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar13;
            *pfVar17 = fVar46;
            fVar46 = fVar46 + (in_s14 + (float)(longlong)(int)psVar31[1] * in_s15) * pfVar13[1];
            *pfVar17 = fVar46;
            fVar46 = fVar46 + (in_s14 + (float)(longlong)(int)psVar31[2] * in_s15) * pfVar13[2];
            *pfVar17 = fVar46;
            *pfVar17 = fVar46 + (in_s14 + (float)(longlong)(int)psVar31[3] * in_s15) * pfVar13[3];
            uVar32 = uVar32 - 1 & 0xffff;
            psVar31 = psVar31 + 4;
            pfVar13 = pfVar13 + 4;
          }
          pfVar20 = pfVar20 + uVar16 * 4;
          psVar22 = psVar22 + uVar16 * 4;
          psVar31 = psVar22 + (*(byte *)(param_6 + 0x11) & 3);
          for (; psVar22 != psVar31; psVar22 = psVar22 + 1) {
            fVar46 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            *pfVar17 = *pfVar17 + (in_s14 + (float)(longlong)(int)*psVar22 * in_s15) * fVar46;
          }
        }
      }
      pfVar17 = pfVar17 + 1;
    }
  }
  return;
}


