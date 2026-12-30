// FUN_0c6a1a6c @ 0xc6a1a6c  (thumb)

void FUN_0c6a1a6c(uint param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,uint param_8,uint param_9,uint param_10,int param_11
                 ,int param_12,int param_13,int param_14,int param_15,int param_16,int param_17,
                 undefined4 param_18,int param_19,undefined4 param_20,uint param_21,int param_22,
                 int param_23,int param_24,int param_25)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  int unaff_r4;
  float *pfVar20;
  int unaff_r5;
  float *pfVar21;
  float *pfVar22;
  int unaff_r6;
  float *pfVar23;
  float *pfVar24;
  short *psVar25;
  int unaff_r7;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  int unaff_r11;
  ushort uVar30;
  float *in_r12;
  short *psVar31;
  uint uVar32;
  int iVar33;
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
  float fVar47;
  float in_s14;
  float in_s15;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  int in_stack_00000064;
  int in_stack_00000068;
  uint in_stack_0000006c;
  
  do {
    if (unaff_r7 < (int)param_1) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    while( true ) {
      uVar32 = (uint)*(byte *)(param_6 + 0x11);
      param_7 = (float *)(param_11 + unaff_r4 * uVar32 * 4);
      pfVar21 = (float *)(param_11 + unaff_r5 * uVar32 * 4);
      pfVar23 = (float *)(param_11 + unaff_r6 * uVar32 * 4);
      pfVar26 = (float *)(param_11 + unaff_r7 * uVar32 * 4);
      iVar29 = *(int *)(param_6 + 8);
      psVar7 = (short *)(iVar29 + uVar32 * (param_14 + param_12) * 2);
      psVar8 = (short *)(iVar29 + uVar32 * (in_stack_00000064 + param_12) * 2);
      psVar9 = (short *)(iVar29 + uVar32 * (param_19 + param_12) * 2);
      psVar10 = (short *)(iVar29 + uVar32 * (in_stack_00000068 + param_12) * 2);
      uVar11 = (uint)(*(byte *)(param_6 + 0x11) >> 2);
      uVar32 = uVar11;
      psVar14 = psVar8;
      psVar15 = psVar9;
      psVar25 = psVar10;
      psVar31 = psVar7;
      while( true ) {
        if (uVar32 == 0) break;
        fVar53 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
        fVar52 = in_s14 + (float)(longlong)(int)*psVar14 * in_s15;
        fVar51 = in_s14 + (float)(longlong)(int)*psVar15 * in_s15;
        fVar50 = in_s14 + (float)(longlong)(int)*psVar25 * in_s15;
        fVar49 = in_s14 + (float)(longlong)(int)psVar31[1] * in_s15;
        fVar48 = in_s14 + (float)(longlong)(int)psVar14[1] * in_s15;
        fVar44 = in_s14 + (float)(longlong)(int)psVar15[1] * in_s15;
        fVar41 = in_s14 + (float)(longlong)(int)psVar25[1] * in_s15;
        fVar43 = in_s14 + (float)(longlong)(int)psVar31[2] * in_s15;
        fVar47 = in_s14 + (float)(longlong)(int)psVar14[2] * in_s15;
        fVar46 = in_s14 + (float)(longlong)(int)psVar15[2] * in_s15;
        fVar34 = in_s14 + (float)(longlong)(int)psVar25[2] * in_s15;
        fVar35 = in_s14 + (float)(longlong)(int)psVar31[3] * in_s15;
        fVar36 = in_s14 + (float)(longlong)(int)psVar14[3] * in_s15;
        fVar37 = in_s14 + (float)(longlong)(int)psVar15[3] * in_s15;
        fVar38 = in_s14 + (float)(longlong)(int)psVar25[3] * in_s15;
        if (param_15 != 0) {
          fVar39 = in_r12[-4] + *param_7 * fVar53;
          in_r12[-4] = fVar39;
          fVar40 = in_r12[-3] + *param_7 * fVar52;
          in_r12[-3] = fVar40;
          fVar42 = in_r12[-2] + *param_7 * fVar51;
          in_r12[-2] = fVar42;
          fVar45 = in_r12[-1] + *param_7 * fVar50;
          in_r12[-1] = fVar45;
          fVar39 = fVar39 + param_7[1] * fVar49;
          in_r12[-4] = fVar39;
          fVar40 = fVar40 + param_7[1] * fVar48;
          in_r12[-3] = fVar40;
          fVar42 = fVar42 + param_7[1] * fVar44;
          in_r12[-2] = fVar42;
          fVar45 = fVar45 + param_7[1] * fVar41;
          in_r12[-1] = fVar45;
          fVar39 = fVar39 + param_7[2] * fVar43;
          in_r12[-4] = fVar39;
          fVar40 = fVar40 + param_7[2] * fVar47;
          in_r12[-3] = fVar40;
          fVar42 = fVar42 + param_7[2] * fVar46;
          in_r12[-2] = fVar42;
          fVar45 = fVar45 + param_7[2] * fVar34;
          in_r12[-1] = fVar45;
          in_r12[-4] = fVar39 + param_7[3] * fVar35;
          in_r12[-3] = fVar40 + param_7[3] * fVar36;
          in_r12[-2] = fVar42 + param_7[3] * fVar37;
          in_r12[-1] = fVar45 + param_7[3] * fVar38;
          param_7 = param_7 + 4;
        }
        if (param_16 != 0) {
          fVar39 = *(float *)(param_4 + -0x10) + *pfVar21 * fVar53;
          *(float *)(param_4 + -0x10) = fVar39;
          fVar40 = *(float *)(param_4 + -0xc) + *pfVar21 * fVar52;
          *(float *)(param_4 + -0xc) = fVar40;
          fVar42 = *(float *)(param_4 + -8) + *pfVar21 * fVar51;
          *(float *)(param_4 + -8) = fVar42;
          fVar45 = *(float *)(param_4 + -4) + *pfVar21 * fVar50;
          *(float *)(param_4 + -4) = fVar45;
          fVar39 = fVar39 + pfVar21[1] * fVar49;
          *(float *)(param_4 + -0x10) = fVar39;
          fVar40 = fVar40 + pfVar21[1] * fVar48;
          *(float *)(param_4 + -0xc) = fVar40;
          fVar42 = fVar42 + pfVar21[1] * fVar44;
          *(float *)(param_4 + -8) = fVar42;
          fVar45 = fVar45 + pfVar21[1] * fVar41;
          *(float *)(param_4 + -4) = fVar45;
          fVar39 = fVar39 + pfVar21[2] * fVar43;
          *(float *)(param_4 + -0x10) = fVar39;
          fVar40 = fVar40 + pfVar21[2] * fVar47;
          *(float *)(param_4 + -0xc) = fVar40;
          fVar42 = fVar42 + pfVar21[2] * fVar46;
          *(float *)(param_4 + -8) = fVar42;
          fVar45 = fVar45 + pfVar21[2] * fVar34;
          *(float *)(param_4 + -4) = fVar45;
          *(float *)(param_4 + -0x10) = fVar39 + pfVar21[3] * fVar35;
          *(float *)(param_4 + -0xc) = fVar40 + pfVar21[3] * fVar36;
          *(float *)(param_4 + -8) = fVar42 + pfVar21[3] * fVar37;
          *(float *)(param_4 + -4) = fVar45 + pfVar21[3] * fVar38;
          pfVar21 = pfVar21 + 4;
        }
        if (param_17 != 0) {
          fVar39 = param_3[-4] + *pfVar23 * fVar53;
          param_3[-4] = fVar39;
          fVar40 = param_3[-3] + *pfVar23 * fVar52;
          param_3[-3] = fVar40;
          fVar42 = param_3[-2] + *pfVar23 * fVar51;
          param_3[-2] = fVar42;
          fVar45 = param_3[-1] + *pfVar23 * fVar50;
          param_3[-1] = fVar45;
          fVar39 = fVar39 + pfVar23[1] * fVar49;
          param_3[-4] = fVar39;
          fVar40 = fVar40 + pfVar23[1] * fVar48;
          param_3[-3] = fVar40;
          fVar42 = fVar42 + pfVar23[1] * fVar44;
          param_3[-2] = fVar42;
          fVar45 = fVar45 + pfVar23[1] * fVar41;
          param_3[-1] = fVar45;
          fVar39 = fVar39 + pfVar23[2] * fVar43;
          param_3[-4] = fVar39;
          fVar40 = fVar40 + pfVar23[2] * fVar47;
          param_3[-3] = fVar40;
          fVar42 = fVar42 + pfVar23[2] * fVar46;
          param_3[-2] = fVar42;
          fVar45 = fVar45 + pfVar23[2] * fVar34;
          param_3[-1] = fVar45;
          param_3[-4] = fVar39 + pfVar23[3] * fVar35;
          param_3[-3] = fVar40 + pfVar23[3] * fVar36;
          param_3[-2] = fVar42 + pfVar23[3] * fVar37;
          param_3[-1] = fVar45 + pfVar23[3] * fVar38;
          pfVar23 = pfVar23 + 4;
        }
        if (bVar3) {
          fVar53 = param_2[-4] + *pfVar26 * fVar53;
          param_2[-4] = fVar53;
          fVar52 = param_2[-3] + *pfVar26 * fVar52;
          param_2[-3] = fVar52;
          fVar51 = param_2[-2] + *pfVar26 * fVar51;
          param_2[-2] = fVar51;
          fVar50 = param_2[-1] + *pfVar26 * fVar50;
          param_2[-1] = fVar50;
          fVar53 = fVar53 + pfVar26[1] * fVar49;
          param_2[-4] = fVar53;
          fVar52 = fVar52 + pfVar26[1] * fVar48;
          param_2[-3] = fVar52;
          fVar51 = fVar51 + pfVar26[1] * fVar44;
          param_2[-2] = fVar51;
          fVar50 = fVar50 + pfVar26[1] * fVar41;
          param_2[-1] = fVar50;
          fVar53 = fVar53 + pfVar26[2] * fVar43;
          param_2[-4] = fVar53;
          fVar52 = fVar52 + pfVar26[2] * fVar47;
          param_2[-3] = fVar52;
          fVar51 = fVar51 + pfVar26[2] * fVar46;
          param_2[-2] = fVar51;
          fVar50 = fVar50 + pfVar26[2] * fVar34;
          param_2[-1] = fVar50;
          param_2[-4] = fVar53 + pfVar26[3] * fVar35;
          param_2[-3] = fVar52 + pfVar26[3] * fVar36;
          param_2[-2] = fVar51 + pfVar26[3] * fVar37;
          param_2[-1] = fVar50 + pfVar26[3] * fVar38;
          pfVar26 = pfVar26 + 4;
        }
        uVar32 = uVar32 - 1 & 0xffff;
        psVar14 = psVar14 + 4;
        psVar15 = psVar15 + 4;
        psVar25 = psVar25 + 4;
        psVar31 = psVar31 + 4;
      }
      psVar7 = psVar7 + uVar11 * 4 + -1;
      psVar8 = psVar8 + uVar11 * 4 + -1;
      psVar9 = psVar9 + uVar11 * 4 + -1;
      psVar10 = psVar10 + uVar11 * 4 + -1;
      for (uVar30 = *(byte *)(param_6 + 0x11) & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
        psVar7 = psVar7 + 1;
        psVar8 = psVar8 + 1;
        fVar44 = in_s14 + (float)(longlong)(int)*psVar7 * in_s15;
        psVar9 = psVar9 + 1;
        fVar41 = in_s14 + (float)(longlong)(int)*psVar8 * in_s15;
        psVar10 = psVar10 + 1;
        fVar43 = in_s14 + (float)(longlong)(int)*psVar9 * in_s15;
        fVar47 = in_s14 + (float)(longlong)(int)*psVar10 * in_s15;
        if (param_15 != 0) {
          in_r12[-4] = in_r12[-4] + *param_7 * fVar44;
          in_r12[-3] = in_r12[-3] + *param_7 * fVar41;
          in_r12[-2] = in_r12[-2] + *param_7 * fVar43;
          fVar46 = *param_7;
          param_7 = param_7 + 1;
          in_r12[-1] = in_r12[-1] + fVar46 * fVar47;
        }
        if (param_16 != 0) {
          *(float *)(param_4 + -0x10) = *(float *)(param_4 + -0x10) + *pfVar21 * fVar44;
          *(float *)(param_4 + -0xc) = *(float *)(param_4 + -0xc) + *pfVar21 * fVar41;
          *(float *)(param_4 + -8) = *(float *)(param_4 + -8) + *pfVar21 * fVar43;
          fVar46 = *pfVar21;
          pfVar21 = pfVar21 + 1;
          *(float *)(param_4 + -4) = *(float *)(param_4 + -4) + fVar46 * fVar47;
        }
        if (param_17 != 0) {
          param_3[-4] = param_3[-4] + *pfVar23 * fVar44;
          param_3[-3] = param_3[-3] + *pfVar23 * fVar41;
          param_3[-2] = param_3[-2] + *pfVar23 * fVar43;
          fVar46 = *pfVar23;
          pfVar23 = pfVar23 + 1;
          param_3[-1] = param_3[-1] + fVar46 * fVar47;
        }
        if (bVar3) {
          param_2[-4] = param_2[-4] + *pfVar26 * fVar44;
          param_2[-3] = param_2[-3] + *pfVar26 * fVar41;
          param_2[-2] = param_2[-2] + *pfVar26 * fVar43;
          fVar44 = *pfVar26;
          pfVar26 = pfVar26 + 1;
          param_2[-1] = param_2[-1] + fVar44 * fVar47;
        }
      }
      param_12 = param_12 + 1;
      while ((int)(uint)*(byte *)(param_6 + 0x12) <= param_12) {
        unaff_r11 = unaff_r11 + 0x10;
        param_9 = param_9 + 4;
        param_4 = param_4 + 0x10;
        pfVar23 = param_2;
        pfVar26 = param_3;
        pfVar21 = in_r12;
        while( true ) {
          in_r12 = pfVar21 + 4;
          param_3 = pfVar26 + 4;
          param_2 = pfVar23 + 4;
          if (param_9 < in_stack_0000006c) break;
          pfVar18 = (float *)(param_4 + -0x10);
          for (; param_9 < *(byte *)(param_6 + 0x10); param_9 = param_9 + 1) {
            bVar1 = *(byte *)(param_6 + 0x12);
            *pfVar21 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
            *pfVar18 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
            *pfVar26 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
            *pfVar23 = *(float *)(*(int *)(param_6 + 0xc) + param_9 * 4);
            for (iVar29 = 0; iVar29 < (int)(uint)*(byte *)(param_6 + 0x12); iVar29 = iVar29 + 1) {
              iVar33 = iVar29 * (uint)*(byte *)(param_6 + 0x15);
              iVar19 = iVar33 + param_23;
              iVar12 = iVar33 + param_24;
              iVar28 = iVar33 + param_25;
              iVar33 = iVar33 + param_22;
              if (iVar33 < 0) {
                bVar3 = false;
              }
              else if (iVar33 < (int)param_10) {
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
              if (iVar12 < 0) {
                bVar5 = false;
              }
              else if (iVar12 < (int)param_10) {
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
              pfVar20 = (float *)(param_11 + iVar33 * uVar32 * 4);
              pfVar22 = (float *)(param_11 + iVar19 * uVar32 * 4);
              pfVar24 = (float *)(param_11 + iVar12 * uVar32 * 4);
              pfVar27 = (float *)(param_11 + iVar28 * uVar32 * 4);
              bVar2 = *(byte *)(param_6 + 0x11) >> 2;
              psVar7 = (short *)(*(int *)(param_6 + 8) + uVar32 * (iVar29 + bVar1 * param_9) * 2);
              psVar8 = psVar7;
              for (uVar30 = (ushort)bVar2; uVar30 != 0; uVar30 = uVar30 - 1) {
                fVar44 = in_s14 + (float)(longlong)(int)*psVar8 * in_s15;
                fVar41 = in_s14 + (float)(longlong)(int)psVar8[1] * in_s15;
                fVar43 = in_s14 + (float)(longlong)(int)psVar8[2] * in_s15;
                fVar47 = in_s14 + (float)(longlong)(int)psVar8[3] * in_s15;
                if (bVar3) {
                  fVar46 = *pfVar21 + *pfVar20 * fVar44;
                  *pfVar21 = fVar46;
                  fVar46 = fVar46 + pfVar20[1] * fVar41;
                  *pfVar21 = fVar46;
                  fVar46 = fVar46 + pfVar20[2] * fVar43;
                  *pfVar21 = fVar46;
                  *pfVar21 = fVar46 + pfVar20[3] * fVar47;
                  pfVar20 = pfVar20 + 4;
                }
                if (bVar4) {
                  fVar46 = *pfVar18 + *pfVar22 * fVar44;
                  *pfVar18 = fVar46;
                  fVar46 = fVar46 + pfVar22[1] * fVar41;
                  *pfVar18 = fVar46;
                  fVar46 = fVar46 + pfVar22[2] * fVar43;
                  *pfVar18 = fVar46;
                  *pfVar18 = fVar46 + pfVar22[3] * fVar47;
                  pfVar22 = pfVar22 + 4;
                }
                if (bVar5) {
                  fVar46 = *pfVar26 + *pfVar24 * fVar44;
                  *pfVar26 = fVar46;
                  fVar46 = fVar46 + pfVar24[1] * fVar41;
                  *pfVar26 = fVar46;
                  fVar46 = fVar46 + pfVar24[2] * fVar43;
                  *pfVar26 = fVar46;
                  *pfVar26 = fVar46 + pfVar24[3] * fVar47;
                  pfVar24 = pfVar24 + 4;
                }
                if (bVar6) {
                  fVar44 = *pfVar23 + *pfVar27 * fVar44;
                  *pfVar23 = fVar44;
                  fVar44 = fVar44 + pfVar27[1] * fVar41;
                  *pfVar23 = fVar44;
                  fVar44 = fVar44 + pfVar27[2] * fVar43;
                  *pfVar23 = fVar44;
                  *pfVar23 = fVar44 + pfVar27[3] * fVar47;
                  pfVar27 = pfVar27 + 4;
                }
                psVar8 = psVar8 + 4;
              }
              psVar7 = psVar7 + (short)(ushort)bVar2 * 4 + -1;
              for (uVar30 = *(byte *)(param_6 + 0x11) & 3; uVar30 != 0; uVar30 = uVar30 - 1) {
                psVar7 = psVar7 + 1;
                fVar44 = in_s14 + (float)(longlong)(int)*psVar7 * in_s15;
                if (bVar3) {
                  fVar41 = *pfVar20;
                  pfVar20 = pfVar20 + 1;
                  *pfVar21 = *pfVar21 + fVar41 * fVar44;
                }
                if (bVar4) {
                  fVar41 = *pfVar22;
                  pfVar22 = pfVar22 + 1;
                  *pfVar18 = *pfVar18 + fVar41 * fVar44;
                }
                if (bVar5) {
                  fVar41 = *pfVar24;
                  pfVar24 = pfVar24 + 1;
                  *pfVar26 = *pfVar26 + fVar41 * fVar44;
                }
                if (bVar6) {
                  fVar41 = *pfVar27;
                  pfVar27 = pfVar27 + 1;
                  *pfVar23 = *pfVar23 + fVar41 * fVar44;
                }
              }
            }
            pfVar23 = pfVar23 + 1;
            pfVar26 = pfVar26 + 1;
            pfVar18 = pfVar18 + 1;
            pfVar21 = pfVar21 + 1;
          }
          uVar11 = param_8 + 4;
          uVar32 = (uint)*(byte *)(param_6 + 0x10);
          if (param_21 <= uVar11) {
            pfVar21 = (float *)(param_13 + uVar32 * param_21 * 4);
            for (param_8 = uVar11; param_8 < param_10; param_8 = param_8 + 1) {
              iVar33 = 0;
              iVar29 = param_8 * *(byte *)(param_6 + 0x13) - (uint)*(byte *)(param_6 + 0x14);
              bVar1 = *(byte *)(param_6 + 0x10);
              for (uVar32 = 0; uVar32 < (bVar1 & 0xfc); uVar32 = uVar32 + 4) {
                uVar11 = (uint)*(byte *)(param_6 + 0x12);
                iVar19 = uVar32 * uVar11;
                iVar12 = iVar19 + uVar11 * 2;
                *pfVar21 = *(float *)(*(int *)(param_6 + 0xc) + iVar33);
                pfVar21[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar33 + 4);
                pfVar21[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar33 + 8);
                pfVar21[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar33 + 0xc);
                for (iVar28 = 0; iVar28 < (int)(uint)*(byte *)(param_6 + 0x12); iVar28 = iVar28 + 1)
                {
                  iVar13 = iVar28 * (uint)*(byte *)(param_6 + 0x15) + iVar29;
                  if ((-1 < iVar13) && (iVar13 < (int)param_10)) {
                    uVar17 = (uint)*(byte *)(param_6 + 0x11);
                    pfVar26 = (float *)(param_11 + uVar17 * iVar13 * 4);
                    iVar13 = *(int *)(param_6 + 8);
                    psVar14 = (short *)(iVar13 + uVar17 * (iVar19 + iVar28) * 2);
                    psVar15 = (short *)(iVar13 + uVar17 * (uVar11 + iVar19 + iVar28) * 2);
                    psVar31 = (short *)(iVar13 + uVar17 * (iVar12 + iVar28) * 2);
                    uVar16 = (uint)(*(byte *)(param_6 + 0x11) >> 2);
                    psVar25 = (short *)(iVar13 + uVar17 * (uVar11 + iVar12 + iVar28) * 2);
                    pfVar23 = pfVar26;
                    uVar17 = uVar16;
                    psVar7 = psVar25;
                    psVar8 = psVar31;
                    psVar9 = psVar15;
                    psVar10 = psVar14;
                    while( true ) {
                      if (uVar17 == 0) break;
                      fVar44 = *pfVar21 +
                               (in_s14 + (float)(longlong)(int)*psVar10 * in_s15) * *pfVar23;
                      *pfVar21 = fVar44;
                      fVar41 = pfVar21[1] +
                               (in_s14 + (float)(longlong)(int)*psVar9 * in_s15) * *pfVar23;
                      pfVar21[1] = fVar41;
                      fVar43 = pfVar21[2] +
                               (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * *pfVar23;
                      pfVar21[2] = fVar43;
                      fVar47 = pfVar21[3] +
                               (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar23;
                      pfVar21[3] = fVar47;
                      fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar10[1] * in_s15) *
                                        pfVar23[1];
                      *pfVar21 = fVar44;
                      fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar9[1] * in_s15) *
                                        pfVar23[1];
                      pfVar21[1] = fVar41;
                      fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar8[1] * in_s15) *
                                        pfVar23[1];
                      pfVar21[2] = fVar43;
                      fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) *
                                        pfVar23[1];
                      pfVar21[3] = fVar47;
                      fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar10[2] * in_s15) *
                                        pfVar23[2];
                      *pfVar21 = fVar44;
                      fVar41 = fVar41 + (in_s14 + (float)(longlong)(int)psVar9[2] * in_s15) *
                                        pfVar23[2];
                      pfVar21[1] = fVar41;
                      fVar43 = fVar43 + (in_s14 + (float)(longlong)(int)psVar8[2] * in_s15) *
                                        pfVar23[2];
                      pfVar21[2] = fVar43;
                      fVar47 = fVar47 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) *
                                        pfVar23[2];
                      pfVar21[3] = fVar47;
                      *pfVar21 = fVar44 + (in_s14 + (float)(longlong)(int)psVar10[3] * in_s15) *
                                          pfVar23[3];
                      pfVar21[1] = fVar41 + (in_s14 + (float)(longlong)(int)psVar9[3] * in_s15) *
                                            pfVar23[3];
                      pfVar21[2] = fVar43 + (in_s14 + (float)(longlong)(int)psVar8[3] * in_s15) *
                                            pfVar23[3];
                      pfVar21[3] = fVar47 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) *
                                            pfVar23[3];
                      uVar17 = uVar17 - 1 & 0xffff;
                      pfVar23 = pfVar23 + 4;
                      psVar7 = psVar7 + 4;
                      psVar8 = psVar8 + 4;
                      psVar9 = psVar9 + 4;
                      psVar10 = psVar10 + 4;
                    }
                    bVar2 = *(byte *)(param_6 + 0x11);
                    pfVar23 = pfVar26 + uVar16 * 4;
                    for (uVar17 = 0; (bVar2 & 3) != uVar17; uVar17 = uVar17 + 1) {
                      *pfVar21 = *pfVar21 +
                                 (in_s14 + (float)(longlong)(int)psVar14[uVar16 * 4 + uVar17] *
                                           in_s15) * *pfVar23;
                      pfVar21[1] = pfVar21[1] +
                                   (in_s14 + (float)(longlong)(int)psVar15[uVar16 * 4 + uVar17] *
                                             in_s15) * *pfVar23;
                      pfVar21[2] = pfVar21[2] +
                                   (in_s14 + (float)(longlong)(int)psVar31[uVar16 * 4 + uVar17] *
                                             in_s15) * *pfVar23;
                      pfVar21[3] = pfVar21[3] +
                                   (in_s14 + (float)(longlong)(int)psVar25[uVar16 * 4 + uVar17] *
                                             in_s15) * *pfVar23;
                      pfVar23 = pfVar23 + 1;
                    }
                  }
                }
                iVar33 = iVar33 + 0x10;
                pfVar21 = pfVar21 + 4;
              }
              for (; uVar32 < *(byte *)(param_6 + 0x10); uVar32 = uVar32 + 1) {
                bVar1 = *(byte *)(param_6 + 0x12);
                *pfVar21 = *(float *)(*(int *)(param_6 + 0xc) + uVar32 * 4);
                for (iVar33 = 0; iVar33 < (int)(uint)*(byte *)(param_6 + 0x12); iVar33 = iVar33 + 1)
                {
                  iVar19 = iVar33 * (uint)*(byte *)(param_6 + 0x15) + iVar29;
                  if ((-1 < iVar19) && (iVar19 < (int)param_10)) {
                    bVar2 = *(byte *)(param_6 + 0x11);
                    pfVar26 = (float *)(param_11 + (uint)bVar2 * iVar19 * 4);
                    uVar17 = (uint)(bVar2 >> 2);
                    psVar8 = (short *)(*(int *)(param_6 + 8) +
                                      (uint)bVar2 * (iVar33 + uVar32 * bVar1) * 2);
                    psVar7 = psVar8;
                    pfVar23 = pfVar26;
                    uVar11 = uVar17;
                    while( true ) {
                      if (uVar11 == 0) break;
                      fVar44 = *pfVar21 +
                               (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar23;
                      *pfVar21 = fVar44;
                      fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) *
                                        pfVar23[1];
                      *pfVar21 = fVar44;
                      fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) *
                                        pfVar23[2];
                      *pfVar21 = fVar44;
                      *pfVar21 = fVar44 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) *
                                          pfVar23[3];
                      uVar11 = uVar11 - 1 & 0xffff;
                      psVar7 = psVar7 + 4;
                      pfVar23 = pfVar23 + 4;
                    }
                    pfVar26 = pfVar26 + uVar17 * 4;
                    psVar8 = psVar8 + uVar17 * 4;
                    psVar7 = psVar8 + (*(byte *)(param_6 + 0x11) & 3);
                    for (; psVar8 != psVar7; psVar8 = psVar8 + 1) {
                      fVar44 = *pfVar26;
                      pfVar26 = pfVar26 + 1;
                      *pfVar21 = *pfVar21 +
                                 (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * fVar44;
                    }
                  }
                }
                pfVar21 = pfVar21 + 1;
              }
            }
            return;
          }
          unaff_r11 = 0;
          uVar17 = (uint)*(byte *)(param_6 + 0x13);
          uVar16 = (uint)*(byte *)(param_6 + 0x14);
          param_9 = 0;
          param_22 = uVar17 * uVar11 - uVar16;
          iVar29 = uVar17 * uVar11 + uVar17;
          param_23 = iVar29 - uVar16;
          iVar29 = iVar29 + uVar17;
          param_24 = iVar29 - uVar16;
          param_25 = (uVar17 + iVar29) - uVar16;
          in_stack_0000006c = uVar32 & 0xfc;
          iVar29 = uVar32 * 4;
          pfVar21 = (float *)(iVar29 * uVar11 + param_13);
          param_4 = uVar11 * iVar29 + iVar29 + 0x10 + param_13;
          pfVar26 = (float *)(iVar29 * (param_8 + 6) + param_13);
          pfVar23 = (float *)(iVar29 * (param_8 + 7) + param_13);
          param_8 = uVar11;
        }
        iVar19 = unaff_r11 + 4;
        uVar32 = (uint)*(byte *)(param_6 + 0x12);
        iVar33 = unaff_r11 + 8;
        param_14 = uVar32 * param_9;
        in_stack_00000064 = uVar32 + param_14;
        param_19 = param_14 + uVar32 * 2;
        in_stack_00000068 = uVar32 + param_19;
        *pfVar21 = *(float *)(*(int *)(param_6 + 0xc) + unaff_r11);
        pfVar21[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar19);
        pfVar21[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar33);
        iVar29 = unaff_r11 + 0xc;
        pfVar21[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar29);
        *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(*(int *)(param_6 + 0xc) + unaff_r11);
        *(undefined4 *)(param_4 + -0xc) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar19);
        *(undefined4 *)(param_4 + -8) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar33);
        *(undefined4 *)(param_4 + -4) = *(undefined4 *)(*(int *)(param_6 + 0xc) + iVar29);
        *pfVar26 = *(float *)(*(int *)(param_6 + 0xc) + unaff_r11);
        pfVar26[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar19);
        pfVar26[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar33);
        pfVar26[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar29);
        *pfVar23 = *(float *)(*(int *)(param_6 + 0xc) + unaff_r11);
        pfVar23[1] = *(float *)(*(int *)(param_6 + 0xc) + iVar19);
        pfVar23[2] = *(float *)(*(int *)(param_6 + 0xc) + iVar33);
        pfVar23[3] = *(float *)(*(int *)(param_6 + 0xc) + iVar29);
        param_12 = 0;
      }
      iVar29 = param_12 * (uint)*(byte *)(param_6 + 0x15);
      unaff_r5 = iVar29 + param_23;
      unaff_r6 = iVar29 + param_24;
      unaff_r7 = iVar29 + param_25;
      unaff_r4 = iVar29 + param_22;
      if (unaff_r4 < 0) {
        param_15 = 0;
      }
      else if (unaff_r4 < (int)param_10) {
        param_15 = 1;
      }
      else {
        param_15 = 0;
      }
      if (unaff_r5 < 0) {
        param_16 = 0;
      }
      else if (unaff_r5 < (int)param_10) {
        param_16 = 1;
      }
      else {
        param_16 = 0;
      }
      if (unaff_r6 < 0) {
        param_17 = 0;
      }
      else if (unaff_r6 < (int)param_10) {
        param_17 = 1;
      }
      else {
        param_17 = 0;
      }
      param_1 = param_10;
      if (-1 < unaff_r7) break;
      bVar3 = false;
    }
  } while( true );
}


