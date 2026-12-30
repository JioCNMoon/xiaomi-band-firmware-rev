// FUN_0c8e3d5c @ 0xc8e3d5c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e3d5c(int *param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r4;
  byte *unaff_r5;
  undefined4 uVar24;
  byte *unaff_r6;
  int *piVar25;
  undefined1 *unaff_r7;
  undefined4 uVar26;
  int *unaff_r8;
  undefined1 *puVar27;
  int unaff_r9;
  int unaff_r10;
  int *piVar28;
  int *unaff_r11;
  byte *pbVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e3d5c:
  pbVar14 = (byte *)unaff_r11[-3];
  *(int *)(unaff_r7 + 0x20) = unaff_r11[-2];
  if (pbVar14 < (byte *)0xb) {
    param_4[0xc] = (byte)((int)pbVar14 << 1);
    iVar8 = (int)param_1 + 0x15;
  }
  else {
    cVar30 = (int)(pbVar14 + 0x11) < 0;
    *(byte **)(unaff_r7 + 4) = param_4;
    if ((byte *)0xffffffef < pbVar14) goto LAB_0c8e57c2;
    *(byte **)(unaff_r7 + 8) = pbVar14;
    *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar14 + 0x10) & 0xfffffff0;
    iVar8 = FUN_0c689664((uint)(pbVar14 + 0x10) & 0xfffffff0);
    uVar5 = *(uint *)(unaff_r7 + 0x14);
    param_4 = *(byte **)(unaff_r7 + 4);
    pbVar14 = *(byte **)(unaff_r7 + 8);
    *(byte **)(param_4 + 0x10) = pbVar14;
    *(int *)(param_4 + 0x14) = iVar8;
    *(uint *)(param_4 + 0xc) = uVar5 | 1;
  }
  *(byte **)(unaff_r7 + 0x14) = param_4;
  func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x20),pbVar14 + 1);
  param_4 = *(byte **)(unaff_r7 + 0x14);
  param_1 = unaff_r8;
  do {
    pbVar14 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
    param_4[0x18] = *(byte *)(unaff_r11 + -1);
    do {
      fVar32 = *(float *)(unaff_r4 + 0x10);
      fVar34 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
      fVar33 = (float)unaff_r5 * fVar32;
      *param_1 = unaff_r10;
      param_1[1] = (int)unaff_r6;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (unaff_r5 == (byte *)0x0) {
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e32aa;
        }
        iVar8 = *(int *)unaff_r4;
LAB_0c8e29b4:
        piVar19 = *(int **)(iVar8 + unaff_r9);
        if (piVar19 != (int *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
        iVar13 = *(int *)(unaff_r4 + 8);
        *(int **)(unaff_r4 + 8) = param_1;
        *param_1 = iVar13;
        *(undefined4 *)(iVar8 + unaff_r9) = 0x2013d46c;
        if (*param_1 != 0) {
          pbVar14 = *(byte **)(*param_1 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
          }
          *(int **)(*(int *)unaff_r4 + (int)pbVar14 * 4) = param_1;
        }
      }
      else {
        pbVar17 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar17 = pbVar17 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar17 = pbVar17 + 1;
        }
LAB_0c8e32aa:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        pbVar15 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (pbVar15 < pbVar17) {
          pbVar15 = pbVar17;
        }
        if (pbVar15 == (byte *)0x1) {
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if ((byte *)0x1 < unaff_r5) {
            pbVar15 = (byte *)0x2;
            goto LAB_0c8e398c;
          }
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar6;
          if (iVar8 != 0) {
            pbVar15 = (byte *)0x2;
            goto LAB_0c8e32f2;
          }
          *puVar6 = 0;
          pbVar15 = (byte *)0x2;
          unaff_r4[4] = 2;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
LAB_0c8e330c:
          iVar8 = 4;
          do {
            *(int *)(*(int *)unaff_r4 + iVar8) = unaff_r10;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)pbVar15 * 4);
          piVar19 = *(int **)(unaff_r4 + 8);
          if (piVar19 != (int *)0x0) {
            pbVar17 = pbVar15 + -1;
            pbVar14 = (byte *)piVar19[1];
            if (((uint)pbVar17 & (uint)pbVar15) != 0) {
              if (pbVar15 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
              }
              *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar14 * 4) = 0x2013d46c;
              piVar28 = (int *)*piVar19;
joined_r0x0c8e3344:
              if (piVar28 != (int *)0x0) {
                do {
                  piVar7 = piVar28;
                  pbVar17 = (byte *)piVar7[1];
                  if (pbVar15 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
                  }
                  if (pbVar17 != pbVar14) {
                    if (*(int *)(*(int *)unaff_r4 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e3360;
                    *(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar19;
                  }
                  piVar28 = (int *)*piVar7;
                  piVar19 = piVar7;
                  pbVar14 = pbVar17;
                  if ((int *)*piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3398;
            }
LAB_0c8e3f50:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar14 & (uint)pbVar17) * 4) = 0x2013d46c;
            uVar5 = (uint)pbVar14 & (uint)pbVar17;
            piVar28 = (int *)*piVar19;
            while (piVar7 = piVar28, piVar7 != (int *)0x0) {
              uVar22 = piVar7[1] & (uint)pbVar17;
              if (uVar22 != uVar5) {
                if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar7;
                  piVar7 = piVar19;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              piVar19 = piVar7;
              piVar28 = (int *)*piVar7;
            }
          }
LAB_0c8e3398:
          unaff_r5 = *(byte **)(unaff_r4 + 4);
        }
        else {
          param_4 = pbVar15 + -1;
          if (((uint)param_4 & (uint)pbVar15) != 0) {
            pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          }
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if (unaff_r5 < pbVar15) {
            cVar30 = (int)(pbVar15 + -0x40000000) < 0;
            if (pbVar15 < (byte *)0x40000000) {
              piVar19 = (int *)FUN_0c689664((int)pbVar15 << 2);
              iVar8 = *(int *)unaff_r4;
              *(int **)unaff_r4 = piVar19;
              if (iVar8 != 0) {
LAB_0c8e32f2:
                FUN_0c688864(iVar8,*(int *)(unaff_r4 + 4) << 2);
                piVar19 = *(int **)unaff_r4;
              }
              *(byte **)(unaff_r4 + 4) = pbVar15;
              *piVar19 = unaff_r10;
              if (pbVar15 != (byte *)0x1) goto LAB_0c8e330c;
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                pbVar17 = (byte *)0x0;
                pbVar14 = (byte *)piVar19[1];
                goto LAB_0c8e3f50;
              }
              goto LAB_0c8e3398;
            }
            goto LAB_0c8e57c2;
          }
LAB_0c8e398c:
          param_4 = pbVar15;
          if (param_4 < unaff_r5) {
            fVar32 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                       *(float *)(unaff_r4 + 0x10),0x20,1,0);
            pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
              pbVar17 = (byte *)FUN_0c14b6ec();
              if (param_4 < pbVar17) {
LAB_0c8e3a9e:
                param_4 = pbVar17;
                if (unaff_r5 <= pbVar17) goto LAB_0c8e3398;
              }
              else {
LAB_0c8e41c8:
                if (param_4 == (byte *)0x0) {
                  unaff_r4[0] = 0;
                  unaff_r4[1] = 0;
                  unaff_r4[2] = 0;
                  unaff_r4[3] = 0;
                  if (*(int *)unaff_r4 == 0) {
                    unaff_r4[4] = 0;
                    unaff_r4[5] = 0;
                    unaff_r4[6] = 0;
                    unaff_r4[7] = 0;
                    iVar8 = 0;
                  }
                  else {
                    FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                    iVar8 = *(int *)unaff_r4;
                    unaff_r4[4] = 0;
                    unaff_r4[5] = 0;
                    unaff_r4[6] = 0;
                    unaff_r4[7] = 0;
                  }
                  unaff_r5 = (byte *)0x0;
                  unaff_r9 = (int)unaff_r6 << 2;
                  goto LAB_0c8e29b4;
                }
              }
LAB_0c8e39d2:
              cVar30 = (int)(param_4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < param_4) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar17) {
                pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
                pbVar17 = (byte *)(1 << ((uint)pbVar14 & 0xff));
                if (param_4 < pbVar17) goto LAB_0c8e3a9e;
                goto LAB_0c8e39d2;
              }
              if (pbVar17 <= param_4) goto LAB_0c8e41c8;
              param_4 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x20) = param_4;
            puVar6 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
            iVar8 = *(int *)unaff_r4;
            uVar5 = *(uint *)(unaff_r7 + 0x20);
            *(undefined4 **)unaff_r4 = puVar6;
            if (iVar8 == 0) {
              *(uint *)(unaff_r4 + 4) = uVar5;
            }
            else {
              iVar13 = *(int *)(unaff_r4 + 4);
              *(uint *)(unaff_r7 + 0x20) = uVar5;
              FUN_0c688864(iVar8,iVar13 << 2);
              uVar5 = *(uint *)(unaff_r7 + 0x20);
              puVar6 = *(undefined4 **)unaff_r4;
              *(uint *)(unaff_r4 + 4) = uVar5;
            }
            *puVar6 = 0;
            if (uVar5 == 1) {
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                uVar12 = 0;
                uVar22 = piVar19[1];
                goto LAB_0c8e5420;
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)param_4 * 4 - iVar8 != 0);
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                uVar12 = uVar5 - 1;
                uVar22 = piVar19[1];
                if ((uVar12 & uVar5) != 0) {
                  if (uVar5 <= uVar22) {
                    uVar22 = uVar22 - uVar5 * (uVar22 / uVar5);
                  }
                  *(undefined4 *)(*(int *)unaff_r4 + uVar22 * 4) = 0x2013d46c;
                  piVar28 = (int *)*piVar19;
joined_r0x0c8e3a48:
                  if (piVar28 != (int *)0x0) {
                    do {
                      piVar7 = piVar28;
                      uVar12 = piVar7[1];
                      if (uVar5 <= uVar12) {
                        uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
                      }
                      if (uVar12 != uVar22) {
                        if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8e3a58;
                        *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar19;
                      }
                      piVar28 = (int *)*piVar7;
                      piVar19 = piVar7;
                      uVar22 = uVar12;
                      if ((int *)*piVar7 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3398;
                }
LAB_0c8e5420:
                *(undefined4 *)(*(int *)unaff_r4 + (uVar12 & uVar22) * 4) = 0x2013d46c;
                uVar5 = uVar12 & uVar22;
                piVar28 = (int *)*piVar19;
                while (piVar7 = piVar28, piVar7 != (int *)0x0) {
                  uVar22 = uVar12 & piVar7[1];
                  if (uVar22 != uVar5) {
                    if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar7;
                      *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar7;
                      uVar22 = uVar5;
                      piVar7 = piVar19;
                    }
                  }
                  uVar5 = uVar22;
                  piVar19 = piVar7;
                  piVar28 = (int *)*piVar7;
                }
              }
            }
            goto LAB_0c8e3398;
          }
        }
        iVar8 = *(int *)unaff_r4;
        if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
          unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
          unaff_r9 = (int)unaff_r6 << 2;
          goto LAB_0c8e29b4;
        }
        if (unaff_r6 < unaff_r5) goto LAB_0c8e35ce;
        unaff_r9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
        piVar19 = *(int **)(iVar8 + unaff_r9);
        if (piVar19 == (int *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
        *param_1 = *piVar19;
        *piVar19 = (int)param_1;
      }
      pbVar14 = *(byte **)(unaff_r7 + 0x24);
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
      piVar19 = unaff_r11;
      if (pbVar14 == unaff_r7 + 0x1a4) {
LAB_0c8e1fc2:
        uVar26 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar24 = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
        if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
          if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
          if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
          if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
          bVar1 = unaff_r7[0xd0];
        }
        else {
          if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
          if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
          if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
          if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
          bVar1 = unaff_r7[0xd0];
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
        FUN_0c688864(uVar24,0x20);
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
        FUN_0c688864(uVar26,0x20);
        *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
        *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
        *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
        pbVar15 = (byte *)0x0;
        *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
        *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
        *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
        *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
        *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
        *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
        *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
        uVar24 = _FUN_0c8e21d8;
        *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
        *(undefined4 *)(unaff_r7 + 0x1c8) = uVar24;
        *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
        *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
        *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
        *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
        *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
        *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
        *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
        unaff_r7[0x1bc] = 2;
        *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
        uVar24 = _FUN_0c8e21f4;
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
        *(undefined **)(unaff_r7 + 0x1ac) = &UNK_0c99dad9;
        *(undefined4 *)(unaff_r7 + 0x254) = uVar24;
        *(undefined4 *)(unaff_r7 + 600) = 0;
        *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
        unaff_r4 = (byte *)0x2013d450;
        *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
        uVar24 = _FUN_0c8e2200;
        unaff_r7[0x264] = 2;
        unaff_r7[0x280] = 2;
        *(undefined4 *)(unaff_r7 + 0x270) = uVar24;
        unaff_r7[0x29c] = 2;
        pbVar14 = &UNK_0c99e391;
        *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
        pbVar17 = pbRam2013d454;
        *(undefined4 *)(unaff_r7 + 0x274) = 0;
        *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
        *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
        *(undefined4 *)(unaff_r7 + 0x290) = 0;
        if (pbVar17 != (byte *)0x0) goto LAB_0c8e212c;
        goto LAB_0c8e29e2;
      }
LAB_0c8e1f4e:
      unaff_r11 = piVar19 + 7;
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      unaff_r6 = (byte *)*piVar19;
      *(int **)(unaff_r7 + 0x24) = unaff_r11;
      if (unaff_r5 == (byte *)0x0) {
        unaff_r9 = 0;
      }
      else {
        pbVar17 = unaff_r5 + -1;
        pbVar14 = (byte *)((uint)unaff_r5 & (uint)pbVar17);
        if (pbVar14 == (byte *)0x0) {
          pbVar15 = (byte *)((uint)unaff_r6 & (uint)pbVar17);
        }
        else {
          pbVar15 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            pbVar15 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (int)pbVar15 << 2;
        puVar6 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar15 * 4);
        if ((puVar6 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar6, piVar28 != (int *)0x0)) {
          if (pbVar14 != (byte *)0x0) {
            do {
              pbVar14 = (byte *)piVar28[1];
              if (unaff_r6 == pbVar14) {
                pbVar14 = (byte *)piVar28[2];
                if (unaff_r6 == pbVar14) goto LAB_0c8e1fb4;
              }
              else {
                if (unaff_r5 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
                }
                if (pbVar15 != pbVar14) goto LAB_0c8e2942;
              }
              piVar28 = (int *)*piVar28;
              if (piVar28 == (int *)0x0) goto LAB_0c8e2942;
            } while( true );
          }
          do {
            if (unaff_r6 == (byte *)piVar28[1]) {
              pbVar14 = (byte *)piVar28[2];
              if (unaff_r6 == pbVar14) goto LAB_0c8e1fb4;
              piVar28 = (int *)*piVar28;
            }
            else {
              pbVar14 = (byte *)((uint)piVar28[1] & (uint)pbVar17);
              if (pbVar15 != pbVar14) break;
              piVar28 = (int *)*piVar28;
            }
            if (piVar28 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8e2942:
      param_1 = (int *)FUN_0c689664(0x24);
      param_4 = (byte *)(param_1 + 2);
    } while (param_4 == (byte *)0x0);
    param_1[2] = *piVar19;
    param_1[4] = piVar19[2];
    param_1[3] = piVar19[1];
    unaff_r8 = param_1;
    if ((int)((uint)*(byte *)(piVar19 + 3) << 0x1f) < 0) goto code_r0x0c8e3d5c;
    iVar8 = piVar19[4];
    iVar13 = piVar19[5];
    param_1[5] = piVar19[3];
    param_1[6] = iVar8;
    param_1[7] = iVar13;
  } while( true );
code_r0x0c8e3360:
  *piVar19 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar17 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar17 * 4) = piVar7;
  piVar28 = (int *)*piVar19;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar19 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4) = piVar7;
  piVar28 = (int *)*piVar19;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fb4:
  pbVar14 = *(byte **)(unaff_r7 + 0x24);
  piVar19 = unaff_r11;
  if (pbVar14 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e34a8:
  *piVar28 = *piVar7;
  *piVar7 = **(int **)(pbRam2013d450 + (int)pbVar10 * 4);
  pbVar14 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar10 * 4) = piVar7;
  piVar7 = (int *)*piVar28;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar28 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d43c + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar16;
  piVar7 = (int *)*piVar28;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar15;
  pbVar15 = *(byte **)pbVar17;
  goto joined_r0x0c8e309a;
LAB_0c8e212c:
  do {
    pbVar14 = pbRam2013d450;
    pbVar29 = pbRam2013d450 + (int)pbVar15 * 4;
    pbVar29[0] = 0;
    piVar19 = piRam2013d458;
    pbVar29[1] = 0;
    pbVar29[2] = 0;
    pbVar29[3] = 0;
    pbVar15 = pbVar15 + 1;
  } while (pbVar17 != pbVar15);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar19 == (int *)0x0) {
LAB_0c8e29e2:
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
    puVar6 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar17 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    unaff_r5 = pbRam2013d454;
    do {
      pbVar15 = unaff_r5;
      pbRam2013d454 = unaff_r5;
      if (unaff_r5 != (byte *)0x0) {
        pbVar29 = unaff_r5 + -1;
        pbVar14 = (byte *)((uint)unaff_r5 & (uint)pbVar29);
        if (pbVar14 == (byte *)0x0) {
          pbVar9 = (byte *)((uint)pbVar17 & (uint)pbVar29);
        }
        else {
          pbVar9 = pbVar17;
          if (unaff_r5 <= pbVar17) {
            pbVar9 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
          }
        }
        pbVar15 = (byte *)((int)pbVar9 << 2);
        if ((*(int **)(pbRam2013d450 + (int)pbVar9 * 4) != (int *)0x0) &&
           (piVar19 = (int *)**(int **)(pbRam2013d450 + (int)pbVar9 * 4), piVar19 != (int *)0x0)) {
          if (pbVar14 == (byte *)0x0) {
            do {
              if (pbVar17 == (byte *)piVar19[1]) {
                pbVar14 = (byte *)piVar19[2];
                if (pbVar17 == pbVar14) goto joined_r0x0c8e2b1c;
              }
              else {
                pbVar14 = (byte *)((uint)piVar19[1] & (uint)pbVar29);
                if (pbVar9 != pbVar14) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              pbVar14 = (byte *)piVar19[1];
              if (pbVar17 == pbVar14) {
                pbVar14 = (byte *)piVar19[2];
                if (pbVar17 == pbVar14) goto joined_r0x0c8e2b1c;
              }
              else {
                if (unaff_r5 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
                }
                if (pbVar9 != pbVar14) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
      piVar19 = (int *)FUN_0c689664(0x24);
      param_4 = (byte *)(piVar19 + 2);
      if (param_4 != (byte *)0x0) {
        piVar19[2] = puVar6[-7];
        piVar19[4] = puVar6[-5];
        piVar19[3] = puVar6[-6];
        if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
          pbVar14 = (byte *)puVar6[-3];
          *(undefined4 *)(unaff_r7 + 0x24) = puVar6[-2];
          if (pbVar14 < (byte *)0xb) {
            *(char *)(piVar19 + 5) = (char)((int)pbVar14 << 1);
            iVar8 = (int)piVar19 + 0x15;
          }
          else {
            cVar30 = (int)(pbVar14 + 0x11) < 0;
            *(byte **)(unaff_r7 + 0x18) = param_4;
            if ((byte *)0xffffffef < pbVar14) goto LAB_0c8e57c2;
            *(byte **)(unaff_r7 + 0x1c) = pbVar14;
            *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar14 + 0x10) & 0xfffffff0;
            iVar8 = FUN_0c689664((uint)(pbVar14 + 0x10) & 0xfffffff0);
            uVar5 = *(uint *)(unaff_r7 + 0x20);
            param_4 = *(byte **)(unaff_r7 + 0x18);
            pbVar14 = *(byte **)(unaff_r7 + 0x1c);
            *(byte **)(param_4 + 0x10) = pbVar14;
            *(int *)(param_4 + 0x14) = iVar8;
            *(uint *)(param_4 + 0xc) = uVar5 | 1;
          }
          *(byte **)(unaff_r7 + 0x20) = param_4;
          func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x24),pbVar14 + 1);
          param_4 = *(byte **)(unaff_r7 + 0x20);
        }
        else {
          iVar8 = puVar6[-3];
          iVar13 = puVar6[-2];
          piVar19[5] = puVar6[-4];
          piVar19[6] = iVar8;
          piVar19[7] = iVar13;
        }
        pbVar14 = (byte *)(uint)*(byte *)(puVar6 + -1);
        param_4[0x18] = *(byte *)(puVar6 + -1);
      }
      fVar32 = fRam2013d460;
      fVar34 = (float)(uRam2013d45c + 1);
      fVar33 = (float)unaff_r5 * fRam2013d460;
      piVar19[1] = (int)pbVar17;
      *piVar19 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        pbVar29 = pbRam2013d450;
        if (unaff_r5 == (byte *)0x0) {
          pbVar15 = (byte *)0x1;
          goto LAB_0c8e33fe;
        }
LAB_0c8e2ad0:
        puVar18 = *(undefined4 **)(pbVar29 + (int)pbVar15);
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
        piVar28 = piVar19;
        *piVar19 = (int)piRam2013d458;
        piRam2013d458 = piVar28;
        pbVar29 = pbVar29 + (int)pbVar15;
        pbVar29[0] = 0x58;
        pbVar17 = pbRam2013d450;
        pbVar29[1] = 0xd4;
        pbVar29[2] = 0x13;
        pbVar29[3] = 0x20;
        if (*piVar19 != 0) {
          pbVar14 = *(byte **)(*piVar19 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
          }
          *(int **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar19;
          pbVar14 = pbVar17;
        }
      }
      else {
        pbVar15 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar15 = pbVar15 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar15 = pbVar15 + 1;
        }
LAB_0c8e33fe:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        pbVar29 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (pbVar29 < pbVar15) {
          pbVar29 = pbVar15;
        }
        if (pbVar29 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d454) {
            pbVar29 = (byte *)0x2;
            goto LAB_0c8e3854;
          }
          pbVar14 = (byte *)FUN_0c689664(8);
          if (pbRam2013d450 != (byte *)0x0) {
            pbVar29 = (byte *)0x2;
            pbVar15 = pbRam2013d450;
            pbRam2013d450 = pbVar14;
            goto LAB_0c8e3446;
          }
          pbRam2013d450 = pbVar14;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          pbVar29 = (byte *)0x2;
          pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
          iVar8 = 4;
          do {
            pbVar14 = pbRam2013d450;
            pbVar15 = pbRam2013d450 + iVar8;
            pbVar15[0] = 0;
            piVar28 = piRam2013d458;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)pbVar29 * 4);
          if (piRam2013d458 != (int *)0x0) {
            pbVar14 = pbVar29 + -1;
            pbVar15 = (byte *)piRam2013d458[1];
            if (((uint)pbVar14 & (uint)pbVar29) != 0) {
              if (pbVar29 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar29 * ((uint)pbVar15 / (uint)pbVar29));
              }
              pbVar14 = (byte *)0x0;
              pbVar9 = pbRam2013d450 + (int)pbVar15 * 4;
              pbVar9[0] = 0x58;
              pbVar9[1] = 0xd4;
              pbVar9[2] = 0x13;
              pbVar9[3] = 0x20;
              piVar7 = (int *)*piVar28;
joined_r0x0c8e3498:
              if (piVar7 != (int *)0x0) {
                do {
                  pbVar9 = pbRam2013d450;
                  pbVar10 = (byte *)piVar7[1];
                  if (pbVar29 <= pbVar10) {
                    pbVar14 = (byte *)((uint)pbVar10 / (uint)pbVar29);
                    pbVar10 = pbVar10 + -((int)pbVar29 * (int)pbVar14);
                  }
                  if (pbVar10 != pbVar15) {
                    if (*(int *)(pbRam2013d450 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e34a8;
                    *(int **)(pbRam2013d450 + (int)pbVar10 * 4) = piVar28;
                    pbVar14 = pbVar9;
                  }
                  piVar16 = (int *)*piVar7;
                  pbVar15 = pbVar10;
                  piVar28 = piVar7;
                  piVar7 = piVar16;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e34e2;
            }
LAB_0c8e3ee6:
            piVar28 = piRam2013d458;
            pbVar29 = pbRam2013d450 + ((uint)pbVar15 & (uint)pbVar14) * 4;
            pbVar29[0] = 0x58;
            pbVar29[1] = 0xd4;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            uVar5 = (uint)pbVar15 & (uint)pbVar14;
            piVar7 = (int *)*piVar28;
            while (piVar16 = piVar7, piVar16 != (int *)0x0) {
              uVar22 = piVar16[1] & (uint)pbVar14;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar22 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d450 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar16;
                  uVar22 = uVar5;
                  piVar16 = piVar28;
                }
              }
              uVar5 = uVar22;
              piVar28 = piVar16;
              piVar7 = (int *)*piVar16;
            }
          }
        }
        else {
          param_4 = pbVar29 + -1;
          if (((uint)param_4 & (uint)pbVar29) != 0) {
            pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
          }
          if (pbRam2013d454 < pbVar29) {
            cVar30 = (int)(pbVar29 + -0x40000000) < 0;
            unaff_r5 = pbRam2013d454;
            if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
            pbVar14 = (byte *)FUN_0c689664((int)pbVar29 << 2);
            bVar31 = pbRam2013d450 != (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d450 = pbVar14;
            if (bVar31) {
LAB_0c8e3446:
              FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
            }
            pbVar14 = (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d454 = pbVar29;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar29 != (byte *)0x1) goto LAB_0c8e3460;
            if (piRam2013d458 != (int *)0x0) {
              pbVar14 = (byte *)0x0;
              pbVar15 = (byte *)piRam2013d458[1];
              goto LAB_0c8e3ee6;
            }
          }
          else {
LAB_0c8e3854:
            param_4 = pbVar29;
            unaff_r5 = pbRam2013d454;
            if (param_4 < pbRam2013d454) {
              fVar32 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
              pbVar15 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((pbRam2013d454 < (byte *)0x3) ||
                 (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
                pbVar15 = (byte *)FUN_0c14b6ec();
                if (param_4 < pbVar15) {
LAB_0c8e396e:
                  param_4 = pbVar15;
                  if (unaff_r5 <= pbVar15) goto LAB_0c8e34e2;
                }
                else {
LAB_0c8e41f4:
                  pbVar15 = pbRam2013d450;
                  if (param_4 == (byte *)0x0) {
                    if (pbRam2013d450 == (byte *)0x0) {
                      pbVar29 = (byte *)0x0;
                      pbRam2013d450 = param_4;
                    }
                    else {
                      pbRam2013d450 = param_4;
                      FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
                      pbVar29 = pbRam2013d450;
                    }
                    unaff_r5 = (byte *)0x0;
                    pbVar15 = (byte *)((int)pbVar17 << 2);
                    pbRam2013d454 = (byte *)0x0;
                    goto LAB_0c8e2ad0;
                  }
                }
LAB_0c8e389a:
                cVar30 = (int)(param_4 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < param_4) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar15) {
                  pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                  pbVar15 = (byte *)(1 << ((uint)pbVar14 & 0xff));
                  if (param_4 < pbVar15) goto LAB_0c8e396e;
                  goto LAB_0c8e389a;
                }
                if (pbVar15 <= param_4) goto LAB_0c8e41f4;
                param_4 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x24) = param_4;
              pbVar29 = (byte *)FUN_0c689664((int)param_4 * 4);
              pbVar15 = pbRam2013d454;
              pbVar14 = pbRam2013d450;
              pbVar9 = *(byte **)(unaff_r7 + 0x24);
              bVar31 = pbRam2013d450 != (byte *)0x0;
              pbRam2013d450 = pbVar29;
              if (bVar31) {
                *(byte **)(unaff_r7 + 0x24) = pbVar9;
                FUN_0c688864(pbVar14,(int)pbVar15 << 2);
                pbVar9 = *(byte **)(unaff_r7 + 0x24);
              }
              pbVar14 = (byte *)0x0;
              pbVar15 = pbRam2013d450;
              pbRam2013d454 = pbVar9;
              pbVar15[0] = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              if (pbVar9 == (byte *)0x1) {
                if (piRam2013d458 != (int *)0x0) {
                  pbVar15 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                  piVar28 = piRam2013d458;
                  pbVar29 = pbRam2013d450 + ((uint)pbVar15 & (uint)pbVar14) * 4;
                  pbVar29[0] = 0x58;
                  pbVar29[1] = 0xd4;
                  pbVar29[2] = 0x13;
                  pbVar29[3] = 0x20;
                  uVar5 = (uint)pbVar15 & (uint)pbVar14;
                  piVar7 = (int *)*piVar28;
                  while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                    uVar22 = piVar16[1] & (uint)pbVar14;
                    if (uVar5 != uVar22) {
                      if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                        *(int **)(pbRam2013d450 + uVar22 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *piVar16;
                        *piVar16 = **(int **)(pbRam2013d450 + uVar22 * 4);
                        **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar16;
                        piVar16 = piVar28;
                        uVar22 = uVar5;
                      }
                    }
                    uVar5 = uVar22;
                    piVar28 = piVar16;
                    piVar7 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar15 = pbRam2013d450 + iVar8;
                  pbVar15[0] = 0;
                  piVar28 = piRam2013d458;
                  pbVar29 = pbRam2013d450;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)param_4 * 4 - iVar8 != 0);
                if (piRam2013d458 != (int *)0x0) {
                  pbVar14 = pbVar9 + -1;
                  pbVar15 = (byte *)piRam2013d458[1];
                  if (((uint)pbVar14 & (uint)pbVar9) == 0) goto LAB_0c8e5558;
                  if (pbVar9 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
                  }
                  pbVar14 = pbRam2013d450 + (int)pbVar15 * 4;
                  pbVar14[0] = 0x58;
                  pbVar14[1] = 0xd4;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
                  piVar7 = (int *)*piVar28;
                  pbVar14 = pbVar29;
                  while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                    pbVar14 = (byte *)piVar16[1];
                    if (pbVar9 <= pbVar14) {
                      pbVar14 = pbVar14 + -((int)pbVar9 * ((uint)pbVar14 / (uint)pbVar9));
                    }
                    if (pbVar14 == pbVar15) {
LAB_0c8e3958:
                      piVar7 = (int *)*piVar16;
                      pbVar15 = pbVar14;
                      piVar28 = piVar16;
                    }
                    else {
                      if (*(int *)(pbRam2013d450 + (int)pbVar14 * 4) == 0) {
                        *(int **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar28;
                        goto LAB_0c8e3958;
                      }
                      *piVar28 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d450 + (int)pbVar14 * 4);
                      pbVar14 = *(byte **)(pbRam2013d450 + (int)pbVar14 * 4);
                      *(int **)pbVar14 = piVar16;
                      piVar7 = (int *)*piVar28;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c8e34e2:
        unaff_r5 = pbRam2013d454;
        pbVar29 = pbRam2013d450;
        if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
          pbVar15 = (byte *)((int)pbVar17 << 2);
          goto LAB_0c8e2ad0;
        }
        if (pbVar17 < pbRam2013d454) goto LAB_0c8e35c4;
        pbVar15 = (byte *)(((int)pbVar17 -
                           (int)pbRam2013d454 * ((uint)pbVar17 / (uint)pbRam2013d454)) * 4);
        puVar18 = *(undefined4 **)(pbRam2013d450 + (int)pbVar15);
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
        pbVar14 = (byte *)*puVar18;
        *piVar19 = (int)pbVar14;
        *puVar18 = piVar19;
      }
      uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
      if (puVar6 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
      puVar6 = puVar6 + 7;
      pbVar17 = (byte *)puVar6[-7];
      unaff_r5 = pbRam2013d454;
    } while( true );
  }
  puVar27 = unaff_r7 + 0x1c0;
  do {
    piVar7 = piVar19 + 2;
    piVar19[2] = *(int *)(puVar27 + -0x1c);
    piVar19[3] = *(int *)(puVar27 + -0x18);
    piVar19[4] = *(int *)(puVar27 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar27;
    FUN_0c15daf8(piVar19 + 5,puVar27 + -0x10);
    pbVar14 = (byte *)*piVar7;
    *(undefined1 *)(piVar19 + 8) = puVar27[-4];
    piVar28 = (int *)*piVar19;
    piVar19[1] = (int)pbVar14;
    pbVar17 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r5 < (byte *)0x2) {
        pbVar14 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          unaff_r5 = (byte *)0x2;
          pbVar17 = pbRam2013d450;
          pbRam2013d450 = pbVar14;
          goto LAB_0c8e4708;
        }
        unaff_r5 = (byte *)0x2;
        pbRam2013d450 = pbVar14;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
        iVar8 = 4;
        do {
          pbVar14 = pbRam2013d450 + iVar8;
          pbVar14[0] = 0;
          piVar7 = piRam2013d458;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r5 * 4 - iVar8 != 0);
        pbVar17 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar15 = unaff_r5 + -1;
          pbVar14 = (byte *)piRam2013d458[1];
          if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c8e4ee2;
          if (unaff_r5 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
          }
          pbVar17 = pbRam2013d450 + (int)pbVar14 * 4;
          pbVar17[0] = 0x58;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          piVar16 = (int *)*piVar7;
          while (piVar25 = piVar16, pbVar17 = pbRam2013d454, piVar25 != (int *)0x0) {
            while( true ) {
              pbVar17 = (byte *)piVar25[1];
              if (unaff_r5 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
              }
              if (pbVar17 == pbVar14) goto LAB_0c8e47a4;
              if (*(int *)(pbRam2013d450 + (int)pbVar17 * 4) == 0) break;
              *piVar7 = *piVar25;
              *piVar25 = **(int **)(pbRam2013d450 + (int)pbVar17 * 4);
              **(undefined4 **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar25;
              piVar25 = (int *)*piVar7;
              pbVar17 = pbRam2013d454;
              if (piVar25 == (int *)0x0) goto LAB_0c8e47ac;
            }
            *(int **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar7;
LAB_0c8e47a4:
            pbVar14 = pbVar17;
            piVar7 = piVar25;
            piVar16 = (int *)*piVar25;
          }
        }
      }
      else {
        if (unaff_r5 == (byte *)0x0) {
          unaff_r5 = (byte *)0x1;
        }
        param_4 = unaff_r5 + -1;
        if (((uint)param_4 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        pbVar14 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
        bVar31 = pbRam2013d450 != (byte *)0x0;
        pbVar17 = pbRam2013d450;
        pbRam2013d450 = pbVar14;
        if (bVar31) {
LAB_0c8e4708:
          FUN_0c688864(pbVar17,(int)pbRam2013d454 << 2);
        }
        pbVar14 = pbRam2013d450;
        pbRam2013d454 = unaff_r5;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
        pbVar17 = pbRam2013d454;
        if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
        pbVar15 = (byte *)0x0;
        pbVar14 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
        piVar7 = piRam2013d458;
        pbVar17 = pbRam2013d450 + ((uint)pbVar14 & (uint)pbVar15) * 4;
        pbVar17[0] = 0x58;
        pbVar17[1] = 0xd4;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        uVar5 = (uint)pbVar14 & (uint)pbVar15;
        piVar16 = (int *)*piVar7;
        while (piVar25 = piVar16, pbVar17 = pbRam2013d454, piVar25 != (int *)0x0) {
          uVar22 = piVar25[1] & (uint)pbVar15;
          if (uVar22 != uVar5) {
            if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
              *(int **)(pbRam2013d450 + uVar22 * 4) = piVar7;
            }
            else {
              *piVar7 = *piVar25;
              *piVar25 = **(int **)(pbRam2013d450 + uVar22 * 4);
              **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar25;
              piVar25 = piVar7;
              uVar22 = uVar5;
            }
          }
          uVar5 = uVar22;
          piVar7 = piVar25;
          piVar16 = (int *)*piVar25;
        }
      }
LAB_0c8e47ac:
      pbVar15 = pbVar17 + -1;
      pbVar14 = (byte *)piVar19[1];
      uVar5 = (uint)pbVar17 & (uint)pbVar15;
LAB_0c8e47ba:
      pbVar29 = pbRam2013d450;
      if (uVar5 == 0) goto LAB_0c8e49ac;
      if (pbVar17 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
      }
      piVar7 = *(int **)(pbRam2013d450 + (int)pbVar14 * 4);
      if (piVar7 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *piVar19 = (int)piRam2013d458;
      pbVar14 = pbRam2013d450 + (int)pbVar14 * 4;
      piRam2013d458 = piVar19;
      pbVar14[0] = 0x58;
      pbVar14[1] = 0xd4;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      if (*piVar19 != 0) {
        pbVar14 = *(byte **)(*piVar19 + 4);
        if (uVar5 == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar15);
        }
        else if (pbVar17 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
        }
        *(int **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar19;
      }
    }
    else {
      pbVar15 = pbRam2013d454 + -1;
      uVar5 = (uint)pbRam2013d454 & (uint)pbVar15;
      if (uVar5 == 0) {
        pbVar29 = (byte *)((uint)pbVar14 & (uint)pbVar15);
        piVar16 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
        if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
        if (uVar5 == 0) {
          do {
            while (pbVar14 != (byte *)piVar16[1]) {
              if ((pbVar29 != (byte *)((uint)pbVar15 & (uint)piVar16[1])) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e48e2;
            }
            if (piVar16[2] == *piVar7) goto LAB_0c8e2236;
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          do {
            pbVar9 = (byte *)piVar16[1];
            if (pbVar14 == pbVar9) {
              if (*piVar7 == piVar16[2]) goto LAB_0c8e2236;
            }
            else {
              if (pbVar17 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
              }
              if (pbVar29 != pbVar9) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          uVar5 = *(uint *)(unaff_r7 + 0x20);
        }
LAB_0c8e48e2:
        fVar33 = (float)(uRam2013d45c + 1);
        fVar32 = (float)pbVar17 * fRam2013d460;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e490a;
        uVar5 = (uint)pbVar17 & (uint)pbVar15;
        goto LAB_0c8e47ba;
      }
      pbVar29 = pbVar14;
      if (pbRam2013d454 <= pbVar14) {
        pbVar29 = pbVar14 + -((int)pbRam2013d454 * ((uint)pbVar14 / (uint)pbRam2013d454));
      }
      piVar16 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
      if (piVar16 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
      fVar33 = (float)(uRam2013d45c + 1);
      fVar32 = (float)pbRam2013d454 * fRam2013d460;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e47ba;
LAB_0c8e490a:
      pbVar15 = (byte *)((int)pbVar17 * 2);
      if (pbVar17 < (byte *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d460,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r5 < pbVar15 + 1) {
          unaff_r5 = pbVar15 + 1;
        }
        param_4 = unaff_r5 + -1;
        if (((uint)param_4 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
        unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
        pbVar17 = pbRam2013d454;
LAB_0c8e493e:
        if (pbVar17 < unaff_r5) goto LAB_0c8e46f2;
        if (unaff_r5 < pbVar17) goto LAB_0c8e4948;
        goto LAB_0c8e47ac;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d460,0x20,1,0);
      param_4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar5 != 0) {
        pbVar15 = pbVar15 + 1;
      }
      unaff_r5 = pbVar15;
      if (pbVar15 < param_4) {
        unaff_r5 = param_4;
      }
      if (unaff_r5 != (byte *)0x1) {
        param_4 = unaff_r5 + -1;
        if (((uint)param_4 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
        goto LAB_0c8e493e;
      }
      unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
      fVar32 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      pbVar15 = unaff_r5;
      if (((byte *)0x2 < pbVar17) && (param_4 = pbVar17 + -1, ((uint)param_4 & (uint)pbVar17) == 0))
      {
        if ((byte *)0x1 < pbVar29) {
          param_4 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar29 = (byte *)(1 << ((uint)param_4 & 0xff));
          if (unaff_r5 < pbVar29) goto LAB_0c8e4d9c;
          goto LAB_0c8e4da2;
        }
        param_4 = pbVar29;
        if (pbVar29 <= unaff_r5) goto LAB_0c8e497e;
        pbVar15 = (byte *)0x1;
LAB_0c8e4daa:
        pbVar17 = (byte *)FUN_0c689664((int)pbVar15 * 4);
        pbVar14 = pbRam2013d450;
        bVar31 = pbRam2013d450 != (byte *)0x0;
        pbRam2013d450 = pbVar17;
        if (bVar31) {
          FUN_0c688864(pbVar14,(int)pbRam2013d454 << 2);
        }
        pbVar29 = (byte *)0x0;
        pbVar14 = pbRam2013d450;
        pbRam2013d454 = pbVar15;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (pbVar15 == (byte *)0x1) {
          pbVar17 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar14 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
            piVar7 = piRam2013d458;
            pbVar17 = pbRam2013d450 + ((uint)pbVar29 & (uint)pbVar14) * 4;
            pbVar17[0] = 0x58;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            uVar5 = (uint)pbVar29 & (uint)pbVar14;
            piVar16 = (int *)*piVar7;
            while (piVar25 = piVar16, pbVar17 = pbRam2013d454, piVar25 != (int *)0x0) {
              uVar22 = piVar25[1] & (uint)pbVar29;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar22 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar25;
                  *piVar25 = **(int **)(pbRam2013d450 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar25;
                  piVar25 = piVar7;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              piVar7 = piVar25;
              piVar16 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            pbVar14 = pbRam2013d450 + iVar8;
            pbVar14[0] = 0;
            piVar7 = piRam2013d458;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)pbVar15 * 4 != iVar8);
          pbVar17 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar29 = pbVar15 + -1;
            pbVar14 = (byte *)piRam2013d458[1];
            if (((uint)pbVar29 & (uint)pbVar15) == 0) goto LAB_0c8e56ae;
            if (pbVar15 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
            }
            pbVar17 = pbRam2013d450 + (int)pbVar14 * 4;
            pbVar17[0] = 0x58;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
LAB_0c8e4e0a:
            piVar16 = piVar7;
            pbVar29 = pbVar14;
            piVar7 = (int *)*piVar16;
            pbVar17 = pbRam2013d454;
            if (piVar7 != (int *)0x0) {
              while( true ) {
                pbVar14 = (byte *)piVar7[1];
                if (pbVar15 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
                }
                if (pbVar14 == pbVar29) goto LAB_0c8e4e0a;
                if (*(int *)(pbRam2013d450 + (int)pbVar14 * 4) == 0) break;
                *piVar16 = *piVar7;
                *piVar7 = **(int **)(pbRam2013d450 + (int)pbVar14 * 4);
                **(undefined4 **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar7;
                piVar7 = (int *)*piVar16;
                pbVar17 = pbRam2013d454;
                if (piVar7 == (int *)0x0) goto LAB_0c8e47ac;
              }
              *(int **)(pbRam2013d450 + (int)pbVar14 * 4) = piVar16;
              goto LAB_0c8e4e0a;
            }
          }
        }
        goto LAB_0c8e47ac;
      }
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
      if (unaff_r5 < pbVar29) {
LAB_0c8e4d9c:
        bVar31 = pbVar17 <= pbVar29;
        pbVar17 = pbRam2013d454;
        pbVar15 = pbVar29;
        if (bVar31) goto LAB_0c8e47ac;
LAB_0c8e4da2:
        cVar30 = (int)(pbVar15 + -0x40000000) < 0;
        if (pbVar15 < (byte *)0x40000000) goto LAB_0c8e4daa;
        goto LAB_0c8e57c2;
      }
LAB_0c8e497e:
      pbVar17 = pbRam2013d450;
      if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
      if (pbRam2013d450 == (byte *)0x0) {
        pbVar29 = (byte *)0x0;
        pbRam2013d450 = unaff_r5;
      }
      else {
        pbRam2013d450 = unaff_r5;
        FUN_0c688864(pbVar17,(int)pbRam2013d454 << 2);
        pbVar29 = pbRam2013d450;
      }
      pbVar17 = (byte *)0x0;
      pbVar15 = (byte *)0xffffffff;
      pbVar14 = (byte *)piVar19[1];
      pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
      pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar15);
      piVar7 = *(int **)(pbVar29 + (int)pbVar14 * 4);
      uVar5 = 0;
      if (piVar7 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *piVar19 = *piVar7;
      *piVar7 = (int)piVar19;
    }
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar28 == (int *)0x0) goto LAB_0c8e2284;
    puVar27 = puVar27 + 0x1c;
    piVar19 = piVar28;
  } while (puVar27 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar28 + 5);
  piVar19 = (int *)*piVar28;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
      FUN_0c688864(piVar28,0x24);
    }
    else {
      FUN_0c688864(piVar28,0x24);
    }
    if (piVar19 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar19 + 5);
    piVar28 = piVar19;
    piVar19 = (int *)*piVar19;
  }
LAB_0c8e2284:
  pbVar14 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != pbVar14) goto LAB_0c8e29e6;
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
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
    bVar1 = unaff_r7[0x1cc];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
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
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar6;
  uVar4 = uRam2cca731c;
  uVar26 = uRam2cca7318;
  uVar24 = uRam2cca7314;
  puVar6[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar6 = uVar24;
  puVar6[1] = uVar26;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar6;
  uVar4 = uRam2cca7330;
  uVar26 = uRam2cca732c;
  uVar24 = uRam2cca7328;
  pbVar14 = pbRam2013d440;
  puVar6[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar6 = uVar24;
  puVar6[1] = uVar26;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  if (pbVar14 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar14 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar14[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar22 = *(uint *)(pbVar14 + 3);
    pbVar14 = *(byte **)(pbVar14 + 7);
    uVar5 = uVar22;
    if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar17 = pbVar14 + (uVar22 - 4 & 0xfffffffc) + 4;
    pbVar15 = pbVar14;
    uVar12 = uVar22;
    do {
      pbVar29 = pbVar15 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar15 = pbVar29;
    } while (pbVar29 != pbVar17);
    uVar5 = uVar22 & 3;
    if (uVar5 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar5 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
    }
    else if (uVar5 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar17 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar17 = pbRam2013d440;
      uVar5 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar15 = pbRam2013d440 + -1;
        uVar5 = (uint)pbRam2013d440 & (uint)pbVar15;
        *(uint *)(unaff_r7 + 0x18) = uVar5;
        if (uVar5 == 0) {
          pbVar29 = (byte *)((uint)unaff_r4 & (uint)pbVar15);
        }
        else {
          pbVar29 = unaff_r4;
          if (pbVar17 <= unaff_r4) {
            pbVar29 = unaff_r4 + -((int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17));
          }
        }
        piVar19 = *(int **)(pbRam2013d43c + (int)pbVar29 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar29 << 2;
        if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar15;
          *(byte **)(unaff_r7 + 0x14) = pbVar14;
          do {
            pbVar14 = (byte *)piVar19[1];
            if (unaff_r4 != pbVar14) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar29 != (byte *)((uint)pbVar14 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar14 = (byte *)piVar19[1];
                } while (unaff_r4 != pbVar14);
              }
              else {
                do {
                  if (pbVar17 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
                  }
                  if ((pbVar29 != pbVar14) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar14 = (byte *)piVar19[1];
                } while (unaff_r4 != pbVar14);
              }
            }
            bVar1 = *(byte *)(piVar19 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar19[3] == uVar22) &&
                 (iVar8 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22),
                 iVar8 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar22 == bVar1 >> 1) {
              if (uVar22 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar28 = piVar19 + 2;
              while( true ) {
                piVar28 = (int *)((int)piVar28 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar28 != *pcVar11) break;
                if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar28)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar19 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar19 + 2);
      if (unaff_r5 != (byte *)0x0) {
        pbVar14 = *(byte **)(unaff_r7 + 0x24);
        param_4 = (byte *)((uint)pbVar14[-1] << 0x1f);
        if ((int)param_4 < 0) {
          uVar5 = *(uint *)(pbVar14 + 3);
          uVar24 = *(undefined4 *)(pbVar14 + 7);
          if (uVar5 < 0xb) {
            *(char *)(piVar19 + 2) = (char)(uVar5 << 1);
            iVar8 = (int)piVar19 + 9;
          }
          else {
            cVar30 = (int)(uVar5 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar24;
            if (0xffffffef < uVar5) goto LAB_0c8e57c2;
            uVar22 = uVar5 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            iVar8 = FUN_0c689664(uVar22);
            uVar22 = *(uint *)(unaff_r7 + 0x18);
            piVar19[4] = iVar8;
            piVar19[2] = uVar22 | 1;
            uVar24 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar19[3] = uVar5;
          }
          func_0x0ca00680(iVar8,uVar24,uVar5 + 1);
        }
        else {
          iVar8 = *(int *)(pbVar14 + 3);
          iVar13 = *(int *)(pbVar14 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar14 + -1);
          piVar19[3] = iVar8;
          piVar19[4] = iVar13;
        }
        iVar8 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar19[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar19[6] = iVar8;
      }
      fVar32 = fRam2013d44c;
      fVar34 = (float)(uRam2013d448 + 1);
      fVar33 = (float)pbVar17 * fRam2013d44c;
      pbVar14 = (byte *)0x0;
      piVar19[1] = (int)unaff_r4;
      *piVar19 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (pbVar17 == (byte *)0x0) {
          pbVar15 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar8 = *(int *)(unaff_r7 + 0x1c);
        pbVar14 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar28 = *(int **)(pbVar14 + iVar8);
        if (piVar28 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar19 = (int)piRam2013d444;
        pbVar14 = pbVar14 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar19;
        pbVar14[0] = 0x44;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        if (*piVar19 != 0) {
          pbVar14 = *(byte **)(*piVar19 + 4);
          if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
          }
          else if (pbVar17 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
          }
          *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar19;
        }
      }
      else {
        pbVar15 = (byte *)((int)pbVar17 * 2);
        if (pbVar17 < (byte *)0x3) {
          pbVar15 = pbVar15 + 1;
        }
        else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
          pbVar15 = pbVar15 + 1;
        }
LAB_0c8e314e:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r5 < pbVar15) {
          unaff_r5 = pbVar15;
        }
        if (unaff_r5 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            unaff_r5 = (byte *)0x2;
            param_4 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar14 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            unaff_r5 = (byte *)0x2;
            pbVar17 = pbRam2013d43c;
            pbRam2013d43c = pbVar14;
            goto LAB_0c8e3198;
          }
          unaff_r5 = (byte *)0x2;
          pbRam2013d43c = pbVar14;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar8 = 4;
          do {
            pbVar14 = pbRam2013d43c + iVar8;
            pbVar14[0] = 0;
            piVar28 = piRam2013d444;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r5 * 4 - iVar8 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar17 = unaff_r5 + -1;
            pbVar14 = (byte *)piRam2013d444[1];
            if (((uint)pbVar17 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
              }
              pbVar17 = pbRam2013d43c + (int)pbVar14 * 4;
              pbVar17[0] = 0x44;
              pbVar17[1] = 0xd4;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              piVar7 = (int *)*piVar28;
joined_r0x0c8e31f2:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar16 = piVar7;
                  pbVar17 = (byte *)piVar16[1];
                  if (unaff_r5 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                  }
                  if (pbVar17 != pbVar14) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar17 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(pbRam2013d43c + (int)pbVar17 * 4) = piVar28;
                  }
                  piVar7 = (int *)*piVar16;
                  piVar28 = piVar16;
                  pbVar14 = pbVar17;
                  if ((int *)*piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            piVar28 = piRam2013d444;
            pbVar15 = pbRam2013d43c + ((uint)pbVar14 & (uint)pbVar17) * 4;
            pbVar15[0] = 0x44;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar5 = (uint)pbVar14 & (uint)pbVar17;
            piVar7 = (int *)*piVar28;
            while (piVar16 = piVar7, piVar16 != (int *)0x0) {
              uVar22 = piVar16[1] & (uint)pbVar17;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar22 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                  piVar16 = piVar28;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              piVar28 = piVar16;
              piVar7 = (int *)*piVar16;
            }
          }
        }
        else {
          param_4 = unaff_r5 + -1;
          if (((uint)param_4 & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          if (pbRam2013d440 < unaff_r5) {
            cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar14 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar31 = pbRam2013d43c != (byte *)0x0;
            pbVar17 = pbRam2013d43c;
            pbRam2013d43c = pbVar14;
            if (bVar31) {
LAB_0c8e3198:
              FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
            }
            pbVar17 = (byte *)0x0;
            pbVar14 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar14[0] = 0;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar14 = (byte *)piRam2013d444[1];
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar17 = pbRam2013d440;
            if (unaff_r5 < pbRam2013d440) {
              fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar29 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
              pbVar15 = unaff_r5;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (param_4 = pbRam2013d440 + -1, ((uint)param_4 & (uint)pbRam2013d440) != 0)) {
                pbVar29 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar29) {
LAB_0c8e370a:
                  pbVar15 = pbVar29;
                  if (pbVar17 <= pbVar29) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar17 = pbRam2013d43c;
                  if (unaff_r5 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar14 = (byte *)0x0;
                      pbRam2013d43c = unaff_r5;
                    }
                    else {
                      pbRam2013d43c = unaff_r5;
                      FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
                      pbVar14 = pbRam2013d43c;
                    }
                    iVar8 = (int)unaff_r4 << 2;
                    pbVar17 = (byte *)0x0;
                    pbRam2013d440 = unaff_r5;
                    *(int *)(unaff_r7 + 0x1c) = iVar8;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar30 = (int)(pbVar15 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar29) {
                  param_4 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
                  pbVar29 = (byte *)(1 << ((uint)param_4 & 0xff));
                  if (unaff_r5 < pbVar29) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar29 <= unaff_r5) goto LAB_0c8e410a;
                pbVar15 = (byte *)0x1;
              }
              pbVar17 = (byte *)FUN_0c689664((int)pbVar15 * 4);
              pbVar14 = pbRam2013d43c;
              bVar31 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar17;
              if (bVar31) {
                FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
              }
              pbVar17 = (byte *)0x0;
              pbVar14 = pbRam2013d43c;
              pbRam2013d440 = pbVar15;
              pbVar14[0] = 0;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              if (pbVar15 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar14 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar28 = piRam2013d444;
                  pbVar15 = pbRam2013d43c + ((uint)pbVar14 & (uint)pbVar17) * 4;
                  pbVar15[0] = 0x44;
                  pbVar15[1] = 0xd4;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  uVar5 = (uint)pbVar14 & (uint)pbVar17;
                  piVar7 = (int *)*piVar28;
                  while (piVar16 = piVar7, piVar16 != (int *)0x0) {
                    uVar22 = piVar16[1] & (uint)pbVar17;
                    if (uVar22 != uVar5) {
                      if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar22 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *piVar16;
                        *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                        piVar16 = piVar28;
                        uVar22 = uVar5;
                      }
                    }
                    uVar5 = uVar22;
                    piVar28 = piVar16;
                    piVar7 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar14 = pbRam2013d43c + iVar8;
                  pbVar14[0] = 0;
                  piVar28 = piRam2013d444;
                  pbVar14[1] = 0;
                  pbVar14[2] = 0;
                  pbVar14[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)pbVar15 * 4 != iVar8);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar17 = pbVar15 + -1;
                  pbVar14 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar17 & (uint)pbVar15) == 0) goto LAB_0c8e54f2;
                  if (pbVar15 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
                  }
                  pbVar17 = pbRam2013d43c + (int)pbVar14 * 4;
                  pbVar17[0] = 0x44;
                  pbVar17[1] = 0xd4;
                  pbVar17[2] = 0x13;
                  pbVar17[3] = 0x20;
LAB_0c8e36b2:
                  pbVar17 = pbVar14;
                  piVar7 = piVar28;
                  piVar28 = (int *)*piVar7;
                  if (piVar28 != (int *)0x0) {
                    while( true ) {
                      pbVar14 = (byte *)piVar28[1];
                      if (pbVar15 <= pbVar14) {
                        pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
                      }
                      if (pbVar14 == pbVar17) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) == 0) break;
                      *piVar7 = *piVar28;
                      *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar28;
                      piVar28 = (int *)*piVar7;
                      if (piVar28 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar7;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar17 = pbRam2013d440;
        pbVar14 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar8 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar8;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar8 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar8;
        piVar28 = *(int **)(pbVar14 + iVar8);
        if (piVar28 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar19 = *piVar28;
        *piVar28 = (int)piVar19;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar8 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar8 + 0x14);
      if ((undefined1 *)(iVar8 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar14 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar14[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar5 = uVar22;
      if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar17 = pbVar14;
      uVar12 = uVar5;
      uVar22 = uVar5;
      if (uVar5 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar17[1] << 8;
    } while( true );
  }
  pbVar17 = (byte *)0x0;
  do {
    pbVar15 = pbRam2013d43c + (int)pbVar17 * 4;
    pbVar15[0] = 0;
    piVar19 = piRam2013d444;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    pbVar17 = pbVar17 + 1;
  } while (pbVar14 != pbVar17);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar19 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar19;
  do {
    piVar19 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    pbVar14 = (byte *)(piVar19 + 2);
    FUN_0c15daf8(pbVar14,unaff_r5);
    piVar19[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar19 + 6) = unaff_r5[0x10];
    param_4 = (byte *)*piVar19;
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar5 = piVar19[3];
      pbVar17 = (byte *)piVar19[4];
    }
    else {
      uVar5 = (uint)(*pbVar14 >> 1);
      pbVar17 = (byte *)((int)piVar19 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = param_4;
    uVar22 = uVar5;
    if (3 < uVar5) {
      pbVar15 = pbVar17;
      uVar12 = uVar5;
      do {
        pbVar29 = pbVar15 + 4;
        param_4 = (byte *)((*(int *)pbVar15 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)param_4;
        pbVar15 = pbVar29;
      } while (pbVar29 != pbVar17 + (uVar5 - 4 & 0xfffffffc) + 4);
      uVar22 = uVar5 & 3;
      pbVar17 = pbVar17 + (uVar5 - 4 & 0xfffffffc) + 4;
      uVar5 = uVar12;
    }
    if (uVar22 == 2) {
LAB_0c8e48d0:
      uVar5 = uVar5 ^ (uint)pbVar17[1] << 8;
LAB_0c8e2432:
      uVar5 = (uVar5 ^ *pbVar17) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar5 = uVar5 ^ (uint)pbVar17[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar22 == 1) goto LAB_0c8e2432;
    }
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    pbVar17 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    piVar19[1] = (int)pbVar17;
    pbVar15 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < (byte *)0x2) {
        pbVar14 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar17 = pbRam2013d43c;
          pbRam2013d43c = pbVar14;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar14;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar8 = 4;
        do {
          pbVar14 = pbRam2013d43c + iVar8;
          pbVar14[0] = 0;
          piVar28 = piRam2013d444;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r4 * 4 - iVar8 != 0);
        pbVar15 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar17 = unaff_r4 + -1;
          pbVar14 = (byte *)piRam2013d444[1];
          if (((uint)pbVar17 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)unaff_r4 * ((uint)pbVar14 / (uint)unaff_r4));
          }
          pbVar17 = pbRam2013d43c + (int)pbVar14 * 4;
          pbVar17[0] = 0x44;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
LAB_0c8e4616:
          pbVar17 = pbVar14;
          piVar7 = piVar28;
          piVar28 = (int *)*piVar7;
          pbVar15 = pbRam2013d440;
          if (piVar28 != (int *)0x0) {
            while( true ) {
              pbVar14 = (byte *)piVar28[1];
              if (unaff_r4 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)unaff_r4 * ((uint)pbVar14 / (uint)unaff_r4));
              }
              if (pbVar14 == pbVar17) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) == 0) break;
              *piVar7 = *piVar28;
              *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar28;
              piVar28 = (int *)*piVar7;
              pbVar15 = pbRam2013d440;
              if (piVar28 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar7;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)0x1;
        }
        pbVar14 = unaff_r4 + -1;
        if (((uint)pbVar14 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar14 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbVar17 = pbRam2013d43c;
        pbRam2013d43c = pbVar14;
        if (bVar31) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
        }
        pbVar17 = (byte *)0x0;
        pbVar14 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar15 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar14 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar28 = piRam2013d444;
        pbVar15 = pbRam2013d43c + ((uint)pbVar14 & (uint)pbVar17) * 4;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        uVar5 = (uint)pbVar14 & (uint)pbVar17;
        piVar7 = (int *)*piVar28;
        while (piVar16 = piVar7, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
          uVar22 = piVar16[1] & (uint)pbVar17;
          if (uVar22 != uVar5) {
            if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar22 * 4) = piVar28;
            }
            else {
              *piVar28 = *piVar16;
              *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
              piVar16 = piVar28;
              uVar22 = uVar5;
            }
          }
          uVar5 = uVar22;
          piVar28 = piVar16;
          piVar7 = (int *)*piVar16;
        }
      }
LAB_0c8e4660:
      pbVar29 = pbVar15 + -1;
      uVar5 = (uint)pbVar15 & (uint)pbVar29;
      pbVar17 = (byte *)piVar19[1];
      pbVar14 = pbRam2013d43c;
joined_r0x0c8e2520:
      pbRam2013d43c = pbVar14;
      if (uVar5 == 0) {
        pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar29);
        goto LAB_0c8e467c;
      }
      if (pbVar15 <= pbVar17) {
        pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
      }
      piVar28 = *(int **)(pbVar14 + (int)pbVar17 * 4);
      if (piVar28 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar19 = (int)piRam2013d444;
      pbVar14 = pbRam2013d43c + (int)pbVar17 * 4;
      piRam2013d444 = piVar19;
      pbVar14[0] = 0x44;
      pbVar14[1] = 0xd4;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      if (*piVar19 != 0) {
        pbVar14 = *(byte **)(*piVar19 + 4);
        if (uVar5 == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar29);
        }
        else if (pbVar15 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
        }
        *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar19;
      }
    }
    else {
      pbVar29 = pbRam2013d440 + -1;
      uVar5 = (uint)pbRam2013d440 & (uint)pbVar29;
      *(byte **)(unaff_r7 + 0x18) = pbVar29;
      if (uVar5 == 0) {
        pbVar9 = (byte *)((uint)pbVar29 & (uint)pbVar17);
        puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        unaff_r5 = (byte *)*puVar6;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar19;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        do {
          pbVar29 = *(byte **)(unaff_r5 + 4);
          if (pbVar17 != pbVar29) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((pbVar9 != (byte *)((uint)pbVar29 & *(uint *)(unaff_r7 + 0x18))) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                pbVar29 = *(byte **)(unaff_r5 + 4);
              } while (pbVar17 != pbVar29);
            }
            else {
              do {
                if (pbVar15 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar15 * ((uint)pbVar29 / (uint)pbVar15));
                }
                if ((pbVar9 != pbVar29) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                goto LAB_0c8e24e0;
                pbVar29 = *(byte **)(unaff_r5 + 4);
              } while (pbVar17 != pbVar29);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar5 != *pbVar14 >> 1) goto LAB_0c8e24da;
            iVar8 = (int)piVar19 + 9;
FUN_0c8e4544:
            if (uVar5 == 0) goto LAB_0c8e254e;
            pbVar10 = (byte *)(iVar8 + -1);
            pbVar29 = unaff_r5 + 8;
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar29 != *pbVar10) break;
              if (unaff_r5 + (uVar5 - (int)pbVar29) + 8 == (byte *)0x0) goto LAB_0c8e254e;
            }
          }
          else {
            uVar5 = *(uint *)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e450e:
              if (uVar5 == piVar19[3]) {
                iVar8 = piVar19[4];
                if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                uVar24 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e24d2;
              }
            }
            else if (uVar5 == *pbVar14 >> 1) {
              uVar24 = *(undefined4 *)(unaff_r5 + 0x10);
              iVar8 = (int)piVar19 + 9;
LAB_0c8e24d2:
              iVar8 = FUN_0c130b48(uVar24,iVar8);
              if (iVar8 == 0) goto LAB_0c8e254e;
            }
          }
LAB_0c8e24da:
          unaff_r5 = *(byte **)unaff_r5;
        } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
        fVar33 = (float)(byte *)(uRam2013d448 + 1);
        fVar32 = (float)pbVar15 * fRam2013d44c;
        piVar19 = *(int **)(unaff_r7 + 0x14);
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        pbVar14 = (byte *)(uRam2013d448 + 1);
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4ad6;
        pbVar29 = *(byte **)(unaff_r7 + 0x18);
        uVar5 = (uint)pbVar15 & (uint)pbVar29;
        pbVar14 = pbRam2013d43c;
        goto joined_r0x0c8e2520;
      }
      pbVar9 = pbVar17;
      if (pbVar15 <= pbVar17) {
        pbVar9 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
      }
      puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar33 = (float)(uRam2013d448 + 1);
      fVar32 = (float)pbVar15 * fRam2013d44c;
      pbVar14 = pbRam2013d43c;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
        param_4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (param_4 < unaff_r4 + 1) {
          param_4 = unaff_r4 + 1;
        }
        pbVar14 = param_4 + -1;
        unaff_r4 = param_4;
        if (((uint)pbVar14 & (uint)param_4) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar15 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar15 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar15) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
      param_4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar5 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < param_4) {
        unaff_r4 = param_4;
      }
      if (unaff_r4 != (byte *)0x1) {
        pbVar14 = unaff_r4 + -1;
        if (((uint)pbVar14 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar15) && (pbVar14 = pbVar15 + -1, ((uint)pbVar14 & (uint)pbVar15) == 0))
      {
        param_4 = pbVar17;
        if ((byte *)0x1 < pbVar17) {
          pbVar14 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
          pbVar17 = (byte *)(1 << ((uint)pbVar14 & 0xff));
          if (unaff_r4 < pbVar17) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar17 <= unaff_r4) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4b64:
        pbVar17 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar14 = pbRam2013d43c;
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar17;
        if (bVar31) {
          FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
        }
        pbVar17 = (byte *)0x0;
        pbVar14 = pbRam2013d43c;
        pbRam2013d440 = unaff_r5;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar15 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar14 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar28 = piRam2013d444;
            pbVar15 = pbRam2013d43c + ((uint)pbVar14 & (uint)pbVar17) * 4;
            pbVar15[0] = 0x44;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar5 = (uint)pbVar14 & (uint)pbVar17;
            piVar7 = (int *)*piVar28;
            while (piVar16 = piVar7, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
              uVar22 = piVar16[1] & (uint)pbVar17;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar22 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                  piVar16 = piVar28;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              piVar28 = piVar16;
              piVar7 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            pbVar14 = pbRam2013d43c + iVar8;
            pbVar14[0] = 0;
            piVar28 = piRam2013d444;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r5 * 4 - iVar8 != 0);
          pbVar15 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar17 = unaff_r5 + -1;
            pbVar14 = (byte *)piRam2013d444[1];
            if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
            }
            pbVar17 = pbRam2013d43c + (int)pbVar14 * 4;
            pbVar17[0] = 0x44;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
LAB_0c8e4bca:
            pbVar17 = pbVar14;
            piVar7 = piVar28;
            piVar28 = (int *)*piVar7;
            pbVar15 = pbRam2013d440;
            if (piVar28 != (int *)0x0) {
              while( true ) {
                pbVar14 = (byte *)piVar28[1];
                if (unaff_r5 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
                }
                if (pbVar14 == pbVar17) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) == 0) break;
                *piVar7 = *piVar28;
                *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar28;
                piVar28 = (int *)*piVar7;
                pbVar15 = pbRam2013d440;
                if (piVar28 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar7;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
      if (unaff_r4 < pbVar17) {
LAB_0c8e4d84:
        bVar31 = pbVar15 <= pbVar17;
        unaff_r5 = pbVar17;
        pbVar15 = pbRam2013d440;
        if (bVar31) goto LAB_0c8e4660;
LAB_0c8e4b5c:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if (unaff_r5 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
LAB_0c8e5052:
      pbVar17 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar14 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar17,(int)pbRam2013d440 << 2);
        pbVar14 = pbRam2013d43c;
      }
      pbVar29 = (byte *)0xffffffff;
      pbVar17 = (byte *)piVar19[1];
      pbVar15 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
      uVar5 = 0;
      piVar28 = *(int **)(pbVar14 + (int)pbVar17 * 4);
      if (piVar28 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar19 = *piVar28;
      *piVar28 = (int)piVar19;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar27 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar27;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar27 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar27 != unaff_r7 + 0xc4);
  piVar19 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar19 + 2);
  piVar28 = (int *)*piVar19;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar19[4],piVar19[2] & 0xfffffffe);
      FUN_0c688864(piVar19,0x1c);
    }
    else {
      FUN_0c688864(piVar19,0x1c);
    }
    if (piVar28 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar28 + 2);
    piVar19 = piVar28;
    piVar28 = (int *)*piVar28;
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
  pbVar17 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar24 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar14 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar24;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar14 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar17 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar9 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar14 = unaff_r7 + 0x45;
      pbVar15 = pbVar9;
      pbVar29 = pbVar14;
      if ((byte *)0x3 < pbVar9) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar10 = pbVar9;
      pbVar15 = pbVar9;
      pbVar29 = pbVar14;
      if (pbVar9 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar9 == (byte *)0x3) {
        pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar9 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar9 = *(byte **)(unaff_r7 + 0x48);
      pbVar14 = *(byte **)(unaff_r7 + 0x4c);
      pbVar15 = pbVar9;
      pbVar29 = pbVar14;
      if (pbVar9 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar14 = pbVar29 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar29;
      pbVar10 = pbVar15;
      do {
        pbVar23 = pbVar9 + 4;
        pbVar10 = (byte *)((int)pbVar10 * 0x5bd1e995 ^
                          (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar9 = pbVar23;
      } while (pbVar23 != pbVar14);
      pbVar9 = (byte *)((uint)pbVar15 & 3);
      if (pbVar9 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar14[1] << 8);
LAB_0c8e2d5e:
      pbVar10 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar10) * 0x5bd1e995);
    }
    uVar5 = ((uint)pbVar10 ^ (uint)pbVar10 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar9 = pbRam2013d42c + -1;
      uVar5 = (uint)pbRam2013d42c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      if (uVar5 == 0) {
        pbVar10 = (byte *)((uint)unaff_r4 & (uint)pbVar9);
      }
      else {
        pbVar10 = unaff_r4;
        if (pbVar17 <= unaff_r4) {
          pbVar10 = unaff_r4 + -((int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17));
        }
      }
      pbVar14 = (byte *)((int)pbVar10 << 2);
      piVar19 = *(int **)(pbRam2013d428 + (int)pbVar10 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar14;
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar29;
        do {
          pbVar29 = (byte *)piVar19[1];
          if (unaff_r4 == pbVar29) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar19 + 2);
          }
          else {
            pbVar14 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar14 != (byte *)0x0) {
              do {
                if (pbVar17 <= pbVar29) {
                  pbVar14 = (byte *)((uint)pbVar29 / (uint)pbVar17);
                  pbVar29 = pbVar29 + -((int)pbVar17 * (int)pbVar14);
                }
                if ((pbVar10 != pbVar29) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar29 = (byte *)piVar19[1];
              } while (unaff_r4 != pbVar29);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar10 != (byte *)((uint)pbVar9 & (uint)pbVar29)) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar29 = (byte *)piVar19[1];
            } while (unaff_r4 != pbVar29);
            bVar1 = *(byte *)(piVar19 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar19[3] == pbVar15) &&
               (pbVar14 = pbVar15, iVar8 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x1c))
               , iVar8 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar15 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar23 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar29 = (byte *)(piVar19 + 2);
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar23 = pbVar23 + 1;
              pbVar14 = (byte *)(uint)*pbVar23;
              if ((byte *)(uint)*pbVar29 != pbVar14) break;
              pbVar14 = (byte *)((int)(piVar19 + 2) + -(int)pbVar29);
              if (pbVar14 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      param_4 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar14 = (byte *)((int)param_4 << 0x1f);
      if ((int)pbVar14 < 0) {
        uVar5 = *(uint *)(unaff_r7 + 0x48);
        uVar24 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar5 < 0xb) {
          unaff_r5[8] = (byte)(uVar5 << 1);
          pbVar14 = unaff_r5 + 9;
        }
        else {
          cVar30 = (int)(uVar5 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar24;
          if (0xffffffef < uVar5) goto LAB_0c8e57c2;
          uVar22 = uVar5 + 0x10 & 0xfffffff0;
          pbVar14 = (byte *)FUN_0c689664(uVar22);
          *(byte **)(unaff_r5 + 0x10) = pbVar14;
          uVar24 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar22 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar5;
        }
        func_0x0ca00680(pbVar14,uVar24,uVar5 + 1);
      }
      else {
        uVar24 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar26 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar24;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar26;
      }
      uVar24 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar24;
    }
    fVar32 = fRam2013d438;
    fVar34 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar17 * fRam2013d438;
    pbVar14 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = unaff_r4;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (pbVar17 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar8 = *(int *)(unaff_r7 + 0x24);
      pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar6 = *(undefined4 **)(pbVar15 + iVar8);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar14 = (byte *)*puVar6;
      *(byte **)unaff_r5 = pbVar14;
      *puVar6 = unaff_r5;
    }
    else {
      pbVar15 = (byte *)((int)pbVar17 * 2);
      if (pbVar17 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e2ff4:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar29 < pbVar15) {
        pbVar29 = pbVar15;
      }
      if (pbVar29 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar29 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar14 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar29 = (byte *)0x2;
          pbVar17 = pbRam2013d428;
          pbRam2013d428 = pbVar14;
LAB_0c8e303e:
          FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar14;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbVar29 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar8 = 4;
        do {
          pbVar14 = pbRam2013d428 + iVar8;
          pbVar14[0] = 0;
          pbVar17 = pbRam2013d430;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar29 * 4 != iVar8);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar15 = pbVar29 + -1;
          pbVar14 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar15 & (uint)pbVar29) != 0) {
            if (pbVar29 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
            }
            pbVar15 = pbRam2013d428 + (int)pbVar14 * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            pbVar15 = *(byte **)pbVar17;
joined_r0x0c8e309a:
            if (pbVar15 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar15 + 4);
                if (pbVar29 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar29 * ((uint)pbVar9 / (uint)pbVar29));
                }
                if (pbVar9 != pbVar14) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar17;
                }
                pbVar10 = *(byte **)pbVar15;
                pbVar14 = pbVar9;
                pbVar17 = pbVar15;
                pbVar15 = pbVar10;
                if (pbVar10 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar29 = pbRam2013d430;
          pbVar17 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar15) * 4;
          pbVar17[0] = 0x30;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          uVar5 = (uint)pbVar14 & (uint)pbVar15;
          pbVar14 = *(byte **)pbVar29;
          while (pbVar17 = pbVar14, pbVar17 != (byte *)0x0) {
            while (uVar22 = (uint)pbVar15 & *(uint *)(pbVar17 + 4), uVar22 != uVar5) {
              if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
                break;
              }
              *(undefined4 *)pbVar29 = *(undefined4 *)pbVar17;
              *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar17;
              pbVar17 = *(byte **)pbVar29;
              if (pbVar17 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar5 = uVar22;
            pbVar29 = pbVar17;
            pbVar14 = *(byte **)pbVar17;
          }
        }
      }
      else {
        param_4 = pbVar29 + -1;
        if (((uint)param_4 & (uint)pbVar29) != 0) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
        }
        if (pbRam2013d42c < pbVar29) {
          cVar30 = (int)(pbVar29 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
          pbVar14 = (byte *)FUN_0c689664((int)pbVar29 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d428 = pbVar14;
          if (bVar31) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar14 = pbRam2013d428;
          pbRam2013d42c = pbVar29;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          if (pbVar29 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = (byte *)0x0;
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar17 = pbRam2013d42c;
          if (pbVar29 < pbRam2013d42c) {
            fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar15 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (param_4 = pbRam2013d42c + -1, ((uint)param_4 & (uint)pbRam2013d42c) != 0)) {
              pbVar15 = (byte *)FUN_0c14b6ec();
              if (pbVar29 < pbVar15) {
LAB_0c8e3842:
                pbVar29 = pbVar15;
                if (pbVar17 <= pbVar15) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar17 = pbRam2013d428;
                if (pbVar29 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbRam2013d428 = pbVar29;
                  }
                  else {
                    pbRam2013d428 = pbVar29;
                    FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
                    pbVar15 = pbRam2013d428;
                  }
                  iVar8 = (int)unaff_r4 << 2;
                  pbVar17 = (byte *)0x0;
                  pbRam2013d42c = pbVar29;
                  *(int *)(unaff_r7 + 0x24) = iVar8;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar30 = (int)(pbVar29 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar15) {
                param_4 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                pbVar15 = (byte *)(1 << ((uint)param_4 & 0xff));
                if (pbVar29 < pbVar15) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar15 <= pbVar29) goto LAB_0c8e413a;
              pbVar29 = (byte *)0x1;
            }
            pbVar17 = (byte *)FUN_0c689664((int)pbVar29 * 4);
            pbVar14 = pbRam2013d428;
            bVar31 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar17;
            if (bVar31) {
              FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
            }
            pbVar14 = pbRam2013d428;
            pbRam2013d42c = pbVar29;
            pbVar14[0] = 0;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            if (pbVar29 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar17 = (byte *)0x0;
                pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar29 = pbRam2013d430;
                pbVar15 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar17) * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar5 = (uint)pbVar14 & (uint)pbVar17;
                pbVar14 = *(byte **)pbVar29;
                while (pbVar15 = pbVar14, pbVar15 != (byte *)0x0) {
                  uVar22 = (uint)pbVar17 & *(uint *)(pbVar15 + 4);
                  if (uVar22 != uVar5) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar29;
                    }
                    else {
                      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar15;
                      *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
                      uVar22 = uVar5;
                      pbVar15 = pbVar29;
                    }
                  }
                  uVar5 = uVar22;
                  pbVar29 = pbVar15;
                  pbVar14 = *(byte **)pbVar15;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar14 = pbRam2013d428 + iVar8;
                pbVar14[0] = 0;
                pbVar15 = pbRam2013d430;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)pbVar29 * 4 != iVar8);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar17 = pbVar29 + -1;
                pbVar14 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar17 & (uint)pbVar29) == 0) goto LAB_0c8e5482;
                if (pbVar29 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar29 * ((uint)pbVar14 / (uint)pbVar29));
                }
                pbVar17 = pbRam2013d428 + (int)pbVar14 * 4;
                pbVar17[0] = 0x30;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                pbVar17 = *(byte **)pbVar15;
                while (pbVar9 = pbVar17, pbVar9 != (byte *)0x0) {
                  pbVar10 = *(byte **)(pbVar9 + 4);
                  if (pbVar29 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar29 * ((uint)pbVar10 / (uint)pbVar29));
                  }
                  if (pbVar10 != pbVar14) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar15;
                    }
                    else {
                      *(undefined4 *)pbVar15 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar9;
                      pbVar10 = pbVar14;
                      pbVar9 = pbVar15;
                    }
                  }
                  pbVar14 = pbVar10;
                  pbVar15 = pbVar9;
                  pbVar17 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar17 = pbRam2013d42c;
      pbVar15 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar8 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar8;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar8 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      puVar6 = *(undefined4 **)(pbVar15 + iVar8);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      pbVar14 = *(byte **)(unaff_r7 + 0x24);
      pbVar15 = pbVar15 + (int)pbVar14;
      pbRam2013d430 = unaff_r5;
      pbVar15[0] = 0x30;
      pbVar29 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar14 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
        }
        else if (pbVar17 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar14 * 4) = unaff_r5;
        pbVar14 = pbVar29;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar15 = pbRam2013d428 + (int)pbVar17 * 4;
      pbVar15[0] = 0;
      pbVar29 = pbRam2013d430;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      pbVar17 = pbVar17 + 1;
    } while (pbVar14 != pbVar17);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar29 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar17 = pbVar29 + 8;
    FUN_0c15daf8(pbVar17,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar29[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar29[8] << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar29 + 0xc);
      pbVar15 = *(byte **)(pbVar29 + 0x10);
    }
    else {
      pbVar9 = (byte *)(uint)(pbVar29[8] >> 1);
      pbVar15 = pbVar29 + 9;
    }
    puVar6 = *(undefined4 **)pbVar29;
    pbVar14 = pbVar15;
    unaff_r5 = pbVar9;
    if ((byte *)0x3 < pbVar9) {
      pbVar10 = pbVar15;
      pbVar23 = pbVar9;
      do {
        pbVar14 = pbVar10 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar10 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar10 = pbVar14;
      } while (pbVar14 != pbVar15 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar9 & 3);
      pbVar15 = pbVar15 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar23;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
      pbVar14 = (byte *)0x5bd1e995;
      pbVar9 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar5 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    *(byte **)(pbVar29 + 4) = pbVar15;
    pbVar9 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar32 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar17 = unaff_r4 + 1;
      }
      else {
        pbVar17 = (byte *)0x1;
      }
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < pbVar17) {
        unaff_r4 = pbVar17;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar9) {
          unaff_r4 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar14 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar17 = pbRam2013d428;
          pbRam2013d428 = pbVar14;
LAB_0c8e27fa:
          FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar14;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar8 = 4;
        do {
          pbVar14 = pbRam2013d428 + iVar8;
          pbVar14[0] = 0;
          pbVar15 = pbRam2013d430;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r4 * 4 - iVar8 != 0);
        pbVar9 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar17 = unaff_r4 + -1;
          pbVar14 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar17 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)unaff_r4 * ((uint)pbVar14 / (uint)unaff_r4));
          }
          pbVar17 = pbRam2013d428 + (int)pbVar14 * 4;
          pbVar17[0] = 0x30;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          pbVar17 = *(byte **)pbVar15;
          while (pbVar10 = pbVar17, pbVar9 = pbRam2013d42c, pbVar10 != (byte *)0x0) {
            while( true ) {
              pbVar9 = *(byte **)(pbVar10 + 4);
              if (unaff_r4 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r4 * ((uint)pbVar9 / (uint)unaff_r4));
              }
              if (pbVar9 == pbVar14) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) break;
              *(undefined4 *)pbVar15 = *(undefined4 *)pbVar10;
              *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar10;
              pbVar10 = *(byte **)pbVar15;
              pbVar9 = pbRam2013d42c;
              if (pbVar10 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar15;
LAB_0c8e2882:
            pbVar14 = pbVar9;
            pbVar15 = pbVar10;
            pbVar17 = *(byte **)pbVar10;
          }
        }
      }
      else {
LAB_0c8e27d6:
        param_4 = unaff_r4 + -1;
        if (((uint)param_4 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar9 = pbRam2013d42c;
        }
        if (pbVar9 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar14 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d428 = pbVar14;
          if (bVar31) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar17 = (byte *)0x0;
          pbVar14 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar10 = pbRam2013d430;
            pbVar15 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar17) * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar5 = (uint)pbVar14 & (uint)pbVar17;
            pbVar14 = *(byte **)pbVar10;
            while (pbVar15 = pbVar14, pbVar9 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar15 + 4) & (uint)pbVar17;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar10;
                }
                else {
                  *(undefined4 *)pbVar10 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
                  pbVar15 = pbVar10;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              pbVar10 = pbVar15;
              pbVar14 = *(byte **)pbVar15;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar14 = pbRam2013d42c + -1;
    uVar5 = (uint)pbRam2013d42c & (uint)pbVar14;
    *(byte **)(unaff_r7 + 0x24) = pbVar14;
    pbVar10 = pbRam2013d428;
    if (uVar5 == 0) {
      pbVar23 = (byte *)((uint)pbVar14 & (uint)pbVar15);
    }
    else {
      pbVar23 = pbVar15;
      if (pbVar9 <= pbVar15) {
        pbVar23 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar29;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar6;
      *(byte **)(unaff_r7 + 0x18) = pbVar14;
      *(byte **)(unaff_r7 + 0x14) = pbVar10;
      do {
        pbVar14 = *(byte **)(unaff_r5 + 4);
        if (pbVar15 != pbVar14) {
          if (uVar5 == 0) {
            do {
              if ((pbVar23 != (byte *)((uint)pbVar14 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar14 = *(byte **)(unaff_r5 + 4);
            } while (pbVar15 != pbVar14);
          }
          else {
            do {
              if (pbVar9 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar9 * ((uint)pbVar14 / (uint)pbVar9));
              }
              if ((pbVar23 != pbVar14) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar14 = *(byte **)(unaff_r5 + 4);
            } while (pbVar15 != pbVar14);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar14 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar14 != (byte *)(uint)(*pbVar17 >> 1)) goto LAB_0c8e276a;
          pbVar10 = pbVar29 + 9;
LAB_0c8e356a:
          if (pbVar14 != (byte *)0x0) {
            pbVar10 = pbVar10 + -1;
            pbVar21 = unaff_r5 + 8;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar21 != *pbVar10) break;
              if (unaff_r5 + (int)(pbVar14 + (8 - (int)pbVar21)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar14 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar14 == *(byte **)(pbVar29 + 0xc)) {
            pbVar10 = *(byte **)(pbVar29 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar24 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar14 == (byte *)(uint)(*pbVar17 >> 1)) {
          uVar24 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar10 = pbVar29 + 9;
LAB_0c8e2760:
          iVar8 = FUN_0c130b48(uVar24,pbVar10);
          if (iVar8 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      pbVar14 = *(byte **)(unaff_r7 + 0x18);
      pbVar29 = *(byte **)(unaff_r7 + 0x1c);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar10 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar32 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar9 * fRam2013d438;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
LAB_0c8e289a:
      if (uVar5 == 0) goto LAB_0c8e3bd2;
      if (pbVar9 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
      }
      puVar18 = *(undefined4 **)(pbVar10 + (int)pbVar15 * 4);
    }
    else {
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      param_4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < param_4) {
        unaff_r4 = param_4;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (param_4 = pbVar9 + -1, ((uint)param_4 & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar17) {
          param_4 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
          pbVar15 = (byte *)(1 << ((uint)param_4 & 0xff));
          if (unaff_r4 < pbVar15) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar17 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar17 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar14 = pbRam2013d428;
        bVar31 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar17;
        if (bVar31) {
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
        }
        pbVar17 = (byte *)0x0;
        pbVar14 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar10 = pbRam2013d430;
            pbVar15 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar17) * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar5 = (uint)pbVar14 & (uint)pbVar17;
            pbVar14 = *(byte **)pbVar10;
            while (pbVar15 = pbVar14, pbVar9 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar15 + 4) & (uint)pbVar17;
              if (uVar22 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar10;
                }
                else {
                  *(undefined4 *)pbVar10 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
                  pbVar15 = pbVar10;
                  uVar22 = uVar5;
                }
              }
              uVar5 = uVar22;
              pbVar10 = pbVar15;
              pbVar14 = *(byte **)pbVar15;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            pbVar14 = pbRam2013d428 + iVar8;
            pbVar14[0] = 0;
            pbVar15 = pbRam2013d430;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r5 * 4 - iVar8 != 0);
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = unaff_r5 + -1;
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
            }
            pbVar17 = pbRam2013d428 + (int)pbVar14 * 4;
            pbVar17[0] = 0x30;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            pbVar17 = *(byte **)pbVar15;
            while (pbVar10 = pbVar17, pbVar9 = pbRam2013d42c, pbVar10 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar10 + 4);
              if (unaff_r5 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
              }
              if (pbVar9 != pbVar14) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar15;
                }
                else {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar10;
                  *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar10;
                  pbVar10 = pbVar15;
                  pbVar9 = pbVar14;
                }
              }
              pbVar14 = pbVar9;
              pbVar15 = pbVar10;
              pbVar17 = *(byte **)pbVar10;
            }
          }
        }
LAB_0c8e288c:
        pbVar14 = pbVar9 + -1;
        pbVar15 = *(byte **)(pbVar29 + 4);
        uVar5 = (uint)pbVar9 & (uint)pbVar14;
        pbVar10 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar15 = (byte *)FUN_0c14b6ec(pbVar17);
      pbVar17 = param_4;
      if (unaff_r4 < pbVar15) {
LAB_0c8e4442:
        bVar31 = pbVar9 <= pbVar15;
        unaff_r5 = pbVar15;
        pbVar9 = pbRam2013d42c;
        if (bVar31) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar15 = pbRam2013d428;
      param_4 = pbVar17;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar10 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        pbVar10 = pbRam2013d428;
      }
      pbVar9 = (byte *)0x0;
      pbVar14 = (byte *)0xffffffff;
      pbVar15 = *(byte **)(pbVar29 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar14);
      puVar18 = *(undefined4 **)(pbVar10 + (int)pbVar15 * 4);
      uVar5 = 0;
    }
    if (puVar18 == (undefined4 *)0x0) {
      *(byte **)pbVar29 = pbRam2013d430;
      pbVar17 = pbRam2013d428 + (int)pbVar15 * 4;
      pbRam2013d430 = pbVar29;
      pbVar17[0] = 0x30;
      pbVar15 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)pbVar29 != 0) {
        pbVar17 = *(byte **)(*(int *)pbVar29 + 4);
        if (uVar5 == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar14);
        }
        else if (pbVar9 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar9 * ((uint)pbVar17 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar29;
        pbVar14 = pbVar15;
      }
    }
    else {
      pbVar14 = (byte *)*puVar18;
      *(byte **)pbVar29 = pbVar14;
      *puVar18 = pbVar29;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar6 != (undefined4 *)0x0) {
      pbVar14 = (byte *)(uint)*(byte *)(puVar6 + 2);
      puVar18 = (undefined4 *)*puVar6;
      if ((int)pbVar14 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar6,0x1c), puVar6 = puVar18, puVar18 != (undefined4 *)0x0) {
        while( true ) {
          pbVar14 = (byte *)(uint)*(byte *)(puVar6 + 2);
          puVar18 = (undefined4 *)*puVar6;
          if (-1 < (int)pbVar14 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
          FUN_0c688864(puVar6,0x1c);
          puVar6 = puVar18;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar17 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar27 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar14 = pbRam2013d420 + 0x10;
      puVar27 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar17;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar27;
    }
    func_0x0ca00680(puVar27,uVar5,pbVar17 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar17;
    puVar20[2] = uVar5;
  }
  pbVar14 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar17 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar27 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar14 = pbRam2013d420 + 0x10;
      puVar27 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar17;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar27;
    }
    func_0x0ca00680(puVar27,uVar5,pbVar17 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar17;
    puVar20[2] = uVar5;
  }
  uVar24 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar24);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar17 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  pbVar14 = (byte *)((int)param_4 << 0x1f);
  if ((int)pbVar14 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar27 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar13 = iRam0000001f;
        pbVar17 = pbRam0000001b;
        uVar5 = uRam00000017;
        iVar8 = iRam00000013;
        if (cVar30 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar8;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar13;
        if (iVar13 != 0) {
          uVar22 = *(uint *)(pbVar17 + 4);
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar22 = uVar22 & uVar5 - 1;
          }
          else if (uVar5 <= uVar22) {
            uVar22 = uVar22 - uVar5 * (uVar22 / uVar5);
          }
          *(byte ***)(iVar8 + uVar22 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar5 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar5 = uVar5 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar5) {
              uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
          }
        }
        if (pbVar17 != (byte *)0x0) {
          param_4 = pbVar17 + 8;
          unaff_r5 = *(byte **)pbVar17;
          unaff_r7 = auStack_28;
          puVar27 = auStack_28;
          if ((int)((uint)pbVar17[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar17,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              param_4 = unaff_r5 + 8;
              pbVar14 = (byte *)(uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar17 = unaff_r4;
              puVar27 = unaff_r7;
              if (-1 < (int)pbVar14 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar27;
              FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar17,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar8 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar8 != 0) {
          FUN_0c688864(iVar8,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar14 = pbRam2013d420 + 0x10;
      puVar27 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar17;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar27;
    }
    func_0x0ca00680(puVar27,uVar5,pbVar17 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar17;
    puVar20[2] = uVar5;
  }
  uVar24 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar24);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


