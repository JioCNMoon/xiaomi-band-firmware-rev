// FUN_0c8e21e8 @ 0xc8e21e8  (thumb)

/* WARNING: Instruction at (ram,0x0c8e21a2) overlaps instruction at (ram,0x0c8e21a0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e21e8(uint param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *unaff_r4;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  int *unaff_r5;
  byte *pbVar25;
  int *piVar26;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int iVar27;
  undefined1 *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  byte *in_r12;
  byte *pbVar28;
  char in_NG;
  char in_ZR;
  char in_OV;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  if (in_NG != in_OV) goto LAB_0c8e2246;
  pbVar8 = (byte *)(param_4 >> 0x12);
  if (in_OV == '\0') {
    unaff_r4 = (byte *)0x0;
    goto code_r0x0c8e219c;
  }
  *(short *)(param_1 + 4) = (short)unaff_r6;
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    bVar1 = unaff_r7[0xd0];
  }
  else {
    bVar1 = unaff_r7[0xd0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864();
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864();
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  iVar16 = 0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar6 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  uVar6 = uRam0c8e21ec;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar15 = _FUN_0c8e21f4;
  unaff_r7[0x1d8] = 2;
  unaff_r7[500] = 2;
  unaff_r7[0x210] = 2;
  unaff_r7[0x22c] = 2;
  unaff_r7[0x248] = 2;
  *(undefined4 *)(unaff_r7 + 0x1b0) = 0;
  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
  *(undefined4 *)(unaff_r7 + 0x204) = 0;
  *(undefined4 *)(unaff_r7 + 0x220) = 0;
  *(undefined4 *)(unaff_r7 + 0x23c) = 0;
  *(undefined4 *)(unaff_r7 + 0x1ac) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x254) = uVar15;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar6 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar6;
  unaff_r7[0x29c] = 2;
  param_3 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  iVar27 = iRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (iVar27 != 0) {
    do {
      param_3 = pbRam2013d450;
      pbVar8 = pbRam2013d450 + iVar16 * 4;
      pbVar8[0] = 0;
      unaff_r10 = piRam2013d458;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      iVar16 = iVar16 + 1;
    } while (iVar27 != iVar16);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (unaff_r10 != (int *)0x0) {
      unaff_r9 = unaff_r7 + 0x1c0;
      do {
        unaff_r5 = unaff_r10 + 2;
        unaff_r10[2] = *(int *)(unaff_r9 + -0x1c);
        unaff_r10[3] = *(int *)(unaff_r9 + -0x18);
        unaff_r10[4] = *(int *)(unaff_r9 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = unaff_r9;
        FUN_0c15daf8(unaff_r10 + 5,unaff_r9 + -0x10);
        param_3 = (byte *)*unaff_r5;
        *(undefined1 *)(unaff_r10 + 8) = unaff_r9[-4];
        unaff_r11 = (int *)*unaff_r10;
        unaff_r10[1] = (int)param_3;
        unaff_r6 = *(byte **)(unaff_r4 + 4);
        if (unaff_r6 == (byte *)0x0) {
          fVar31 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) /
                                     *(float *)(unaff_r4 + 0x10),0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar8 < (byte *)0x2) {
            puVar5 = (undefined4 *)FUN_0c689664(8);
            iVar27 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar5;
            if (iVar27 != 0) {
              pbVar8 = (byte *)0x2;
              goto LAB_0c8e4708;
            }
            pbVar8 = (byte *)0x2;
            *puVar5 = 0;
            unaff_r4[4] = 2;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
LAB_0c8e471e:
            iVar27 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
              iVar27 = iVar27 + 4;
            } while ((int)pbVar8 * 4 - iVar27 != 0);
            piVar17 = *(int **)(unaff_r4 + 8);
            if (piVar17 != (int *)0x0) {
              pbVar14 = pbVar8 + -1;
              pbVar28 = (byte *)piVar17[1];
              if (((uint)pbVar14 & (uint)pbVar8) != 0) {
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar28 * 4) = 0x2013d458;
                piVar13 = (int *)*piVar17;
joined_r0x0c8e4756:
                if (piVar13 != (int *)0x0) {
                  do {
                    pbVar14 = (byte *)piVar13[1];
                    if (pbVar8 <= pbVar14) {
                      pbVar14 = pbVar14 + -((int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8));
                    }
                    if (pbVar14 != pbVar28) {
                      if (*(int *)(*(int *)unaff_r4 + (int)pbVar14 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(*(int *)unaff_r4 + (int)pbVar14 * 4) = piVar17;
                    }
                    piVar7 = (int *)*piVar13;
                    piVar17 = piVar13;
                    piVar13 = piVar7;
                    pbVar28 = pbVar14;
                    if (piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47aa;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (pbVar8 == (byte *)0x0) {
              pbVar8 = (byte *)0x1;
            }
            pbVar28 = pbVar8 + -1;
            if (((uint)pbVar28 & (uint)pbVar8) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar29 = (int)(pbVar8 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar8 << 2);
            iVar27 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar5;
            if (iVar27 != 0) {
LAB_0c8e4708:
              FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
              puVar5 = *(undefined4 **)unaff_r4;
            }
            *(byte **)(unaff_r4 + 4) = pbVar8;
            *puVar5 = 0;
            if (pbVar8 != (byte *)0x1) goto LAB_0c8e471e;
            piVar17 = *(int **)(unaff_r4 + 8);
            if (piVar17 == (int *)0x0) goto LAB_0c8e47aa;
            pbVar14 = (byte *)0x0;
            pbVar28 = (byte *)piVar17[1];
LAB_0c8e4ee2:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)pbVar14) * 4) = 0x2013d458;
            uVar22 = (uint)pbVar28 & (uint)pbVar14;
            piVar13 = (int *)*piVar17;
            while (piVar7 = piVar13, piVar7 != (int *)0x0) {
              uVar23 = piVar7[1] & (uint)pbVar14;
              if (uVar23 != uVar22) {
                if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar7;
                  *piVar7 = **(int **)(*(int *)unaff_r4 + uVar23 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4) = piVar7;
                  piVar7 = piVar17;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar17 = piVar7;
              piVar13 = (int *)*piVar7;
            }
          }
LAB_0c8e47aa:
          unaff_r6 = *(byte **)(unaff_r4 + 4);
LAB_0c8e47ac:
          in_r12 = unaff_r6 + -1;
          param_3 = (byte *)unaff_r10[1];
          iVar27 = *(int *)unaff_r4;
          param_1 = (uint)unaff_r6 & (uint)in_r12;
LAB_0c8e47ba:
          if (param_1 == 0) goto LAB_0c8e49ac;
          if (unaff_r6 <= param_3) {
            param_3 = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
          }
          piVar17 = *(int **)(iVar27 + (int)param_3 * 4);
          if (piVar17 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *unaff_r10 = *piVar17;
          *piVar17 = (int)unaff_r10;
        }
        else {
          pbVar8 = unaff_r6 + -1;
          param_1 = (uint)unaff_r6 & (uint)pbVar8;
          in_r12 = pbVar8;
          if (param_1 != 0) {
            pbVar28 = param_3;
            if (unaff_r6 <= param_3) {
              pbVar28 = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
            }
            iVar27 = *(int *)unaff_r4;
            piVar17 = *(int **)(iVar27 + (int)pbVar28 * 4);
            if (piVar17 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8e4c7a;
            if (param_1 == 0) {
              do {
                while (param_3 != (byte *)piVar17[1]) {
                  if ((pbVar28 != (byte *)((uint)in_r12 & (uint)piVar17[1])) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar17[2] == *unaff_r5) goto LAB_0c8e2236;
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = param_1;
              do {
                pbVar8 = (byte *)piVar17[1];
                if (param_3 == pbVar8) {
                  if (*unaff_r5 == piVar17[2]) goto LAB_0c8e2236;
                }
                else {
                  if (unaff_r6 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
                  }
                  if (pbVar28 != pbVar8) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
              param_1 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar31 = *(float *)(unaff_r4 + 0x10);
            fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
            fVar32 = (float)unaff_r6 * fVar31;
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c8e490a;
            iVar27 = *(int *)unaff_r4;
            param_1 = (uint)unaff_r6 & (uint)in_r12;
            goto LAB_0c8e47ba;
          }
code_r0x0c8e219c:
          iVar27 = *(int *)unaff_r4;
          pbVar28 = (byte *)((uint)param_3 & (uint)in_r12);
          piVar17 = *(int **)(iVar27 + (int)pbVar28 * 4);
          if (piVar17 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          in_r12 = pbVar8;
          fVar31 = *(float *)(unaff_r4 + 0x10);
          fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
          fVar32 = (float)unaff_r6 * fVar31;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar14 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) {
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (pbVar8 < pbVar14 + 1) {
              pbVar8 = pbVar14 + 1;
            }
            pbVar28 = pbVar8 + -1;
            if (((uint)pbVar28 & (uint)pbVar8) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
            unaff_r6 = *(byte **)(unaff_r4 + 4);
LAB_0c8e493e:
            if (unaff_r6 < pbVar8) goto LAB_0c8e46f2;
            if (pbVar8 < unaff_r6) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (param_1 != 0) {
            pbVar14 = pbVar14 + 1;
          }
          pbVar8 = pbVar14;
          if (pbVar14 < pbVar28) {
            pbVar8 = pbVar28;
          }
          if (pbVar8 != (byte *)0x1) {
            pbVar28 = pbVar8 + -1;
            if (((uint)pbVar28 & (uint)pbVar8) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          pbVar8 = (byte *)0x2;
LAB_0c8e4948:
          fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          pbVar14 = pbVar8;
          if (((byte *)0x2 < unaff_r6) &&
             (pbVar28 = unaff_r6 + -1, ((uint)pbVar28 & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar9) {
              pbVar28 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
              pbVar9 = (byte *)(1 << ((uint)pbVar28 & 0xff));
              if (pbVar8 < pbVar9) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            pbVar28 = pbVar9;
            if (pbVar9 <= pbVar8) goto LAB_0c8e497e;
            pbVar14 = (byte *)0x1;
LAB_0c8e4daa:
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar14 * 4);
            iVar27 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar5;
            if (iVar27 == 0) {
              *(byte **)(unaff_r4 + 4) = pbVar14;
            }
            else {
              FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
              puVar5 = *(undefined4 **)unaff_r4;
              *(byte **)(unaff_r4 + 4) = pbVar14;
            }
            pbVar8 = (byte *)0x0;
            *puVar5 = 0;
            if (pbVar14 == (byte *)0x1) {
              piVar17 = *(int **)(unaff_r4 + 8);
              if (piVar17 != (int *)0x0) {
                pbVar28 = (byte *)piVar17[1];
LAB_0c8e56ae:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar8 & (uint)pbVar28) * 4) = 0x2013d458;
                uVar22 = (uint)pbVar8 & (uint)pbVar28;
                piVar13 = (int *)*piVar17;
                while (piVar7 = piVar13, piVar7 != (int *)0x0) {
                  uVar23 = piVar7[1] & (uint)pbVar8;
                  if (uVar23 != uVar22) {
                    if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar7;
                      *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar23 * 4) = (int)piVar7;
                      piVar7 = piVar17;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  piVar17 = piVar7;
                  piVar13 = (int *)*piVar7;
                }
              }
            }
            else {
              iVar27 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
                iVar27 = iVar27 + 4;
              } while ((int)pbVar14 * 4 != iVar27);
              piVar17 = *(int **)(unaff_r4 + 8);
              if (piVar17 != (int *)0x0) {
                pbVar8 = pbVar14 + -1;
                pbVar28 = (byte *)piVar17[1];
                if (((uint)pbVar8 & (uint)pbVar14) == 0) goto LAB_0c8e56ae;
                if (pbVar14 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar14 * ((uint)pbVar28 / (uint)pbVar14));
                }
                *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar28 * 4) = 0x2013d458;
LAB_0c8e4e0a:
                piVar13 = piVar17;
                pbVar8 = pbVar28;
                piVar17 = (int *)*piVar13;
                if (piVar17 != (int *)0x0) {
                  while( true ) {
                    pbVar28 = (byte *)piVar17[1];
                    if (pbVar14 <= pbVar28) {
                      pbVar28 = pbVar28 + -((int)pbVar14 * ((uint)pbVar28 / (uint)pbVar14));
                    }
                    if (pbVar28 == pbVar8) goto LAB_0c8e4e0a;
                    if (*(int *)(*(int *)unaff_r4 + (int)pbVar28 * 4) == 0) break;
                    *piVar13 = *piVar17;
                    *piVar17 = **(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = piVar17;
                    piVar17 = (int *)*piVar13;
                    if (piVar17 == (int *)0x0) goto LAB_0c8e47aa;
                  }
                  *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = piVar13;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47aa;
          }
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
          if (pbVar8 < pbVar9) {
LAB_0c8e4d9c:
            pbVar14 = pbVar9;
            if (pbVar9 < unaff_r6) goto LAB_0c8e4da2;
            goto LAB_0c8e47aa;
          }
LAB_0c8e497e:
          if (pbVar8 != (byte *)0x0) {
LAB_0c8e4da2:
            cVar29 = (int)(pbVar14 + -0x40000000) < 0;
            if (pbVar14 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
          unaff_r4[0] = 0;
          unaff_r4[1] = 0;
          unaff_r4[2] = 0;
          unaff_r4[3] = 0;
          if (*(int *)unaff_r4 == 0) {
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
            iVar27 = 0;
          }
          else {
            FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
            iVar27 = *(int *)unaff_r4;
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
          }
          unaff_r6 = (byte *)0x0;
          in_r12 = (byte *)0xffffffff;
          param_3 = (byte *)unaff_r10[1];
LAB_0c8e49ac:
          param_3 = (byte *)((uint)param_3 & (uint)in_r12);
          piVar17 = *(int **)(iVar27 + (int)param_3 * 4);
          param_1 = 0;
          if (piVar17 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *unaff_r10 = *(int *)(unaff_r4 + 8);
          *(int **)(unaff_r4 + 8) = unaff_r10;
          *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d458;
          if (*unaff_r10 != 0) {
            pbVar8 = *(byte **)(*unaff_r10 + 4);
            if (param_1 == 0) {
              pbVar8 = (byte *)((uint)pbVar8 & (uint)in_r12);
            }
            else if (unaff_r6 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
            }
            *(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = unaff_r10;
          }
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
LAB_0c8e2236:
        if (unaff_r11 == (int *)0x0) goto LAB_0c8e2284;
        unaff_r9 = unaff_r9 + 0x1c;
        in_ZR = unaff_r9 == unaff_r7 + 700;
LAB_0c8e2246:
        unaff_r10 = unaff_r11;
      } while (in_ZR == '\0');
      bVar1 = *(byte *)(unaff_r10 + 5);
      piVar17 = (int *)*unaff_r10;
      while( true ) {
        piVar13 = piVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
          FUN_0c688864(unaff_r10,0x24);
        }
        else {
          FUN_0c688864(unaff_r10,0x24);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 5);
        piVar17 = (int *)*piVar13;
        unaff_r10 = piVar13;
      }
LAB_0c8e2284:
      param_3 = unaff_r7 + 0x2a0;
      if (*(byte **)(unaff_r7 + 0x24) != param_3) goto LAB_0c8e29e6;
LAB_0c8e2290:
      if ((int)((uint)(byte)unaff_r7[0x290] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x298),*(uint *)(unaff_r7 + 0x290) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x274] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x27c),*(uint *)(unaff_r7 + 0x274) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[600] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x260),*(uint *)(unaff_r7 + 600) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x23c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x244),*(uint *)(unaff_r7 + 0x23c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x220] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x228),*(uint *)(unaff_r7 + 0x220) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x204] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20c),*(uint *)(unaff_r7 + 0x204) & 0xfffffffe);
        if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
        bVar1 = unaff_r7[0x1cc];
      }
      else {
        if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
        bVar1 = unaff_r7[0x1cc];
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
        bVar1 = unaff_r7[0x1b0];
      }
      else {
        bVar1 = unaff_r7[0x1b0];
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
      }
      *(undefined4 *)(unaff_r7 + 0x88) = 0xc;
      uVar3 = uRam2cbccacc;
      *(undefined4 *)(unaff_r7 + 0x89) = uRam2cbccac8;
      *(undefined2 *)(unaff_r7 + 0x8d) = uVar3;
      unaff_r7[0x98] = 2;
      *(undefined **)(unaff_r7 + 0x94) = &UNK_0c99db6d;
      unaff_r7[0x8f] = 0;
      puVar5 = (undefined4 *)FUN_0c689664(0x20);
      *(undefined1 *)((int)puVar5 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
      *(undefined4 **)(unaff_r7 + 0xa4) = puVar5;
      uVar4 = uRam2cca731c;
      uVar15 = uRam2cca7318;
      uVar6 = uRam2cca7314;
      puVar5[3] = uRam2cca7320;
      uVar2 = uRam2cca7324;
      *puVar5 = uVar6;
      puVar5[1] = uVar15;
      puVar5[2] = uVar4;
      *(undefined1 *)(puVar5 + 4) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
      unaff_r7[0xac] = 2;
      puVar5 = (undefined4 *)FUN_0c689664(0x20);
      unaff_r7[0xc0] = 2;
      *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
      *(undefined1 *)((int)puVar5 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
      *(undefined4 **)(unaff_r7 + 0xb8) = puVar5;
      uVar4 = uRam2cca7330;
      uVar15 = uRam2cca732c;
      uVar6 = uRam2cca7328;
      pbVar8 = pbRam2013d440;
      puVar5[3] = uRam2cca7334;
      uVar2 = uRam2cca7338;
      *puVar5 = uVar6;
      puVar5[1] = uVar15;
      puVar5[2] = uVar4;
      *(undefined1 *)(puVar5 + 4) = uVar2;
      if (pbVar8 == (byte *)0x0) {
LAB_0c8e2b22:
        *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar8 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar8[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar23 = *(uint *)(pbVar8 + 3);
        pbVar8 = *(byte **)(pbVar8 + 7);
        uVar22 = uVar23;
        if (uVar23 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar28 = pbVar8 + (uVar23 - 4 & 0xfffffffc) + 4;
        pbVar14 = pbVar8;
        uVar12 = uVar23;
        do {
          pbVar9 = pbVar14 + 4;
          uVar12 = uVar12 * 0x5bd1e995 ^
                   (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar14 = pbVar9;
        } while (pbVar9 != pbVar28);
        uVar22 = uVar23 & 3;
        if (uVar22 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar22 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
        }
        else if (uVar22 != 1) goto LAB_0c8e2b96;
        do {
          uVar12 = (*pbVar28 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar14 = pbRam2013d440;
          uVar22 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar28 = pbRam2013d440 + -1;
            uVar22 = (uint)pbRam2013d440 & (uint)pbVar28;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            if (uVar22 == 0) {
              pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar28);
            }
            else {
              pbVar9 = unaff_r4;
              if (pbVar14 <= unaff_r4) {
                pbVar9 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
              }
            }
            piVar17 = *(int **)(pbRam2013d43c + (int)pbVar9 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar9 << 2;
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar28;
              *(byte **)(unaff_r7 + 0x14) = pbVar8;
              do {
                pbVar8 = (byte *)piVar17[1];
                if (unaff_r4 != pbVar8) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar9 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar8 = (byte *)piVar17[1];
                    } while (unaff_r4 != pbVar8);
                  }
                  else {
                    do {
                      if (pbVar14 <= pbVar8) {
                        pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
                      }
                      if ((pbVar9 != pbVar8) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar8 = (byte *)piVar17[1];
                    } while (unaff_r4 != pbVar8);
                  }
                }
                bVar1 = *(byte *)(piVar17 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar17[3] == uVar23) &&
                     (iVar27 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x14),uVar23),
                     iVar27 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar23 == bVar1 >> 1) {
                  if (uVar23 == 0) goto LAB_0c8e2cb6;
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar13 = piVar17 + 2;
                  while( true ) {
                    piVar13 = (int *)((int)piVar13 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar13 != *pcVar11) break;
                    if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar17 = (int *)FUN_0c689664(0x1c);
          pbVar8 = (byte *)(piVar17 + 2);
          if (pbVar8 != (byte *)0x0) {
            param_3 = *(byte **)(unaff_r7 + 0x24);
            pbVar28 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)pbVar28 < 0) {
              uVar22 = *(uint *)(param_3 + 3);
              uVar6 = *(undefined4 *)(param_3 + 7);
              if (uVar22 < 0xb) {
                *(char *)(piVar17 + 2) = (char)(uVar22 << 1);
                iVar27 = (int)piVar17 + 9;
              }
              else {
                cVar29 = (int)(uVar22 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
                if (0xffffffef < uVar22) goto LAB_0c8e57c2;
                uVar23 = uVar22 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar23;
                iVar27 = FUN_0c689664(uVar23);
                uVar23 = *(uint *)(unaff_r7 + 0x18);
                piVar17[4] = iVar27;
                piVar17[2] = uVar23 | 1;
                uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar17[3] = uVar22;
              }
              func_0x0ca00680(iVar27,uVar6,uVar22 + 1);
            }
            else {
              iVar27 = *(int *)(param_3 + 3);
              iVar16 = *(int *)(param_3 + 7);
              *(undefined4 *)pbVar8 = *(undefined4 *)(param_3 + -1);
              piVar17[3] = iVar27;
              piVar17[4] = iVar16;
            }
            iVar27 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar17[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar17[6] = iVar27;
          }
          fVar31 = fRam2013d44c;
          fVar33 = (float)(uRam2013d448 + 1);
          fVar32 = (float)pbVar14 * fRam2013d44c;
          param_3 = (byte *)0x0;
          piVar17[1] = (int)unaff_r4;
          *piVar17 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (pbVar14 == (byte *)0x0) {
              pbVar28 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar27 = *(int *)(unaff_r7 + 0x1c);
            pbVar28 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar13 = *(int **)(pbVar28 + iVar27);
            if (piVar13 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar17 = *piVar13;
            *piVar13 = (int)piVar17;
          }
          else {
            pbVar28 = (byte *)((int)pbVar14 * 2);
            if (pbVar14 < (byte *)0x3) {
              pbVar28 = pbVar28 + 1;
            }
            else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
              pbVar28 = pbVar28 + 1;
            }
LAB_0c8e314e:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (pbVar8 < pbVar28) {
              pbVar8 = pbVar28;
            }
            if (pbVar8 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                pbVar8 = (byte *)0x2;
                pbVar28 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar28 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                pbVar8 = (byte *)0x2;
                pbVar14 = pbRam2013d43c;
                pbRam2013d43c = pbVar28;
                goto LAB_0c8e3198;
              }
              pbVar8 = (byte *)0x2;
              pbRam2013d43c = pbVar28;
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar27 = 4;
              do {
                pbVar28 = pbRam2013d43c + iVar27;
                pbVar28[0] = 0;
                piVar13 = piRam2013d444;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar27 = iVar27 + 4;
              } while ((int)pbVar8 * 4 - iVar27 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar14 = pbVar8 + -1;
                pbVar28 = (byte *)piRam2013d444[1];
                if (((uint)pbVar14 & (uint)pbVar8) != 0) {
                  if (pbVar8 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                  }
                  pbVar14 = pbRam2013d43c + (int)pbVar28 * 4;
                  pbVar14[0] = 0x44;
                  pbVar14[1] = 0xd4;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
                  piVar7 = (int *)*piVar13;
joined_r0x0c8e31f2:
                  if (piVar7 != (int *)0x0) {
                    do {
                      piVar26 = piVar7;
                      pbVar14 = (byte *)piVar26[1];
                      if (pbVar8 <= pbVar14) {
                        pbVar14 = pbVar14 + -((int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8));
                      }
                      if (pbVar14 != pbVar28) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar13;
                      }
                      piVar7 = (int *)*piVar26;
                      piVar13 = piVar26;
                      pbVar28 = pbVar14;
                      if ((int *)*piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar13 = piRam2013d444;
                pbVar8 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar14) * 4;
                pbVar8[0] = 0x44;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar22 = (uint)pbVar28 & (uint)pbVar14;
                piVar7 = (int *)*piVar13;
                while (piVar26 = piVar7, piVar26 != (int *)0x0) {
                  uVar23 = piVar26[1] & (uint)pbVar14;
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar23 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar26;
                      *piVar26 = **(int **)(pbRam2013d43c + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar26;
                      piVar26 = piVar13;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  piVar13 = piVar26;
                  piVar7 = (int *)*piVar26;
                }
              }
            }
            else {
              pbVar28 = pbVar8 + -1;
              if (((uint)pbVar28 & (uint)pbVar8) != 0) {
                pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
              }
              if (pbRam2013d440 < pbVar8) {
                cVar29 = (int)(pbVar8 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
                pbVar28 = (byte *)FUN_0c689664((int)pbVar8 << 2);
                bVar30 = pbRam2013d43c != (byte *)0x0;
                pbVar14 = pbRam2013d43c;
                pbRam2013d43c = pbVar28;
                if (bVar30) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                }
                pbVar14 = (byte *)0x0;
                pbVar28 = pbRam2013d43c;
                pbRam2013d440 = pbVar8;
                pbVar28[0] = 0;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                if (pbVar8 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar28 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar14 = pbRam2013d440;
                if (pbVar8 < pbRam2013d440) {
                  fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
                  pbVar9 = pbVar8;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (pbVar28 = pbRam2013d440 + -1, ((uint)pbVar28 & (uint)pbRam2013d440) != 0)) {
                    pbVar24 = (byte *)FUN_0c14b6ec();
                    if (pbVar8 < pbVar24) {
LAB_0c8e370a:
                      pbVar9 = pbVar24;
                      if (pbVar14 <= pbVar24) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar14 = pbRam2013d43c;
                      if (pbVar8 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar28 = (byte *)0x0;
                          pbRam2013d43c = pbVar8;
                        }
                        else {
                          pbRam2013d43c = pbVar8;
                          FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                          pbVar28 = pbRam2013d43c;
                        }
                        iVar27 = (int)unaff_r4 << 2;
                        pbVar14 = (byte *)0x0;
                        pbRam2013d440 = pbVar8;
                        *(int *)(unaff_r7 + 0x1c) = iVar27;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar29 = (int)(pbVar9 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar24) {
                      pbVar28 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                      pbVar24 = (byte *)(1 << ((uint)pbVar28 & 0xff));
                      if (pbVar8 < pbVar24) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar24 <= pbVar8) goto LAB_0c8e410a;
                    pbVar9 = (byte *)0x1;
                  }
                  pbVar28 = (byte *)FUN_0c689664((int)pbVar9 * 4);
                  pbVar8 = pbRam2013d43c;
                  bVar30 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar28;
                  if (bVar30) {
                    FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
                  }
                  pbVar28 = (byte *)0x0;
                  pbVar8 = pbRam2013d43c;
                  pbRam2013d440 = pbVar9;
                  pbVar8[0] = 0;
                  pbVar8[1] = 0;
                  pbVar8[2] = 0;
                  pbVar8[3] = 0;
                  if (pbVar9 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar8 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar13 = piRam2013d444;
                      pbVar14 = pbRam2013d43c + ((uint)pbVar8 & (uint)pbVar28) * 4;
                      pbVar14[0] = 0x44;
                      pbVar14[1] = 0xd4;
                      pbVar14[2] = 0x13;
                      pbVar14[3] = 0x20;
                      uVar22 = (uint)pbVar8 & (uint)pbVar28;
                      piVar7 = (int *)*piVar13;
                      while (piVar26 = piVar7, piVar26 != (int *)0x0) {
                        uVar23 = piVar26[1] & (uint)pbVar28;
                        if (uVar23 != uVar22) {
                          if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar23 * 4) = piVar13;
                          }
                          else {
                            *piVar13 = *piVar26;
                            *piVar26 = **(int **)(pbRam2013d43c + uVar23 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar26;
                            piVar26 = piVar13;
                            uVar23 = uVar22;
                          }
                        }
                        uVar22 = uVar23;
                        piVar13 = piVar26;
                        piVar7 = (int *)*piVar26;
                      }
                    }
                  }
                  else {
                    iVar27 = 4;
                    do {
                      pbVar8 = pbRam2013d43c + iVar27;
                      pbVar8[0] = 0;
                      piVar13 = piRam2013d444;
                      pbVar8[1] = 0;
                      pbVar8[2] = 0;
                      pbVar8[3] = 0;
                      iVar27 = iVar27 + 4;
                    } while ((int)pbVar9 * 4 != iVar27);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar28 = pbVar9 + -1;
                      pbVar8 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar28 & (uint)pbVar9) == 0) goto LAB_0c8e54f2;
                      if (pbVar9 <= pbVar8) {
                        pbVar8 = pbVar8 + -((int)pbVar9 * ((uint)pbVar8 / (uint)pbVar9));
                      }
                      pbVar28 = pbRam2013d43c + (int)pbVar8 * 4;
                      pbVar28[0] = 0x44;
                      pbVar28[1] = 0xd4;
                      pbVar28[2] = 0x13;
                      pbVar28[3] = 0x20;
LAB_0c8e36b2:
                      pbVar28 = pbVar8;
                      piVar7 = piVar13;
                      piVar13 = (int *)*piVar7;
                      if (piVar13 != (int *)0x0) {
                        while( true ) {
                          pbVar8 = (byte *)piVar13[1];
                          if (pbVar9 <= pbVar8) {
                            pbVar8 = pbVar8 + -((int)pbVar9 * ((uint)pbVar8 / (uint)pbVar9));
                          }
                          if (pbVar8 == pbVar28) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar8 * 4) == 0) break;
                          *piVar7 = *piVar13;
                          *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar8 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar13;
                          piVar13 = (int *)*piVar7;
                          if (piVar13 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar7;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar14 = pbRam2013d440;
            pbVar28 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar27 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar27;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar27 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                     4;
            *(int *)(unaff_r7 + 0x1c) = iVar27;
            piVar13 = *(int **)(pbVar28 + iVar27);
            if (piVar13 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar17 = (int)piRam2013d444;
            pbVar28 = pbVar28 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar17;
            pbVar28[0] = 0x44;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            if (*piVar17 != 0) {
              pbVar8 = *(byte **)(*piVar17 + 4);
              if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
                pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar14 + -1));
              }
              else if (pbVar14 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
              }
              *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar17;
            }
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar27 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar27 + 0x14);
          if ((undefined1 *)(iVar27 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          pbVar8 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar8[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar23 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar22 = uVar23;
          if (3 < uVar23) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar28 = pbVar8;
          uVar12 = uVar22;
          uVar23 = uVar22;
          if (uVar22 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar12 = uVar12 ^ (uint)pbVar28[1] << 8;
        } while( true );
      }
      pbVar28 = (byte *)0x0;
      do {
        pbVar14 = pbRam2013d43c + (int)pbVar28 * 4;
        pbVar14[0] = 0;
        piVar17 = piRam2013d444;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbVar28 = pbVar28 + 1;
      } while (pbVar8 != pbVar28);
      piRam2013d444 = (int *)0x0;
      uRam2013d448 = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c8e2b22;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar17;
      do {
        piVar17 = *(int **)(unaff_r7 + 0x24);
        pbVar8 = *(byte **)(unaff_r7 + 0x20);
        pbVar14 = (byte *)(piVar17 + 2);
        FUN_0c15daf8(pbVar14,pbVar8);
        piVar17[5] = *(int *)(pbVar8 + 0xc);
        *(byte *)(piVar17 + 6) = pbVar8[0x10];
        pbVar28 = (byte *)*piVar17;
        if ((int)((uint)*pbVar14 << 0x1f) < 0) {
          uVar22 = piVar17[3];
          pbVar9 = (byte *)piVar17[4];
        }
        else {
          uVar22 = (uint)(*pbVar14 >> 1);
          pbVar9 = (byte *)((int)piVar17 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = pbVar28;
        uVar23 = uVar22;
        if (3 < uVar22) {
          pbVar24 = pbVar9;
          uVar12 = uVar22;
          do {
            pbVar10 = pbVar24 + 4;
            pbVar28 = (byte *)((*(int *)pbVar24 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar28;
            pbVar24 = pbVar10;
          } while (pbVar10 != pbVar9 + (uVar22 - 4 & 0xfffffffc) + 4);
          uVar23 = uVar22 & 3;
          pbVar9 = pbVar9 + (uVar22 - 4 & 0xfffffffc) + 4;
          uVar22 = uVar12;
        }
        if (uVar23 == 2) {
LAB_0c8e48d0:
          uVar22 = uVar22 ^ (uint)pbVar9[1] << 8;
LAB_0c8e2432:
          uVar22 = (uVar22 ^ *pbVar9) * 0x5bd1e995;
        }
        else {
          if (uVar23 == 3) {
            uVar22 = uVar22 ^ (uint)pbVar9[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar23 == 1) goto LAB_0c8e2432;
        }
        uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
        pbVar24 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        piVar17[1] = (int)pbVar24;
        pbVar9 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar31 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (unaff_r4 < (byte *)0x2) {
            pbVar8 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar28 = pbRam2013d43c;
              pbRam2013d43c = pbVar8;
              goto LAB_0c8e45c0;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar8;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar27 = 4;
            do {
              pbVar8 = pbRam2013d43c + iVar27;
              pbVar8[0] = 0;
              piVar13 = piRam2013d444;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar27 = iVar27 + 4;
            } while ((int)unaff_r4 * 4 - iVar27 != 0);
            pbVar9 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar28 = unaff_r4 + -1;
              pbVar8 = (byte *)piRam2013d444[1];
              if (((uint)pbVar28 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)unaff_r4 * ((uint)pbVar8 / (uint)unaff_r4));
              }
              pbVar28 = pbRam2013d43c + (int)pbVar8 * 4;
              pbVar28[0] = 0x44;
              pbVar28[1] = 0xd4;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
LAB_0c8e4616:
              pbVar28 = pbVar8;
              piVar7 = piVar13;
              piVar13 = (int *)*piVar7;
              pbVar9 = pbRam2013d440;
              if (piVar13 != (int *)0x0) {
                while( true ) {
                  pbVar8 = (byte *)piVar13[1];
                  if (unaff_r4 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)unaff_r4 * ((uint)pbVar8 / (uint)unaff_r4));
                  }
                  if (pbVar8 == pbVar28) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar8 * 4) == 0) break;
                  *piVar7 = *piVar13;
                  *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar8 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar13;
                  piVar13 = (int *)*piVar7;
                  pbVar9 = pbRam2013d440;
                  if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar7;
                goto LAB_0c8e4616;
              }
            }
          }
          else {
            if (unaff_r4 == (byte *)0x0) {
              unaff_r4 = (byte *)0x1;
            }
            param_3 = unaff_r4 + -1;
            if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
            cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
            pbVar8 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbVar28 = pbRam2013d43c;
            pbRam2013d43c = pbVar8;
            if (bVar30) {
LAB_0c8e45c0:
              FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
            }
            pbVar28 = (byte *)0x0;
            pbVar8 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar9 = pbRam2013d440;
            if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
            pbVar8 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
            piVar13 = piRam2013d444;
            pbVar14 = pbRam2013d43c + ((uint)pbVar8 & (uint)pbVar28) * 4;
            pbVar14[0] = 0x44;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar22 = (uint)pbVar8 & (uint)pbVar28;
            piVar7 = (int *)*piVar13;
            while (piVar26 = piVar7, pbVar9 = pbRam2013d440, piVar26 != (int *)0x0) {
              uVar23 = piVar26[1] & (uint)pbVar28;
              if (uVar23 != uVar22) {
                if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar23 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar26;
                  *piVar26 = **(int **)(pbRam2013d43c + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar26;
                  piVar26 = piVar13;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar13 = piVar26;
              piVar7 = (int *)*piVar26;
            }
          }
LAB_0c8e4660:
          pbVar28 = pbVar9 + -1;
          uVar22 = (uint)pbVar9 & (uint)pbVar28;
          pbVar24 = (byte *)piVar17[1];
          if (uVar22 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar28);
          pbVar8 = pbRam2013d43c;
LAB_0c8e467c:
          uVar22 = 0;
          piVar13 = *(int **)(pbVar8 + (int)pbVar24 * 4);
          if (piVar13 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar17 = (int)piRam2013d444;
          pbVar8 = pbRam2013d43c + (int)pbVar24 * 4;
          piRam2013d444 = piVar17;
          pbVar8[0] = 0x44;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          if (*piVar17 != 0) {
            pbVar8 = *(byte **)(*piVar17 + 4);
            if (uVar22 == 0) {
              pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar28);
            }
            else if (pbVar9 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar9 * ((uint)pbVar8 / (uint)pbVar9));
            }
            *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar17;
          }
        }
        else {
          pbVar28 = pbRam2013d440 + -1;
          uVar22 = (uint)pbRam2013d440 & (uint)pbVar28;
          *(byte **)(unaff_r7 + 0x18) = pbVar28;
          if (uVar22 != 0) {
            pbVar10 = pbVar24;
            if (pbVar9 <= pbVar24) {
              pbVar10 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
            }
            puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar10 * 4);
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
            fVar32 = (float)(uRam2013d448 + 1);
            fVar31 = (float)pbVar9 * fRam2013d44c;
            param_3 = pbRam2013d43c;
            if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c8e251c;
LAB_0c8e4ad6:
            unaff_r4 = (byte *)((int)pbVar9 * 2);
            if (pbVar9 < (byte *)0x3) {
              fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
              pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (pbVar28 < unaff_r4 + 1) {
                pbVar28 = unaff_r4 + 1;
              }
              param_3 = pbVar28 + -1;
              unaff_r4 = pbVar28;
              if (((uint)param_3 & (uint)pbVar28) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar9 = pbRam2013d440;
LAB_0c8e4b0c:
              if (pbVar9 < unaff_r4) goto LAB_0c8e45a6;
              if (unaff_r4 < pbVar9) goto LAB_0c8e4b16;
              goto LAB_0c8e4660;
            }
            fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
            pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (uVar22 != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < pbVar28) {
              unaff_r4 = pbVar28;
            }
            if (unaff_r4 != (byte *)0x1) {
              param_3 = unaff_r4 + -1;
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
              goto LAB_0c8e4b0c;
            }
            unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
            fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar14 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            pbVar8 = unaff_r4;
            if ((pbVar9 < (byte *)0x3) ||
               (param_3 = pbVar9 + -1, ((uint)param_3 & (uint)pbVar9) != 0)) {
              pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
              if (unaff_r4 < pbVar14) {
LAB_0c8e4d84:
                bVar30 = pbVar14 < pbVar9;
                pbVar8 = pbVar14;
                pbVar9 = pbRam2013d440;
                if (bVar30) goto LAB_0c8e4b5c;
                goto LAB_0c8e4660;
              }
LAB_0c8e5052:
              pbVar14 = pbRam2013d43c;
              if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
              if (pbRam2013d43c == (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbRam2013d43c = unaff_r4;
              }
              else {
                pbRam2013d43c = unaff_r4;
                FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                pbVar8 = pbRam2013d43c;
              }
              pbVar28 = (byte *)0xffffffff;
              pbVar24 = (byte *)piVar17[1];
              pbVar9 = (byte *)0x0;
              pbRam2013d440 = unaff_r4;
              goto LAB_0c8e467c;
            }
            pbVar28 = pbVar14;
            if (pbVar14 < (byte *)0x2) {
              if (pbVar14 <= unaff_r4) goto LAB_0c8e5052;
              pbVar8 = (byte *)0x1;
            }
            else {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
              pbVar14 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < pbVar14) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
              cVar29 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            }
            pbVar14 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar28 = pbRam2013d43c;
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar14;
            if (bVar30) {
              FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
            }
            pbVar14 = (byte *)0x0;
            pbVar28 = pbRam2013d43c;
            pbRam2013d440 = pbVar8;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              pbVar9 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar13 = piRam2013d444;
                pbVar8 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar14) * 4;
                pbVar8[0] = 0x44;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar22 = (uint)pbVar28 & (uint)pbVar14;
                piVar7 = (int *)*piVar13;
                while (piVar26 = piVar7, pbVar9 = pbRam2013d440, piVar26 != (int *)0x0) {
                  uVar23 = piVar26[1] & (uint)pbVar14;
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar23 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar26;
                      *piVar26 = **(int **)(pbRam2013d43c + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar26;
                      piVar26 = piVar13;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  piVar13 = piVar26;
                  piVar7 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar27 = 4;
              do {
                pbVar28 = pbRam2013d43c + iVar27;
                pbVar28[0] = 0;
                piVar13 = piRam2013d444;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar27 = iVar27 + 4;
              } while ((int)pbVar8 * 4 - iVar27 != 0);
              pbVar9 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar14 = pbVar8 + -1;
                pbVar28 = (byte *)piRam2013d444[1];
                if (((uint)pbVar14 & (uint)pbVar8) == 0) goto LAB_0c8e5720;
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                pbVar14 = pbRam2013d43c + (int)pbVar28 * 4;
                pbVar14[0] = 0x44;
                pbVar14[1] = 0xd4;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
LAB_0c8e4bca:
                pbVar14 = pbVar28;
                piVar7 = piVar13;
                piVar13 = (int *)*piVar7;
                pbVar9 = pbRam2013d440;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    pbVar28 = (byte *)piVar13[1];
                    if (pbVar8 <= pbVar28) {
                      pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                    }
                    if (pbVar28 == pbVar14) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
                    *piVar7 = *piVar13;
                    *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar13;
                    piVar13 = (int *)*piVar7;
                    pbVar9 = pbRam2013d440;
                    if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar10 = (byte *)((uint)pbVar28 & (uint)pbVar24);
          puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar10 * 4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
          pbVar8 = (byte *)*puVar5;
          if (pbVar8 == (byte *)0x0) goto LAB_0c8e4aac;
          *(int **)(unaff_r7 + 0x14) = piVar17;
          *(uint *)(unaff_r7 + 0x1c) = uVar22;
          do {
            pbVar28 = *(byte **)(pbVar8 + 4);
            if (pbVar24 != pbVar28) {
              if (*(int *)(unaff_r7 + 0x1c) == 0) {
                do {
                  if ((pbVar10 != (byte *)((uint)pbVar28 & *(uint *)(unaff_r7 + 0x18))) ||
                     (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar28 = *(byte **)(pbVar8 + 4);
                } while (pbVar24 != pbVar28);
              }
              else {
                do {
                  if (pbVar9 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
                  }
                  if ((pbVar10 != pbVar28) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0))
                  goto LAB_0c8e24e0;
                  pbVar28 = *(byte **)(pbVar8 + 4);
                } while (pbVar24 != pbVar28);
              }
            }
            bVar1 = pbVar8[8];
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e450e;
              if (uVar22 != *pbVar14 >> 1) goto LAB_0c8e24da;
              iVar27 = (int)piVar17 + 9;
FUN_0c8e4544:
              if (uVar22 == 0) goto LAB_0c8e254e;
              pbVar25 = (byte *)(iVar27 + -1);
              pbVar28 = pbVar8 + 8;
              while( true ) {
                pbVar28 = pbVar28 + 1;
                pbVar25 = pbVar25 + 1;
                if (*pbVar28 != *pbVar25) break;
                if (pbVar8 + (uVar22 - (int)pbVar28) + 8 == (byte *)0x0) goto LAB_0c8e254e;
              }
            }
            else {
              uVar22 = *(uint *)(pbVar8 + 0xc);
              if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e450e:
                if (uVar22 == piVar17[3]) {
                  iVar27 = piVar17[4];
                  if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                  uVar6 = *(undefined4 *)(pbVar8 + 0x10);
                  goto LAB_0c8e24d2;
                }
              }
              else if (uVar22 == *pbVar14 >> 1) {
                uVar6 = *(undefined4 *)(pbVar8 + 0x10);
                iVar27 = (int)piVar17 + 9;
LAB_0c8e24d2:
                iVar27 = FUN_0c130b48(uVar6,iVar27);
                if (iVar27 == 0) goto LAB_0c8e254e;
              }
            }
LAB_0c8e24da:
            pbVar8 = *(byte **)pbVar8;
          } while (pbVar8 != (byte *)0x0);
LAB_0c8e24e0:
          fVar32 = (float)(byte *)(uRam2013d448 + 1);
          fVar31 = (float)pbVar9 * fRam2013d44c;
          piVar17 = *(int **)(unaff_r7 + 0x14);
          uVar22 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
          goto LAB_0c8e4ad6;
          pbVar28 = *(byte **)(unaff_r7 + 0x18);
          uVar22 = (uint)pbVar9 & (uint)pbVar28;
LAB_0c8e251c:
          if (uVar22 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
          if (pbVar9 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
          }
          piVar13 = *(int **)(pbRam2013d43c + (int)pbVar24 * 4);
          if (piVar13 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar17 = *piVar13;
          *piVar13 = (int)piVar17;
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar18 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar18;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar18 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          goto LAB_0c8e2b28;
        }
      } while (puVar18 != unaff_r7 + 0xc4);
      piVar17 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar17 + 2);
      piVar13 = (int *)*piVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
          FUN_0c688864(piVar17,0x1c);
        }
        else {
          FUN_0c688864(piVar17,0x1c);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 2);
        piVar17 = piVar13;
        piVar13 = (int *)*piVar13;
      }
LAB_0c8e25ac:
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      }
      pbVar28 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar6 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar8 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar8 == (byte *)0x0) {
LAB_0c8e2d00:
        pbVar14 = pbRam2013d42c;
        if ((unaff_r7[0x44] & 1) == 0) {
          pbVar24 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
          pbVar9 = unaff_r7 + 0x45;
          pbVar8 = pbVar24;
          pbVar28 = pbVar9;
          if (pbVar24 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
          pbVar9 = pbVar28 + ((uint)(pbVar8 + -4) & 0xfffffffc) + 4;
          pbVar24 = pbVar28;
          pbVar10 = pbVar8;
          do {
            pbVar25 = pbVar24 + 4;
            pbVar10 = (byte *)((int)pbVar10 * 0x5bd1e995 ^
                              (*(int *)pbVar24 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar24 = pbVar25;
          } while (pbVar25 != pbVar9);
          pbVar24 = (byte *)((uint)pbVar8 & 3);
          if (pbVar24 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
          if (pbVar24 == (byte *)0x3) {
            pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
            goto LAB_0c8e2d5e;
          }
          if (pbVar24 == (byte *)0x1) goto LAB_0c8e2d5e;
        }
        else {
          pbVar24 = *(byte **)(unaff_r7 + 0x48);
          pbVar9 = *(byte **)(unaff_r7 + 0x4c);
          pbVar8 = pbVar24;
          pbVar28 = pbVar9;
          if ((byte *)0x3 < pbVar24) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
          pbVar10 = pbVar24;
          pbVar8 = pbVar24;
          pbVar28 = pbVar9;
          if (pbVar24 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
          pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar9[1] << 8);
LAB_0c8e2d5e:
          pbVar10 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar10) * 0x5bd1e995);
        }
        uVar22 = ((uint)pbVar10 ^ (uint)pbVar10 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        if (pbRam2013d42c == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar9 = pbRam2013d42c + -1;
          uVar22 = (uint)pbRam2013d42c & (uint)pbVar9;
          *(uint *)(unaff_r7 + 0x20) = uVar22;
          if (uVar22 == 0) {
            pbVar24 = (byte *)((uint)unaff_r4 & (uint)pbVar9);
          }
          else {
            pbVar24 = unaff_r4;
            if (pbVar14 <= unaff_r4) {
              pbVar24 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
            }
          }
          param_3 = (byte *)((int)pbVar24 << 2);
          piVar17 = *(int **)(pbRam2013d428 + (int)pbVar24 * 4);
          *(byte **)(unaff_r7 + 0x24) = param_3;
          if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar28;
            do {
              pbVar28 = (byte *)piVar17[1];
              if (unaff_r4 == pbVar28) {
LAB_0c8e2dd2:
                uVar22 = (uint)*(byte *)(piVar17 + 2);
                pbVar28 = (byte *)(piVar17 + 2);
                if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
                if (pbVar8 == (byte *)(uVar22 >> 1)) {
                  if (pbVar8 == (byte *)0x0) goto LAB_0c8e2e7e;
                  pbVar25 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  pbVar10 = pbVar28;
                  while( true ) {
                    pbVar10 = pbVar10 + 1;
                    pbVar25 = pbVar25 + 1;
                    param_3 = (byte *)(uint)*pbVar25;
                    if ((byte *)(uint)*pbVar10 != param_3) break;
                    param_3 = pbVar28 + -(int)pbVar10;
                    if (param_3 + (uVar22 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
                  }
                }
              }
              else {
                param_3 = *(byte **)(unaff_r7 + 0x20);
                if (param_3 != (byte *)0x0) {
                  do {
                    if (pbVar14 <= pbVar28) {
                      param_3 = (byte *)((uint)pbVar28 / (uint)pbVar14);
                      pbVar28 = pbVar28 + -((int)pbVar14 * (int)param_3);
                    }
                    if ((pbVar24 != pbVar28) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                    goto LAB_0c8e2dfc;
                    pbVar28 = (byte *)piVar17[1];
                  } while (unaff_r4 != pbVar28);
                  goto LAB_0c8e2dd2;
                }
                do {
                  if ((pbVar24 != (byte *)((uint)pbVar9 & (uint)pbVar28)) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2dfc;
                  pbVar28 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar28);
                uVar22 = (uint)*(byte *)(piVar17 + 2);
                pbVar28 = (byte *)(piVar17 + 2);
                if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
                if ((*(byte **)(pbVar28 + 4) == pbVar8) &&
                   (param_3 = pbVar8,
                   iVar27 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),
                                         *(undefined4 *)(unaff_r7 + 0x1c)), iVar27 == 0))
                goto LAB_0c8e2e7e;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
LAB_0c8e2dfc:
        pbVar8 = (byte *)FUN_0c689664(0x1c);
        if (pbVar8 + 8 != (byte *)0x0) {
          pbVar28 = (byte *)(uint)(byte)unaff_r7[0x44];
          param_3 = (byte *)((int)pbVar28 << 0x1f);
          if ((int)param_3 < 0) {
            uVar22 = *(uint *)(unaff_r7 + 0x48);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar22 < 0xb) {
              pbVar8[8] = (byte)(uVar22 << 1);
              pbVar28 = pbVar8 + 9;
            }
            else {
              cVar29 = (int)(uVar22 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
              if (0xffffffef < uVar22) goto LAB_0c8e57c2;
              uVar23 = uVar22 + 0x10 & 0xfffffff0;
              pbVar28 = (byte *)FUN_0c689664(uVar23);
              *(byte **)(pbVar8 + 0x10) = pbVar28;
              uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(pbVar8 + 8) = uVar23 | 1;
              *(uint *)(pbVar8 + 0xc) = uVar22;
            }
            func_0x0ca00680(pbVar28,uVar6,uVar22 + 1);
          }
          else {
            uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar15 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(pbVar8 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(pbVar8 + 0xc) = uVar6;
            *(undefined4 *)(pbVar8 + 0x10) = uVar15;
          }
          uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(pbVar8 + 0x18) = uVar6;
        }
        fVar31 = fRam2013d438;
        fVar33 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar14 * fRam2013d438;
        param_3 = (byte *)0x0;
        *(byte **)(pbVar8 + 4) = unaff_r4;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (pbVar14 == (byte *)0x0) {
            pbVar28 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar27 = *(int *)(unaff_r7 + 0x24);
          pbVar28 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar5 = *(undefined4 **)(pbVar28 + iVar27);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          param_3 = (byte *)*puVar5;
          *(byte **)pbVar8 = param_3;
          *puVar5 = pbVar8;
        }
        else {
          pbVar28 = (byte *)((int)pbVar14 * 2);
          if (pbVar14 < (byte *)0x3) {
            pbVar28 = pbVar28 + 1;
          }
          else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
            pbVar28 = pbVar28 + 1;
          }
LAB_0c8e2ff4:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar9 < pbVar28) {
            pbVar9 = pbVar28;
          }
          if (pbVar9 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar9 = (byte *)0x2;
              pbVar28 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar28 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar9 = (byte *)0x2;
              pbVar14 = pbRam2013d428;
              pbRam2013d428 = pbVar28;
LAB_0c8e303e:
              FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar28;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            pbVar9 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar27 = 4;
            do {
              pbVar28 = pbRam2013d428 + iVar27;
              pbVar28[0] = 0;
              pbVar14 = pbRam2013d430;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar27 = iVar27 + 4;
            } while ((int)pbVar9 * 4 != iVar27);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar24 = pbVar9 + -1;
              pbVar28 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar24 & (uint)pbVar9) != 0) {
                if (pbVar9 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
                }
                pbVar24 = pbRam2013d428 + (int)pbVar28 * 4;
                pbVar24[0] = 0x30;
                pbVar24[1] = 0xd4;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                pbVar24 = *(byte **)pbVar14;
joined_r0x0c8e309a:
                if (pbVar24 != (byte *)0x0) {
                  do {
                    pbVar10 = *(byte **)(pbVar24 + 4);
                    if (pbVar9 <= pbVar10) {
                      pbVar10 = pbVar10 + -((int)pbVar9 * ((uint)pbVar10 / (uint)pbVar9));
                    }
                    if (pbVar10 != pbVar28) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e30b0;
                      *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar14;
                    }
                    pbVar25 = *(byte **)pbVar24;
                    pbVar28 = pbVar10;
                    pbVar14 = pbVar24;
                    pbVar24 = pbVar25;
                    if (pbVar25 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e30ee;
              }
LAB_0c8e3e3a:
              pbVar9 = pbRam2013d430;
              pbVar14 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar24) * 4;
              pbVar14[0] = 0x30;
              pbVar14[1] = 0xd4;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              uVar22 = (uint)pbVar28 & (uint)pbVar24;
              pbVar28 = *(byte **)pbVar9;
              while (pbVar14 = pbVar28, pbVar14 != (byte *)0x0) {
                while (uVar23 = (uint)pbVar24 & *(uint *)(pbVar14 + 4), uVar23 != uVar22) {
                  if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar9;
                    break;
                  }
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar14;
                  pbVar14 = *(byte **)pbVar9;
                  if (pbVar14 == (byte *)0x0) goto LAB_0c8e30ee;
                }
                uVar22 = uVar23;
                pbVar9 = pbVar14;
                pbVar28 = *(byte **)pbVar14;
              }
            }
          }
          else {
            pbVar28 = pbVar9 + -1;
            if (((uint)pbVar28 & (uint)pbVar9) != 0) {
              pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
            }
            if (pbRam2013d42c < pbVar9) {
              cVar29 = (int)(pbVar9 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
              pbVar28 = (byte *)FUN_0c689664((int)pbVar9 << 2);
              bVar30 = pbRam2013d428 != (byte *)0x0;
              pbVar14 = pbRam2013d428;
              pbRam2013d428 = pbVar28;
              if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar28 = pbRam2013d428;
              pbRam2013d42c = pbVar9;
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              if (pbVar9 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar24 = (byte *)0x0;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e3e3a;
              }
            }
            else {
LAB_0c8e3720:
              pbVar14 = pbRam2013d42c;
              if (pbVar9 < pbRam2013d42c) {
                fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (pbVar28 = pbRam2013d42c + -1, ((uint)pbVar28 & (uint)pbRam2013d42c) != 0)) {
                  pbVar24 = (byte *)FUN_0c14b6ec();
                  if (pbVar9 < pbVar24) {
LAB_0c8e3842:
                    pbVar9 = pbVar24;
                    if (pbVar14 <= pbVar24) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar14 = pbRam2013d428;
                    if (pbVar9 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar28 = (byte *)0x0;
                        pbRam2013d428 = pbVar9;
                      }
                      else {
                        pbRam2013d428 = pbVar9;
                        FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
                        pbVar28 = pbRam2013d428;
                      }
                      iVar27 = (int)unaff_r4 << 2;
                      pbVar14 = (byte *)0x0;
                      pbRam2013d42c = pbVar9;
                      *(int *)(unaff_r7 + 0x24) = iVar27;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar29 = (int)(pbVar9 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar24) {
                    pbVar28 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                    pbVar24 = (byte *)(1 << ((uint)pbVar28 & 0xff));
                    if (pbVar9 < pbVar24) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar24 <= pbVar9) goto LAB_0c8e413a;
                  pbVar9 = (byte *)0x1;
                }
                pbVar14 = (byte *)FUN_0c689664((int)pbVar9 * 4);
                pbVar28 = pbRam2013d428;
                bVar30 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar14;
                if (bVar30) {
                  FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
                }
                pbVar28 = pbRam2013d428;
                pbRam2013d42c = pbVar9;
                pbVar28[0] = 0;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                if (pbVar9 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar14 = (byte *)0x0;
                    pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar24 = pbRam2013d430;
                    pbVar9 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar14) * 4;
                    pbVar9[0] = 0x30;
                    pbVar9[1] = 0xd4;
                    pbVar9[2] = 0x13;
                    pbVar9[3] = 0x20;
                    uVar22 = (uint)pbVar28 & (uint)pbVar14;
                    pbVar28 = *(byte **)pbVar24;
                    while (pbVar9 = pbVar28, pbVar9 != (byte *)0x0) {
                      uVar23 = (uint)pbVar14 & *(uint *)(pbVar9 + 4);
                      if (uVar23 != uVar22) {
                        if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                        }
                        else {
                          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar9;
                          *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar9;
                          uVar23 = uVar22;
                          pbVar9 = pbVar24;
                        }
                      }
                      uVar22 = uVar23;
                      pbVar24 = pbVar9;
                      pbVar28 = *(byte **)pbVar9;
                    }
                  }
                }
                else {
                  iVar27 = 4;
                  do {
                    pbVar28 = pbRam2013d428 + iVar27;
                    pbVar28[0] = 0;
                    pbVar24 = pbRam2013d430;
                    pbVar28[1] = 0;
                    pbVar28[2] = 0;
                    pbVar28[3] = 0;
                    iVar27 = iVar27 + 4;
                  } while ((int)pbVar9 * 4 != iVar27);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar14 = pbVar9 + -1;
                    pbVar28 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar14 & (uint)pbVar9) == 0) goto LAB_0c8e5482;
                    if (pbVar9 <= pbVar28) {
                      pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
                    }
                    pbVar14 = pbRam2013d428 + (int)pbVar28 * 4;
                    pbVar14[0] = 0x30;
                    pbVar14[1] = 0xd4;
                    pbVar14[2] = 0x13;
                    pbVar14[3] = 0x20;
                    pbVar14 = *(byte **)pbVar24;
                    while (pbVar10 = pbVar14, pbVar10 != (byte *)0x0) {
                      pbVar25 = *(byte **)(pbVar10 + 4);
                      if (pbVar9 <= pbVar25) {
                        pbVar25 = pbVar25 + -((int)pbVar9 * ((uint)pbVar25 / (uint)pbVar9));
                      }
                      if (pbVar25 != pbVar28) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar24;
                        }
                        else {
                          *(undefined4 *)pbVar24 = *(undefined4 *)pbVar10;
                          *(undefined4 *)pbVar10 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar10;
                          pbVar25 = pbVar28;
                          pbVar10 = pbVar24;
                        }
                      }
                      pbVar28 = pbVar25;
                      pbVar24 = pbVar10;
                      pbVar14 = *(byte **)pbVar10;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar14 = pbRam2013d42c;
          pbVar28 = pbRam2013d428;
          if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
            iVar27 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar27;
            goto LAB_0c8e2e6a;
          }
          if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
          iVar27 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4
          ;
          *(int *)(unaff_r7 + 0x24) = iVar27;
          puVar5 = *(undefined4 **)(pbVar28 + iVar27);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)pbVar8 = pbRam2013d430;
          param_3 = *(byte **)(unaff_r7 + 0x24);
          pbVar28 = pbVar28 + (int)param_3;
          pbRam2013d430 = pbVar8;
          pbVar28[0] = 0x30;
          pbVar9 = pbRam2013d428;
          pbVar28[1] = 0xd4;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*(int *)pbVar8 != 0) {
            pbVar28 = *(byte **)(*(int *)pbVar8 + 4);
            if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar14 + -1));
            }
            else if (pbVar14 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar14 * ((uint)pbVar28 / (uint)pbVar14));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar8;
            param_3 = pbVar9;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
      }
      else {
        do {
          pbVar14 = pbRam2013d428 + (int)pbVar28 * 4;
          pbVar14[0] = 0;
          pbVar9 = pbRam2013d430;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          pbVar28 = pbVar28 + 1;
        } while (pbVar8 != pbVar28);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar9 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar28 = pbVar9 + 8;
        FUN_0c15daf8(pbVar28,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar9[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar9[8] << 0x1f) < 0) {
          pbVar24 = *(byte **)(pbVar9 + 0xc);
          pbVar14 = *(byte **)(pbVar9 + 0x10);
        }
        else {
          pbVar24 = (byte *)(uint)(pbVar9[8] >> 1);
          pbVar14 = pbVar9 + 9;
        }
        puVar5 = *(undefined4 **)pbVar9;
        param_3 = pbVar14;
        pbVar8 = pbVar24;
        if ((byte *)0x3 < pbVar24) {
          pbVar8 = pbVar14;
          pbVar10 = pbVar24;
          do {
            param_3 = pbVar8 + 4;
            pbVar10 = (byte *)((int)pbVar10 * 0x5bd1e995 ^
                              (*(int *)pbVar8 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = param_3;
          } while (param_3 != pbVar14 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4);
          pbVar8 = (byte *)((uint)pbVar24 & 3);
          pbVar14 = pbVar14 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
          pbVar24 = pbVar10;
        }
        if (pbVar8 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar14[1] << 8);
LAB_0c8e26ba:
          param_3 = (byte *)0x5bd1e995;
          pbVar24 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar24) * 0x5bd1e995);
        }
        else {
          if (pbVar8 == (byte *)0x3) {
            pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar14[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (pbVar8 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar22 = ((uint)pbVar24 ^ (uint)pbVar24 >> 0xd) * 0x5bd1e995;
        pbVar24 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        *(byte **)(pbVar9 + 4) = pbVar24;
        pbVar14 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar31 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar28 = unaff_r4 + 1;
          }
          else {
            pbVar28 = (byte *)0x1;
          }
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (unaff_r4 < pbVar28) {
            unaff_r4 = pbVar28;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar14) {
              unaff_r4 = (byte *)0x2;
              pbVar28 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar8 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar28 = pbRam2013d428;
              pbRam2013d428 = pbVar8;
LAB_0c8e27fa:
              FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar8;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar27 = 4;
            do {
              pbVar8 = pbRam2013d428 + iVar27;
              pbVar8[0] = 0;
              pbVar24 = pbRam2013d430;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar27 = iVar27 + 4;
            } while ((int)unaff_r4 * 4 - iVar27 != 0);
            pbVar14 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar28 = unaff_r4 + -1;
              pbVar8 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar28 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)unaff_r4 * ((uint)pbVar8 / (uint)unaff_r4));
                }
                pbVar28 = pbRam2013d428 + (int)pbVar8 * 4;
                pbVar28[0] = 0x30;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                pbVar28 = *(byte **)pbVar24;
joined_r0x0c8e2842:
                pbVar14 = pbRam2013d42c;
                if (pbVar28 != (byte *)0x0) {
                  do {
                    pbVar10 = *(byte **)(pbVar28 + 4);
                    if (unaff_r4 <= pbVar10) {
                      pbVar10 = pbVar10 + -((int)unaff_r4 * ((uint)pbVar10 / (uint)unaff_r4));
                    }
                    if (pbVar10 != pbVar8) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e2852;
                      *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar24;
                    }
                    pbVar25 = *(byte **)pbVar28;
                    pbVar24 = pbVar28;
                    pbVar28 = pbVar25;
                    pbVar14 = pbRam2013d42c;
                    pbVar8 = pbVar10;
                    if (pbVar25 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e288c;
              }
LAB_0c8e4172:
              pbVar24 = pbRam2013d430;
              pbVar14 = pbRam2013d428 + ((uint)pbVar8 & (uint)pbVar28) * 4;
              pbVar14[0] = 0x30;
              pbVar14[1] = 0xd4;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              uVar22 = (uint)pbVar8 & (uint)pbVar28;
              pbVar8 = *(byte **)pbVar24;
              while (pbVar10 = pbVar8, pbVar14 = pbRam2013d42c, pbVar10 != (byte *)0x0) {
                uVar23 = *(uint *)(pbVar10 + 4) & (uint)pbVar28;
                if (uVar23 != uVar22) {
                  if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                  }
                  else {
                    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar10;
                    *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar10;
                    pbVar10 = pbVar24;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                pbVar24 = pbVar10;
                pbVar8 = *(byte **)pbVar10;
              }
            }
          }
          else {
LAB_0c8e27d6:
            pbVar28 = unaff_r4 + -1;
            if (((uint)pbVar28 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar14 = pbRam2013d42c;
            }
            if (pbVar14 < unaff_r4) {
              cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar8 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar30 = pbRam2013d428 != (byte *)0x0;
              pbVar28 = pbRam2013d428;
              pbRam2013d428 = pbVar8;
              if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar28 = (byte *)0x0;
              pbVar8 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar8[0] = 0;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar14 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e4172;
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar14) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        param_3 = pbRam2013d42c + -1;
        uVar22 = (uint)pbRam2013d42c & (uint)param_3;
        *(byte **)(unaff_r7 + 0x24) = param_3;
        pbVar10 = pbRam2013d428;
        if (uVar22 == 0) {
          pbVar25 = (byte *)((uint)param_3 & (uint)pbVar24);
        }
        else {
          pbVar25 = pbVar24;
          if (pbVar14 <= pbVar24) {
            pbVar25 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) != (undefined4 *)0x0) &&
           (pbVar8 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4),
           pbVar8 != (byte *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar9;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
          *(byte **)(unaff_r7 + 0x18) = param_3;
          *(byte **)(unaff_r7 + 0x14) = pbVar10;
          do {
            pbVar10 = *(byte **)(pbVar8 + 4);
            if (pbVar24 != pbVar10) {
              if (uVar22 == 0) {
                do {
                  if ((pbVar25 != (byte *)((uint)pbVar10 & *(uint *)(unaff_r7 + 0x24))) ||
                     (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar10 = *(byte **)(pbVar8 + 4);
                } while (pbVar24 != pbVar10);
              }
              else {
                do {
                  if (pbVar14 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
                  }
                  if ((pbVar25 != pbVar10) || (pbVar8 = *(byte **)pbVar8, pbVar8 == (byte *)0x0))
                  goto LAB_0c8e2770;
                  pbVar10 = *(byte **)(pbVar8 + 4);
                } while (pbVar24 != pbVar10);
              }
            }
            bVar1 = pbVar8[8];
            if ((bVar1 & 1) == 0) {
              param_3 = (byte *)(uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c8e3534;
              if (param_3 != (byte *)(uint)(*pbVar28 >> 1)) goto LAB_0c8e276a;
              pbVar10 = pbVar9 + 9;
LAB_0c8e356a:
              if (param_3 != (byte *)0x0) {
                pbVar10 = pbVar10 + -1;
                pbVar21 = pbVar8 + 8;
                while( true ) {
                  pbVar21 = pbVar21 + 1;
                  pbVar10 = pbVar10 + 1;
                  if (*pbVar21 != *pbVar10) break;
                  if (pbVar8 + (int)(param_3 + (8 - (int)pbVar21)) == (byte *)0x0)
                  goto LAB_0c8e358c;
                }
                goto LAB_0c8e276a;
              }
LAB_0c8e358c:
              puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
              goto LAB_0c8e28c8;
            }
            param_3 = *(byte **)(pbVar8 + 0xc);
            if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c8e3534:
              if (param_3 == *(byte **)(pbVar9 + 0xc)) {
                pbVar10 = *(byte **)(pbVar9 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar6 = *(undefined4 *)(pbVar8 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (param_3 == (byte *)(uint)(*pbVar28 >> 1)) {
              uVar6 = *(undefined4 *)(pbVar8 + 0x10);
              pbVar10 = pbVar9 + 9;
LAB_0c8e2760:
              iVar27 = FUN_0c130b48(uVar6,pbVar10);
              if (iVar27 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            pbVar8 = *(byte **)pbVar8;
          } while (pbVar8 != (byte *)0x0);
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar9 = *(byte **)(unaff_r7 + 0x1c);
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          pbVar10 = *(byte **)(unaff_r7 + 0x14);
        }
        fVar31 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar14 * fRam2013d438;
        if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
LAB_0c8e289a:
          if (uVar22 == 0) goto LAB_0c8e3bd2;
          if (pbVar14 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
          }
          puVar19 = *(undefined4 **)(pbVar10 + (int)pbVar24 * 4);
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *(byte **)pbVar9 = pbRam2013d430;
          pbVar8 = pbRam2013d428 + (int)pbVar24 * 4;
          pbRam2013d430 = pbVar9;
          pbVar8[0] = 0x30;
          pbVar28 = pbRam2013d428;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          if (*(int *)pbVar9 != 0) {
            pbVar8 = *(byte **)(*(int *)pbVar9 + 4);
            if (uVar22 == 0) {
              pbVar8 = (byte *)((uint)pbVar8 & (uint)param_3);
            }
            else if (pbVar14 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar14 * ((uint)pbVar8 / (uint)pbVar14));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar8 * 4) = pbVar9;
            param_3 = pbVar28;
          }
        }
        else {
          unaff_r4 = (byte *)((int)pbVar14 * 2);
          if (pbVar14 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar14) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar28) {
            unaff_r4 = pbVar28;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
          fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          pbVar8 = unaff_r4;
          if (((byte *)0x2 < pbVar14) &&
             (pbVar28 = pbVar14 + -1, ((uint)pbVar28 & (uint)pbVar14) == 0)) {
            if ((byte *)0x1 < pbVar24) {
              pbVar28 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
              pbVar10 = (byte *)(1 << ((uint)pbVar28 & 0xff));
              if (unaff_r4 < pbVar10) goto LAB_0c8e4442;
              goto LAB_0c8e4448;
            }
            if (pbVar24 <= unaff_r4) goto LAB_0c8e3baa;
            pbVar8 = (byte *)0x1;
LAB_0c8e4450:
            pbVar14 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar28 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar14;
            if (bVar30) {
              FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
            }
            pbVar24 = (byte *)0x0;
            pbVar28 = pbRam2013d428;
            pbRam2013d42c = pbVar8;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              pbVar14 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                pbVar10 = pbRam2013d430;
                pbVar8 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar24) * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar22 = (uint)pbVar28 & (uint)pbVar24;
                pbVar8 = *(byte **)pbVar10;
                while (pbVar28 = pbVar8, pbVar14 = pbRam2013d42c, pbVar28 != (byte *)0x0) {
                  uVar23 = *(uint *)(pbVar28 + 4) & (uint)pbVar24;
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar10;
                    }
                    else {
                      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar28;
                      *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar28;
                      pbVar28 = pbVar10;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  pbVar10 = pbVar28;
                  pbVar8 = *(byte **)pbVar28;
                }
              }
            }
            else {
              iVar27 = 4;
              do {
                pbVar28 = pbRam2013d428 + iVar27;
                pbVar28[0] = 0;
                pbVar10 = pbRam2013d430;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar27 = iVar27 + 4;
              } while ((int)pbVar8 * 4 - iVar27 != 0);
              pbVar14 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar24 = pbVar8 + -1;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar24 & (uint)pbVar8) == 0) goto LAB_0c8e564e;
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                pbVar14 = pbRam2013d428 + (int)pbVar28 * 4;
                pbVar14[0] = 0x30;
                pbVar14[1] = 0xd4;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                pbVar14 = *(byte **)pbVar10;
                while (pbVar24 = pbVar14, pbVar14 = pbRam2013d42c, pbVar24 != (byte *)0x0) {
                  pbVar25 = *(byte **)(pbVar24 + 4);
                  if (pbVar8 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar8 * ((uint)pbVar25 / (uint)pbVar8));
                  }
                  if (pbVar25 != pbVar28) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar10;
                    }
                    else {
                      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar24;
                      *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar24;
                      pbVar24 = pbVar10;
                      pbVar25 = pbVar28;
                    }
                  }
                  pbVar28 = pbVar25;
                  pbVar10 = pbVar24;
                  pbVar14 = *(byte **)pbVar24;
                }
              }
            }
LAB_0c8e288c:
            param_3 = pbVar14 + -1;
            pbVar24 = *(byte **)(pbVar9 + 4);
            uVar22 = (uint)pbVar14 & (uint)param_3;
            pbVar10 = pbRam2013d428;
            goto LAB_0c8e289a;
          }
          pbVar10 = (byte *)FUN_0c14b6ec(pbVar24);
          pbVar24 = pbVar28;
          if (unaff_r4 < pbVar10) {
LAB_0c8e4442:
            bVar30 = pbVar14 <= pbVar10;
            pbVar8 = pbVar10;
            pbVar14 = pbRam2013d42c;
            if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
            cVar29 = (int)(pbVar8 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            goto LAB_0c8e4450;
          }
LAB_0c8e3baa:
          pbVar14 = pbRam2013d428;
          pbVar28 = pbVar24;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
          if (pbRam2013d428 == (byte *)0x0) {
            pbVar10 = (byte *)0x0;
            pbRam2013d428 = unaff_r4;
          }
          else {
            pbRam2013d428 = unaff_r4;
            FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
            pbVar10 = pbRam2013d428;
          }
          pbVar14 = (byte *)0x0;
          param_3 = (byte *)0xffffffff;
          pbVar24 = *(byte **)(pbVar9 + 4);
          pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
          pbVar24 = (byte *)((uint)pbVar24 & (uint)param_3);
          puVar19 = *(undefined4 **)(pbVar10 + (int)pbVar24 * 4);
          uVar22 = 0;
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          param_3 = (byte *)*puVar19;
          *(byte **)pbVar9 = param_3;
          *puVar19 = pbVar9;
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
        if (puVar5 != (undefined4 *)0x0) {
          param_3 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar19 = (undefined4 *)*puVar5;
          if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar19, puVar19 != (undefined4 *)0x0) {
            while( true ) {
              param_3 = (byte *)(uint)*(byte *)(puVar5 + 2);
              puVar19 = (undefined4 *)*puVar5;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
              FUN_0c688864(puVar5,0x1c);
              puVar5 = puVar19;
              if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
      }
LAB_0c8e2e7e:
      if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar8 = pbRam2013d420;
      unaff_r4 = (byte *)0x2013d41c;
      pbVar28 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar28 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar18 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar28 = pbRam2013d420 + 0x10;
          puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar28 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar28 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
        }
        func_0x0ca00680(puVar18,uVar22,pbVar8 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar8;
        puVar20[2] = uVar22;
      }
      param_3 = (byte *)FUN_0c8cb898();
      FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar8 = pbRam2013d420;
      pbVar28 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar28 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar18 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar28 = pbRam2013d420 + 0x10;
          puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar28 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar28 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
        }
        func_0x0ca00680(puVar18,uVar22,pbVar8 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar8;
        puVar20[2] = uVar22;
      }
      uVar6 = FUN_0c8cb898();
      FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar8 = pbRam2013d420;
      pbVar28 = (byte *)(uRam2013d41c & 0xff);
      param_3 = (byte *)((int)pbVar28 << 0x1f);
      if ((int)param_3 < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar18 = unaff_r7 + 0x1a5;
        }
        else {
          cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
            heapcheck();
            iVar16 = iRam0000001f;
            pbVar14 = pbRam0000001b;
            uVar22 = uRam00000017;
            iVar27 = iRam00000013;
            if (cVar29 != '\0') goto LAB_0c8e5854;
            pbStack_c = pbVar8;
            pbStack_10 = unaff_r4;
            unaff_r7 = auStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_24 = iVar27;
            uStack_20 = uRam00000017;
            uRam00000017 = 0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar16;
            if (iVar16 != 0) {
              uVar23 = *(uint *)(pbVar14 + 4);
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar23 = uVar23 & uVar22 - 1;
              }
              else if (uVar22 <= uVar23) {
                uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
              }
              *(byte ***)(iVar27 + uVar23 * 4) = &pbStack_1c;
              if (iRam0000001f != 0) {
                uVar22 = *(uint *)(pbRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar22 = uVar22 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar22) {
                  uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
              }
            }
            if (pbVar14 != (byte *)0x0) {
              pbVar28 = pbVar14 + 8;
              pbVar8 = *(byte **)pbVar14;
              unaff_r7 = auStack_28;
              puVar18 = auStack_28;
              if ((int)((uint)pbVar14[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
              while (FUN_0c688864(pbVar14,0x24), pbVar8 != (byte *)0x0) {
                while( true ) {
                  pbVar28 = pbVar8 + 8;
                  param_3 = (byte *)(uint)pbVar8[0x14];
                  unaff_r4 = pbVar8;
                  pbVar8 = *(byte **)pbVar8;
LAB_0c8e5854:
                  pbVar14 = unaff_r4;
                  puVar18 = unaff_r7;
                  if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
                  unaff_r7 = puVar18;
                  FUN_0c688864(*(undefined4 *)(pbVar28 + 0x14),*(uint *)(pbVar28 + 0xc) & 0xfffffffe
                              );
                  FUN_0c688864(pbVar14,0x24);
                  if (pbVar8 == (byte *)0x0) goto LAB_0c8e5870;
                }
              }
            }
LAB_0c8e5870:
            iVar27 = *(int *)(unaff_r7 + 4);
            *(undefined4 *)(unaff_r7 + 4) = 0;
            if (iVar27 != 0) {
              FUN_0c688864(iVar27,*(int *)(unaff_r7 + 8) << 2);
            }
            return;
          }
          pbVar28 = pbRam2013d420 + 0x10;
          puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar28 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar28 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar8;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
        }
        func_0x0ca00680(puVar18,uVar22,pbVar8 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar8;
        puVar20[2] = uVar22;
      }
      uVar6 = FUN_0c8cb8ac();
      FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
        return;
      }
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  pbVar8 = *(byte **)(unaff_r4 + 4);
  puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar14 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  do {
    pbVar9 = pbVar8;
    if (pbVar8 != (byte *)0x0) {
      pbVar28 = pbVar8 + -1;
      param_3 = (byte *)((uint)pbVar8 & (uint)pbVar28);
      if (param_3 == (byte *)0x0) {
        pbVar24 = (byte *)((uint)pbVar14 & (uint)pbVar28);
      }
      else {
        pbVar24 = pbVar14;
        if (pbVar8 <= pbVar14) {
          pbVar24 = pbVar14 + -((int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8));
        }
      }
      pbVar9 = (byte *)((int)pbVar24 << 2);
      piVar17 = *(int **)(*(int *)unaff_r4 + (int)pbVar24 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar14 == (byte *)piVar17[1]) {
              param_3 = (byte *)piVar17[2];
              if (pbVar14 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar17[1] & (uint)pbVar28);
              if (pbVar24 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar17[1];
            if (pbVar14 == param_3) {
              param_3 = (byte *)piVar17[2];
              if (pbVar14 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar8 <= param_3) {
                param_3 = param_3 + -((int)pbVar8 * ((uint)param_3 / (uint)pbVar8));
              }
              if (pbVar24 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)FUN_0c689664(0x24);
    pbVar28 = (byte *)(piVar17 + 2);
    if (pbVar28 != (byte *)0x0) {
      piVar17[2] = puVar5[-7];
      piVar17[4] = puVar5[-5];
      piVar17[3] = puVar5[-6];
      if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
        param_3 = (byte *)puVar5[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
          iVar27 = (int)piVar17 + 0x15;
        }
        else {
          cVar29 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar28;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar27 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x20);
          pbVar28 = *(byte **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar28 + 0x10) = param_3;
          *(int *)(pbVar28 + 0x14) = iVar27;
          *(uint *)(pbVar28 + 0xc) = uVar22 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar28;
        func_0x0ca00680(iVar27,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        pbVar28 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar27 = puVar5[-3];
        iVar16 = puVar5[-2];
        piVar17[5] = puVar5[-4];
        piVar17[6] = iVar27;
        piVar17[7] = iVar16;
      }
      param_3 = (byte *)(uint)*(byte *)(puVar5 + -1);
      pbVar28[0x18] = *(byte *)(puVar5 + -1);
    }
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)pbVar8 * fVar31;
    piVar17[1] = (int)pbVar14;
    *piVar17 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar8 == (byte *)0x0) {
        pbVar28 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
      iVar27 = *(int *)unaff_r4;
LAB_0c8e2ad0:
      puVar19 = *(undefined4 **)(pbVar9 + iVar27);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      param_3 = (byte *)*puVar19;
      *piVar17 = (int)param_3;
      *puVar19 = piVar17;
    }
    else {
      pbVar28 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        pbVar28 = pbVar28 + 1;
      }
      else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
        pbVar28 = pbVar28 + 1;
      }
LAB_0c8e33fe:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar9 < pbVar28) {
        pbVar9 = pbVar28;
      }
      if (pbVar9 == (byte *)0x1) {
        pbVar8 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < pbVar8) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar27 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar19;
        if (iVar27 != 0) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c8e3446;
        }
        *puVar19 = 0;
        pbVar9 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e3460:
        iVar27 = 4;
        do {
          param_3 = *(byte **)unaff_r4;
          pbVar8 = param_3 + iVar27;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar27 = iVar27 + 4;
        } while (iVar27 != (int)pbVar9 * 4);
        piVar13 = *(int **)(unaff_r4 + 8);
        if (piVar13 != (int *)0x0) {
          param_3 = pbVar9 + -1;
          pbVar8 = (byte *)piVar13[1];
          if (((uint)param_3 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar9 * ((uint)pbVar8 / (uint)pbVar9));
            }
            param_3 = (byte *)0x0;
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar8 * 4) = 0x2013d458;
            piVar7 = (int *)*piVar13;
joined_r0x0c8e3498:
            if (piVar7 != (int *)0x0) {
              do {
                pbVar28 = (byte *)piVar7[1];
                if (pbVar9 <= pbVar28) {
                  param_3 = (byte *)((uint)pbVar28 / (uint)pbVar9);
                  pbVar28 = pbVar28 + -((int)pbVar9 * (int)param_3);
                }
                if (pbVar28 != pbVar8) {
                  param_3 = *(byte **)unaff_r4;
                  if (*(int *)(param_3 + (int)pbVar28 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(param_3 + (int)pbVar28 * 4) = piVar13;
                }
                piVar26 = (int *)*piVar7;
                pbVar8 = pbVar28;
                piVar13 = piVar7;
                piVar7 = piVar26;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e0;
          }
LAB_0c8e3ee6:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar8 & (uint)param_3) * 4) = 0x2013d458;
          uVar22 = (uint)pbVar8 & (uint)param_3;
          piVar7 = (int *)*piVar13;
          while (piVar26 = piVar7, piVar26 != (int *)0x0) {
            uVar23 = piVar26[1] & (uint)param_3;
            if (uVar23 != uVar22) {
              if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar26;
                *piVar26 = **(int **)(*(int *)unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4) = piVar26;
                uVar23 = uVar22;
                piVar26 = piVar13;
              }
            }
            uVar22 = uVar23;
            piVar13 = piVar26;
            piVar7 = (int *)*piVar26;
          }
        }
LAB_0c8e34e0:
        pbVar8 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar28 = pbVar9 + -1;
        if (((uint)pbVar28 & (uint)pbVar9) != 0) {
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
        }
        pbVar8 = *(byte **)(unaff_r4 + 4);
        if (pbVar8 < pbVar9) {
          cVar29 = (int)(pbVar9 + -0x40000000) < 0;
          if (pbVar9 < (byte *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)pbVar9 << 2);
            iVar27 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar19;
            if (iVar27 != 0) {
LAB_0c8e3446:
              FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
              puVar19 = *(undefined4 **)unaff_r4;
            }
            param_3 = (byte *)0x0;
            *(byte **)(unaff_r4 + 4) = pbVar9;
            *puVar19 = 0;
            if (pbVar9 != (byte *)0x1) goto LAB_0c8e3460;
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              param_3 = (byte *)0x0;
              pbVar8 = (byte *)piVar13[1];
              goto LAB_0c8e3ee6;
            }
            goto LAB_0c8e34e0;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e3854:
        pbVar28 = pbVar9;
        if (pbVar28 < pbVar8) {
          fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((pbVar8 < (byte *)0x3) || (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0)) {
            pbVar9 = (byte *)FUN_0c14b6ec();
            if (pbVar28 < pbVar9) {
LAB_0c8e396e:
              pbVar28 = pbVar9;
              if (pbVar8 <= pbVar9) goto LAB_0c8e34e0;
            }
            else {
LAB_0c8e41f4:
              if (pbVar28 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar27 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar27 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                pbVar8 = (byte *)0x0;
                pbVar9 = (byte *)((int)pbVar14 << 2);
                goto LAB_0c8e2ad0;
              }
            }
LAB_0c8e389a:
            cVar29 = (int)(pbVar28 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar9) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
              pbVar9 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar28 < pbVar9) goto LAB_0c8e396e;
              goto LAB_0c8e389a;
            }
            if (pbVar9 <= pbVar28) goto LAB_0c8e41f4;
            pbVar28 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar28;
          puVar19 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
          iVar27 = *(int *)unaff_r4;
          pbVar8 = *(byte **)(unaff_r7 + 0x24);
          *(undefined4 **)unaff_r4 = puVar19;
          if (iVar27 == 0) {
            *(byte **)(unaff_r4 + 4) = pbVar8;
          }
          else {
            iVar16 = *(int *)(unaff_r4 + 4);
            *(byte **)(unaff_r7 + 0x24) = pbVar8;
            FUN_0c688864(iVar27,iVar16 << 2);
            pbVar8 = *(byte **)(unaff_r7 + 0x24);
            puVar19 = *(undefined4 **)unaff_r4;
            *(byte **)(unaff_r4 + 4) = pbVar8;
          }
          param_3 = (byte *)0x0;
          *puVar19 = 0;
          if (pbVar8 == (byte *)0x1) {
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              pbVar28 = (byte *)piVar13[1];
              goto LAB_0c8e5558;
            }
          }
          else {
            iVar27 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
              iVar27 = iVar27 + 4;
            } while ((int)pbVar28 * 4 - iVar27 != 0);
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              param_3 = pbVar8 + -1;
              pbVar28 = (byte *)piVar13[1];
              if (((uint)param_3 & (uint)pbVar8) != 0) {
                if (pbVar8 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
                }
                param_3 = *(byte **)unaff_r4;
                pbVar9 = param_3 + (int)pbVar28 * 4;
                pbVar9[0] = 0x58;
                pbVar9[1] = 0xd4;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
                piVar7 = (int *)*piVar13;
joined_r0x0c8e390e:
                if (piVar7 != (int *)0x0) {
                  do {
                    param_3 = (byte *)piVar7[1];
                    if (pbVar8 <= param_3) {
                      param_3 = param_3 + -((int)pbVar8 * ((uint)param_3 / (uint)pbVar8));
                    }
                    if (param_3 != pbVar28) {
                      if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                      *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar13;
                    }
                    piVar26 = (int *)*piVar7;
                    piVar13 = piVar7;
                    piVar7 = piVar26;
                    pbVar28 = param_3;
                    if (piVar26 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e34e0;
              }
LAB_0c8e5558:
              *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)param_3) * 4) = 0x2013d458;
              uVar22 = (uint)pbVar28 & (uint)param_3;
              piVar7 = (int *)*piVar13;
              while (piVar26 = piVar7, piVar26 != (int *)0x0) {
                uVar23 = piVar26[1] & (uint)param_3;
                if (uVar22 != uVar23) {
                  if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar26;
                    *piVar26 = **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar23 * 4) = (int)piVar26;
                    piVar26 = piVar13;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar13 = piVar26;
                piVar7 = (int *)*piVar26;
              }
            }
          }
          goto LAB_0c8e34e0;
        }
      }
      iVar27 = *(int *)unaff_r4;
      if (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar8 + -1));
LAB_0c8e35c4:
        pbVar9 = (byte *)((int)pbVar14 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar14 < pbVar8) goto LAB_0c8e35c4;
      pbVar9 = (byte *)(((int)pbVar14 - (int)pbVar8 * ((uint)pbVar14 / (uint)pbVar8)) * 4);
      puVar19 = *(undefined4 **)(pbVar9 + iVar27);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      iVar16 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar17;
      *piVar17 = iVar16;
      pbVar9 = pbVar9 + iVar27;
      pbVar9[0] = 0x58;
      pbVar9[1] = 0xd4;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar28 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar8 + -1));
        }
        else if (pbVar8 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar8 * ((uint)pbVar28 / (uint)pbVar8));
        }
        param_3 = *(byte **)unaff_r4;
        *(int **)(param_3 + (int)pbVar28 * 4) = piVar17;
      }
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
joined_r0x0c8e2b1c:
    if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar5 = puVar5 + 7;
    pbVar8 = *(byte **)(unaff_r4 + 4);
    pbVar14 = (byte *)puVar5[-7];
  } while( true );
code_r0x0c8e4774:
  *piVar17 = *piVar13;
  *piVar13 = **(int **)(*(int *)unaff_r4 + (int)pbVar14 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar14 * 4) = piVar13;
  piVar13 = (int *)*piVar17;
  goto joined_r0x0c8e4756;
code_r0x0c8e34a8:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar28 * 4) = piVar7;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c8e3498;
code_r0x0c8e3926:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar7;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c8e390e;
code_r0x0c8e3204:
  *piVar13 = *piVar26;
  *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar26;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar24;
  *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar24;
  pbVar24 = *(byte **)pbVar14;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar28;
  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar28;
  pbVar28 = *(byte **)pbVar24;
  goto joined_r0x0c8e2842;
}


