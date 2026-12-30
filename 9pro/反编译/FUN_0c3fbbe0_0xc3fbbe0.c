// FUN_0c3fbbe0 @ 0xc3fbbe0  (thumb)

void FUN_0c3fbbe0(undefined4 param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 ushort param_6,uint param_7,uint param_8,uint param_9,int param_10,uint param_11,
                 int param_12,uint param_13,short *param_14,int param_15)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  float *pfVar15;
  uint uVar16;
  float *pfVar17;
  float *unaff_r4;
  uint uVar18;
  undefined4 *unaff_r5;
  int iVar19;
  float *pfVar20;
  float *unaff_r6;
  int iVar21;
  short *psVar22;
  int iVar23;
  float *unaff_r8;
  uint uVar24;
  uint unaff_r9;
  int unaff_r10;
  short *psVar25;
  short *in_r12;
  short *psVar26;
  uint uVar27;
  float *in_lr;
  int iVar28;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float in_s11;
  float fVar37;
  float fVar38;
  float in_s12;
  float fVar39;
  float fVar40;
  float fVar41;
  float in_s13;
  float fVar42;
  float in_s14;
  float in_s15;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  uint in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      in_s12 = unaff_r6[-1] + in_s11 * in_s13;
    }
    if ((bool)in_CY && !(bool)in_ZR) {
      unaff_r6[-1] = in_s12;
    }
    param_6 = param_6 - 1;
    while (param_6 == 0) {
      unaff_r10 = unaff_r10 + 1;
      while ((int)(uint)*(byte *)(param_5 + 0x12) <= unaff_r10) {
        param_8 = param_8 + 1;
        while (*(byte *)(param_5 + 0x10) <= param_8) {
          uVar11 = param_9 + 4;
          if (in_stack_0000003c <= uVar11) {
            pfVar15 = (float *)(param_12 + in_stack_0000003c * *(byte *)(param_5 + 0x10) * 4);
            for (param_9 = uVar11; param_9 < param_7; param_9 = param_9 + 1) {
              iVar28 = 0;
              iVar12 = param_9 * *(byte *)(param_5 + 0x13) - (uint)*(byte *)(param_5 + 0x14);
              bVar1 = *(byte *)(param_5 + 0x10);
              for (uVar11 = 0; uVar11 < (bVar1 & 0xfc); uVar11 = uVar11 + 4) {
                uVar16 = (uint)*(byte *)(param_5 + 0x12);
                iVar7 = uVar11 * uVar16;
                iVar8 = iVar7 + uVar16 * 2;
                *pfVar15 = *(float *)(*(int *)(param_5 + 0xc) + iVar28);
                pfVar15[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar28 + 4);
                pfVar15[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar28 + 8);
                pfVar15[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar28 + 0xc);
                for (iVar23 = 0; iVar23 < (int)(uint)*(byte *)(param_5 + 0x12); iVar23 = iVar23 + 1)
                {
                  uVar24 = iVar23 * (uint)*(byte *)(param_5 + 0x15) + iVar12;
                  if (uVar24 < param_7) {
                    uVar13 = (uint)*(byte *)(param_5 + 0x11);
                    pfVar17 = (float *)(param_10 + uVar13 * uVar24 * 4);
                    uVar18 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
                    iVar21 = *(int *)(param_5 + 8);
                    psVar9 = (short *)(iVar21 + uVar13 * (iVar7 + iVar23) * 2);
                    psVar10 = (short *)(iVar21 + uVar13 * (uVar16 + iVar7 + iVar23) * 2);
                    psVar26 = (short *)(iVar21 + uVar13 * (iVar8 + iVar23) * 2);
                    psVar22 = (short *)(iVar21 + uVar13 * (uVar16 + iVar8 + iVar23) * 2);
                    pfVar20 = pfVar17;
                    uVar24 = uVar18;
                    psVar5 = psVar22;
                    psVar14 = psVar26;
                    psVar6 = psVar10;
                    psVar25 = psVar9;
                    while( true ) {
                      if (uVar24 == 0) break;
                      fVar40 = *pfVar15 +
                               (in_s14 + (float)(longlong)(int)*psVar25 * in_s15) * *pfVar20;
                      *pfVar15 = fVar40;
                      fVar37 = pfVar15[1] +
                               (in_s14 + (float)(longlong)(int)*psVar6 * in_s15) * *pfVar20;
                      pfVar15[1] = fVar37;
                      fVar39 = pfVar15[2] +
                               (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) * *pfVar20;
                      pfVar15[2] = fVar39;
                      fVar42 = pfVar15[3] +
                               (in_s14 + (float)(longlong)(int)*psVar5 * in_s15) * *pfVar20;
                      pfVar15[3] = fVar42;
                      fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar25[1] * in_s15) *
                                        pfVar20[1];
                      *pfVar15 = fVar40;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)psVar6[1] * in_s15) *
                                        pfVar20[1];
                      pfVar15[1] = fVar37;
                      fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar14[1] * in_s15) *
                                        pfVar20[1];
                      pfVar15[2] = fVar39;
                      fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)psVar5[1] * in_s15) *
                                        pfVar20[1];
                      pfVar15[3] = fVar42;
                      fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar25[2] * in_s15) *
                                        pfVar20[2];
                      *pfVar15 = fVar40;
                      fVar37 = fVar37 + (in_s14 + (float)(longlong)(int)psVar6[2] * in_s15) *
                                        pfVar20[2];
                      pfVar15[1] = fVar37;
                      fVar39 = fVar39 + (in_s14 + (float)(longlong)(int)psVar14[2] * in_s15) *
                                        pfVar20[2];
                      pfVar15[2] = fVar39;
                      fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)psVar5[2] * in_s15) *
                                        pfVar20[2];
                      pfVar15[3] = fVar42;
                      *pfVar15 = fVar40 + (in_s14 + (float)(longlong)(int)psVar25[3] * in_s15) *
                                          pfVar20[3];
                      pfVar15[1] = fVar37 + (in_s14 + (float)(longlong)(int)psVar6[3] * in_s15) *
                                            pfVar20[3];
                      pfVar15[2] = fVar39 + (in_s14 + (float)(longlong)(int)psVar14[3] * in_s15) *
                                            pfVar20[3];
                      pfVar15[3] = fVar42 + (in_s14 + (float)(longlong)(int)psVar5[3] * in_s15) *
                                            pfVar20[3];
                      uVar24 = uVar24 - 1 & 0xffff;
                      pfVar20 = pfVar20 + 4;
                      psVar5 = psVar5 + 4;
                      psVar14 = psVar14 + 4;
                      psVar6 = psVar6 + 4;
                      psVar25 = psVar25 + 4;
                    }
                    bVar2 = *(byte *)(param_5 + 0x11);
                    pfVar20 = pfVar17 + uVar18 * 4;
                    for (uVar24 = 0; (bVar2 & 3) != uVar24; uVar24 = uVar24 + 1) {
                      *pfVar15 = *pfVar15 +
                                 (in_s14 + (float)(longlong)(int)psVar9[uVar18 * 4 + uVar24] *
                                           in_s15) * *pfVar20;
                      pfVar15[1] = pfVar15[1] +
                                   (in_s14 + (float)(longlong)(int)psVar10[uVar18 * 4 + uVar24] *
                                             in_s15) * *pfVar20;
                      pfVar15[2] = pfVar15[2] +
                                   (in_s14 + (float)(longlong)(int)psVar26[uVar18 * 4 + uVar24] *
                                             in_s15) * *pfVar20;
                      pfVar15[3] = pfVar15[3] +
                                   (in_s14 + (float)(longlong)(int)psVar22[uVar18 * 4 + uVar24] *
                                             in_s15) * *pfVar20;
                      pfVar20 = pfVar20 + 1;
                    }
                  }
                }
                iVar28 = iVar28 + 0x10;
                pfVar15 = pfVar15 + 4;
              }
              for (; uVar11 < *(byte *)(param_5 + 0x10); uVar11 = uVar11 + 1) {
                bVar1 = *(byte *)(param_5 + 0x12);
                *pfVar15 = *(float *)(*(int *)(param_5 + 0xc) + uVar11 * 4);
                for (iVar28 = 0; iVar28 < (int)(uint)*(byte *)(param_5 + 0x12); iVar28 = iVar28 + 1)
                {
                  uVar16 = iVar28 * (uint)*(byte *)(param_5 + 0x15) + iVar12;
                  if (uVar16 < param_7) {
                    bVar2 = *(byte *)(param_5 + 0x11);
                    pfVar17 = (float *)(param_10 + bVar2 * uVar16 * 4);
                    uVar24 = (uint)(bVar2 >> 2);
                    psVar14 = (short *)(*(int *)(param_5 + 8) +
                                       (uint)bVar2 * (iVar28 + uVar11 * bVar1) * 2);
                    uVar16 = uVar24;
                    psVar5 = psVar14;
                    pfVar20 = pfVar17;
                    while( true ) {
                      if (uVar16 == 0) break;
                      fVar40 = *pfVar15 +
                               (in_s14 + (float)(longlong)(int)*psVar5 * in_s15) * *pfVar20;
                      *pfVar15 = fVar40;
                      fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar5[1] * in_s15) *
                                        pfVar20[1];
                      *pfVar15 = fVar40;
                      fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar5[2] * in_s15) *
                                        pfVar20[2];
                      *pfVar15 = fVar40;
                      *pfVar15 = fVar40 + (in_s14 + (float)(longlong)(int)psVar5[3] * in_s15) *
                                          pfVar20[3];
                      uVar16 = uVar16 - 1 & 0xffff;
                      psVar5 = psVar5 + 4;
                      pfVar20 = pfVar20 + 4;
                    }
                    psVar14 = psVar14 + uVar24 * 4;
                    pfVar17 = pfVar17 + uVar24 * 4;
                    psVar5 = psVar14 + (*(byte *)(param_5 + 0x11) & 3);
                    for (; psVar14 != psVar5; psVar14 = psVar14 + 1) {
                      fVar40 = *pfVar17;
                      pfVar17 = pfVar17 + 1;
                      *pfVar15 = *pfVar15 +
                                 (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) * fVar40;
                    }
                  }
                }
                pfVar15 = pfVar15 + 1;
              }
            }
            return;
          }
          uVar24 = (uint)*(byte *)(param_5 + 0x13);
          uVar16 = (uint)*(byte *)(param_5 + 0x14);
          iVar7 = 0;
          in_stack_00000040 = uVar24 * uVar11 - uVar16;
          iVar12 = uVar24 * uVar11 + uVar24;
          in_stack_00000044 = iVar12 - uVar16;
          iVar12 = iVar12 + uVar24;
          in_stack_00000048 = iVar12 - uVar16;
          in_stack_0000004c = (uVar24 + iVar12) - uVar16;
          bVar1 = *(byte *)(param_5 + 0x10);
          iVar28 = (uint)bVar1 * 4;
          iVar12 = uVar11 * iVar28 + iVar28 + 0x10 + param_12;
          param_8 = 0;
          unaff_r6 = (float *)(iVar28 * (param_9 + 7) + param_12);
          unaff_r8 = (float *)(iVar28 * (param_9 + 6) + param_12);
          in_lr = (float *)(uVar11 * iVar28 + param_12);
          while( true ) {
            unaff_r5 = (undefined4 *)(iVar12 + -0x10);
            param_9 = uVar11;
            if ((bVar1 & 0xfc) <= param_8) break;
            iVar19 = iVar7 + 4;
            uVar16 = (uint)*(byte *)(param_5 + 0x12);
            iVar21 = iVar7 + 8;
            iVar28 = uVar16 * param_8;
            iVar8 = iVar28 + uVar16 * 2;
            *in_lr = *(float *)(*(int *)(param_5 + 0xc) + iVar7);
            in_lr[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar19);
            in_lr[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar21);
            iVar23 = iVar7 + 0xc;
            in_lr[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar23);
            *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(*(int *)(param_5 + 0xc) + iVar7);
            *(undefined4 *)(iVar12 + -0xc) = *(undefined4 *)(*(int *)(param_5 + 0xc) + iVar19);
            *(undefined4 *)(iVar12 + -8) = *(undefined4 *)(*(int *)(param_5 + 0xc) + iVar21);
            *(undefined4 *)(iVar12 + -4) = *(undefined4 *)(*(int *)(param_5 + 0xc) + iVar23);
            *unaff_r8 = *(float *)(*(int *)(param_5 + 0xc) + iVar7);
            unaff_r8[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar19);
            unaff_r8[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar21);
            unaff_r8[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar23);
            *unaff_r6 = *(float *)(*(int *)(param_5 + 0xc) + iVar7);
            unaff_r6[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar19);
            unaff_r6[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar21);
            unaff_r6[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar23);
            for (iVar23 = 0; iVar23 < (int)(uint)*(byte *)(param_5 + 0x12); iVar23 = iVar23 + 1) {
              iVar21 = iVar23 * (uint)*(byte *)(param_5 + 0x15);
              uVar24 = iVar21 + in_stack_00000040;
              uVar13 = iVar21 + in_stack_00000044;
              uVar18 = iVar21 + in_stack_00000048;
              uVar4 = iVar21 + in_stack_0000004c;
              uVar27 = (uint)*(byte *)(param_5 + 0x11);
              _param_6 = (float *)(param_10 + uVar24 * uVar27 * 4);
              pfVar15 = (float *)(param_10 + uVar13 * uVar27 * 4);
              pfVar20 = (float *)(param_10 + uVar18 * uVar27 * 4);
              pfVar17 = (float *)(param_10 + uVar4 * uVar27 * 4);
              iVar21 = *(int *)(param_5 + 8);
              psVar5 = (short *)(iVar21 + uVar27 * (iVar28 + iVar23) * 2);
              psVar26 = (short *)(iVar21 + uVar27 * (uVar16 + iVar28 + iVar23) * 2);
              psVar14 = (short *)(iVar21 + uVar27 * (iVar8 + iVar23) * 2);
              psVar6 = (short *)(iVar21 + uVar27 * (uVar16 + iVar8 + iVar23) * 2);
              uVar27 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
              psVar25 = psVar5;
              psVar9 = psVar26;
              psVar10 = psVar6;
              psVar22 = psVar14;
              param_14 = (short *)uVar27;
              while( true ) {
                if (param_14 == (short *)0x0) break;
                fVar48 = in_s14 + (float)(longlong)(int)*psVar25 * in_s15;
                fVar47 = in_s14 + (float)(longlong)(int)*psVar9 * in_s15;
                fVar46 = in_s14 + (float)(longlong)(int)*psVar22 * in_s15;
                fVar45 = in_s14 + (float)(longlong)(int)*psVar10 * in_s15;
                fVar44 = in_s14 + (float)(longlong)(int)psVar25[1] * in_s15;
                fVar43 = in_s14 + (float)(longlong)(int)psVar9[1] * in_s15;
                fVar40 = in_s14 + (float)(longlong)(int)psVar22[1] * in_s15;
                fVar37 = in_s14 + (float)(longlong)(int)psVar10[1] * in_s15;
                fVar39 = in_s14 + (float)(longlong)(int)psVar25[2] * in_s15;
                fVar42 = in_s14 + (float)(longlong)(int)psVar9[2] * in_s15;
                fVar29 = in_s14 + (float)(longlong)(int)psVar22[2] * in_s15;
                fVar30 = in_s14 + (float)(longlong)(int)psVar10[2] * in_s15;
                fVar31 = in_s14 + (float)(longlong)(int)psVar25[3] * in_s15;
                fVar32 = in_s14 + (float)(longlong)(int)psVar9[3] * in_s15;
                fVar33 = in_s14 + (float)(longlong)(int)psVar22[3] * in_s15;
                fVar34 = in_s14 + (float)(longlong)(int)psVar10[3] * in_s15;
                if (uVar24 < param_7) {
                  fVar35 = *in_lr + *_param_6 * fVar48;
                  *in_lr = fVar35;
                  fVar36 = in_lr[1] + *_param_6 * fVar47;
                  in_lr[1] = fVar36;
                  fVar38 = in_lr[2] + *_param_6 * fVar46;
                  in_lr[2] = fVar38;
                  fVar41 = in_lr[3] + *_param_6 * fVar45;
                  in_lr[3] = fVar41;
                  fVar35 = fVar35 + _param_6[1] * fVar44;
                  *in_lr = fVar35;
                  fVar36 = fVar36 + _param_6[1] * fVar43;
                  in_lr[1] = fVar36;
                  fVar38 = fVar38 + _param_6[1] * fVar40;
                  in_lr[2] = fVar38;
                  fVar41 = fVar41 + _param_6[1] * fVar37;
                  in_lr[3] = fVar41;
                  fVar35 = fVar35 + _param_6[2] * fVar39;
                  *in_lr = fVar35;
                  fVar36 = fVar36 + _param_6[2] * fVar42;
                  in_lr[1] = fVar36;
                  fVar38 = fVar38 + _param_6[2] * fVar29;
                  in_lr[2] = fVar38;
                  fVar41 = fVar41 + _param_6[2] * fVar30;
                  in_lr[3] = fVar41;
                  *in_lr = fVar35 + _param_6[3] * fVar31;
                  in_lr[1] = fVar36 + _param_6[3] * fVar32;
                  in_s11 = _param_6[3];
                  in_lr[2] = fVar38 + in_s11 * fVar33;
                  in_lr[3] = fVar41 + _param_6[3] * fVar34;
                  _param_6 = _param_6 + 4;
                }
                if (uVar13 < param_7) {
                  fVar35 = *(float *)(iVar12 + -0x10) + *pfVar15 * fVar48;
                  *(float *)(iVar12 + -0x10) = fVar35;
                  fVar36 = *(float *)(iVar12 + -0xc) + *pfVar15 * fVar47;
                  *(float *)(iVar12 + -0xc) = fVar36;
                  fVar38 = *(float *)(iVar12 + -8) + *pfVar15 * fVar46;
                  *(float *)(iVar12 + -8) = fVar38;
                  fVar41 = *(float *)(iVar12 + -4) + *pfVar15 * fVar45;
                  *(float *)(iVar12 + -4) = fVar41;
                  fVar35 = fVar35 + pfVar15[1] * fVar44;
                  *(float *)(iVar12 + -0x10) = fVar35;
                  fVar36 = fVar36 + pfVar15[1] * fVar43;
                  *(float *)(iVar12 + -0xc) = fVar36;
                  fVar38 = fVar38 + pfVar15[1] * fVar40;
                  *(float *)(iVar12 + -8) = fVar38;
                  fVar41 = fVar41 + pfVar15[1] * fVar37;
                  *(float *)(iVar12 + -4) = fVar41;
                  fVar35 = fVar35 + pfVar15[2] * fVar39;
                  *(float *)(iVar12 + -0x10) = fVar35;
                  fVar36 = fVar36 + pfVar15[2] * fVar42;
                  *(float *)(iVar12 + -0xc) = fVar36;
                  fVar38 = fVar38 + pfVar15[2] * fVar29;
                  *(float *)(iVar12 + -8) = fVar38;
                  fVar41 = fVar41 + pfVar15[2] * fVar30;
                  *(float *)(iVar12 + -4) = fVar41;
                  *(float *)(iVar12 + -0x10) = fVar35 + pfVar15[3] * fVar31;
                  *(float *)(iVar12 + -0xc) = fVar36 + pfVar15[3] * fVar32;
                  in_s11 = pfVar15[3];
                  *(float *)(iVar12 + -8) = fVar38 + in_s11 * fVar33;
                  *(float *)(iVar12 + -4) = fVar41 + pfVar15[3] * fVar34;
                  pfVar15 = pfVar15 + 4;
                }
                if (uVar18 < param_7) {
                  fVar35 = *unaff_r8 + *pfVar20 * fVar48;
                  *unaff_r8 = fVar35;
                  fVar36 = unaff_r8[1] + *pfVar20 * fVar47;
                  unaff_r8[1] = fVar36;
                  fVar38 = unaff_r8[2] + *pfVar20 * fVar46;
                  unaff_r8[2] = fVar38;
                  fVar41 = unaff_r8[3] + *pfVar20 * fVar45;
                  unaff_r8[3] = fVar41;
                  fVar35 = fVar35 + pfVar20[1] * fVar44;
                  *unaff_r8 = fVar35;
                  fVar36 = fVar36 + pfVar20[1] * fVar43;
                  unaff_r8[1] = fVar36;
                  fVar38 = fVar38 + pfVar20[1] * fVar40;
                  unaff_r8[2] = fVar38;
                  fVar41 = fVar41 + pfVar20[1] * fVar37;
                  unaff_r8[3] = fVar41;
                  fVar35 = fVar35 + pfVar20[2] * fVar39;
                  *unaff_r8 = fVar35;
                  fVar36 = fVar36 + pfVar20[2] * fVar42;
                  unaff_r8[1] = fVar36;
                  fVar38 = fVar38 + pfVar20[2] * fVar29;
                  unaff_r8[2] = fVar38;
                  fVar41 = fVar41 + pfVar20[2] * fVar30;
                  unaff_r8[3] = fVar41;
                  *unaff_r8 = fVar35 + pfVar20[3] * fVar31;
                  unaff_r8[1] = fVar36 + pfVar20[3] * fVar32;
                  in_s11 = pfVar20[3];
                  unaff_r8[2] = fVar38 + in_s11 * fVar33;
                  unaff_r8[3] = fVar41 + pfVar20[3] * fVar34;
                  pfVar20 = pfVar20 + 4;
                }
                if (uVar4 < param_7) {
                  fVar48 = *unaff_r6 + *pfVar17 * fVar48;
                  *unaff_r6 = fVar48;
                  fVar47 = unaff_r6[1] + *pfVar17 * fVar47;
                  unaff_r6[1] = fVar47;
                  fVar46 = unaff_r6[2] + *pfVar17 * fVar46;
                  unaff_r6[2] = fVar46;
                  fVar45 = unaff_r6[3] + *pfVar17 * fVar45;
                  unaff_r6[3] = fVar45;
                  fVar48 = fVar48 + pfVar17[1] * fVar44;
                  *unaff_r6 = fVar48;
                  fVar47 = fVar47 + pfVar17[1] * fVar43;
                  unaff_r6[1] = fVar47;
                  fVar46 = fVar46 + pfVar17[1] * fVar40;
                  unaff_r6[2] = fVar46;
                  fVar45 = fVar45 + pfVar17[1] * fVar37;
                  unaff_r6[3] = fVar45;
                  fVar48 = fVar48 + pfVar17[2] * fVar39;
                  *unaff_r6 = fVar48;
                  fVar47 = fVar47 + pfVar17[2] * fVar42;
                  unaff_r6[1] = fVar47;
                  fVar46 = fVar46 + pfVar17[2] * fVar29;
                  unaff_r6[2] = fVar46;
                  fVar45 = fVar45 + pfVar17[2] * fVar30;
                  unaff_r6[3] = fVar45;
                  *unaff_r6 = fVar48 + pfVar17[3] * fVar31;
                  unaff_r6[1] = fVar47 + pfVar17[3] * fVar32;
                  in_s11 = pfVar17[3];
                  unaff_r6[2] = fVar46 + in_s11 * fVar33;
                  unaff_r6[3] = fVar45 + pfVar17[3] * fVar34;
                  pfVar17 = pfVar17 + 4;
                }
                param_14 = (short *)((int)param_14 - 1U & 0xffff);
                psVar25 = psVar25 + 4;
                psVar9 = psVar9 + 4;
                psVar10 = psVar10 + 4;
                psVar22 = psVar22 + 4;
              }
              psVar5 = psVar5 + uVar27 * 4 + -1;
              param_14 = psVar26 + uVar27 * 4 + -1;
              psVar14 = psVar14 + uVar27 * 4 + -1;
              psVar6 = psVar6 + uVar27 * 4 + -1;
              for (uVar3 = *(byte *)(param_5 + 0x11) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                psVar5 = psVar5 + 1;
                fVar40 = in_s14 + (float)(longlong)(int)*psVar5 * in_s15;
                param_14 = param_14 + 1;
                psVar14 = psVar14 + 1;
                in_s11 = in_s14 + (float)(longlong)(int)*param_14 * in_s15;
                psVar6 = psVar6 + 1;
                fVar37 = in_s14 + (float)(longlong)(int)*psVar14 * in_s15;
                fVar39 = in_s14 + (float)(longlong)(int)*psVar6 * in_s15;
                if (uVar24 < param_7) {
                  *in_lr = *in_lr + *_param_6 * fVar40;
                  in_lr[1] = in_lr[1] + *_param_6 * in_s11;
                  in_lr[2] = in_lr[2] + *_param_6 * fVar37;
                  fVar42 = *_param_6;
                  _param_6 = _param_6 + 1;
                  in_lr[3] = in_lr[3] + fVar42 * fVar39;
                }
                if (uVar13 < param_7) {
                  *(float *)(iVar12 + -0x10) = *(float *)(iVar12 + -0x10) + *pfVar15 * fVar40;
                  *(float *)(iVar12 + -0xc) = *(float *)(iVar12 + -0xc) + *pfVar15 * in_s11;
                  *(float *)(iVar12 + -8) = *(float *)(iVar12 + -8) + *pfVar15 * fVar37;
                  fVar42 = *pfVar15;
                  pfVar15 = pfVar15 + 1;
                  *(float *)(iVar12 + -4) = *(float *)(iVar12 + -4) + fVar42 * fVar39;
                }
                if (uVar18 < param_7) {
                  *unaff_r8 = *unaff_r8 + *pfVar20 * fVar40;
                  unaff_r8[1] = unaff_r8[1] + *pfVar20 * in_s11;
                  unaff_r8[2] = unaff_r8[2] + *pfVar20 * fVar37;
                  fVar42 = *pfVar20;
                  pfVar20 = pfVar20 + 1;
                  unaff_r8[3] = unaff_r8[3] + fVar42 * fVar39;
                }
                if (uVar4 < param_7) {
                  *unaff_r6 = *unaff_r6 + *pfVar17 * fVar40;
                  unaff_r6[1] = unaff_r6[1] + *pfVar17 * in_s11;
                  unaff_r6[2] = unaff_r6[2] + *pfVar17 * fVar37;
                  in_s11 = *pfVar17;
                  pfVar17 = pfVar17 + 1;
                  unaff_r6[3] = unaff_r6[3] + in_s11 * fVar39;
                }
              }
            }
            iVar7 = iVar7 + 0x10;
            param_8 = param_8 + 4;
            iVar12 = iVar12 + 0x10;
            unaff_r6 = unaff_r6 + 4;
            unaff_r8 = unaff_r8 + 4;
            in_lr = in_lr + 4;
          }
        }
        param_15 = param_8 * *(byte *)(param_5 + 0x12);
        *in_lr = *(float *)(*(int *)(param_5 + 0xc) + param_8 * 4);
        *unaff_r5 = *(undefined4 *)(*(int *)(param_5 + 0xc) + param_8 * 4);
        *unaff_r8 = *(float *)(*(int *)(param_5 + 0xc) + param_8 * 4);
        *unaff_r6 = *(float *)(*(int *)(param_5 + 0xc) + param_8 * 4);
        unaff_r5 = unaff_r5 + 1;
        unaff_r6 = unaff_r6 + 1;
        unaff_r8 = unaff_r8 + 1;
        in_lr = in_lr + 1;
        unaff_r10 = 0;
      }
      iVar12 = unaff_r10 * (uint)*(byte *)(param_5 + 0x15);
      param_11 = in_stack_00000040 + iVar12;
      param_13 = in_stack_00000044 + iVar12;
      param_14 = (short *)(in_stack_00000048 + iVar12);
      unaff_r9 = iVar12 + in_stack_0000004c;
      uVar11 = (uint)*(byte *)(param_5 + 0x11);
      param_4 = (float *)(param_10 + param_11 * uVar11 * 4);
      unaff_r4 = (float *)(param_10 + unaff_r9 * uVar11 * 4);
      param_3 = (float *)(param_10 + param_13 * uVar11 * 4);
      param_2 = (float *)(param_10 + (int)param_14 * uVar11 * 4);
      bVar1 = *(byte *)(param_5 + 0x11) >> 2;
      psVar14 = (short *)(*(int *)(param_5 + 8) + uVar11 * (unaff_r10 + param_15) * 2);
      psVar5 = psVar14;
      for (uVar3 = (ushort)bVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
        fVar40 = in_s14 + (float)(longlong)(int)*psVar5 * in_s15;
        fVar37 = in_s14 + (float)(longlong)(int)psVar5[1] * in_s15;
        in_s11 = in_s14 + (float)(longlong)(int)psVar5[2] * in_s15;
        fVar39 = in_s14 + (float)(longlong)(int)psVar5[3] * in_s15;
        if (param_11 < param_7) {
          fVar42 = in_lr[-1] + *param_4 * fVar40;
          in_lr[-1] = fVar42;
          fVar42 = fVar42 + param_4[1] * fVar37;
          in_lr[-1] = fVar42;
          fVar42 = fVar42 + param_4[2] * in_s11;
          in_lr[-1] = fVar42;
          in_lr[-1] = fVar42 + param_4[3] * fVar39;
          param_4 = param_4 + 4;
        }
        if (param_13 < param_7) {
          fVar42 = (float)unaff_r5[-1] + *param_3 * fVar40;
          unaff_r5[-1] = fVar42;
          fVar42 = fVar42 + param_3[1] * fVar37;
          unaff_r5[-1] = fVar42;
          fVar42 = fVar42 + param_3[2] * in_s11;
          unaff_r5[-1] = fVar42;
          unaff_r5[-1] = fVar42 + param_3[3] * fVar39;
          param_3 = param_3 + 4;
        }
        if (param_14 < param_7) {
          fVar42 = unaff_r8[-1] + *param_2 * fVar40;
          unaff_r8[-1] = fVar42;
          fVar42 = fVar42 + param_2[1] * fVar37;
          unaff_r8[-1] = fVar42;
          fVar42 = fVar42 + param_2[2] * in_s11;
          unaff_r8[-1] = fVar42;
          unaff_r8[-1] = fVar42 + param_2[3] * fVar39;
          param_2 = param_2 + 4;
        }
        if (unaff_r9 < param_7) {
          fVar40 = unaff_r6[-1] + *unaff_r4 * fVar40;
          unaff_r6[-1] = fVar40;
          fVar40 = fVar40 + unaff_r4[1] * fVar37;
          unaff_r6[-1] = fVar40;
          fVar40 = fVar40 + unaff_r4[2] * in_s11;
          unaff_r6[-1] = fVar40;
          in_s11 = unaff_r4[3];
          unaff_r6[-1] = fVar40 + in_s11 * fVar39;
          unaff_r4 = unaff_r4 + 4;
        }
        psVar5 = psVar5 + 4;
      }
      in_r12 = psVar14 + (short)(ushort)bVar1 * 4 + -1;
      param_6 = *(byte *)(param_5 + 0x11) & 3;
    }
    in_r12 = in_r12 + 1;
    in_s12 = (float)(longlong)(int)*in_r12;
    in_s13 = in_s14 + in_s12 * in_s15;
    if (param_11 < param_7) {
      in_s11 = *param_4;
      param_4 = param_4 + 1;
    }
    if (param_11 < param_7) {
      in_s12 = in_lr[-1] + in_s11 * in_s13;
    }
    if (param_11 < param_7) {
      in_lr[-1] = in_s12;
    }
    if (param_13 < param_7) {
      in_s11 = *param_3;
      param_3 = param_3 + 1;
    }
    if (param_13 < param_7) {
      in_s12 = (float)unaff_r5[-1] + in_s11 * in_s13;
    }
    if (param_13 < param_7) {
      unaff_r5[-1] = in_s12;
    }
    if (param_14 < param_7) {
      in_s11 = *param_2;
      param_2 = param_2 + 1;
    }
    if (param_14 < param_7) {
      in_s12 = unaff_r8[-1] + in_s11 * in_s13;
    }
    if (param_14 < param_7) {
      unaff_r8[-1] = in_s12;
    }
    in_CY = unaff_r9 <= param_7;
    in_ZR = param_7 == unaff_r9;
    if ((bool)in_CY && !(bool)in_ZR) {
      in_s11 = *unaff_r4;
      unaff_r4 = unaff_r4 + 1;
    }
  } while( true );
}


