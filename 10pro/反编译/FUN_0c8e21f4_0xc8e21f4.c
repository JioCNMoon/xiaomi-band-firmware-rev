// FUN_0c8e21f4 @ 0xc8e21f4  (thumb)

/* WARNING: Instruction at (ram,0x0c8e2292) overlaps instruction at (ram,0x0c8e2290)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e21f4(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined1 unaff_r4;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte *unaff_r5;
  byte *pbVar23;
  undefined4 unaff_r6;
  int *piVar24;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined1 *puVar25;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  byte *pbVar26;
  int *piVar27;
  byte *pbVar28;
  byte *pbVar29;
  undefined4 in_r12;
  undefined4 uVar30;
  byte *pbVar31;
  undefined4 in_lr;
  char in_NG;
  char in_OV;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  if (in_NG == in_OV) {
    *param_1 = in_lr;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
    uVar6 = uRam2cb57fb0;
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
    uVar30 = *(undefined4 *)(param_4 + 0xc);
    unaff_r7[0x114] = unaff_r4;
    *(undefined4 *)(param_3 + 0xc) = uVar30;
    uVar30 = *(undefined4 *)(param_4 + 0x10);
    unaff_r7[0x130] = unaff_r4;
    *(undefined4 *)(param_3 + 0x10) = uVar30;
    unaff_r7[0x14c] = unaff_r4;
    *(undefined **)(unaff_r7 + 0x11c) = &UNK_0c99e1c9;
    unaff_r7[0x168] = unaff_r4;
    *(undefined **)(unaff_r7 + 0x120) = &UNK_0c99e1d5;
    *(undefined4 *)(unaff_r7 + 0x38) = in_r12;
    *(undefined **)(unaff_r7 + 0x138) = &UNK_0c99e1e1;
    *(undefined4 *)(unaff_r7 + 0x10c) = unaff_r10;
    *(undefined **)(unaff_r7 + 0x13c) = &UNK_0c99e1ed;
    *(byte **)(unaff_r7 + 0x124) = unaff_r5;
    *(undefined **)(unaff_r7 + 0x154) = &UNK_0c99dacd;
    *(byte **)(unaff_r7 + 0x140) = unaff_r5;
    *(undefined **)(unaff_r7 + 0x158) = &UNK_0c99e481;
    *(byte **)(unaff_r7 + 0x15c) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x39) = uVar6;
    *(uint *)(unaff_r7 + 0x188) = param_4 >> 0x12;
    unaff_r7[0x184] = unaff_r4;
    *(undefined **)(unaff_r7 + 0x170) = &UNK_0c99e575;
    unaff_r7[0x1a0] = unaff_r4;
    *(undefined **)(unaff_r7 + 0x174) = &UNK_0c99e219;
    pbVar26 = pbRam2013d468;
    pbVar20 = (byte *)0x2013d464;
    *(undefined **)(unaff_r7 + 0x18c) = &UNK_0c99e2dd;
    unaff_r7[0x3d] = (char)unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x16c) = unaff_r9;
    *(undefined **)(unaff_r7 + 400) = &UNK_0c99e249;
    *(byte **)(unaff_r7 + 0x194) = unaff_r5;
    pbVar11 = *(byte **)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(byte **)(unaff_r7 + 0x80) = pbVar11;
    *(undefined4 *)(unaff_r7 + 0x178) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x17c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(byte **)(unaff_r7 + 0x180) = pbVar11;
    pbVar22 = unaff_r5;
    if (pbVar26 != (byte *)0x0) {
      do {
        *(byte **)(pbRam2013d464 + (int)pbVar22 * 4) = unaff_r5;
        pbVar29 = pbRam2013d46c;
        pbVar22 = pbVar22 + 1;
      } while (pbVar26 != pbVar22);
      bVar33 = pbRam2013d46c != (byte *)0x0;
      pbRam2013d46c = unaff_r5;
      pbRam2013d470 = unaff_r5;
      if (bVar33) {
        *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
        puVar25 = unaff_r7 + 0xe0;
        do {
          pbVar23 = pbVar29 + 8;
          *(undefined4 *)(pbVar29 + 8) = *(undefined4 *)(puVar25 + -0x1c);
          *(undefined4 *)(pbVar29 + 0xc) = *(undefined4 *)(puVar25 + -0x18);
          *(undefined4 *)(pbVar29 + 0x10) = *(undefined4 *)(puVar25 + -0x14);
          *(undefined1 **)(unaff_r7 + 0x20) = puVar25;
          FUN_0c15daf8(pbVar29 + 0x14,puVar25 + -0x10);
          pbVar11 = *(byte **)pbVar23;
          pbVar29[0x20] = puVar25[-4];
          pbVar26 = *(byte **)pbVar29;
          *(byte **)(pbVar29 + 4) = pbVar11;
          pbVar22 = pbRam2013d468;
          if (pbRam2013d468 == (byte *)0x0) {
            fVar34 = (float)FPRoundInt((float)(pbRam2013d470 + 1) / fRam2013d474,0x20,1,0);
            pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (pbVar23 < (byte *)0x2) {
              pbVar11 = (byte *)FUN_0c689664(8);
              if (pbRam2013d464 != (byte *)0x0) {
                pbVar23 = (byte *)0x2;
                pbVar22 = pbRam2013d464;
                pbRam2013d464 = pbVar11;
                goto LAB_0c8e4834;
              }
              pbVar23 = (byte *)0x2;
              pbRam2013d464 = pbVar11;
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              pbRam2013d468 = (byte *)0x2;
LAB_0c8e484a:
              iVar9 = 4;
              do {
                pbVar11 = pbRam2013d464 + iVar9;
                pbVar11[0] = 0;
                pbVar22 = pbRam2013d46c;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar9 = iVar9 + 4;
              } while ((int)pbVar23 * 4 - iVar9 != 0);
              pbVar31 = pbRam2013d468;
              if (pbRam2013d46c != (byte *)0x0) {
                pbVar17 = pbVar23 + -1;
                pbVar11 = *(byte **)(pbRam2013d46c + 4);
                if (((uint)pbVar17 & (uint)pbVar23) == 0) goto LAB_0c8e4f5e;
                if (pbVar23 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
                }
                pbVar17 = pbRam2013d464 + (int)pbVar11 * 4;
                pbVar17[0] = 0x6c;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                pbVar17 = *(byte **)pbVar22;
                while (pbVar28 = pbVar17, pbVar31 = pbRam2013d468, pbVar28 != (byte *)0x0) {
                  pbVar31 = *(byte **)(pbVar28 + 4);
                  if (pbVar23 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)pbVar23 * ((uint)pbVar31 / (uint)pbVar23));
                  }
                  if (pbVar31 != pbVar11) {
                    if (*(int *)(pbRam2013d464 + (int)pbVar31 * 4) == 0) {
                      *(byte **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar22;
                    }
                    else {
                      *(undefined4 *)pbVar22 = *(undefined4 *)pbVar28;
                      *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4);
                      **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar28;
                      pbVar28 = pbVar22;
                      pbVar31 = pbVar11;
                    }
                  }
                  pbVar11 = pbVar31;
                  pbVar22 = pbVar28;
                  pbVar17 = *(byte **)pbVar28;
                }
              }
            }
            else {
              if (pbVar23 == (byte *)0x0) {
                pbVar23 = (byte *)0x1;
              }
              pbVar17 = pbVar23 + -1;
              if (((uint)pbVar17 & (uint)pbVar23) != 0) goto LAB_0c8e4d0e;
LAB_0c8e481e:
              cVar32 = (int)(pbVar23 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
              pbVar11 = (byte *)FUN_0c689664((int)pbVar23 << 2);
              bVar33 = pbRam2013d464 != (byte *)0x0;
              pbVar22 = pbRam2013d464;
              pbRam2013d464 = pbVar11;
              if (bVar33) {
LAB_0c8e4834:
                FUN_0c688864(pbVar22,(int)pbRam2013d468 << 2);
              }
              pbVar11 = pbRam2013d464;
              pbRam2013d468 = pbVar23;
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              if (pbVar23 != (byte *)0x1) goto LAB_0c8e484a;
              pbVar31 = pbRam2013d468;
              if (pbRam2013d46c == (byte *)0x0) goto LAB_0c8e43b8;
              pbVar17 = (byte *)0x0;
              pbVar11 = *(byte **)(pbRam2013d46c + 4);
LAB_0c8e4f5e:
              pbVar23 = pbRam2013d46c;
              pbVar22 = pbRam2013d464 + ((uint)pbVar11 & (uint)pbVar17) * 4;
              pbVar22[0] = 0x6c;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              uVar14 = (uint)pbVar11 & (uint)pbVar17;
              pbVar11 = *(byte **)pbVar23;
              while (pbVar22 = pbVar11, pbVar31 = pbRam2013d468, pbVar22 != (byte *)0x0) {
                uVar21 = *(uint *)(pbVar22 + 4) & (uint)pbVar17;
                if (uVar21 != uVar14) {
                  if (*(int *)(pbRam2013d464 + uVar21 * 4) == 0) {
                    *(byte **)(pbRam2013d464 + uVar21 * 4) = pbVar23;
                  }
                  else {
                    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar22;
                    *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d464 + uVar21 * 4);
                    **(undefined4 **)(pbRam2013d464 + uVar21 * 4) = pbVar22;
                    pbVar22 = pbVar23;
                    uVar21 = uVar14;
                  }
                }
                uVar14 = uVar21;
                pbVar23 = pbVar22;
                pbVar11 = *(byte **)pbVar22;
              }
            }
LAB_0c8e43b8:
            pbVar17 = pbRam2013d464;
            pbVar28 = pbVar31 + -1;
            uVar14 = (uint)pbVar31 & (uint)pbVar28;
            pbVar11 = *(byte **)(pbVar29 + 4);
            *(uint *)(unaff_r7 + 0x24) = uVar14;
            pbVar22 = pbVar31;
LAB_0c8e43c6:
            if (uVar14 == 0) goto LAB_0c8e4a16;
            if (pbVar22 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
            }
            puVar5 = *(undefined4 **)(pbVar17 + (int)pbVar11 * 4);
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e43e2;
LAB_0c8e4a26:
            *(byte **)pbVar29 = pbRam2013d46c;
            pbVar11 = pbRam2013d464 + (int)pbVar11 * 4;
            pbRam2013d46c = pbVar29;
            pbVar11[0] = 0x6c;
            pbVar11[1] = 0xd4;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            if (*(int *)pbVar29 != 0) {
              pbVar11 = *(byte **)(*(int *)pbVar29 + 4);
              if (*(int *)(unaff_r7 + 0x24) == 0) {
                pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar28);
              }
              else if (pbVar22 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
              }
              *(byte **)(pbRam2013d464 + (int)pbVar11 * 4) = pbVar29;
            }
          }
          else {
            pbVar28 = pbRam2013d468 + -1;
            uVar14 = (uint)pbRam2013d468 & (uint)pbVar28;
            *(uint *)(unaff_r7 + 0x24) = uVar14;
            pbVar17 = pbRam2013d464;
            if (uVar14 != 0) {
              pbVar31 = pbVar11;
              if (pbVar22 <= pbVar11) {
                pbVar31 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
              }
              piVar15 = *(int **)(pbRam2013d464 + (int)pbVar31 * 4);
              if (piVar15 == (int *)0x0) goto LAB_0c8e4c30;
LAB_0c8e1d78:
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) goto LAB_0c8e4c30;
              if (*(int *)(unaff_r7 + 0x24) == 0) {
                do {
                  while (pbVar11 != (byte *)piVar15[1]) {
                    if ((pbVar31 != (byte *)((uint)pbVar28 & (uint)piVar15[1])) ||
                       (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e425a;
                  }
                  if (piVar15[2] == *(int *)pbVar23) goto joined_r0x0c8e1e0e;
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
              else {
                do {
                  pbVar8 = (byte *)piVar15[1];
                  if (pbVar11 == pbVar8) {
                    if (*(int *)pbVar23 == piVar15[2]) goto joined_r0x0c8e1e0e;
                  }
                  else {
                    if (pbVar22 <= pbVar8) {
                      pbVar8 = pbVar8 + -((int)pbVar22 * ((uint)pbVar8 / (uint)pbVar22));
                    }
                    if (pbVar31 != pbVar8) break;
                  }
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
LAB_0c8e425a:
              fVar35 = (float)(pbRam2013d470 + 1);
              fVar34 = (float)pbVar22 * fRam2013d474;
              if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
              goto LAB_0c8e4282;
              uVar14 = (uint)pbVar22 & (uint)pbVar28;
              *(uint *)(unaff_r7 + 0x24) = uVar14;
              goto LAB_0c8e43c6;
            }
            pbVar31 = (byte *)((uint)pbVar11 & (uint)pbVar28);
            piVar15 = *(int **)(pbRam2013d464 + (int)pbVar31 * 4);
            if (piVar15 != (int *)0x0) goto LAB_0c8e1d78;
LAB_0c8e4c30:
            fVar35 = (float)(pbRam2013d470 + 1);
            fVar34 = (float)pbVar22 * fRam2013d474;
            if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
              uVar14 = *(uint *)(unaff_r7 + 0x24);
              goto LAB_0c8e43c6;
            }
LAB_0c8e4282:
            pbVar28 = (byte *)((int)pbVar22 * 2);
            if (pbVar22 < (byte *)0x3) {
              fVar34 = (float)FPRoundInt(fVar35 / fRam2013d474,0x20,1,0);
              pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (pbVar23 < pbVar28 + 1) {
                pbVar23 = pbVar28 + 1;
              }
              pbVar17 = pbVar23 + -1;
              if (((uint)pbVar17 & (uint)pbVar23) == 0) goto LAB_0c8e481e;
LAB_0c8e4d0e:
              pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
              pbVar22 = pbRam2013d468;
FUN_0c8e42b8:
              if (pbVar22 < pbVar23) goto LAB_0c8e481e;
              pbVar31 = pbVar22;
              pbVar11 = pbVar23;
              if (pbVar23 < pbVar22) goto LAB_0c8e42c0;
              goto LAB_0c8e43b8;
            }
            fVar34 = (float)FPRoundInt(fVar35 / fRam2013d474,0x20,1,0);
            pbVar17 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (*(int *)(unaff_r7 + 0x24) != 0) {
              pbVar28 = pbVar28 + 1;
            }
            pbVar23 = pbVar28;
            if (pbVar28 < pbVar17) {
              pbVar23 = pbVar17;
            }
            if (pbVar23 != (byte *)0x1) {
              pbVar17 = pbVar23 + -1;
              if (((uint)pbVar17 & (uint)pbVar23) != 0) goto LAB_0c8e4d0e;
              goto FUN_0c8e42b8;
            }
            pbVar11 = (byte *)0x2;
LAB_0c8e42c0:
            fVar34 = (float)FPRoundInt((float)pbRam2013d470 / fRam2013d474,0x20,1,0);
            pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (((byte *)0x2 < pbVar22) &&
               (pbVar17 = pbVar22 + -1, ((uint)pbVar17 & (uint)pbVar22) == 0)) {
              if ((byte *)0x1 < pbVar23) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                pbVar23 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar11 < pbVar23) goto LAB_0c8e4e60;
                goto LAB_0c8e4306;
              }
              pbVar17 = pbVar23;
              if (pbVar23 <= pbVar11) goto LAB_0c8e49ee;
              pbVar11 = (byte *)0x1;
LAB_0c8e430e:
              *(byte **)(unaff_r7 + 0x24) = pbVar11;
              pbVar17 = (byte *)FUN_0c689664((int)pbVar11 * 4);
              pbVar23 = pbRam2013d468;
              pbVar22 = pbRam2013d464;
              pbVar28 = *(byte **)(unaff_r7 + 0x24);
              bVar33 = pbRam2013d464 != (byte *)0x0;
              pbRam2013d464 = pbVar17;
              if (bVar33) {
                *(byte **)(unaff_r7 + 0x24) = pbVar28;
                FUN_0c688864(pbVar22,(int)pbVar23 << 2);
                pbVar28 = *(byte **)(unaff_r7 + 0x24);
              }
              pbVar23 = (byte *)0x0;
              pbVar22 = pbRam2013d464;
              pbRam2013d468 = pbVar28;
              pbVar22[0] = 0;
              pbVar22[1] = 0;
              pbVar22[2] = 0;
              pbVar22[3] = 0;
              if (pbVar28 == (byte *)0x1) {
                pbVar31 = pbRam2013d468;
                if (pbRam2013d46c != (byte *)0x0) {
                  pbVar11 = *(byte **)(pbRam2013d46c + 4);
LAB_0c8e55ee:
                  pbVar17 = pbRam2013d46c;
                  pbVar22 = pbRam2013d464 + ((uint)pbVar11 & (uint)pbVar23) * 4;
                  pbVar22[0] = 0x6c;
                  pbVar22[1] = 0xd4;
                  pbVar22[2] = 0x13;
                  pbVar22[3] = 0x20;
                  uVar14 = (uint)pbVar11 & (uint)pbVar23;
                  pbVar11 = *(byte **)pbVar17;
                  while (pbVar22 = pbVar11, pbVar31 = pbRam2013d468, pbVar22 != (byte *)0x0) {
                    uVar21 = *(uint *)(pbVar22 + 4) & (uint)pbVar23;
                    if (uVar21 != uVar14) {
                      if (*(int *)(pbRam2013d464 + uVar21 * 4) == 0) {
                        *(byte **)(pbRam2013d464 + uVar21 * 4) = pbVar17;
                      }
                      else {
                        *(undefined4 *)pbVar17 = *(undefined4 *)pbVar22;
                        *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d464 + uVar21 * 4);
                        **(undefined4 **)(pbRam2013d464 + uVar21 * 4) = pbVar22;
                        uVar21 = uVar14;
                        pbVar22 = pbVar17;
                      }
                    }
                    uVar14 = uVar21;
                    pbVar17 = pbVar22;
                    pbVar11 = *(byte **)pbVar22;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  pbVar22 = pbRam2013d464 + iVar9;
                  pbVar22[0] = 0;
                  pbVar17 = pbRam2013d46c;
                  pbVar22[1] = 0;
                  pbVar22[2] = 0;
                  pbVar22[3] = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)pbVar11 * 4 - iVar9 != 0);
                pbVar31 = pbRam2013d468;
                if (pbRam2013d46c != (byte *)0x0) {
                  pbVar23 = pbVar28 + -1;
                  pbVar11 = *(byte **)(pbRam2013d46c + 4);
                  if (((uint)pbVar23 & (uint)pbVar28) == 0) goto LAB_0c8e55ee;
                  if (pbVar28 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar28 * ((uint)pbVar11 / (uint)pbVar28));
                  }
                  pbVar22 = pbRam2013d464 + (int)pbVar11 * 4;
                  pbVar22[0] = 0x6c;
                  pbVar22[1] = 0xd4;
                  pbVar22[2] = 0x13;
                  pbVar22[3] = 0x20;
LAB_0c8e4370:
                  pbVar23 = pbVar17;
                  pbVar22 = pbVar11;
                  pbVar17 = *(byte **)pbVar23;
                  pbVar31 = pbRam2013d468;
                  if (pbVar17 != (byte *)0x0) {
                    while( true ) {
                      pbVar11 = *(byte **)(pbVar17 + 4);
                      if (pbVar28 <= pbVar11) {
                        pbVar11 = pbVar11 + -((int)pbVar28 * ((uint)pbVar11 / (uint)pbVar28));
                      }
                      if (pbVar11 == pbVar22) goto LAB_0c8e4370;
                      if (*(int *)(pbRam2013d464 + (int)pbVar11 * 4) == 0) break;
                      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar17;
                      *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d464 + (int)pbVar11 * 4);
                      **(undefined4 **)(pbRam2013d464 + (int)pbVar11 * 4) = pbVar17;
                      pbVar17 = *(byte **)pbVar23;
                      pbVar31 = pbRam2013d468;
                      if (pbVar17 == (byte *)0x0) goto LAB_0c8e43b8;
                    }
                    *(byte **)(pbRam2013d464 + (int)pbVar11 * 4) = pbVar23;
                    goto LAB_0c8e4370;
                  }
                }
              }
              goto LAB_0c8e43b8;
            }
            pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
            if (pbVar11 < pbVar23) {
LAB_0c8e4e60:
              pbVar11 = pbVar23;
              pbVar31 = pbRam2013d468;
              if (pbVar22 <= pbVar23) goto LAB_0c8e43b8;
LAB_0c8e4306:
              cVar32 = (int)(pbVar11 + -0x40000000) < 0;
              if (pbVar11 < (byte *)0x40000000) goto LAB_0c8e430e;
              goto LAB_0c8e57c2;
            }
LAB_0c8e49ee:
            pbVar23 = pbRam2013d464;
            if (pbVar11 != (byte *)0x0) goto LAB_0c8e4306;
            if (pbRam2013d464 == (byte *)0x0) {
              pbVar17 = (byte *)0x0;
              pbRam2013d464 = pbVar11;
            }
            else {
              pbRam2013d464 = pbVar11;
              FUN_0c688864(pbVar23,(int)pbRam2013d468 << 2);
              pbVar17 = pbRam2013d464;
            }
            pbVar22 = (byte *)0x0;
            pbVar28 = (byte *)0xffffffff;
            pbVar11 = *(byte **)(pbVar29 + 4);
            pbRam2013d468 = (byte *)0x0;
LAB_0c8e4a16:
            pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar28);
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            puVar5 = *(undefined4 **)(pbVar17 + (int)pbVar11 * 4);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4a26;
LAB_0c8e43e2:
            *(undefined4 *)pbVar29 = *puVar5;
            *puVar5 = pbVar29;
          }
          pbRam2013d470 = pbRam2013d470 + 1;
joined_r0x0c8e1e0e:
          if (pbVar26 == (byte *)0x0) {
            pbVar11 = *(byte **)(unaff_r7 + 0x20);
            *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
            unaff_r8 = *(undefined4 *)(unaff_r7 + 0x10);
            unaff_r6 = *(undefined4 *)(unaff_r7 + 0x14);
            if (pbVar11 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
            goto LAB_0c8e1f40;
          }
          puVar25 = puVar25 + 0x1c;
          pbVar29 = pbVar26;
        } while (puVar25 != unaff_r7 + 0x1c0);
        unaff_r8 = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r6 = *(undefined4 *)(unaff_r7 + 0x14);
        bVar1 = pbVar26[0x14];
        pbVar11 = *(byte **)pbVar26;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(pbVar26 + 0x1c),*(uint *)(pbVar26 + 0x14) & 0xfffffffe);
            FUN_0c688864(pbVar26,0x24);
          }
          else {
            FUN_0c688864(pbVar26,0x24);
          }
          if (pbVar11 == (byte *)0x0) break;
          bVar1 = pbVar11[0x14];
          pbVar26 = pbVar11;
          pbVar11 = *(byte **)pbVar11;
        }
        pbVar11 = *(byte **)(unaff_r7 + 0x20);
        *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
        if (pbVar11 != unaff_r7 + 0x1a4) goto LAB_0c8e1f40;
LAB_0c8e1e6c:
        bVar1 = unaff_r7[0x194];
        goto joined_r0x0c8e1e72;
      }
    }
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0xc4;
LAB_0c8e1f40:
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
    iVar9 = *(int *)(unaff_r7 + 0x20) + 0x1c;
LAB_0c8e1f4e:
    do {
      pbVar22 = pbRam2013d468;
      pbVar26 = *(byte **)(iVar9 + -0x1c);
      *(int *)(unaff_r7 + 0x24) = iVar9;
      if (pbVar22 == (byte *)0x0) {
        iVar13 = 0;
      }
      else {
        pbVar29 = pbVar22 + -1;
        pbVar11 = (byte *)((uint)pbVar22 & (uint)pbVar29);
        if (pbVar11 == (byte *)0x0) {
          pbVar23 = (byte *)((uint)pbVar26 & (uint)pbVar29);
        }
        else {
          pbVar23 = pbVar26;
          if (pbVar22 <= pbVar26) {
            pbVar23 = pbVar26 + -((int)pbVar22 * ((uint)pbVar26 / (uint)pbVar22));
          }
        }
        iVar13 = (int)pbVar23 << 2;
        if ((*(int **)(pbRam2013d464 + (int)pbVar23 * 4) != (int *)0x0) &&
           (piVar15 = (int *)**(int **)(pbRam2013d464 + (int)pbVar23 * 4), piVar15 != (int *)0x0)) {
          if (pbVar11 == (byte *)0x0) {
            do {
              while (pbVar26 != (byte *)piVar15[1]) {
                pbVar11 = (byte *)((uint)piVar15[1] & (uint)pbVar29);
                if ((pbVar23 != pbVar11) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c8e2942;
              }
              pbVar11 = (byte *)piVar15[2];
              if (pbVar26 == pbVar11) goto LAB_0c8e1fb4;
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              pbVar11 = (byte *)piVar15[1];
              if (pbVar26 == pbVar11) {
                pbVar11 = (byte *)piVar15[2];
                if (pbVar26 == pbVar11) goto LAB_0c8e1fb4;
              }
              else {
                if (pbVar22 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
                }
                if (pbVar23 != pbVar11) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
LAB_0c8e2942:
      pbVar29 = (byte *)FUN_0c689664(0x24);
      pbVar17 = pbVar29 + 8;
      if (pbVar17 != (byte *)0x0) {
        *(undefined4 *)(pbVar29 + 8) = *(undefined4 *)(iVar9 + -0x1c);
        *(undefined4 *)(pbVar29 + 0x10) = *(undefined4 *)(iVar9 + -0x14);
        *(undefined4 *)(pbVar29 + 0xc) = *(undefined4 *)(iVar9 + -0x18);
        if ((int)((uint)*(byte *)(iVar9 + -0x10) << 0x1f) < 0) {
          pbVar11 = *(byte **)(iVar9 + -0xc);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar9 + -8);
          if (pbVar11 < (byte *)0xb) {
            pbVar29[0x14] = (byte)((int)pbVar11 << 1);
            pbVar23 = pbVar29 + 0x15;
          }
          else {
            cVar32 = (int)(pbVar11 + 0x11) < 0;
            *(byte **)(unaff_r7 + 4) = pbVar17;
            if ((byte *)0xffffffef < pbVar11) goto LAB_0c8e57c2;
            *(byte **)(unaff_r7 + 8) = pbVar11;
            *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar11 + 0x10) & 0xfffffff0;
            pbVar23 = (byte *)FUN_0c689664((uint)(pbVar11 + 0x10) & 0xfffffff0);
            uVar14 = *(uint *)(unaff_r7 + 0x14);
            pbVar17 = *(byte **)(unaff_r7 + 4);
            pbVar11 = *(byte **)(unaff_r7 + 8);
            *(byte **)(pbVar17 + 0x10) = pbVar11;
            *(byte **)(pbVar17 + 0x14) = pbVar23;
            *(uint *)(pbVar17 + 0xc) = uVar14 | 1;
          }
          *(byte **)(unaff_r7 + 0x14) = pbVar17;
          func_0x0ca00680(pbVar23,*(undefined4 *)(unaff_r7 + 0x20),pbVar11 + 1);
          pbVar17 = *(byte **)(unaff_r7 + 0x14);
        }
        else {
          uVar6 = *(undefined4 *)(iVar9 + -0xc);
          uVar30 = *(undefined4 *)(iVar9 + -8);
          *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(iVar9 + -0x10);
          *(undefined4 *)(pbVar29 + 0x18) = uVar6;
          *(undefined4 *)(pbVar29 + 0x1c) = uVar30;
        }
        pbVar11 = (byte *)(uint)*(byte *)(iVar9 + -4);
        pbVar17[0x18] = *(byte *)(iVar9 + -4);
      }
      fVar34 = fRam2013d474;
      fVar36 = (float)(pbRam2013d470 + 1);
      fVar35 = (float)pbVar22 * fRam2013d474;
      pbVar29[0] = 0;
      pbVar29[1] = 0;
      pbVar29[2] = 0;
      pbVar29[3] = 0;
      *(byte **)(pbVar29 + 4) = pbVar26;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        pbVar23 = pbRam2013d464;
        if (pbVar22 == (byte *)0x0) {
          pbVar23 = (byte *)0x1;
          goto LAB_0c8e32aa;
        }
LAB_0c8e29b4:
        puVar5 = *(undefined4 **)(pbVar23 + iVar13);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
        *(undefined4 *)pbVar29 = *puVar5;
        *puVar5 = pbVar29;
      }
      else {
        pbVar23 = (byte *)((int)pbVar22 * 2);
        if (pbVar22 < (byte *)0x3) {
          pbVar23 = pbVar23 + 1;
        }
        else if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
          pbVar23 = pbVar23 + 1;
        }
LAB_0c8e32aa:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        pbVar28 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar28 < pbVar23) {
          pbVar28 = pbVar23;
        }
        if (pbVar28 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d468) {
            pbVar28 = (byte *)0x2;
            goto LAB_0c8e398c;
          }
          pbVar11 = (byte *)FUN_0c689664(8);
          if (pbRam2013d464 != (byte *)0x0) {
            pbVar28 = (byte *)0x2;
            pbVar22 = pbRam2013d464;
            pbRam2013d464 = pbVar11;
            goto LAB_0c8e32f2;
          }
          pbRam2013d464 = pbVar11;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar28 = (byte *)0x2;
          pbRam2013d468 = (byte *)0x2;
LAB_0c8e330c:
          iVar13 = 4;
          do {
            pbVar11 = pbRam2013d464 + iVar13;
            pbVar11[0] = 0;
            pbVar22 = pbRam2013d46c;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar13 = iVar13 + 4;
          } while (iVar13 != (int)pbVar28 * 4);
          if (pbRam2013d46c != (byte *)0x0) {
            pbVar23 = pbVar28 + -1;
            pbVar11 = *(byte **)(pbRam2013d46c + 4);
            if (((uint)pbVar23 & (uint)pbVar28) != 0) {
              if (pbVar28 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar28 * ((uint)pbVar11 / (uint)pbVar28));
              }
              pbVar23 = pbRam2013d464 + (int)pbVar11 * 4;
              pbVar23[0] = 0x6c;
              pbVar23[1] = 0xd4;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              pbVar23 = *(byte **)pbVar22;
joined_r0x0c8e3344:
              if (pbVar23 != (byte *)0x0) {
                do {
                  pbVar17 = pbVar23;
                  pbVar31 = *(byte **)(pbVar17 + 4);
                  if (pbVar28 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)pbVar28 * ((uint)pbVar31 / (uint)pbVar28));
                  }
                  if (pbVar31 != pbVar11) {
                    if (*(int *)(pbRam2013d464 + (int)pbVar31 * 4) != 0) goto code_r0x0c8e3360;
                    *(byte **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar22;
                  }
                  pbVar23 = *(byte **)pbVar17;
                  pbVar22 = pbVar17;
                  pbVar11 = pbVar31;
                  if (*(byte **)pbVar17 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e339a;
            }
LAB_0c8e3f50:
            pbVar17 = pbRam2013d46c;
            pbVar22 = pbRam2013d464 + ((uint)pbVar11 & (uint)pbVar23) * 4;
            pbVar22[0] = 0x6c;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            uVar14 = (uint)pbVar11 & (uint)pbVar23;
            pbVar11 = *(byte **)pbVar17;
            while (pbVar22 = pbVar11, pbVar22 != (byte *)0x0) {
              uVar21 = *(uint *)(pbVar22 + 4) & (uint)pbVar23;
              if (uVar21 != uVar14) {
                if (*(int *)(pbRam2013d464 + uVar21 * 4) == 0) {
                  *(byte **)(pbRam2013d464 + uVar21 * 4) = pbVar17;
                }
                else {
                  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d464 + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d464 + uVar21 * 4) = pbVar22;
                  pbVar22 = pbVar17;
                  uVar21 = uVar14;
                }
              }
              uVar14 = uVar21;
              pbVar17 = pbVar22;
              pbVar11 = *(byte **)pbVar22;
            }
          }
        }
        else {
          pbVar17 = pbVar28 + -1;
          if (((uint)pbVar17 & (uint)pbVar28) != 0) {
            pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
          }
          if (pbRam2013d468 < pbVar28) {
            cVar32 = (int)(pbVar28 + -0x40000000) < 0;
            pbVar22 = pbRam2013d468;
            if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
            pbVar11 = (byte *)FUN_0c689664((int)pbVar28 << 2);
            bVar33 = pbRam2013d464 != (byte *)0x0;
            pbVar22 = pbRam2013d464;
            pbRam2013d464 = pbVar11;
            if (bVar33) {
LAB_0c8e32f2:
              FUN_0c688864(pbVar22,(int)pbRam2013d468 << 2);
            }
            pbVar11 = pbRam2013d464;
            pbRam2013d468 = pbVar28;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            if (pbVar28 != (byte *)0x1) goto LAB_0c8e330c;
            if (pbRam2013d46c != (byte *)0x0) {
              pbVar23 = (byte *)0x0;
              pbVar11 = *(byte **)(pbRam2013d46c + 4);
              goto LAB_0c8e3f50;
            }
          }
          else {
LAB_0c8e398c:
            pbVar17 = pbVar28;
            pbVar22 = pbRam2013d468;
            if (pbVar17 < pbRam2013d468) {
              fVar34 = (float)FPRoundInt((float)pbRam2013d470 / fRam2013d474,0x20,1,0);
              pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              if ((pbRam2013d468 < (byte *)0x3) ||
                 (((uint)(pbRam2013d468 + -1) & (uint)pbRam2013d468) != 0)) {
                pbVar23 = (byte *)FUN_0c14b6ec();
                if (pbVar17 < pbVar23) {
LAB_0c8e3a9e:
                  pbVar17 = pbVar23;
                  if (pbVar22 <= pbVar23) goto LAB_0c8e339a;
                }
                else {
LAB_0c8e41c8:
                  pbVar23 = pbRam2013d464;
                  if (pbVar17 == (byte *)0x0) {
                    if (pbRam2013d464 == (byte *)0x0) {
                      pbVar23 = (byte *)0x0;
                      pbRam2013d464 = pbVar17;
                    }
                    else {
                      pbRam2013d464 = pbVar17;
                      FUN_0c688864(pbVar23,(int)pbRam2013d468 << 2);
                      pbVar23 = pbRam2013d464;
                    }
                    pbVar22 = (byte *)0x0;
                    iVar13 = (int)pbVar26 << 2;
                    pbRam2013d468 = (byte *)0x0;
                    goto LAB_0c8e29b4;
                  }
                }
LAB_0c8e39d2:
                cVar32 = (int)(pbVar17 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar23) {
                  pbVar11 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                  pbVar23 = (byte *)(1 << ((uint)pbVar11 & 0xff));
                  if (pbVar17 < pbVar23) goto LAB_0c8e3a9e;
                  goto LAB_0c8e39d2;
                }
                if (pbVar23 <= pbVar17) goto LAB_0c8e41c8;
                pbVar17 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x20) = pbVar17;
              pbVar23 = (byte *)FUN_0c689664((int)pbVar17 * 4);
              pbVar22 = pbRam2013d468;
              pbVar11 = pbRam2013d464;
              pbVar28 = *(byte **)(unaff_r7 + 0x20);
              bVar33 = pbRam2013d464 != (byte *)0x0;
              pbRam2013d464 = pbVar23;
              if (bVar33) {
                *(byte **)(unaff_r7 + 0x20) = pbVar28;
                FUN_0c688864(pbVar11,(int)pbVar22 << 2);
                pbVar28 = *(byte **)(unaff_r7 + 0x20);
              }
              pbVar11 = pbRam2013d464;
              pbRam2013d468 = pbVar28;
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              if (pbVar28 == (byte *)0x1) {
                if (pbRam2013d46c != (byte *)0x0) {
                  pbVar22 = (byte *)0x0;
                  pbVar11 = *(byte **)(pbRam2013d46c + 4);
                  goto LAB_0c8e5420;
                }
              }
              else {
                iVar13 = 4;
                do {
                  pbVar11 = pbRam2013d464 + iVar13;
                  pbVar11[0] = 0;
                  pbVar23 = pbRam2013d46c;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar13 = iVar13 + 4;
                } while ((int)pbVar17 * 4 - iVar13 != 0);
                if (pbRam2013d46c != (byte *)0x0) {
                  pbVar22 = pbVar28 + -1;
                  pbVar11 = *(byte **)(pbRam2013d46c + 4);
                  if (((uint)pbVar22 & (uint)pbVar28) != 0) {
                    if (pbVar28 <= pbVar11) {
                      pbVar11 = pbVar11 + -((int)pbVar28 * ((uint)pbVar11 / (uint)pbVar28));
                    }
                    pbVar22 = pbRam2013d464 + (int)pbVar11 * 4;
                    pbVar22[0] = 0x6c;
                    pbVar22[1] = 0xd4;
                    pbVar22[2] = 0x13;
                    pbVar22[3] = 0x20;
                    pbVar22 = *(byte **)pbVar23;
joined_r0x0c8e3a48:
                    if (pbVar22 != (byte *)0x0) {
                      do {
                        pbVar17 = pbVar22;
                        pbVar31 = *(byte **)(pbVar17 + 4);
                        if (pbVar28 <= pbVar31) {
                          pbVar31 = pbVar31 + -((int)pbVar28 * ((uint)pbVar31 / (uint)pbVar28));
                        }
                        if (pbVar31 != pbVar11) {
                          if (*(int *)(pbRam2013d464 + (int)pbVar31 * 4) != 0)
                          goto code_r0x0c8e3a58;
                          *(byte **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar23;
                        }
                        pbVar22 = *(byte **)pbVar17;
                        pbVar23 = pbVar17;
                        pbVar11 = pbVar31;
                        if (*(byte **)pbVar17 == (byte *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8e339a;
                  }
LAB_0c8e5420:
                  pbVar17 = pbRam2013d46c;
                  pbVar23 = pbRam2013d464 + ((uint)pbVar22 & (uint)pbVar11) * 4;
                  pbVar23[0] = 0x6c;
                  pbVar23[1] = 0xd4;
                  pbVar23[2] = 0x13;
                  pbVar23[3] = 0x20;
                  uVar14 = (uint)pbVar22 & (uint)pbVar11;
                  pbVar11 = *(byte **)pbVar17;
                  while (pbVar23 = pbVar11, pbVar23 != (byte *)0x0) {
                    uVar21 = (uint)pbVar22 & *(uint *)(pbVar23 + 4);
                    if (uVar21 != uVar14) {
                      if (*(int *)(pbRam2013d464 + uVar21 * 4) == 0) {
                        *(byte **)(pbRam2013d464 + uVar21 * 4) = pbVar17;
                      }
                      else {
                        *(undefined4 *)pbVar17 = *(undefined4 *)pbVar23;
                        *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d464 + uVar21 * 4);
                        **(undefined4 **)(pbRam2013d464 + uVar21 * 4) = pbVar23;
                        uVar21 = uVar14;
                        pbVar23 = pbVar17;
                      }
                    }
                    uVar14 = uVar21;
                    pbVar17 = pbVar23;
                    pbVar11 = *(byte **)pbVar23;
                  }
                }
              }
            }
          }
        }
LAB_0c8e339a:
        pbVar22 = pbRam2013d468;
        pbVar23 = pbRam2013d464;
        if (((uint)(pbRam2013d468 + -1) & (uint)pbRam2013d468) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbRam2013d468 + -1));
LAB_0c8e35ce:
          iVar13 = (int)pbVar26 << 2;
          goto LAB_0c8e29b4;
        }
        if (pbVar26 < pbRam2013d468) goto LAB_0c8e35ce;
        iVar13 = ((int)pbVar26 - (int)pbRam2013d468 * ((uint)pbVar26 / (uint)pbRam2013d468)) * 4;
        puVar5 = *(undefined4 **)(pbRam2013d464 + iVar13);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
        pbVar11 = pbVar29;
        *(byte **)pbVar29 = pbRam2013d46c;
        pbRam2013d46c = pbVar11;
        pbVar23 = pbVar23 + iVar13;
        pbVar23[0] = 0x6c;
        pbVar23[1] = 0xd4;
        pbVar23[2] = 0x13;
        pbVar23[3] = 0x20;
        if (*(int *)pbVar29 != 0) {
          pbVar11 = *(byte **)(*(int *)pbVar29 + 4);
          if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
            pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar22 + -1));
          }
          else if (pbVar22 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
          }
          *(byte **)(pbRam2013d464 + (int)pbVar11 * 4) = pbVar29;
        }
      }
      pbVar11 = *(byte **)(unaff_r7 + 0x24);
      pbRam2013d470 = pbRam2013d470 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (pbVar11 != unaff_r7 + 0x1a4);
    goto LAB_0c8e1fc2;
  }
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
  uVar30 = uRam2cca7318;
  uVar6 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar6;
  puVar5[1] = uVar30;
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
  uVar30 = uRam2cca732c;
  uVar6 = uRam2cca7328;
  pbVar11 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar30;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar11 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar11 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar11[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar21 = *(uint *)(pbVar11 + 3);
    pbVar11 = *(byte **)(pbVar11 + 7);
    uVar14 = uVar21;
    if (uVar21 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar20 = pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar26 = pbVar11;
    uVar12 = uVar21;
    do {
      pbVar22 = pbVar26 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar26 = pbVar22;
    } while (pbVar22 != pbVar20);
    uVar14 = uVar21 & 3;
    if (uVar14 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar14 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    }
    else if (uVar14 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar20 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar26 = pbRam2013d440;
      uVar14 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      pbVar20 = (byte *)(uVar14 ^ uVar14 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar22 = pbRam2013d440 + -1;
        uVar14 = (uint)pbRam2013d440 & (uint)pbVar22;
        *(uint *)(unaff_r7 + 0x18) = uVar14;
        if (uVar14 == 0) {
          pbVar29 = (byte *)((uint)pbVar20 & (uint)pbVar22);
        }
        else {
          pbVar29 = pbVar20;
          if (pbVar26 <= pbVar20) {
            pbVar29 = pbVar20 + -((int)pbVar26 * ((uint)pbVar20 / (uint)pbVar26));
          }
        }
        piVar15 = *(int **)(pbRam2013d43c + (int)pbVar29 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar29 << 2;
        if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar22;
          *(byte **)(unaff_r7 + 0x14) = pbVar11;
          do {
            pbVar11 = (byte *)piVar15[1];
            if (pbVar20 != pbVar11) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar29 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar11 = (byte *)piVar15[1];
                } while (pbVar20 != pbVar11);
              }
              else {
                do {
                  if (pbVar26 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
                  }
                  if ((pbVar29 != pbVar11) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar11 = (byte *)piVar15[1];
                } while (pbVar20 != pbVar11);
              }
            }
            bVar1 = *(byte *)(piVar15 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar15[3] == uVar21) &&
                 (iVar9 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x14),uVar21),
                 iVar9 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar21 == bVar1 >> 1) {
              if (uVar21 == 0) goto LAB_0c8e2cb6;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar27 = piVar15 + 2;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar27 != *pcVar10) break;
                if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar15 = (int *)FUN_0c689664(0x1c);
      pbVar22 = (byte *)(piVar15 + 2);
      if (pbVar22 != (byte *)0x0) {
        pbVar11 = *(byte **)(unaff_r7 + 0x24);
        pbVar17 = (byte *)((uint)pbVar11[-1] << 0x1f);
        if ((int)pbVar17 < 0) {
          uVar14 = *(uint *)(pbVar11 + 3);
          uVar6 = *(undefined4 *)(pbVar11 + 7);
          if (uVar14 < 0xb) {
            *(char *)(piVar15 + 2) = (char)(uVar14 << 1);
            iVar9 = (int)piVar15 + 9;
          }
          else {
            cVar32 = (int)(uVar14 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar14) goto LAB_0c8e57c2;
            uVar21 = uVar14 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar21;
            iVar9 = FUN_0c689664(uVar21);
            uVar21 = *(uint *)(unaff_r7 + 0x18);
            piVar15[4] = iVar9;
            piVar15[2] = uVar21 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar15[3] = uVar14;
          }
          func_0x0ca00680(iVar9,uVar6,uVar14 + 1);
        }
        else {
          iVar9 = *(int *)(pbVar11 + 3);
          iVar13 = *(int *)(pbVar11 + 7);
          *(undefined4 *)pbVar22 = *(undefined4 *)(pbVar11 + -1);
          piVar15[3] = iVar9;
          piVar15[4] = iVar13;
        }
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar15[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar15[6] = iVar9;
      }
      fVar34 = fRam2013d44c;
      fVar36 = (float)(uRam2013d448 + 1);
      fVar35 = (float)pbVar26 * fRam2013d44c;
      pbVar11 = (byte *)0x0;
      piVar15[1] = (int)pbVar20;
      *piVar15 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (pbVar26 == (byte *)0x0) {
          pbVar29 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        pbVar11 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar27 = *(int **)(pbVar11 + iVar9);
        if (piVar27 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar15 = *piVar27;
        *piVar27 = (int)piVar15;
      }
      else {
        pbVar29 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          pbVar29 = pbVar29 + 1;
        }
        else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
          pbVar29 = pbVar29 + 1;
        }
LAB_0c8e314e:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar22 < pbVar29) {
          pbVar22 = pbVar29;
        }
        if (pbVar22 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar22 = (byte *)0x2;
            pbVar17 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar11 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar22 = (byte *)0x2;
            pbVar26 = pbRam2013d43c;
            pbRam2013d43c = pbVar11;
            goto LAB_0c8e3198;
          }
          pbVar22 = (byte *)0x2;
          pbRam2013d43c = pbVar11;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar9 = 4;
          do {
            pbVar11 = pbRam2013d43c + iVar9;
            pbVar11[0] = 0;
            piVar27 = piRam2013d444;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar9 = iVar9 + 4;
          } while ((int)pbVar22 * 4 - iVar9 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar26 = pbVar22 + -1;
            pbVar11 = (byte *)piRam2013d444[1];
            if (((uint)pbVar26 & (uint)pbVar22) != 0) {
              if (pbVar22 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
              }
              pbVar26 = pbRam2013d43c + (int)pbVar11 * 4;
              pbVar26[0] = 0x44;
              pbVar26[1] = 0xd4;
              pbVar26[2] = 0x13;
              pbVar26[3] = 0x20;
              piVar7 = (int *)*piVar27;
joined_r0x0c8e31f2:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar16 = piVar7;
                  pbVar26 = (byte *)piVar16[1];
                  if (pbVar22 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar22 * ((uint)pbVar26 / (uint)pbVar22));
                  }
                  if (pbVar26 != pbVar11) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar27;
                  }
                  piVar7 = (int *)*piVar16;
                  piVar27 = piVar16;
                  pbVar11 = pbVar26;
                  if ((int *)*piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            piVar27 = piRam2013d444;
            pbVar22 = pbRam2013d43c + ((uint)pbVar11 & (uint)pbVar26) * 4;
            pbVar22[0] = 0x44;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            uVar14 = (uint)pbVar11 & (uint)pbVar26;
            piVar7 = (int *)*piVar27;
            while (piVar16 = piVar7, piVar16 != (int *)0x0) {
              uVar21 = piVar16[1] & (uint)pbVar26;
              if (uVar21 != uVar14) {
                if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar21 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar16;
                  piVar16 = piVar27;
                  uVar21 = uVar14;
                }
              }
              uVar14 = uVar21;
              piVar27 = piVar16;
              piVar7 = (int *)*piVar16;
            }
          }
        }
        else {
          pbVar17 = pbVar22 + -1;
          if (((uint)pbVar17 & (uint)pbVar22) != 0) {
            pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
          }
          if (pbRam2013d440 < pbVar22) {
            cVar32 = (int)(pbVar22 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
            pbVar11 = (byte *)FUN_0c689664((int)pbVar22 << 2);
            bVar33 = pbRam2013d43c != (byte *)0x0;
            pbVar26 = pbRam2013d43c;
            pbRam2013d43c = pbVar11;
            if (bVar33) {
LAB_0c8e3198:
              FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
            }
            pbVar26 = (byte *)0x0;
            pbVar11 = pbRam2013d43c;
            pbRam2013d440 = pbVar22;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            if (pbVar22 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar11 = (byte *)piRam2013d444[1];
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar26 = pbRam2013d440;
            if (pbVar22 < pbRam2013d440) {
              fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              pbVar29 = pbVar22;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar17 = pbRam2013d440 + -1, ((uint)pbVar17 & (uint)pbRam2013d440) != 0)) {
                pbVar23 = (byte *)FUN_0c14b6ec();
                if (pbVar22 < pbVar23) {
LAB_0c8e370a:
                  pbVar29 = pbVar23;
                  if (pbVar26 <= pbVar23) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar26 = pbRam2013d43c;
                  if (pbVar22 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar11 = (byte *)0x0;
                      pbRam2013d43c = pbVar22;
                    }
                    else {
                      pbRam2013d43c = pbVar22;
                      FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
                      pbVar11 = pbRam2013d43c;
                    }
                    iVar9 = (int)pbVar20 << 2;
                    pbVar26 = (byte *)0x0;
                    pbRam2013d440 = pbVar22;
                    *(int *)(unaff_r7 + 0x1c) = iVar9;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar32 = (int)(pbVar29 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar23) {
                  pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                  pbVar23 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                  if (pbVar22 < pbVar23) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar23 <= pbVar22) goto LAB_0c8e410a;
                pbVar29 = (byte *)0x1;
              }
              pbVar26 = (byte *)FUN_0c689664((int)pbVar29 * 4);
              pbVar11 = pbRam2013d43c;
              bVar33 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar26;
              if (bVar33) {
                FUN_0c688864(pbVar11,(int)pbRam2013d440 << 2);
              }
              pbVar26 = (byte *)0x0;
              pbVar11 = pbRam2013d43c;
              pbRam2013d440 = pbVar29;
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              if (pbVar29 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar11 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar27 = piRam2013d444;
                  pbVar22 = pbRam2013d43c + ((uint)pbVar11 & (uint)pbVar26) * 4;
                  pbVar22[0] = 0x44;
                  pbVar22[1] = 0xd4;
                  pbVar22[2] = 0x13;
                  pbVar22[3] = 0x20;
                  uVar14 = (uint)pbVar11 & (uint)pbVar26;
                  piVar7 = (int *)*piVar27;
                  while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                    uVar21 = piVar16[1] & (uint)pbVar26;
                    if (uVar21 != uVar14) {
                      if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar21 * 4) = piVar27;
                      }
                      else {
                        *piVar27 = *piVar16;
                        *piVar16 = **(int **)(pbRam2013d43c + uVar21 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar16;
                        piVar16 = piVar27;
                        uVar21 = uVar14;
                      }
                    }
                    uVar14 = uVar21;
                    piVar27 = piVar16;
                    piVar7 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  pbVar11 = pbRam2013d43c + iVar9;
                  pbVar11[0] = 0;
                  piVar27 = piRam2013d444;
                  pbVar11[1] = 0;
                  pbVar11[2] = 0;
                  pbVar11[3] = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)pbVar29 * 4 != iVar9);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar26 = pbVar29 + -1;
                  pbVar11 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar26 & (uint)pbVar29) == 0) goto LAB_0c8e54f2;
                  if (pbVar29 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar29 * ((uint)pbVar11 / (uint)pbVar29));
                  }
                  pbVar26 = pbRam2013d43c + (int)pbVar11 * 4;
                  pbVar26[0] = 0x44;
                  pbVar26[1] = 0xd4;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
LAB_0c8e36b2:
                  pbVar26 = pbVar11;
                  piVar7 = piVar27;
                  piVar27 = (int *)*piVar7;
                  if (piVar27 != (int *)0x0) {
                    while( true ) {
                      pbVar11 = (byte *)piVar27[1];
                      if (pbVar29 <= pbVar11) {
                        pbVar11 = pbVar11 + -((int)pbVar29 * ((uint)pbVar11 / (uint)pbVar29));
                      }
                      if (pbVar11 == pbVar26) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar11 * 4) == 0) break;
                      *piVar7 = *piVar27;
                      *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar11 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar27;
                      piVar27 = (int *)*piVar7;
                      if (piVar27 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar7;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar26 = pbRam2013d440;
        pbVar11 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar9 = (int)pbVar20 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar9;
          goto LAB_0c8e2c9a;
        }
        if (pbVar20 < pbRam2013d440) goto LAB_0c8e3596;
        iVar9 = ((int)pbVar20 - (int)pbRam2013d440 * ((uint)pbVar20 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar9;
        piVar27 = *(int **)(pbVar11 + iVar9);
        if (piVar27 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar15 = (int)piRam2013d444;
        pbVar11 = pbVar11 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar15;
        pbVar11[0] = 0x44;
        pbVar11[1] = 0xd4;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*piVar15 != 0) {
          pbVar11 = *(byte **)(*piVar15 + 4);
          if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
            pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar26 + -1));
          }
          else if (pbVar26 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
          }
          *(int **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar15;
        }
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar9 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar9 + 0x14);
      if ((undefined1 *)(iVar9 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar11 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar11[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar21 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar14 = uVar21;
      if (3 < uVar21) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar20 = pbVar11;
      uVar12 = uVar14;
      uVar21 = uVar14;
      if (uVar14 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar20[1] << 8;
    } while( true );
  }
  pbVar20 = (byte *)0x0;
  do {
    pbVar26 = pbRam2013d43c + (int)pbVar20 * 4;
    pbVar26[0] = 0;
    piVar15 = piRam2013d444;
    pbVar26[1] = 0;
    pbVar26[2] = 0;
    pbVar26[3] = 0;
    pbVar20 = pbVar20 + 1;
  } while (pbVar11 != pbVar20);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar15 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar15;
  do {
    piVar15 = *(int **)(unaff_r7 + 0x24);
    pbVar22 = *(byte **)(unaff_r7 + 0x20);
    pbVar11 = (byte *)(piVar15 + 2);
    FUN_0c15daf8(pbVar11,pbVar22);
    piVar15[5] = *(int *)(pbVar22 + 0xc);
    *(byte *)(piVar15 + 6) = pbVar22[0x10];
    pbVar17 = (byte *)*piVar15;
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      uVar14 = piVar15[3];
      pbVar20 = (byte *)piVar15[4];
    }
    else {
      uVar14 = (uint)(*pbVar11 >> 1);
      pbVar20 = (byte *)((int)piVar15 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    uVar21 = uVar14;
    if (3 < uVar14) {
      pbVar26 = pbVar20;
      uVar12 = uVar14;
      do {
        pbVar29 = pbVar26 + 4;
        pbVar17 = (byte *)((*(int *)pbVar26 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar17;
        pbVar26 = pbVar29;
      } while (pbVar29 != pbVar20 + (uVar14 - 4 & 0xfffffffc) + 4);
      uVar21 = uVar14 & 3;
      pbVar20 = pbVar20 + (uVar14 - 4 & 0xfffffffc) + 4;
      uVar14 = uVar12;
    }
    if (uVar21 == 2) {
LAB_0c8e48d0:
      uVar14 = uVar14 ^ (uint)pbVar20[1] << 8;
LAB_0c8e2432:
      uVar14 = (uVar14 ^ *pbVar20) * 0x5bd1e995;
    }
    else {
      if (uVar21 == 3) {
        uVar14 = uVar14 ^ (uint)pbVar20[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar21 == 1) goto LAB_0c8e2432;
    }
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    pbVar29 = (byte *)(uVar14 ^ uVar14 >> 0xf);
    piVar15[1] = (int)pbVar29;
    pbVar26 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar20 < (byte *)0x2) {
        pbVar11 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          pbVar20 = (byte *)0x2;
          pbVar26 = pbRam2013d43c;
          pbRam2013d43c = pbVar11;
          goto LAB_0c8e45c0;
        }
        pbVar20 = (byte *)0x2;
        pbRam2013d43c = pbVar11;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar9 = 4;
        do {
          pbVar11 = pbRam2013d43c + iVar9;
          pbVar11[0] = 0;
          piVar27 = piRam2013d444;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar9 = iVar9 + 4;
        } while ((int)pbVar20 * 4 - iVar9 != 0);
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar22 = pbVar20 + -1;
          pbVar11 = (byte *)piRam2013d444[1];
          if (((uint)pbVar22 & (uint)pbVar20) == 0) goto LAB_0c8e4e76;
          if (pbVar20 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar20 * ((uint)pbVar11 / (uint)pbVar20));
          }
          pbVar26 = pbRam2013d43c + (int)pbVar11 * 4;
          pbVar26[0] = 0x44;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
LAB_0c8e4616:
          pbVar22 = pbVar11;
          piVar7 = piVar27;
          piVar27 = (int *)*piVar7;
          pbVar26 = pbRam2013d440;
          if (piVar27 != (int *)0x0) {
            while( true ) {
              pbVar11 = (byte *)piVar27[1];
              if (pbVar20 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar20 * ((uint)pbVar11 / (uint)pbVar20));
              }
              if (pbVar11 == pbVar22) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar11 * 4) == 0) break;
              *piVar7 = *piVar27;
              *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar11 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar27;
              piVar27 = (int *)*piVar7;
              pbVar26 = pbRam2013d440;
              if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar7;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (pbVar20 == (byte *)0x0) {
          pbVar20 = (byte *)0x1;
        }
        pbVar11 = pbVar20 + -1;
        if (((uint)pbVar11 & (uint)pbVar20) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar32 = (int)(pbVar20 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
        pbVar11 = (byte *)FUN_0c689664((int)pbVar20 << 2);
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbVar26 = pbRam2013d43c;
        pbRam2013d43c = pbVar11;
        if (bVar33) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
        }
        pbVar22 = (byte *)0x0;
        pbVar11 = pbRam2013d43c;
        pbRam2013d440 = pbVar20;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (pbVar20 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar11 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar27 = piRam2013d444;
        pbVar20 = pbRam2013d43c + ((uint)pbVar11 & (uint)pbVar22) * 4;
        pbVar20[0] = 0x44;
        pbVar20[1] = 0xd4;
        pbVar20[2] = 0x13;
        pbVar20[3] = 0x20;
        uVar14 = (uint)pbVar11 & (uint)pbVar22;
        piVar7 = (int *)*piVar27;
        while (piVar16 = piVar7, pbVar26 = pbRam2013d440, piVar16 != (int *)0x0) {
          uVar21 = piVar16[1] & (uint)pbVar22;
          if (uVar21 != uVar14) {
            if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar21 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar16;
              *piVar16 = **(int **)(pbRam2013d43c + uVar21 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar16;
              piVar16 = piVar27;
              uVar21 = uVar14;
            }
          }
          uVar14 = uVar21;
          piVar27 = piVar16;
          piVar7 = (int *)*piVar16;
        }
      }
LAB_0c8e4660:
      pbVar23 = pbVar26 + -1;
      uVar14 = (uint)pbVar26 & (uint)pbVar23;
      pbVar29 = (byte *)piVar15[1];
      if (uVar14 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar23);
      pbVar11 = pbRam2013d43c;
LAB_0c8e467c:
      uVar14 = 0;
      piVar27 = *(int **)(pbVar11 + (int)pbVar29 * 4);
      if (piVar27 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar15 = (int)piRam2013d444;
      pbVar11 = pbRam2013d43c + (int)pbVar29 * 4;
      piRam2013d444 = piVar15;
      pbVar11[0] = 0x44;
      pbVar11[1] = 0xd4;
      pbVar11[2] = 0x13;
      pbVar11[3] = 0x20;
      if (*piVar15 != 0) {
        pbVar11 = *(byte **)(*piVar15 + 4);
        if (uVar14 == 0) {
          pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar23);
        }
        else if (pbVar26 <= pbVar11) {
          pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
        }
        *(int **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar15;
      }
    }
    else {
      pbVar23 = pbRam2013d440 + -1;
      uVar14 = (uint)pbRam2013d440 & (uint)pbVar23;
      *(byte **)(unaff_r7 + 0x18) = pbVar23;
      if (uVar14 != 0) {
        pbVar20 = pbVar29;
        if (pbVar26 <= pbVar29) {
          pbVar20 = pbVar29 + -((int)pbVar26 * ((uint)pbVar29 / (uint)pbVar26));
        }
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar20 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar35 = (float)(uRam2013d448 + 1);
        fVar34 = (float)pbVar26 * fRam2013d44c;
        pbVar11 = pbRam2013d43c;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        pbVar20 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (pbVar17 < pbVar20 + 1) {
            pbVar17 = pbVar20 + 1;
          }
          pbVar11 = pbVar17 + -1;
          pbVar20 = pbVar17;
          if (((uint)pbVar11 & (uint)pbVar17) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
          pbVar26 = pbRam2013d440;
LAB_0c8e4b0c:
          if (pbVar26 < pbVar20) goto LAB_0c8e45a6;
          if (pbVar20 < pbVar26) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (uVar14 != 0) {
          pbVar20 = pbVar20 + 1;
        }
        if (pbVar20 < pbVar17) {
          pbVar20 = pbVar17;
        }
        if (pbVar20 != (byte *)0x1) {
          pbVar11 = pbVar20 + -1;
          if (((uint)pbVar11 & (uint)pbVar20) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        pbVar20 = (byte *)0x2;
LAB_0c8e4b16:
        fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
        pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        pbVar22 = pbVar20;
        if ((pbVar26 < (byte *)0x3) ||
           (pbVar11 = pbVar26 + -1, ((uint)pbVar11 & (uint)pbVar26) != 0)) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
          if (pbVar20 < pbVar29) {
LAB_0c8e4d84:
            bVar33 = pbVar29 < pbVar26;
            pbVar22 = pbVar29;
            pbVar26 = pbRam2013d440;
            if (bVar33) goto LAB_0c8e4b5c;
            goto LAB_0c8e4660;
          }
LAB_0c8e5052:
          pbVar26 = pbRam2013d43c;
          if (pbVar20 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar11 = (byte *)0x0;
            pbRam2013d43c = pbVar20;
          }
          else {
            pbRam2013d43c = pbVar20;
            FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
            pbVar11 = pbRam2013d43c;
          }
          pbVar23 = (byte *)0xffffffff;
          pbVar29 = (byte *)piVar15[1];
          pbVar26 = (byte *)0x0;
          pbRam2013d440 = pbVar20;
          goto LAB_0c8e467c;
        }
        pbVar17 = pbVar29;
        if (pbVar29 < (byte *)0x2) {
          if (pbVar29 <= pbVar20) goto LAB_0c8e5052;
          pbVar22 = (byte *)0x1;
        }
        else {
          pbVar11 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar29 = (byte *)(1 << ((uint)pbVar11 & 0xff));
          if (pbVar20 < pbVar29) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar32 = (int)(pbVar22 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
        }
        pbVar20 = (byte *)FUN_0c689664((int)pbVar22 * 4);
        pbVar11 = pbRam2013d43c;
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar20;
        if (bVar33) {
          FUN_0c688864(pbVar11,(int)pbRam2013d440 << 2);
        }
        pbVar20 = (byte *)0x0;
        pbVar11 = pbRam2013d43c;
        pbRam2013d440 = pbVar22;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (pbVar22 == (byte *)0x1) {
          pbVar26 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar11 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar27 = piRam2013d444;
            pbVar26 = pbRam2013d43c + ((uint)pbVar11 & (uint)pbVar20) * 4;
            pbVar26[0] = 0x44;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar14 = (uint)pbVar11 & (uint)pbVar20;
            piVar7 = (int *)*piVar27;
            while (piVar16 = piVar7, pbVar26 = pbRam2013d440, piVar16 != (int *)0x0) {
              uVar21 = piVar16[1] & (uint)pbVar20;
              if (uVar21 != uVar14) {
                if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar21 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar16;
                  piVar16 = piVar27;
                  uVar21 = uVar14;
                }
              }
              uVar14 = uVar21;
              piVar27 = piVar16;
              piVar7 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            pbVar11 = pbRam2013d43c + iVar9;
            pbVar11[0] = 0;
            piVar27 = piRam2013d444;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar9 = iVar9 + 4;
          } while ((int)pbVar22 * 4 - iVar9 != 0);
          pbVar26 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar20 = pbVar22 + -1;
            pbVar11 = (byte *)piRam2013d444[1];
            if (((uint)pbVar20 & (uint)pbVar22) == 0) goto LAB_0c8e5720;
            if (pbVar22 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
            }
            pbVar20 = pbRam2013d43c + (int)pbVar11 * 4;
            pbVar20[0] = 0x44;
            pbVar20[1] = 0xd4;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
LAB_0c8e4bca:
            pbVar20 = pbVar11;
            piVar7 = piVar27;
            piVar27 = (int *)*piVar7;
            pbVar26 = pbRam2013d440;
            if (piVar27 != (int *)0x0) {
              while( true ) {
                pbVar11 = (byte *)piVar27[1];
                if (pbVar22 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
                }
                if (pbVar11 == pbVar20) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar11 * 4) == 0) break;
                *piVar7 = *piVar27;
                *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar11 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar27;
                piVar27 = (int *)*piVar7;
                pbVar26 = pbRam2013d440;
                if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar11 * 4) = piVar7;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar20 = (byte *)((uint)pbVar23 & (uint)pbVar29);
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar20 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar22 = (byte *)*puVar5;
      if (pbVar22 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar15;
      *(uint *)(unaff_r7 + 0x1c) = uVar14;
      do {
        pbVar23 = *(byte **)(pbVar22 + 4);
        if (pbVar29 != pbVar23) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar20 != (byte *)((uint)pbVar23 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar23 = *(byte **)(pbVar22 + 4);
            } while (pbVar29 != pbVar23);
          }
          else {
            do {
              if (pbVar26 <= pbVar23) {
                pbVar23 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
              }
              if ((pbVar20 != pbVar23) || (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar23 = *(byte **)(pbVar22 + 4);
            } while (pbVar29 != pbVar23);
          }
        }
        bVar1 = pbVar22[8];
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar11 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar14 != *pbVar11 >> 1) goto LAB_0c8e24da;
          iVar9 = (int)piVar15 + 9;
FUN_0c8e4544:
          if (uVar14 == 0) goto LAB_0c8e254e;
          pbVar17 = (byte *)(iVar9 + -1);
          pbVar23 = pbVar22 + 8;
          while( true ) {
            pbVar23 = pbVar23 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar23 != *pbVar17) break;
            if (pbVar22 + (uVar14 - (int)pbVar23) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar14 = *(uint *)(pbVar22 + 0xc);
          if ((int)((uint)*pbVar11 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar14 == piVar15[3]) {
              iVar9 = piVar15[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar6 = *(undefined4 *)(pbVar22 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar14 == *pbVar11 >> 1) {
            uVar6 = *(undefined4 *)(pbVar22 + 0x10);
            iVar9 = (int)piVar15 + 9;
LAB_0c8e24d2:
            iVar9 = FUN_0c130b48(uVar6,iVar9);
            if (iVar9 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar22 = *(byte **)pbVar22;
      } while (pbVar22 != (byte *)0x0);
LAB_0c8e24e0:
      fVar35 = (float)(byte *)(uRam2013d448 + 1);
      fVar34 = (float)pbVar26 * fRam2013d44c;
      piVar15 = *(int **)(unaff_r7 + 0x14);
      uVar14 = *(uint *)(unaff_r7 + 0x1c);
      pbVar11 = (byte *)(uRam2013d448 + 1);
      if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e4ad6;
      pbVar23 = *(byte **)(unaff_r7 + 0x18);
      uVar14 = (uint)pbVar26 & (uint)pbVar23;
LAB_0c8e251c:
      if (uVar14 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar26 <= pbVar29) {
        pbVar29 = pbVar29 + -((int)pbVar26 * ((uint)pbVar29 / (uint)pbVar26));
      }
      piVar27 = *(int **)(pbRam2013d43c + (int)pbVar29 * 4);
      if (piVar27 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar15 = *piVar27;
      *piVar27 = (int)piVar15;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar25 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar25;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar25 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar25 != unaff_r7 + 0xc4);
  piVar15 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar15 + 2);
  piVar27 = (int *)*piVar15;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar15[4],piVar15[2] & 0xfffffffe);
      FUN_0c688864(piVar15,0x1c);
    }
    else {
      FUN_0c688864(piVar15,0x1c);
    }
    if (piVar27 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar27 + 2);
    piVar15 = piVar27;
    piVar27 = (int *)*piVar27;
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
  pbVar20 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar11 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar11 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar26 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar20 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar11 = unaff_r7 + 0x45;
      pbVar22 = pbVar20;
      pbVar29 = pbVar11;
      if (pbVar20 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar11 = pbVar29 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar20 = pbVar29;
      pbVar23 = pbVar22;
      do {
        pbVar17 = pbVar20 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar20 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar20 = pbVar17;
      } while (pbVar17 != pbVar11);
      pbVar20 = (byte *)((uint)pbVar22 & 3);
      if (pbVar20 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar20 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar20 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar20 = *(byte **)(unaff_r7 + 0x48);
      pbVar11 = *(byte **)(unaff_r7 + 0x4c);
      pbVar22 = pbVar20;
      pbVar29 = pbVar11;
      if ((byte *)0x3 < pbVar20) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar23 = pbVar20;
      pbVar22 = pbVar20;
      pbVar29 = pbVar11;
      if (pbVar20 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar11[1] << 8);
LAB_0c8e2d5e:
      pbVar23 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    uVar14 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    pbVar20 = (byte *)(uVar14 ^ uVar14 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar23 = pbRam2013d42c + -1;
      uVar14 = (uint)pbRam2013d42c & (uint)pbVar23;
      *(uint *)(unaff_r7 + 0x20) = uVar14;
      if (uVar14 == 0) {
        pbVar17 = (byte *)((uint)pbVar20 & (uint)pbVar23);
      }
      else {
        pbVar17 = pbVar20;
        if (pbVar26 <= pbVar20) {
          pbVar17 = pbVar20 + -((int)pbVar26 * ((uint)pbVar20 / (uint)pbVar26));
        }
      }
      pbVar11 = (byte *)((int)pbVar17 << 2);
      piVar15 = *(int **)(pbRam2013d428 + (int)pbVar17 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar11;
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar29;
        do {
          pbVar29 = (byte *)piVar15[1];
          if (pbVar20 == pbVar29) {
LAB_0c8e2dd2:
            uVar14 = (uint)*(byte *)(piVar15 + 2);
            pbVar29 = (byte *)(piVar15 + 2);
            if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar22 == (byte *)(uVar14 >> 1)) {
              if (pbVar22 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar31 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar28 = pbVar29;
              while( true ) {
                pbVar28 = pbVar28 + 1;
                pbVar31 = pbVar31 + 1;
                pbVar11 = (byte *)(uint)*pbVar31;
                if ((byte *)(uint)*pbVar28 != pbVar11) break;
                pbVar11 = pbVar29 + -(int)pbVar28;
                if (pbVar11 + (uVar14 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar11 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar11 != (byte *)0x0) {
              do {
                if (pbVar26 <= pbVar29) {
                  pbVar11 = (byte *)((uint)pbVar29 / (uint)pbVar26);
                  pbVar29 = pbVar29 + -((int)pbVar26 * (int)pbVar11);
                }
                if ((pbVar17 != pbVar29) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar29 = (byte *)piVar15[1];
              } while (pbVar20 != pbVar29);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar17 != (byte *)((uint)pbVar23 & (uint)pbVar29)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar29 = (byte *)piVar15[1];
            } while (pbVar20 != pbVar29);
            uVar14 = (uint)*(byte *)(piVar15 + 2);
            pbVar29 = (byte *)(piVar15 + 2);
            if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar29 + 4) == pbVar22) &&
               (pbVar11 = pbVar22,
               iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar29 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar9 == 0)) goto LAB_0c8e2e7e;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar22 = (byte *)FUN_0c689664(0x1c);
    if (pbVar22 + 8 != (byte *)0x0) {
      pbVar17 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar11 = (byte *)((int)pbVar17 << 0x1f);
      if ((int)pbVar11 < 0) {
        uVar14 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar14 < 0xb) {
          pbVar22[8] = (byte)(uVar14 << 1);
          pbVar11 = pbVar22 + 9;
        }
        else {
          cVar32 = (int)(uVar14 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar14) goto LAB_0c8e57c2;
          uVar21 = uVar14 + 0x10 & 0xfffffff0;
          pbVar11 = (byte *)FUN_0c689664(uVar21);
          *(byte **)(pbVar22 + 0x10) = pbVar11;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar22 + 8) = uVar21 | 1;
          *(uint *)(pbVar22 + 0xc) = uVar14;
        }
        func_0x0ca00680(pbVar11,uVar6,uVar14 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar30 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar22 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar22 + 0xc) = uVar6;
        *(undefined4 *)(pbVar22 + 0x10) = uVar30;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar22 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar22 + 0x18) = uVar6;
    }
    fVar34 = fRam2013d438;
    fVar36 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar26 * fRam2013d438;
    pbVar11 = (byte *)0x0;
    *(byte **)(pbVar22 + 4) = pbVar20;
    pbVar22[0] = 0;
    pbVar22[1] = 0;
    pbVar22[2] = 0;
    pbVar22[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (pbVar26 == (byte *)0x0) {
        pbVar29 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar9 = *(int *)(unaff_r7 + 0x24);
      pbVar29 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar29 + iVar9);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar11 = (byte *)*puVar5;
      *(byte **)pbVar22 = pbVar11;
      *puVar5 = pbVar22;
    }
    else {
      pbVar29 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar29 = pbVar29 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar29 = pbVar29 + 1;
      }
LAB_0c8e2ff4:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar23 < pbVar29) {
        pbVar23 = pbVar29;
      }
      if (pbVar23 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar23 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar11 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar23 = (byte *)0x2;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar11;
LAB_0c8e303e:
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar11;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar23 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar9 = 4;
        do {
          pbVar11 = pbRam2013d428 + iVar9;
          pbVar11[0] = 0;
          pbVar26 = pbRam2013d430;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar9 = iVar9 + 4;
        } while ((int)pbVar23 * 4 != iVar9);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar29 = pbVar23 + -1;
          pbVar11 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar29 & (uint)pbVar23) != 0) {
            if (pbVar23 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
            }
            pbVar29 = pbRam2013d428 + (int)pbVar11 * 4;
            pbVar29[0] = 0x30;
            pbVar29[1] = 0xd4;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            pbVar29 = *(byte **)pbVar26;
joined_r0x0c8e309a:
            if (pbVar29 != (byte *)0x0) {
              do {
                pbVar17 = *(byte **)(pbVar29 + 4);
                if (pbVar23 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar23 * ((uint)pbVar17 / (uint)pbVar23));
                }
                if (pbVar17 != pbVar11) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar26;
                }
                pbVar28 = *(byte **)pbVar29;
                pbVar11 = pbVar17;
                pbVar26 = pbVar29;
                pbVar29 = pbVar28;
                if (pbVar28 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar23 = pbRam2013d430;
          pbVar26 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar29) * 4;
          pbVar26[0] = 0x30;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar14 = (uint)pbVar11 & (uint)pbVar29;
          pbVar11 = *(byte **)pbVar23;
          while (pbVar26 = pbVar11, pbVar26 != (byte *)0x0) {
            while (uVar21 = (uint)pbVar29 & *(uint *)(pbVar26 + 4), uVar21 != uVar14) {
              if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar23;
                break;
              }
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar26;
              *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar26;
              pbVar26 = *(byte **)pbVar23;
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar14 = uVar21;
            pbVar23 = pbVar26;
            pbVar11 = *(byte **)pbVar26;
          }
        }
      }
      else {
        pbVar17 = pbVar23 + -1;
        if (((uint)pbVar17 & (uint)pbVar23) != 0) {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
        }
        if (pbRam2013d42c < pbVar23) {
          cVar32 = (int)(pbVar23 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
          pbVar11 = (byte *)FUN_0c689664((int)pbVar23 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar11;
          if (bVar33) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar11 = pbRam2013d428;
          pbRam2013d42c = pbVar23;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          if (pbVar23 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar29 = (byte *)0x0;
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar26 = pbRam2013d42c;
          if (pbVar23 < pbRam2013d42c) {
            fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar17 = pbRam2013d42c + -1, ((uint)pbVar17 & (uint)pbRam2013d42c) != 0)) {
              pbVar29 = (byte *)FUN_0c14b6ec();
              if (pbVar23 < pbVar29) {
LAB_0c8e3842:
                pbVar23 = pbVar29;
                if (pbVar26 <= pbVar29) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar26 = pbRam2013d428;
                if (pbVar23 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar29 = (byte *)0x0;
                    pbRam2013d428 = pbVar23;
                  }
                  else {
                    pbRam2013d428 = pbVar23;
                    FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
                    pbVar29 = pbRam2013d428;
                  }
                  iVar9 = (int)pbVar20 << 2;
                  pbVar26 = (byte *)0x0;
                  pbRam2013d42c = pbVar23;
                  *(int *)(unaff_r7 + 0x24) = iVar9;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar32 = (int)(pbVar23 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar29) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
                pbVar29 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar23 < pbVar29) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar29 <= pbVar23) goto LAB_0c8e413a;
              pbVar23 = (byte *)0x1;
            }
            pbVar26 = (byte *)FUN_0c689664((int)pbVar23 * 4);
            pbVar11 = pbRam2013d428;
            bVar33 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar26;
            if (bVar33) {
              FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
            }
            pbVar11 = pbRam2013d428;
            pbRam2013d42c = pbVar23;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            if (pbVar23 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbVar11 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar23 = pbRam2013d430;
                pbVar29 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar26) * 4;
                pbVar29[0] = 0x30;
                pbVar29[1] = 0xd4;
                pbVar29[2] = 0x13;
                pbVar29[3] = 0x20;
                uVar14 = (uint)pbVar11 & (uint)pbVar26;
                pbVar11 = *(byte **)pbVar23;
                while (pbVar29 = pbVar11, pbVar29 != (byte *)0x0) {
                  uVar21 = (uint)pbVar26 & *(uint *)(pbVar29 + 4);
                  if (uVar21 != uVar14) {
                    if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar23;
                    }
                    else {
                      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar29;
                      *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar29;
                      uVar21 = uVar14;
                      pbVar29 = pbVar23;
                    }
                  }
                  uVar14 = uVar21;
                  pbVar23 = pbVar29;
                  pbVar11 = *(byte **)pbVar29;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                pbVar11 = pbRam2013d428 + iVar9;
                pbVar11[0] = 0;
                pbVar29 = pbRam2013d430;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar9 = iVar9 + 4;
              } while ((int)pbVar23 * 4 != iVar9);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = pbVar23 + -1;
                pbVar11 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar26 & (uint)pbVar23) == 0) goto LAB_0c8e5482;
                if (pbVar23 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
                }
                pbVar26 = pbRam2013d428 + (int)pbVar11 * 4;
                pbVar26[0] = 0x30;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                pbVar26 = *(byte **)pbVar29;
                while (pbVar17 = pbVar26, pbVar17 != (byte *)0x0) {
                  pbVar28 = *(byte **)(pbVar17 + 4);
                  if (pbVar23 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar23 * ((uint)pbVar28 / (uint)pbVar23));
                  }
                  if (pbVar28 != pbVar11) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar29;
                    }
                    else {
                      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar17;
                      *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar17;
                      pbVar28 = pbVar11;
                      pbVar17 = pbVar29;
                    }
                  }
                  pbVar11 = pbVar28;
                  pbVar29 = pbVar17;
                  pbVar26 = *(byte **)pbVar17;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar26 = pbRam2013d42c;
      pbVar29 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar9 = (int)pbVar20 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar9;
        goto LAB_0c8e2e6a;
      }
      if (pbVar20 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar9 = ((int)pbVar20 - (int)pbRam2013d42c * ((uint)pbVar20 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar9;
      puVar5 = *(undefined4 **)(pbVar29 + iVar9);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar22 = pbRam2013d430;
      pbVar11 = *(byte **)(unaff_r7 + 0x24);
      pbVar29 = pbVar29 + (int)pbVar11;
      pbRam2013d430 = pbVar22;
      pbVar29[0] = 0x30;
      pbVar20 = pbRam2013d428;
      pbVar29[1] = 0xd4;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*(int *)pbVar22 != 0) {
        pbVar11 = *(byte **)(*(int *)pbVar22 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar11) {
          pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar22;
        pbVar11 = pbVar20;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar26 = pbRam2013d428 + (int)pbVar20 * 4;
      pbVar26[0] = 0;
      pbVar29 = pbRam2013d430;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      pbVar20 = pbVar20 + 1;
    } while (pbVar11 != pbVar20);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar29 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar20 = pbVar29 + 8;
    FUN_0c15daf8(pbVar20,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar29[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar29[8] << 0x1f) < 0) {
      pbVar23 = *(byte **)(pbVar29 + 0xc);
      pbVar26 = *(byte **)(pbVar29 + 0x10);
    }
    else {
      pbVar23 = (byte *)(uint)(pbVar29[8] >> 1);
      pbVar26 = pbVar29 + 9;
    }
    puVar5 = *(undefined4 **)pbVar29;
    pbVar11 = pbVar26;
    pbVar22 = pbVar23;
    if ((byte *)0x3 < pbVar23) {
      pbVar22 = pbVar26;
      pbVar17 = pbVar23;
      do {
        pbVar11 = pbVar22 + 4;
        pbVar17 = (byte *)((int)pbVar17 * 0x5bd1e995 ^
                          (*(int *)pbVar22 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar22 = pbVar11;
      } while (pbVar11 != pbVar26 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4);
      pbVar22 = (byte *)((uint)pbVar23 & 3);
      pbVar26 = pbVar26 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
      pbVar23 = pbVar17;
    }
    if (pbVar22 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar26[1] << 8);
LAB_0c8e26ba:
      pbVar11 = (byte *)0x5bd1e995;
      pbVar23 = (byte *)(((uint)*pbVar26 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    else {
      if (pbVar22 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar26[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar22 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar14 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    pbVar23 = (byte *)(uVar14 ^ uVar14 >> 0xf);
    *(byte **)(pbVar29 + 4) = pbVar23;
    pbVar26 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar34 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar34) << 0x1f) < 0) {
        pbVar20 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar23 = pbVar20 + 1;
      }
      else {
        pbVar23 = (byte *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar20 < pbVar23) {
        pbVar20 = pbVar23;
      }
      if (pbVar20 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar26) {
          pbVar20 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar11 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar20 = (byte *)0x2;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar11;
LAB_0c8e27fa:
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar20 = (byte *)0x2;
        pbRam2013d428 = pbVar11;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar9 = 4;
        do {
          pbVar11 = pbRam2013d428 + iVar9;
          pbVar11[0] = 0;
          pbVar23 = pbRam2013d430;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          iVar9 = iVar9 + 4;
        } while ((int)pbVar20 * 4 - iVar9 != 0);
        pbVar26 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar22 = pbVar20 + -1;
          pbVar11 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar22 & (uint)pbVar20) != 0) {
            if (pbVar20 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar20 * ((uint)pbVar11 / (uint)pbVar20));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar11 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar22 = *(byte **)pbVar23;
joined_r0x0c8e2842:
            pbVar26 = pbRam2013d42c;
            if (pbVar22 != (byte *)0x0) {
              do {
                pbVar17 = *(byte **)(pbVar22 + 4);
                if (pbVar20 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar20 * ((uint)pbVar17 / (uint)pbVar20));
                }
                if (pbVar17 != pbVar11) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar23;
                }
                pbVar28 = *(byte **)pbVar22;
                pbVar23 = pbVar22;
                pbVar22 = pbVar28;
                pbVar26 = pbRam2013d42c;
                pbVar11 = pbVar17;
                if (pbVar28 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar23 = pbRam2013d430;
          pbVar20 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar22) * 4;
          pbVar20[0] = 0x30;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          uVar14 = (uint)pbVar11 & (uint)pbVar22;
          pbVar11 = *(byte **)pbVar23;
          while (pbVar20 = pbVar11, pbVar26 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
            uVar21 = *(uint *)(pbVar20 + 4) & (uint)pbVar22;
            if (uVar21 != uVar14) {
              if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar23;
              }
              else {
                *(undefined4 *)pbVar23 = *(undefined4 *)pbVar20;
                *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar20;
                pbVar20 = pbVar23;
                uVar21 = uVar14;
              }
            }
            uVar14 = uVar21;
            pbVar23 = pbVar20;
            pbVar11 = *(byte **)pbVar20;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar17 = pbVar20 + -1;
        if (((uint)pbVar17 & (uint)pbVar20) != 0) {
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
          pbVar26 = pbRam2013d42c;
        }
        if (pbVar26 < pbVar20) {
          cVar32 = (int)(pbVar20 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
          pbVar11 = (byte *)FUN_0c689664((int)pbVar20 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar26 = pbRam2013d428;
          pbRam2013d428 = pbVar11;
          if (bVar33) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar22 = (byte *)0x0;
          pbVar11 = pbRam2013d428;
          pbRam2013d42c = pbVar20;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          if (pbVar20 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar20 < pbVar26) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar11 = pbRam2013d42c + -1;
    uVar14 = (uint)pbRam2013d42c & (uint)pbVar11;
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    pbVar17 = pbRam2013d428;
    if (uVar14 == 0) {
      pbVar28 = (byte *)((uint)pbVar11 & (uint)pbVar23);
    }
    else {
      pbVar28 = pbVar23;
      if (pbVar26 <= pbVar23) {
        pbVar28 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) != (undefined4 *)0x0) &&
       (pbVar22 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4),
       pbVar22 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar29;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = pbVar11;
      *(byte **)(unaff_r7 + 0x14) = pbVar17;
      do {
        pbVar11 = *(byte **)(pbVar22 + 4);
        if (pbVar23 != pbVar11) {
          if (uVar14 == 0) {
            do {
              if ((pbVar28 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar11 = *(byte **)(pbVar22 + 4);
            } while (pbVar23 != pbVar11);
          }
          else {
            do {
              if (pbVar26 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
              }
              if ((pbVar28 != pbVar11) || (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar11 = *(byte **)(pbVar22 + 4);
            } while (pbVar23 != pbVar11);
          }
        }
        bVar1 = pbVar22[8];
        if ((bVar1 & 1) == 0) {
          pbVar11 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar11 != (byte *)(uint)(*pbVar20 >> 1)) goto LAB_0c8e276a;
          pbVar17 = pbVar29 + 9;
LAB_0c8e356a:
          if (pbVar11 != (byte *)0x0) {
            pbVar17 = pbVar17 + -1;
            pbVar31 = pbVar22 + 8;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar17 = pbVar17 + 1;
              if (*pbVar31 != *pbVar17) break;
              if (pbVar22 + (int)(pbVar11 + (8 - (int)pbVar31)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar11 = *(byte **)(pbVar22 + 0xc);
        if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar11 == *(byte **)(pbVar29 + 0xc)) {
            pbVar17 = *(byte **)(pbVar29 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar22 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar11 == (byte *)(uint)(*pbVar20 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar22 + 0x10);
          pbVar17 = pbVar29 + 9;
LAB_0c8e2760:
          iVar9 = FUN_0c130b48(uVar6,pbVar17);
          if (iVar9 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar22 = *(byte **)pbVar22;
      } while (pbVar22 != (byte *)0x0);
LAB_0c8e2770:
      pbVar11 = *(byte **)(unaff_r7 + 0x18);
      pbVar29 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar17 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar34 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar26 * fRam2013d438;
    if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8e289a:
      if (uVar14 == 0) goto LAB_0c8e3bd2;
      if (pbVar26 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
      }
      puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar23 * 4);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar29 = pbRam2013d430;
      pbVar20 = pbRam2013d428 + (int)pbVar23 * 4;
      pbRam2013d430 = pbVar29;
      pbVar20[0] = 0x30;
      pbVar22 = pbRam2013d428;
      pbVar20[1] = 0xd4;
      pbVar20[2] = 0x13;
      pbVar20[3] = 0x20;
      if (*(int *)pbVar29 != 0) {
        pbVar20 = *(byte **)(*(int *)pbVar29 + 4);
        if (uVar14 == 0) {
          pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar11);
        }
        else if (pbVar26 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)pbVar26 * ((uint)pbVar20 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar29;
        pbVar11 = pbVar22;
      }
    }
    else {
      pbVar20 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar26) != 0) {
        pbVar20 = pbVar20 + 1;
      }
      if (pbVar20 < pbVar17) {
        pbVar20 = pbVar17;
      }
      if (pbVar20 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar20 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      pbVar22 = pbVar20;
      if (((byte *)0x2 < pbVar26) && (pbVar17 = pbVar26 + -1, ((uint)pbVar17 & (uint)pbVar26) == 0))
      {
        if ((byte *)0x1 < pbVar23) {
          pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
          pbVar28 = (byte *)(1 << ((uint)pbVar17 & 0xff));
          if (pbVar20 < pbVar28) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar23 <= pbVar20) goto LAB_0c8e3baa;
        pbVar22 = (byte *)0x1;
LAB_0c8e4450:
        pbVar20 = (byte *)FUN_0c689664((int)pbVar22 * 4);
        pbVar11 = pbRam2013d428;
        bVar33 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar20;
        if (bVar33) {
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
        }
        pbVar20 = (byte *)0x0;
        pbVar11 = pbRam2013d428;
        pbRam2013d42c = pbVar22;
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        if (pbVar22 == (byte *)0x1) {
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar22 = pbRam2013d430;
            pbVar26 = pbRam2013d428 + ((uint)pbVar11 & (uint)pbVar20) * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar14 = (uint)pbVar11 & (uint)pbVar20;
            pbVar11 = *(byte **)pbVar22;
            while (pbVar23 = pbVar11, pbVar26 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              uVar21 = *(uint *)(pbVar23 + 4) & (uint)pbVar20;
              if (uVar21 != uVar14) {
                if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar23;
                  pbVar23 = pbVar22;
                  uVar21 = uVar14;
                }
              }
              uVar14 = uVar21;
              pbVar22 = pbVar23;
              pbVar11 = *(byte **)pbVar23;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            pbVar11 = pbRam2013d428 + iVar9;
            pbVar11[0] = 0;
            pbVar23 = pbRam2013d430;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar9 = iVar9 + 4;
          } while ((int)pbVar22 * 4 - iVar9 != 0);
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar20 = pbVar22 + -1;
            pbVar11 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar20 & (uint)pbVar22) == 0) goto LAB_0c8e564e;
            if (pbVar22 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
            }
            pbVar20 = pbRam2013d428 + (int)pbVar11 * 4;
            pbVar20[0] = 0x30;
            pbVar20[1] = 0xd4;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            pbVar20 = *(byte **)pbVar23;
            while (pbVar17 = pbVar20, pbVar26 = pbRam2013d42c, pbVar17 != (byte *)0x0) {
              pbVar26 = *(byte **)(pbVar17 + 4);
              if (pbVar22 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar22 * ((uint)pbVar26 / (uint)pbVar22));
              }
              if (pbVar26 != pbVar11) {
                if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar17;
                  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar17;
                  pbVar17 = pbVar23;
                  pbVar26 = pbVar11;
                }
              }
              pbVar11 = pbVar26;
              pbVar23 = pbVar17;
              pbVar20 = *(byte **)pbVar17;
            }
          }
        }
LAB_0c8e288c:
        pbVar11 = pbVar26 + -1;
        pbVar23 = *(byte **)(pbVar29 + 4);
        uVar14 = (uint)pbVar26 & (uint)pbVar11;
        pbVar17 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar28 = (byte *)FUN_0c14b6ec(pbVar23);
      pbVar23 = pbVar17;
      if (pbVar20 < pbVar28) {
LAB_0c8e4442:
        bVar33 = pbVar26 <= pbVar28;
        pbVar22 = pbVar28;
        pbVar26 = pbRam2013d42c;
        if (bVar33) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar32 = (int)(pbVar22 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar26 = pbRam2013d428;
      pbVar17 = pbVar23;
      if (pbVar20 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar17 = (byte *)0x0;
        pbRam2013d428 = pbVar20;
      }
      else {
        pbRam2013d428 = pbVar20;
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        pbVar17 = pbRam2013d428;
      }
      pbVar26 = (byte *)0x0;
      pbVar11 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar29 + 4);
      pbRam2013d42c = pbVar20;
LAB_0c8e3bd2:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar11);
      puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar23 * 4);
      uVar14 = 0;
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar11 = (byte *)*puVar18;
      *(byte **)pbVar29 = pbVar11;
      *puVar18 = pbVar29;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      pbVar11 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar18 = (undefined4 *)*puVar5;
      if ((int)pbVar11 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar18, puVar18 != (undefined4 *)0x0) {
        while( true ) {
          pbVar11 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar18 = (undefined4 *)*puVar5;
          if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar18;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar14 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  pbVar20 = (byte *)0x2013d41c;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar22 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar14,pbVar26 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar14;
  }
  pbVar11 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar14 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar22 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar11 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar14,pbVar26 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar14;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar14 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  pbVar11 = (byte *)((int)pbVar17 << 0x1f);
  if ((int)pbVar11 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar22 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar13 = iRam0000001f;
        pbVar26 = pbRam0000001b;
        uVar14 = uRam00000017;
        iVar9 = iRam00000013;
        if (cVar32 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar22;
        pbStack_10 = pbVar20;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar9;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar13;
        if (iVar13 != 0) {
          uVar21 = *(uint *)(pbVar26 + 4);
          if ((uVar14 & uVar14 - 1) == 0) {
            uVar21 = uVar21 & uVar14 - 1;
          }
          else if (uVar14 <= uVar21) {
            uVar21 = uVar21 - uVar14 * (uVar21 / uVar14);
          }
          *(byte ***)(iVar9 + uVar21 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar14 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar14 = uVar14 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar14) {
              uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
          }
        }
        if (pbVar26 != (byte *)0x0) {
          pbVar17 = pbVar26 + 8;
          pbVar22 = *(byte **)pbVar26;
          unaff_r7 = auStack_28;
          puVar25 = auStack_28;
          if ((int)((uint)pbVar26[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar26,0x24), pbVar22 != (byte *)0x0) {
            while( true ) {
              pbVar17 = pbVar22 + 8;
              pbVar11 = (byte *)(uint)pbVar22[0x14];
              pbVar20 = pbVar22;
              pbVar22 = *(byte **)pbVar22;
LAB_0c8e5854:
              pbVar26 = pbVar20;
              puVar25 = unaff_r7;
              if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar25;
              FUN_0c688864(*(undefined4 *)(pbVar17 + 0x14),*(uint *)(pbVar17 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar26,0x24);
              if (pbVar22 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar9 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar9 != 0) {
          FUN_0c688864(iVar9,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar11 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar11 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar14,pbVar26 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar14;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
LAB_0c8e1fb4:
  pbVar11 = *(byte **)(unaff_r7 + 0x24);
  iVar9 = iVar9 + 0x1c;
  if (pbVar11 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e3360:
  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4);
  **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar17;
  pbVar23 = *(byte **)pbVar22;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4);
  **(undefined4 **)(pbRam2013d464 + (int)pbVar31 * 4) = pbVar17;
  pbVar22 = *(byte **)pbVar23;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fc2:
  unaff_r8 = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
  bVar1 = unaff_r7[0x194];
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
joined_r0x0c8e1e72:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    bVar1 = unaff_r7[0xd0];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
    if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
    if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
    if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
    if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
    if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
    bVar1 = unaff_r7[0xd0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(unaff_r6,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(unaff_r8,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar22 = (byte *)0x0;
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
  uVar30 = _FUN_0c8e21f4;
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
  *(undefined4 *)(unaff_r7 + 0x254) = uVar30;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  pbVar20 = (byte *)0x2013d450;
  *(undefined4 *)(unaff_r7 + 0x26c) = uRam0c8e21f8;
  uVar6 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar6;
  unaff_r7[0x29c] = 2;
  pbVar11 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar26 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar26 != (byte *)0x0) {
    do {
      pbVar11 = pbRam2013d450;
      pbVar29 = pbRam2013d450 + (int)pbVar22 * 4;
      pbVar29[0] = 0;
      piVar15 = piRam2013d458;
      pbVar29[1] = 0;
      pbVar29[2] = 0;
      pbVar29[3] = 0;
      pbVar22 = pbVar22 + 1;
    } while (pbVar26 != pbVar22);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (piVar15 != (int *)0x0) {
      puVar25 = unaff_r7 + 0x1c0;
      do {
        piVar7 = piVar15 + 2;
        piVar15[2] = *(int *)(puVar25 + -0x1c);
        piVar15[3] = *(int *)(puVar25 + -0x18);
        piVar15[4] = *(int *)(puVar25 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = puVar25;
        FUN_0c15daf8(piVar15 + 5,puVar25 + -0x10);
        pbVar11 = (byte *)*piVar7;
        *(undefined1 *)(piVar15 + 8) = puVar25[-4];
        piVar27 = (int *)*piVar15;
        piVar15[1] = (int)pbVar11;
        pbVar26 = pbRam2013d454;
        if (pbRam2013d454 == (byte *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
          pbVar22 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (pbVar22 < (byte *)0x2) {
            pbVar11 = (byte *)FUN_0c689664(8);
            if (pbRam2013d450 != (byte *)0x0) {
              pbVar22 = (byte *)0x2;
              pbVar26 = pbRam2013d450;
              pbRam2013d450 = pbVar11;
              goto LAB_0c8e4708;
            }
            pbVar22 = (byte *)0x2;
            pbRam2013d450 = pbVar11;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
            iVar9 = 4;
            do {
              pbVar11 = pbRam2013d450 + iVar9;
              pbVar11[0] = 0;
              piVar7 = piRam2013d458;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              iVar9 = iVar9 + 4;
            } while ((int)pbVar22 * 4 - iVar9 != 0);
            pbVar26 = pbRam2013d454;
            if (piRam2013d458 != (int *)0x0) {
              pbVar29 = pbVar22 + -1;
              pbVar11 = (byte *)piRam2013d458[1];
              if (((uint)pbVar29 & (uint)pbVar22) != 0) {
                if (pbVar22 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
                }
                pbVar26 = pbRam2013d450 + (int)pbVar11 * 4;
                pbVar26[0] = 0x58;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                piVar16 = (int *)*piVar7;
joined_r0x0c8e4756:
                pbVar26 = pbRam2013d454;
                if (piVar16 != (int *)0x0) {
                  do {
                    pbVar29 = (byte *)piVar16[1];
                    if (pbVar22 <= pbVar29) {
                      pbVar29 = pbVar29 + -((int)pbVar22 * ((uint)pbVar29 / (uint)pbVar22));
                    }
                    if (pbVar29 != pbVar11) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar29 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(pbRam2013d450 + (int)pbVar29 * 4) = piVar7;
                    }
                    piVar24 = (int *)*piVar16;
                    piVar7 = piVar16;
                    piVar16 = piVar24;
                    pbVar26 = pbRam2013d454;
                    pbVar11 = pbVar29;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47ac;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (pbVar22 == (byte *)0x0) {
              pbVar22 = (byte *)0x1;
            }
            pbVar17 = pbVar22 + -1;
            if (((uint)pbVar17 & (uint)pbVar22) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar32 = (int)(pbVar22 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar22) goto LAB_0c8e57c2;
            pbVar11 = (byte *)FUN_0c689664((int)pbVar22 << 2);
            bVar33 = pbRam2013d450 != (byte *)0x0;
            pbVar26 = pbRam2013d450;
            pbRam2013d450 = pbVar11;
            if (bVar33) {
LAB_0c8e4708:
              FUN_0c688864(pbVar26,(int)pbRam2013d454 << 2);
            }
            pbVar11 = pbRam2013d450;
            pbRam2013d454 = pbVar22;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            if (pbVar22 != (byte *)0x1) goto LAB_0c8e471e;
            pbVar26 = pbRam2013d454;
            if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
            pbVar29 = (byte *)0x0;
            pbVar11 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
            piVar7 = piRam2013d458;
            pbVar26 = pbRam2013d450 + ((uint)pbVar11 & (uint)pbVar29) * 4;
            pbVar26[0] = 0x58;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar14 = (uint)pbVar11 & (uint)pbVar29;
            piVar16 = (int *)*piVar7;
            while (piVar24 = piVar16, pbVar26 = pbRam2013d454, piVar24 != (int *)0x0) {
              uVar21 = piVar24[1] & (uint)pbVar29;
              if (uVar21 != uVar14) {
                if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar21 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar24;
                  *piVar24 = **(int **)(pbRam2013d450 + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar24;
                  piVar24 = piVar7;
                  uVar21 = uVar14;
                }
              }
              uVar14 = uVar21;
              piVar7 = piVar24;
              piVar16 = (int *)*piVar24;
            }
          }
LAB_0c8e47ac:
          pbVar29 = pbVar26 + -1;
          pbVar11 = (byte *)piVar15[1];
          uVar14 = (uint)pbVar26 & (uint)pbVar29;
LAB_0c8e47ba:
          pbVar23 = pbRam2013d450;
          if (uVar14 == 0) goto LAB_0c8e49ac;
          if (pbVar26 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
          }
          piVar7 = *(int **)(pbRam2013d450 + (int)pbVar11 * 4);
          if (piVar7 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *piVar15 = *piVar7;
          *piVar7 = (int)piVar15;
        }
        else {
          pbVar29 = pbRam2013d454 + -1;
          uVar14 = (uint)pbRam2013d454 & (uint)pbVar29;
          if (uVar14 != 0) {
            pbVar22 = pbVar11;
            if (pbRam2013d454 <= pbVar11) {
              pbVar22 = pbVar11 + -((int)pbRam2013d454 * ((uint)pbVar11 / (uint)pbRam2013d454));
            }
            piVar16 = *(int **)(pbRam2013d450 + (int)pbVar22 * 4);
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
            if (uVar14 == 0) {
              do {
                while (pbVar11 != (byte *)piVar16[1]) {
                  if ((pbVar22 != (byte *)((uint)pbVar29 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar16[2] == *piVar7) goto LAB_0c8e2236;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = uVar14;
              do {
                pbVar23 = (byte *)piVar16[1];
                if (pbVar11 == pbVar23) {
                  if (*piVar7 == piVar16[2]) goto LAB_0c8e2236;
                }
                else {
                  if (pbVar26 <= pbVar23) {
                    pbVar23 = pbVar23 + -((int)pbVar26 * ((uint)pbVar23 / (uint)pbVar26));
                  }
                  if (pbVar22 != pbVar23) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
              uVar14 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar35 = (float)(uRam2013d45c + 1);
            fVar34 = (float)pbVar26 * fRam2013d460;
            if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
            goto LAB_0c8e490a;
            uVar14 = (uint)pbVar26 & (uint)pbVar29;
            goto LAB_0c8e47ba;
          }
          pbVar22 = (byte *)((uint)pbVar11 & (uint)pbVar29);
          piVar16 = *(int **)(pbRam2013d450 + (int)pbVar22 * 4);
          if (piVar16 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          fVar35 = (float)(uRam2013d45c + 1);
          fVar34 = (float)pbRam2013d454 * fRam2013d460;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar29 = (byte *)((int)pbVar26 * 2);
          if (pbVar26 < (byte *)0x3) {
            fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
            pbVar22 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (pbVar22 < pbVar29 + 1) {
              pbVar22 = pbVar29 + 1;
            }
            pbVar17 = pbVar22 + -1;
            if (((uint)pbVar17 & (uint)pbVar22) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
            pbVar26 = pbRam2013d454;
LAB_0c8e493e:
            if (pbVar26 < pbVar22) goto LAB_0c8e46f2;
            if (pbVar22 < pbVar26) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (uVar14 != 0) {
            pbVar29 = pbVar29 + 1;
          }
          pbVar22 = pbVar29;
          if (pbVar29 < pbVar17) {
            pbVar22 = pbVar17;
          }
          if (pbVar22 != (byte *)0x1) {
            pbVar17 = pbVar22 + -1;
            if (((uint)pbVar17 & (uint)pbVar22) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          pbVar22 = (byte *)0x2;
LAB_0c8e4948:
          fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          pbVar29 = pbVar22;
          if (((byte *)0x2 < pbVar26) &&
             (pbVar17 = pbVar26 + -1, ((uint)pbVar17 & (uint)pbVar26) == 0)) {
            if ((byte *)0x1 < pbVar23) {
              pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
              pbVar23 = (byte *)(1 << ((uint)pbVar17 & 0xff));
              if (pbVar22 < pbVar23) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            pbVar17 = pbVar23;
            if (pbVar23 <= pbVar22) goto LAB_0c8e497e;
            pbVar29 = (byte *)0x1;
LAB_0c8e4daa:
            pbVar26 = (byte *)FUN_0c689664((int)pbVar29 * 4);
            pbVar11 = pbRam2013d450;
            bVar33 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar26;
            if (bVar33) {
              FUN_0c688864(pbVar11,(int)pbRam2013d454 << 2);
            }
            pbVar22 = (byte *)0x0;
            pbVar11 = pbRam2013d450;
            pbRam2013d454 = pbVar29;
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            if (pbVar29 == (byte *)0x1) {
              pbVar26 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar11 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
                piVar7 = piRam2013d458;
                pbVar26 = pbRam2013d450 + ((uint)pbVar22 & (uint)pbVar11) * 4;
                pbVar26[0] = 0x58;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar14 = (uint)pbVar22 & (uint)pbVar11;
                piVar16 = (int *)*piVar7;
                while (piVar24 = piVar16, pbVar26 = pbRam2013d454, piVar24 != (int *)0x0) {
                  uVar21 = piVar24[1] & (uint)pbVar22;
                  if (uVar21 != uVar14) {
                    if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar21 * 4) = piVar7;
                    }
                    else {
                      *piVar7 = *piVar24;
                      *piVar24 = **(int **)(pbRam2013d450 + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar24;
                      piVar24 = piVar7;
                      uVar21 = uVar14;
                    }
                  }
                  uVar14 = uVar21;
                  piVar7 = piVar24;
                  piVar16 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                pbVar11 = pbRam2013d450 + iVar9;
                pbVar11[0] = 0;
                piVar7 = piRam2013d458;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar9 = iVar9 + 4;
              } while ((int)pbVar29 * 4 != iVar9);
              pbVar26 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar22 = pbVar29 + -1;
                pbVar11 = (byte *)piRam2013d458[1];
                if (((uint)pbVar22 & (uint)pbVar29) == 0) goto LAB_0c8e56ae;
                if (pbVar29 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar29 * ((uint)pbVar11 / (uint)pbVar29));
                }
                pbVar26 = pbRam2013d450 + (int)pbVar11 * 4;
                pbVar26[0] = 0x58;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
LAB_0c8e4e0a:
                piVar16 = piVar7;
                pbVar22 = pbVar11;
                piVar7 = (int *)*piVar16;
                pbVar26 = pbRam2013d454;
                if (piVar7 != (int *)0x0) {
                  while( true ) {
                    pbVar11 = (byte *)piVar7[1];
                    if (pbVar29 <= pbVar11) {
                      pbVar11 = pbVar11 + -((int)pbVar29 * ((uint)pbVar11 / (uint)pbVar29));
                    }
                    if (pbVar11 == pbVar22) goto LAB_0c8e4e0a;
                    if (*(int *)(pbRam2013d450 + (int)pbVar11 * 4) == 0) break;
                    *piVar16 = *piVar7;
                    *piVar7 = **(int **)(pbRam2013d450 + (int)pbVar11 * 4);
                    **(undefined4 **)(pbRam2013d450 + (int)pbVar11 * 4) = piVar7;
                    piVar7 = (int *)*piVar16;
                    pbVar26 = pbRam2013d454;
                    if (piVar7 == (int *)0x0) goto LAB_0c8e47ac;
                  }
                  *(int **)(pbRam2013d450 + (int)pbVar11 * 4) = piVar16;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47ac;
          }
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
          if (pbVar22 < pbVar23) {
LAB_0c8e4d9c:
            bVar33 = pbVar26 <= pbVar23;
            pbVar26 = pbRam2013d454;
            pbVar29 = pbVar23;
            if (bVar33) goto LAB_0c8e47ac;
LAB_0c8e4da2:
            cVar32 = (int)(pbVar29 + -0x40000000) < 0;
            if (pbVar29 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
LAB_0c8e497e:
          pbVar26 = pbRam2013d450;
          if (pbVar22 != (byte *)0x0) goto LAB_0c8e4da2;
          if (pbRam2013d450 == (byte *)0x0) {
            pbVar23 = (byte *)0x0;
            pbRam2013d450 = pbVar22;
          }
          else {
            pbRam2013d450 = pbVar22;
            FUN_0c688864(pbVar26,(int)pbRam2013d454 << 2);
            pbVar23 = pbRam2013d450;
          }
          pbVar26 = (byte *)0x0;
          pbVar29 = (byte *)0xffffffff;
          pbVar11 = (byte *)piVar15[1];
          pbRam2013d454 = pbVar22;
LAB_0c8e49ac:
          pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar29);
          piVar7 = *(int **)(pbVar23 + (int)pbVar11 * 4);
          uVar14 = 0;
          if (piVar7 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *piVar15 = (int)piRam2013d458;
          pbVar11 = pbRam2013d450 + (int)pbVar11 * 4;
          piRam2013d458 = piVar15;
          pbVar11[0] = 0x58;
          pbVar11[1] = 0xd4;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          if (*piVar15 != 0) {
            pbVar11 = *(byte **)(*piVar15 + 4);
            if (uVar14 == 0) {
              pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar29);
            }
            else if (pbVar26 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
            }
            *(int **)(pbRam2013d450 + (int)pbVar11 * 4) = piVar15;
          }
        }
        uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
        if (piVar27 == (int *)0x0) goto LAB_0c8e2284;
        puVar25 = puVar25 + 0x1c;
        piVar15 = piVar27;
      } while (puVar25 != unaff_r7 + 700);
      bVar1 = *(byte *)(piVar27 + 5);
      piVar15 = (int *)*piVar27;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar27[7],piVar27[5] & 0xfffffffe);
          FUN_0c688864(piVar27,0x24);
        }
        else {
          FUN_0c688864(piVar27,0x24);
        }
        if (piVar15 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar15 + 5);
        piVar27 = piVar15;
        piVar15 = (int *)*piVar15;
      }
LAB_0c8e2284:
      pbVar11 = unaff_r7 + 0x2a0;
      if (*(byte **)(unaff_r7 + 0x24) != pbVar11) goto LAB_0c8e29e6;
      goto LAB_0c8e2290;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar26 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  pbVar22 = pbRam2013d454;
joined_r0x0c8e29f4:
  pbVar29 = pbVar22;
  pbRam2013d454 = pbVar22;
  if (pbVar22 != (byte *)0x0) {
    pbVar23 = pbVar22 + -1;
    pbVar11 = (byte *)((uint)pbVar22 & (uint)pbVar23);
    if (pbVar11 == (byte *)0x0) {
      pbVar17 = (byte *)((uint)pbVar26 & (uint)pbVar23);
    }
    else {
      pbVar17 = pbVar26;
      if (pbVar22 <= pbVar26) {
        pbVar17 = pbVar26 + -((int)pbVar22 * ((uint)pbVar26 / (uint)pbVar22));
      }
    }
    pbVar29 = (byte *)((int)pbVar17 << 2);
    if ((*(int **)(pbRam2013d450 + (int)pbVar17 * 4) != (int *)0x0) &&
       (piVar15 = (int *)**(int **)(pbRam2013d450 + (int)pbVar17 * 4), piVar15 != (int *)0x0)) {
      if (pbVar11 == (byte *)0x0) {
        do {
          if (pbVar26 == (byte *)piVar15[1]) {
            pbVar11 = (byte *)piVar15[2];
            if (pbVar26 == pbVar11) goto joined_r0x0c8e2b1c;
          }
          else {
            pbVar11 = (byte *)((uint)piVar15[1] & (uint)pbVar23);
            if (pbVar17 != pbVar11) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      else {
        do {
          pbVar11 = (byte *)piVar15[1];
          if (pbVar26 == pbVar11) {
            pbVar11 = (byte *)piVar15[2];
            if (pbVar26 == pbVar11) goto joined_r0x0c8e2b1c;
          }
          else {
            if (pbVar22 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
            }
            if (pbVar17 != pbVar11) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
  piVar15 = (int *)FUN_0c689664(0x24);
  pbVar17 = (byte *)(piVar15 + 2);
  if (pbVar17 != (byte *)0x0) {
    piVar15[2] = puVar5[-7];
    piVar15[4] = puVar5[-5];
    piVar15[3] = puVar5[-6];
    if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
      pbVar11 = (byte *)puVar5[-3];
      *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
      if (pbVar11 < (byte *)0xb) {
        *(char *)(piVar15 + 5) = (char)((int)pbVar11 << 1);
        iVar9 = (int)piVar15 + 0x15;
      }
      else {
        cVar32 = (int)(pbVar11 + 0x11) < 0;
        *(byte **)(unaff_r7 + 0x18) = pbVar17;
        if ((byte *)0xffffffef < pbVar11) goto LAB_0c8e57c2;
        *(byte **)(unaff_r7 + 0x1c) = pbVar11;
        *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar11 + 0x10) & 0xfffffff0;
        iVar9 = FUN_0c689664((uint)(pbVar11 + 0x10) & 0xfffffff0);
        uVar14 = *(uint *)(unaff_r7 + 0x20);
        pbVar17 = *(byte **)(unaff_r7 + 0x18);
        pbVar11 = *(byte **)(unaff_r7 + 0x1c);
        *(byte **)(pbVar17 + 0x10) = pbVar11;
        *(int *)(pbVar17 + 0x14) = iVar9;
        *(uint *)(pbVar17 + 0xc) = uVar14 | 1;
      }
      *(byte **)(unaff_r7 + 0x20) = pbVar17;
      func_0x0ca00680(iVar9,*(undefined4 *)(unaff_r7 + 0x24),pbVar11 + 1);
      pbVar17 = *(byte **)(unaff_r7 + 0x20);
    }
    else {
      iVar9 = puVar5[-3];
      iVar13 = puVar5[-2];
      piVar15[5] = puVar5[-4];
      piVar15[6] = iVar9;
      piVar15[7] = iVar13;
    }
    pbVar11 = (byte *)(uint)*(byte *)(puVar5 + -1);
    pbVar17[0x18] = *(byte *)(puVar5 + -1);
  }
  fVar34 = fRam2013d460;
  fVar36 = (float)(uRam2013d45c + 1);
  fVar35 = (float)pbVar22 * fRam2013d460;
  piVar15[1] = (int)pbVar26;
  *piVar15 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    pbVar23 = pbRam2013d450;
    if (pbVar22 == (byte *)0x0) {
      pbVar29 = (byte *)0x1;
      goto LAB_0c8e33fe;
    }
LAB_0c8e2ad0:
    puVar18 = *(undefined4 **)(pbVar23 + (int)pbVar29);
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
    pbVar11 = (byte *)*puVar18;
    *piVar15 = (int)pbVar11;
    *puVar18 = piVar15;
  }
  else {
    pbVar29 = (byte *)((int)pbVar22 * 2);
    if (pbVar22 < (byte *)0x3) {
      pbVar29 = pbVar29 + 1;
    }
    else if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
      pbVar29 = pbVar29 + 1;
    }
LAB_0c8e33fe:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (pbVar23 < pbVar29) {
      pbVar23 = pbVar29;
    }
    if (pbVar23 == (byte *)0x1) {
      if ((byte *)0x1 < pbRam2013d454) {
        pbVar23 = (byte *)0x2;
        goto LAB_0c8e3854;
      }
      pbVar11 = (byte *)FUN_0c689664(8);
      if (pbRam2013d450 != (byte *)0x0) {
        pbVar23 = (byte *)0x2;
        pbVar22 = pbRam2013d450;
        pbRam2013d450 = pbVar11;
        goto LAB_0c8e3446;
      }
      pbRam2013d450 = pbVar11;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      pbVar23 = (byte *)0x2;
      pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
      iVar9 = 4;
      do {
        pbVar11 = pbRam2013d450;
        pbVar22 = pbRam2013d450 + iVar9;
        pbVar22[0] = 0;
        piVar27 = piRam2013d458;
        pbVar22[1] = 0;
        pbVar22[2] = 0;
        pbVar22[3] = 0;
        iVar9 = iVar9 + 4;
      } while (iVar9 != (int)pbVar23 * 4);
      if (piRam2013d458 != (int *)0x0) {
        pbVar11 = pbVar23 + -1;
        pbVar22 = (byte *)piRam2013d458[1];
        if (((uint)pbVar11 & (uint)pbVar23) != 0) {
          if (pbVar23 <= pbVar22) {
            pbVar22 = pbVar22 + -((int)pbVar23 * ((uint)pbVar22 / (uint)pbVar23));
          }
          pbVar11 = (byte *)0x0;
          pbVar29 = pbRam2013d450 + (int)pbVar22 * 4;
          pbVar29[0] = 0x58;
          pbVar29[1] = 0xd4;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          piVar7 = (int *)*piVar27;
joined_r0x0c8e3498:
          if (piVar7 != (int *)0x0) {
            do {
              pbVar29 = pbRam2013d450;
              pbVar17 = (byte *)piVar7[1];
              if (pbVar23 <= pbVar17) {
                pbVar11 = (byte *)((uint)pbVar17 / (uint)pbVar23);
                pbVar17 = pbVar17 + -((int)pbVar23 * (int)pbVar11);
              }
              if (pbVar17 != pbVar22) {
                if (*(int *)(pbRam2013d450 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e34a8;
                *(int **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar27;
                pbVar11 = pbVar29;
              }
              piVar16 = (int *)*piVar7;
              pbVar22 = pbVar17;
              piVar27 = piVar7;
              piVar7 = piVar16;
              if (piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e34e2;
        }
LAB_0c8e3ee6:
        piVar27 = piRam2013d458;
        pbVar29 = pbRam2013d450 + ((uint)pbVar22 & (uint)pbVar11) * 4;
        pbVar29[0] = 0x58;
        pbVar29[1] = 0xd4;
        pbVar29[2] = 0x13;
        pbVar29[3] = 0x20;
        uVar14 = (uint)pbVar22 & (uint)pbVar11;
        piVar7 = (int *)*piVar27;
        while (piVar16 = piVar7, piVar16 != (int *)0x0) {
          uVar21 = piVar16[1] & (uint)pbVar11;
          if (uVar21 != uVar14) {
            if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
              *(int **)(pbRam2013d450 + uVar21 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar16;
              *piVar16 = **(int **)(pbRam2013d450 + uVar21 * 4);
              **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar16;
              uVar21 = uVar14;
              piVar16 = piVar27;
            }
          }
          uVar14 = uVar21;
          piVar27 = piVar16;
          piVar7 = (int *)*piVar16;
        }
      }
    }
    else {
      pbVar17 = pbVar23 + -1;
      if (((uint)pbVar17 & (uint)pbVar23) != 0) {
        pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
      }
      if (pbRam2013d454 < pbVar23) {
        cVar32 = (int)(pbVar23 + -0x40000000) < 0;
        pbVar22 = pbRam2013d454;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        pbVar11 = (byte *)FUN_0c689664((int)pbVar23 << 2);
        bVar33 = pbRam2013d450 != (byte *)0x0;
        pbVar22 = pbRam2013d450;
        pbRam2013d450 = pbVar11;
        if (bVar33) {
LAB_0c8e3446:
          FUN_0c688864(pbVar22,(int)pbRam2013d454 << 2);
        }
        pbVar11 = (byte *)0x0;
        pbVar22 = pbRam2013d450;
        pbRam2013d454 = pbVar23;
        pbVar22[0] = 0;
        pbVar22[1] = 0;
        pbVar22[2] = 0;
        pbVar22[3] = 0;
        if (pbVar23 != (byte *)0x1) goto LAB_0c8e3460;
        if (piRam2013d458 != (int *)0x0) {
          pbVar11 = (byte *)0x0;
          pbVar22 = (byte *)piRam2013d458[1];
          goto LAB_0c8e3ee6;
        }
      }
      else {
LAB_0c8e3854:
        pbVar17 = pbVar23;
        pbVar22 = pbRam2013d454;
        if (pbVar17 < pbRam2013d454) {
          fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if ((pbRam2013d454 < (byte *)0x3) ||
             (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
            pbVar29 = (byte *)FUN_0c14b6ec();
            if (pbVar17 < pbVar29) {
LAB_0c8e396e:
              pbVar17 = pbVar29;
              if (pbVar22 <= pbVar29) goto LAB_0c8e34e2;
            }
            else {
LAB_0c8e41f4:
              pbVar29 = pbRam2013d450;
              if (pbVar17 == (byte *)0x0) {
                if (pbRam2013d450 == (byte *)0x0) {
                  pbVar23 = (byte *)0x0;
                  pbRam2013d450 = pbVar17;
                }
                else {
                  pbRam2013d450 = pbVar17;
                  FUN_0c688864(pbVar29,(int)pbRam2013d454 << 2);
                  pbVar23 = pbRam2013d450;
                }
                pbVar22 = (byte *)0x0;
                pbVar29 = (byte *)((int)pbVar26 << 2);
                pbRam2013d454 = (byte *)0x0;
                goto LAB_0c8e2ad0;
              }
            }
LAB_0c8e389a:
            cVar32 = (int)(pbVar17 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar29) {
              pbVar11 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
              pbVar29 = (byte *)(1 << ((uint)pbVar11 & 0xff));
              if (pbVar17 < pbVar29) goto LAB_0c8e396e;
              goto LAB_0c8e389a;
            }
            if (pbVar29 <= pbVar17) goto LAB_0c8e41f4;
            pbVar17 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar17;
          pbVar29 = (byte *)FUN_0c689664((int)pbVar17 * 4);
          pbVar22 = pbRam2013d454;
          pbVar11 = pbRam2013d450;
          pbVar23 = *(byte **)(unaff_r7 + 0x24);
          bVar33 = pbRam2013d450 != (byte *)0x0;
          pbRam2013d450 = pbVar29;
          if (bVar33) {
            *(byte **)(unaff_r7 + 0x24) = pbVar23;
            FUN_0c688864(pbVar11,(int)pbVar22 << 2);
            pbVar23 = *(byte **)(unaff_r7 + 0x24);
          }
          pbVar11 = (byte *)0x0;
          pbVar22 = pbRam2013d450;
          pbRam2013d454 = pbVar23;
          pbVar22[0] = 0;
          pbVar22[1] = 0;
          pbVar22[2] = 0;
          pbVar22[3] = 0;
          if (pbVar23 == (byte *)0x1) {
            if (piRam2013d458 != (int *)0x0) {
              pbVar22 = (byte *)piRam2013d458[1];
              goto LAB_0c8e5558;
            }
          }
          else {
            iVar9 = 4;
            do {
              pbVar22 = pbRam2013d450 + iVar9;
              pbVar22[0] = 0;
              piVar27 = piRam2013d458;
              pbVar29 = pbRam2013d450;
              pbVar22[1] = 0;
              pbVar22[2] = 0;
              pbVar22[3] = 0;
              iVar9 = iVar9 + 4;
            } while ((int)pbVar17 * 4 - iVar9 != 0);
            if (piRam2013d458 != (int *)0x0) {
              pbVar11 = pbVar23 + -1;
              pbVar22 = (byte *)piRam2013d458[1];
              if (((uint)pbVar11 & (uint)pbVar23) != 0) {
                if (pbVar23 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar23 * ((uint)pbVar22 / (uint)pbVar23));
                }
                pbVar11 = pbRam2013d450 + (int)pbVar22 * 4;
                pbVar11[0] = 0x58;
                pbVar11[1] = 0xd4;
                pbVar11[2] = 0x13;
                pbVar11[3] = 0x20;
                piVar7 = (int *)*piVar27;
                pbVar11 = pbVar29;
joined_r0x0c8e390e:
                if (piVar7 != (int *)0x0) {
                  do {
                    pbVar11 = (byte *)piVar7[1];
                    if (pbVar23 <= pbVar11) {
                      pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
                    }
                    if (pbVar11 != pbVar22) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar11 * 4) != 0) goto code_r0x0c8e3926;
                      *(int **)(pbRam2013d450 + (int)pbVar11 * 4) = piVar27;
                    }
                    piVar16 = (int *)*piVar7;
                    piVar27 = piVar7;
                    piVar7 = piVar16;
                    pbVar22 = pbVar11;
                    if (piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e34e2;
              }
LAB_0c8e5558:
              piVar27 = piRam2013d458;
              pbVar29 = pbRam2013d450 + ((uint)pbVar22 & (uint)pbVar11) * 4;
              pbVar29[0] = 0x58;
              pbVar29[1] = 0xd4;
              pbVar29[2] = 0x13;
              pbVar29[3] = 0x20;
              uVar14 = (uint)pbVar22 & (uint)pbVar11;
              piVar7 = (int *)*piVar27;
              while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                uVar21 = piVar16[1] & (uint)pbVar11;
                if (uVar14 != uVar21) {
                  if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                    *(int **)(pbRam2013d450 + uVar21 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar16;
                    *piVar16 = **(int **)(pbRam2013d450 + uVar21 * 4);
                    **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar16;
                    piVar16 = piVar27;
                    uVar21 = uVar14;
                  }
                }
                uVar14 = uVar21;
                piVar27 = piVar16;
                piVar7 = (int *)*piVar16;
              }
            }
          }
        }
      }
    }
LAB_0c8e34e2:
    pbVar22 = pbRam2013d454;
    pbVar23 = pbRam2013d450;
    if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
      pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
      pbVar29 = (byte *)((int)pbVar26 << 2);
      goto LAB_0c8e2ad0;
    }
    if (pbVar26 < pbRam2013d454) goto LAB_0c8e35c4;
    pbVar29 = (byte *)(((int)pbVar26 - (int)pbRam2013d454 * ((uint)pbVar26 / (uint)pbRam2013d454)) *
                      4);
    puVar18 = *(undefined4 **)(pbRam2013d450 + (int)pbVar29);
    if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
    piVar27 = piVar15;
    *piVar15 = (int)piRam2013d458;
    piRam2013d458 = piVar27;
    pbVar23 = pbVar23 + (int)pbVar29;
    pbVar23[0] = 0x58;
    pbVar26 = pbRam2013d450;
    pbVar23[1] = 0xd4;
    pbVar23[2] = 0x13;
    pbVar23[3] = 0x20;
    if (*piVar15 != 0) {
      pbVar11 = *(byte **)(*piVar15 + 4);
      if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
        pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar22 + -1));
      }
      else if (pbVar22 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)pbVar22 * ((uint)pbVar11 / (uint)pbVar22));
      }
      *(int **)(pbRam2013d450 + (int)pbVar11 * 4) = piVar15;
      pbVar11 = pbVar26;
    }
  }
  uRam2013d45c = uRam2013d45c + 1;
  if (puVar5 != (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2a4a;
  goto LAB_0c8e2290;
code_r0x0c8e4774:
  *piVar7 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d450 + (int)pbVar29 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar29 * 4) = piVar16;
  piVar16 = (int *)*piVar7;
  goto joined_r0x0c8e4756;
joined_r0x0c8e2b1c:
  if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
LAB_0c8e2a4a:
  puVar5 = puVar5 + 7;
  pbVar26 = (byte *)puVar5[-7];
  pbVar22 = pbRam2013d454;
  goto joined_r0x0c8e29f4;
code_r0x0c8e3926:
  *piVar27 = *piVar7;
  *piVar7 = **(int **)(pbRam2013d450 + (int)pbVar11 * 4);
  pbVar11 = *(byte **)(pbRam2013d450 + (int)pbVar11 * 4);
  *(int **)pbVar11 = piVar7;
  piVar7 = (int *)*piVar27;
  goto joined_r0x0c8e390e;
code_r0x0c8e34a8:
  *piVar27 = *piVar7;
  *piVar7 = **(int **)(pbRam2013d450 + (int)pbVar17 * 4);
  pbVar11 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar7;
  piVar7 = (int *)*piVar27;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar27 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar16;
  piVar7 = (int *)*piVar27;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar26 = *(undefined4 *)pbVar29;
  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar29;
  pbVar29 = *(byte **)pbVar26;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar22;
  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar22;
  pbVar22 = *(byte **)pbVar23;
  goto joined_r0x0c8e2842;
}


