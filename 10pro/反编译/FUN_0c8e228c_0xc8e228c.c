// FUN_0c8e228c @ 0xc8e228c  (thumb)

void FUN_0c8e228c(undefined4 param_1,undefined4 param_2,byte *param_3)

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
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *unaff_r4;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  int *piVar28;
  undefined1 *unaff_r7;
  char in_ZR;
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
  
  if (in_ZR == '\0') {
    pbVar26 = *(byte **)(unaff_r4 + 4);
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar16 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
joined_r0x0c8e29f4:
    pbVar8 = pbVar26;
    if (pbVar26 != (byte *)0x0) {
      pbVar17 = pbVar26 + -1;
      param_3 = (byte *)((uint)pbVar26 & (uint)pbVar17);
      if (param_3 == (byte *)0x0) {
        pbVar25 = (byte *)((uint)pbVar16 & (uint)pbVar17);
      }
      else {
        pbVar25 = pbVar16;
        if (pbVar26 <= pbVar16) {
          pbVar25 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
        }
      }
      pbVar8 = (byte *)((int)pbVar25 << 2);
      piVar22 = *(int **)(*(int *)unaff_r4 + (int)pbVar25 * 4);
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar16 == (byte *)piVar22[1]) {
              param_3 = (byte *)piVar22[2];
              if (pbVar16 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar22[1] & (uint)pbVar17);
              if (pbVar25 != param_3) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar22[1];
            if (pbVar16 == param_3) {
              param_3 = (byte *)piVar22[2];
              if (pbVar16 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar26 <= param_3) {
                param_3 = param_3 + -((int)pbVar26 * ((uint)param_3 / (uint)pbVar26));
              }
              if (pbVar25 != param_3) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    pbVar17 = (byte *)(piVar22 + 2);
    if (pbVar17 != (byte *)0x0) {
      piVar22[2] = puVar5[-7];
      piVar22[4] = puVar5[-5];
      piVar22[3] = puVar5[-6];
      if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
        param_3 = (byte *)puVar5[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)param_3 << 1);
          iVar10 = (int)piVar22 + 0x15;
        }
        else {
          cVar29 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar17;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar23 = *(uint *)(unaff_r7 + 0x20);
          pbVar17 = *(byte **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar17 + 0x10) = param_3;
          *(int *)(pbVar17 + 0x14) = iVar10;
          *(uint *)(pbVar17 + 0xc) = uVar23 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar17;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        pbVar17 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar10 = puVar5[-3];
        iVar14 = puVar5[-2];
        piVar22[5] = puVar5[-4];
        piVar22[6] = iVar10;
        piVar22[7] = iVar14;
      }
      param_3 = (byte *)(uint)*(byte *)(puVar5 + -1);
      pbVar17[0x18] = *(byte *)(puVar5 + -1);
    }
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)pbVar26 * fVar31;
    piVar22[1] = (int)pbVar16;
    *piVar22 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar26 == (byte *)0x0) {
        pbVar8 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
      iVar10 = *(int *)unaff_r4;
LAB_0c8e2ad0:
      puVar19 = *(undefined4 **)(pbVar8 + iVar10);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      param_3 = (byte *)*puVar19;
      *piVar22 = (int)param_3;
      *puVar19 = piVar22;
    }
    else {
      pbVar8 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar8 = pbVar8 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar8 = pbVar8 + 1;
      }
LAB_0c8e33fe:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar25 < pbVar8) {
        pbVar25 = pbVar8;
      }
      if (pbVar25 == (byte *)0x1) {
        pbVar26 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < pbVar26) {
          pbVar25 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar19;
        if (iVar10 != 0) {
          pbVar25 = (byte *)0x2;
          goto LAB_0c8e3446;
        }
        *puVar19 = 0;
        pbVar25 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e3460:
        iVar10 = 4;
        do {
          param_3 = *(byte **)unaff_r4;
          pbVar26 = param_3 + iVar10;
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)pbVar25 * 4);
        piVar13 = *(int **)(unaff_r4 + 8);
        if (piVar13 != (int *)0x0) {
          param_3 = pbVar25 + -1;
          pbVar26 = (byte *)piVar13[1];
          if (((uint)param_3 & (uint)pbVar25) != 0) {
            if (pbVar25 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar25 * ((uint)pbVar26 / (uint)pbVar25));
            }
            param_3 = (byte *)0x0;
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar26 * 4) = 0x2013d458;
            piVar7 = (int *)*piVar13;
joined_r0x0c8e3498:
            if (piVar7 != (int *)0x0) {
              do {
                pbVar8 = (byte *)piVar7[1];
                if (pbVar25 <= pbVar8) {
                  param_3 = (byte *)((uint)pbVar8 / (uint)pbVar25);
                  pbVar8 = pbVar8 + -((int)pbVar25 * (int)param_3);
                }
                if (pbVar8 != pbVar26) {
                  param_3 = *(byte **)unaff_r4;
                  if (*(int *)(param_3 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(param_3 + (int)pbVar8 * 4) = piVar13;
                }
                piVar28 = (int *)*piVar7;
                pbVar26 = pbVar8;
                piVar13 = piVar7;
                piVar7 = piVar28;
                if (piVar28 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e0;
          }
LAB_0c8e3ee6:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)param_3) * 4) = 0x2013d458;
          uVar23 = (uint)pbVar26 & (uint)param_3;
          piVar7 = (int *)*piVar13;
          while (piVar28 = piVar7, piVar28 != (int *)0x0) {
            uVar24 = piVar28[1] & (uint)param_3;
            if (uVar24 != uVar23) {
              if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar28;
                *piVar28 = **(int **)(*(int *)unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4) = piVar28;
                uVar24 = uVar23;
                piVar28 = piVar13;
              }
            }
            uVar23 = uVar24;
            piVar13 = piVar28;
            piVar7 = (int *)*piVar28;
          }
        }
LAB_0c8e34e0:
        pbVar26 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar17 = pbVar25 + -1;
        if (((uint)pbVar17 & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
        }
        pbVar26 = *(byte **)(unaff_r4 + 4);
        if (pbVar26 < pbVar25) {
          cVar29 = (int)(pbVar25 + -0x40000000) < 0;
          if (pbVar25 < (byte *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)pbVar25 << 2);
            iVar10 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar19;
            if (iVar10 != 0) {
LAB_0c8e3446:
              FUN_0c688864(iVar10,*(int *)(unaff_r4 + 4) << 2);
              puVar19 = *(undefined4 **)unaff_r4;
            }
            param_3 = (byte *)0x0;
            *(byte **)(unaff_r4 + 4) = pbVar25;
            *puVar19 = 0;
            if (pbVar25 != (byte *)0x1) goto LAB_0c8e3460;
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              param_3 = (byte *)0x0;
              pbVar26 = (byte *)piVar13[1];
              goto LAB_0c8e3ee6;
            }
            goto LAB_0c8e34e0;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e3854:
        pbVar17 = pbVar25;
        if (pbVar17 < pbVar26) {
          fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((pbVar26 < (byte *)0x3) || (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0)) {
            pbVar8 = (byte *)FUN_0c14b6ec();
            if (pbVar17 < pbVar8) {
LAB_0c8e396e:
              pbVar17 = pbVar8;
              if (pbVar26 <= pbVar8) goto LAB_0c8e34e0;
            }
            else {
LAB_0c8e41f4:
              if (pbVar17 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar10 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                pbVar26 = (byte *)0x0;
                pbVar8 = (byte *)((int)pbVar16 << 2);
                goto LAB_0c8e2ad0;
              }
            }
LAB_0c8e389a:
            cVar29 = (int)(pbVar17 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar17) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar8) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
              pbVar8 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar17 < pbVar8) goto LAB_0c8e396e;
              goto LAB_0c8e389a;
            }
            if (pbVar8 <= pbVar17) goto LAB_0c8e41f4;
            pbVar17 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar17;
          puVar19 = (undefined4 *)FUN_0c689664((int)pbVar17 * 4);
          iVar10 = *(int *)unaff_r4;
          pbVar26 = *(byte **)(unaff_r7 + 0x24);
          *(undefined4 **)unaff_r4 = puVar19;
          if (iVar10 == 0) {
            *(byte **)(unaff_r4 + 4) = pbVar26;
          }
          else {
            iVar14 = *(int *)(unaff_r4 + 4);
            *(byte **)(unaff_r7 + 0x24) = pbVar26;
            FUN_0c688864(iVar10,iVar14 << 2);
            pbVar26 = *(byte **)(unaff_r7 + 0x24);
            puVar19 = *(undefined4 **)unaff_r4;
            *(byte **)(unaff_r4 + 4) = pbVar26;
          }
          param_3 = (byte *)0x0;
          *puVar19 = 0;
          if (pbVar26 == (byte *)0x1) {
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              pbVar8 = (byte *)piVar13[1];
              goto LAB_0c8e5558;
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)pbVar17 * 4 - iVar10 != 0);
            piVar13 = *(int **)(unaff_r4 + 8);
            if (piVar13 != (int *)0x0) {
              param_3 = pbVar26 + -1;
              pbVar8 = (byte *)piVar13[1];
              if (((uint)param_3 & (uint)pbVar26) != 0) {
                if (pbVar26 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar26 * ((uint)pbVar8 / (uint)pbVar26));
                }
                param_3 = *(byte **)unaff_r4;
                pbVar17 = param_3 + (int)pbVar8 * 4;
                pbVar17[0] = 0x58;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                piVar7 = (int *)*piVar13;
joined_r0x0c8e390e:
                if (piVar7 != (int *)0x0) {
                  do {
                    param_3 = (byte *)piVar7[1];
                    if (pbVar26 <= param_3) {
                      param_3 = param_3 + -((int)pbVar26 * ((uint)param_3 / (uint)pbVar26));
                    }
                    if (param_3 != pbVar8) {
                      if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                      *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar13;
                    }
                    piVar28 = (int *)*piVar7;
                    piVar13 = piVar7;
                    piVar7 = piVar28;
                    pbVar8 = param_3;
                    if (piVar28 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e34e0;
              }
LAB_0c8e5558:
              *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar8 & (uint)param_3) * 4) = 0x2013d458;
              uVar23 = (uint)pbVar8 & (uint)param_3;
              piVar7 = (int *)*piVar13;
              while (piVar28 = piVar7, piVar28 != (int *)0x0) {
                uVar24 = piVar28[1] & (uint)param_3;
                if (uVar23 != uVar24) {
                  if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar28;
                    *piVar28 = **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar24 * 4) = (int)piVar28;
                    piVar28 = piVar13;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                piVar13 = piVar28;
                piVar7 = (int *)*piVar28;
              }
            }
          }
          goto LAB_0c8e34e0;
        }
      }
      iVar10 = *(int *)unaff_r4;
      if (((uint)(pbVar26 + -1) & (uint)pbVar26) == 0) {
        pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar26 + -1));
LAB_0c8e35c4:
        pbVar8 = (byte *)((int)pbVar16 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar16 < pbVar26) goto LAB_0c8e35c4;
      pbVar8 = (byte *)(((int)pbVar16 - (int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26)) * 4);
      puVar19 = *(undefined4 **)(pbVar8 + iVar10);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      iVar14 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar22;
      *piVar22 = iVar14;
      pbVar8 = pbVar8 + iVar10;
      pbVar8[0] = 0x58;
      pbVar8[1] = 0xd4;
      pbVar8[2] = 0x13;
      pbVar8[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar16 = *(byte **)(*piVar22 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
        }
        param_3 = *(byte **)unaff_r4;
        *(int **)(param_3 + (int)pbVar16 * 4) = piVar22;
      }
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    if (puVar5 != (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2a4a;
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
  pbVar26 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar15;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar26 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar26 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar26[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar24 = *(uint *)(pbVar26 + 3);
    pbVar26 = *(byte **)(pbVar26 + 7);
    uVar23 = uVar24;
    if (uVar24 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar16 = pbVar26 + (uVar24 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar26;
    uVar12 = uVar24;
    do {
      pbVar17 = pbVar8 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar17;
    } while (pbVar17 != pbVar16);
    uVar23 = uVar24 & 3;
    if (uVar23 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar23 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar16[2] << 0x10 ^ (uint)pbVar16[1] << 8;
    }
    else if (uVar23 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar16 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar16 = pbRam2013d440;
      uVar23 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar23 ^ uVar23 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar8 = pbRam2013d440 + -1;
        uVar23 = (uint)pbRam2013d440 & (uint)pbVar8;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        if (uVar23 == 0) {
          pbVar17 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
        }
        else {
          pbVar17 = unaff_r4;
          if (pbVar16 <= unaff_r4) {
            pbVar17 = unaff_r4 + -((int)pbVar16 * ((uint)unaff_r4 / (uint)pbVar16));
          }
        }
        piVar22 = *(int **)(pbRam2013d43c + (int)pbVar17 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar17 << 2;
        if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar8;
          *(byte **)(unaff_r7 + 0x14) = pbVar26;
          do {
            pbVar26 = (byte *)piVar22[1];
            if (unaff_r4 != pbVar26) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar17 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar26 = (byte *)piVar22[1];
                } while (unaff_r4 != pbVar26);
              }
              else {
                do {
                  if (pbVar16 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar16 * ((uint)pbVar26 / (uint)pbVar16));
                  }
                  if ((pbVar17 != pbVar26) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar26 = (byte *)piVar22[1];
                } while (unaff_r4 != pbVar26);
              }
            }
            bVar1 = *(byte *)(piVar22 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar22[3] == uVar24) &&
                 (iVar10 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x14),uVar24),
                 iVar10 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar24 == bVar1 >> 1) {
              if (uVar24 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar13 = piVar22 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar13 != *pcVar11) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar22 = (int *)FUN_0c689664(0x1c);
      pbVar26 = (byte *)(piVar22 + 2);
      if (pbVar26 != (byte *)0x0) {
        param_3 = *(byte **)(unaff_r7 + 0x24);
        pbVar17 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar17 < 0) {
          uVar23 = *(uint *)(param_3 + 3);
          uVar6 = *(undefined4 *)(param_3 + 7);
          if (uVar23 < 0xb) {
            *(char *)(piVar22 + 2) = (char)(uVar23 << 1);
            iVar10 = (int)piVar22 + 9;
          }
          else {
            cVar29 = (int)(uVar23 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar23) goto LAB_0c8e57c2;
            uVar24 = uVar23 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar24;
            iVar10 = FUN_0c689664(uVar24);
            uVar24 = *(uint *)(unaff_r7 + 0x18);
            piVar22[4] = iVar10;
            piVar22[2] = uVar24 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar22[3] = uVar23;
          }
          func_0x0ca00680(iVar10,uVar6,uVar23 + 1);
        }
        else {
          iVar10 = *(int *)(param_3 + 3);
          iVar14 = *(int *)(param_3 + 7);
          *(undefined4 *)pbVar26 = *(undefined4 *)(param_3 + -1);
          piVar22[3] = iVar10;
          piVar22[4] = iVar14;
        }
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar22[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar22[6] = iVar10;
      }
      fVar31 = fRam2013d44c;
      fVar33 = (float)(uRam2013d448 + 1);
      fVar32 = (float)pbVar16 * fRam2013d44c;
      param_3 = (byte *)0x0;
      piVar22[1] = (int)unaff_r4;
      *piVar22 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar16 == (byte *)0x0) {
          pbVar8 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        pbVar8 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar13 = *(int **)(pbVar8 + iVar10);
        if (piVar13 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar22 = *piVar13;
        *piVar13 = (int)piVar22;
      }
      else {
        pbVar8 = (byte *)((int)pbVar16 * 2);
        if (pbVar16 < (byte *)0x3) {
          pbVar8 = pbVar8 + 1;
        }
        else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
          pbVar8 = pbVar8 + 1;
        }
LAB_0c8e314e:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar26 < pbVar8) {
          pbVar26 = pbVar8;
        }
        if (pbVar26 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar26 = (byte *)0x2;
            pbVar17 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar16 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar26 = (byte *)0x2;
            pbVar8 = pbRam2013d43c;
            pbRam2013d43c = pbVar16;
            goto LAB_0c8e3198;
          }
          pbVar26 = (byte *)0x2;
          pbRam2013d43c = pbVar16;
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar10 = 4;
          do {
            pbVar16 = pbRam2013d43c + iVar10;
            pbVar16[0] = 0;
            piVar13 = piRam2013d444;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar26 * 4 - iVar10 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar8 = pbVar26 + -1;
            pbVar16 = (byte *)piRam2013d444[1];
            if (((uint)pbVar8 & (uint)pbVar26) != 0) {
              if (pbVar26 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
              }
              pbVar8 = pbRam2013d43c + (int)pbVar16 * 4;
              pbVar8[0] = 0x44;
              pbVar8[1] = 0xd4;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
              piVar7 = (int *)*piVar13;
joined_r0x0c8e31f2:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar28 = piVar7;
                  pbVar8 = (byte *)piVar28[1];
                  if (pbVar26 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar26 * ((uint)pbVar8 / (uint)pbVar26));
                  }
                  if (pbVar8 != pbVar16) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar13;
                  }
                  piVar7 = (int *)*piVar28;
                  piVar13 = piVar28;
                  pbVar16 = pbVar8;
                  if ((int *)*piVar28 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            piVar13 = piRam2013d444;
            pbVar26 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar8) * 4;
            pbVar26[0] = 0x44;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar23 = (uint)pbVar16 & (uint)pbVar8;
            piVar7 = (int *)*piVar13;
            while (piVar28 = piVar7, piVar28 != (int *)0x0) {
              uVar24 = piVar28[1] & (uint)pbVar8;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar24 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar28;
                  *piVar28 = **(int **)(pbRam2013d43c + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar28;
                  piVar28 = piVar13;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar13 = piVar28;
              piVar7 = (int *)*piVar28;
            }
          }
        }
        else {
          pbVar17 = pbVar26 + -1;
          if (((uint)pbVar17 & (uint)pbVar26) != 0) {
            pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
          }
          if (pbRam2013d440 < pbVar26) {
            cVar29 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
            pbVar16 = (byte *)FUN_0c689664((int)pbVar26 << 2);
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbVar8 = pbRam2013d43c;
            pbRam2013d43c = pbVar16;
            if (bVar30) {
LAB_0c8e3198:
              FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
            }
            pbVar8 = (byte *)0x0;
            pbVar16 = pbRam2013d43c;
            pbRam2013d440 = pbVar26;
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            if (pbVar26 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar16 = (byte *)piRam2013d444[1];
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar16 = pbRam2013d440;
            if (pbVar26 < pbRam2013d440) {
              fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
              pbVar8 = pbVar26;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar17 = pbRam2013d440 + -1, ((uint)pbVar17 & (uint)pbRam2013d440) != 0)) {
                pbVar25 = (byte *)FUN_0c14b6ec();
                if (pbVar26 < pbVar25) {
LAB_0c8e370a:
                  pbVar8 = pbVar25;
                  if (pbVar16 <= pbVar25) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar16 = pbRam2013d43c;
                  if (pbVar26 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar8 = (byte *)0x0;
                      pbRam2013d43c = pbVar26;
                    }
                    else {
                      pbRam2013d43c = pbVar26;
                      FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
                      pbVar8 = pbRam2013d43c;
                    }
                    iVar10 = (int)unaff_r4 << 2;
                    pbVar16 = (byte *)0x0;
                    pbRam2013d440 = pbVar26;
                    *(int *)(unaff_r7 + 0x1c) = iVar10;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar29 = (int)(pbVar8 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar25) {
                  pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
                  pbVar25 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                  if (pbVar26 < pbVar25) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar25 <= pbVar26) goto LAB_0c8e410a;
                pbVar8 = (byte *)0x1;
              }
              pbVar16 = (byte *)FUN_0c689664((int)pbVar8 * 4);
              pbVar26 = pbRam2013d43c;
              bVar30 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar16;
              if (bVar30) {
                FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
              }
              pbVar16 = (byte *)0x0;
              pbVar26 = pbRam2013d43c;
              pbRam2013d440 = pbVar8;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              if (pbVar8 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar13 = piRam2013d444;
                  pbVar8 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar16) * 4;
                  pbVar8[0] = 0x44;
                  pbVar8[1] = 0xd4;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  uVar23 = (uint)pbVar26 & (uint)pbVar16;
                  piVar7 = (int *)*piVar13;
                  while (piVar28 = piVar7, piVar28 != (int *)0x0) {
                    uVar24 = piVar28[1] & (uint)pbVar16;
                    if (uVar24 != uVar23) {
                      if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar24 * 4) = piVar13;
                      }
                      else {
                        *piVar13 = *piVar28;
                        *piVar28 = **(int **)(pbRam2013d43c + uVar24 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar28;
                        piVar28 = piVar13;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    piVar13 = piVar28;
                    piVar7 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar10 = 4;
                do {
                  pbVar26 = pbRam2013d43c + iVar10;
                  pbVar26[0] = 0;
                  piVar13 = piRam2013d444;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  iVar10 = iVar10 + 4;
                } while ((int)pbVar8 * 4 != iVar10);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar16 = pbVar8 + -1;
                  pbVar26 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar16 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                  if (pbVar8 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                  }
                  pbVar16 = pbRam2013d43c + (int)pbVar26 * 4;
                  pbVar16[0] = 0x44;
                  pbVar16[1] = 0xd4;
                  pbVar16[2] = 0x13;
                  pbVar16[3] = 0x20;
LAB_0c8e36b2:
                  pbVar16 = pbVar26;
                  piVar7 = piVar13;
                  piVar13 = (int *)*piVar7;
                  if (piVar13 != (int *)0x0) {
                    while( true ) {
                      pbVar26 = (byte *)piVar13[1];
                      if (pbVar8 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                      }
                      if (pbVar26 == pbVar16) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                      *piVar7 = *piVar13;
                      *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar13;
                      piVar13 = (int *)*piVar7;
                      if (piVar13 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar7;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar16 = pbRam2013d440;
        pbVar8 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar10 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar10;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar10 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar10;
        piVar13 = *(int **)(pbVar8 + iVar10);
        if (piVar13 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar22 = (int)piRam2013d444;
        pbVar8 = pbVar8 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar22;
        pbVar8[0] = 0x44;
        pbVar8[1] = 0xd4;
        pbVar8[2] = 0x13;
        pbVar8[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar26 = *(byte **)(*piVar22 + 4);
          if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
            pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar16 + -1));
          }
          else if (pbVar16 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)pbVar16 * ((uint)pbVar26 / (uint)pbVar16));
          }
          *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar22;
        }
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar10 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar10 + 0x14);
      if ((undefined1 *)(iVar10 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar26 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar26[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar24 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar23 = uVar24;
      if (3 < uVar24) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar16 = pbVar26;
      uVar12 = uVar23;
      uVar24 = uVar23;
      if (uVar23 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar16[1] << 8;
    } while( true );
  }
  pbVar16 = (byte *)0x0;
  do {
    pbVar8 = pbRam2013d43c + (int)pbVar16 * 4;
    pbVar8[0] = 0;
    piVar22 = piRam2013d444;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar16 = pbVar16 + 1;
  } while (pbVar26 != pbVar16);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar22 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar22;
  do {
    piVar22 = *(int **)(unaff_r7 + 0x24);
    pbVar26 = *(byte **)(unaff_r7 + 0x20);
    pbVar16 = (byte *)(piVar22 + 2);
    FUN_0c15daf8(pbVar16,pbVar26);
    piVar22[5] = *(int *)(pbVar26 + 0xc);
    *(byte *)(piVar22 + 6) = pbVar26[0x10];
    pbVar17 = (byte *)*piVar22;
    if ((int)((uint)*pbVar16 << 0x1f) < 0) {
      uVar23 = piVar22[3];
      pbVar8 = (byte *)piVar22[4];
    }
    else {
      uVar23 = (uint)(*pbVar16 >> 1);
      pbVar8 = (byte *)((int)piVar22 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    uVar24 = uVar23;
    if (3 < uVar23) {
      pbVar25 = pbVar8;
      uVar12 = uVar23;
      do {
        pbVar9 = pbVar25 + 4;
        pbVar17 = (byte *)((*(int *)pbVar25 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar17;
        pbVar25 = pbVar9;
      } while (pbVar9 != pbVar8 + (uVar23 - 4 & 0xfffffffc) + 4);
      uVar24 = uVar23 & 3;
      pbVar8 = pbVar8 + (uVar23 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar12;
    }
    if (uVar24 == 2) {
LAB_0c8e48d0:
      uVar23 = uVar23 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar23 = (uVar23 ^ *pbVar8) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar23 = uVar23 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar24 == 1) goto LAB_0c8e2432;
    }
    uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
    pbVar25 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    piVar22[1] = (int)pbVar25;
    pbVar8 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < (byte *)0x2) {
        pbVar26 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar16 = pbRam2013d43c;
          pbRam2013d43c = pbVar26;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar26;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar10 = 4;
        do {
          pbVar26 = pbRam2013d43c + iVar10;
          pbVar26[0] = 0;
          piVar13 = piRam2013d444;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r4 * 4 - iVar10 != 0);
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar16 = unaff_r4 + -1;
          pbVar26 = (byte *)piRam2013d444[1];
          if (((uint)pbVar16 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
          }
          pbVar16 = pbRam2013d43c + (int)pbVar26 * 4;
          pbVar16[0] = 0x44;
          pbVar16[1] = 0xd4;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
LAB_0c8e4616:
          pbVar16 = pbVar26;
          piVar7 = piVar13;
          piVar13 = (int *)*piVar7;
          pbVar8 = pbRam2013d440;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              pbVar26 = (byte *)piVar13[1];
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              if (pbVar26 == pbVar16) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
              *piVar7 = *piVar13;
              *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar13;
              piVar13 = (int *)*piVar7;
              pbVar8 = pbRam2013d440;
              if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar7;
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
        pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar30 = pbRam2013d43c != (byte *)0x0;
        pbVar16 = pbRam2013d43c;
        pbRam2013d43c = pbVar26;
        if (bVar30) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
        }
        pbVar16 = (byte *)0x0;
        pbVar26 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar13 = piRam2013d444;
        pbVar8 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar16) * 4;
        pbVar8[0] = 0x44;
        pbVar8[1] = 0xd4;
        pbVar8[2] = 0x13;
        pbVar8[3] = 0x20;
        uVar23 = (uint)pbVar26 & (uint)pbVar16;
        piVar7 = (int *)*piVar13;
        while (piVar28 = piVar7, pbVar8 = pbRam2013d440, piVar28 != (int *)0x0) {
          uVar24 = piVar28[1] & (uint)pbVar16;
          if (uVar24 != uVar23) {
            if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar24 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar28;
              *piVar28 = **(int **)(pbRam2013d43c + uVar24 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar28;
              piVar28 = piVar13;
              uVar24 = uVar23;
            }
          }
          uVar23 = uVar24;
          piVar13 = piVar28;
          piVar7 = (int *)*piVar28;
        }
      }
LAB_0c8e4660:
      pbVar17 = pbVar8 + -1;
      uVar23 = (uint)pbVar8 & (uint)pbVar17;
      pbVar25 = (byte *)piVar22[1];
      if (uVar23 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar17);
      pbVar26 = pbRam2013d43c;
LAB_0c8e467c:
      uVar23 = 0;
      piVar13 = *(int **)(pbVar26 + (int)pbVar25 * 4);
      if (piVar13 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar22 = (int)piRam2013d444;
      pbVar26 = pbRam2013d43c + (int)pbVar25 * 4;
      piRam2013d444 = piVar22;
      pbVar26[0] = 0x44;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar26 = *(byte **)(*piVar22 + 4);
        if (uVar23 == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar17);
        }
        else if (pbVar8 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
        }
        *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar22;
      }
    }
    else {
      pbVar17 = pbRam2013d440 + -1;
      uVar23 = (uint)pbRam2013d440 & (uint)pbVar17;
      *(byte **)(unaff_r7 + 0x18) = pbVar17;
      if (uVar23 != 0) {
        pbVar9 = pbVar25;
        if (pbVar8 <= pbVar25) {
          pbVar9 = pbVar25 + -((int)pbVar8 * ((uint)pbVar25 / (uint)pbVar8));
        }
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar32 = (float)(uRam2013d448 + 1);
        fVar31 = (float)pbVar8 * fRam2013d44c;
        param_3 = pbRam2013d43c;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        unaff_r4 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) {
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar17 < unaff_r4 + 1) {
            pbVar17 = unaff_r4 + 1;
          }
          param_3 = pbVar17 + -1;
          unaff_r4 = pbVar17;
          if (((uint)param_3 & (uint)pbVar17) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar8 = pbRam2013d440;
LAB_0c8e4b0c:
          if (pbVar8 < unaff_r4) goto LAB_0c8e45a6;
          if (unaff_r4 < pbVar8) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (uVar23 != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar17) {
          unaff_r4 = pbVar17;
        }
        if (unaff_r4 != (byte *)0x1) {
          param_3 = unaff_r4 + -1;
          if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
        fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
        pbVar16 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        pbVar26 = unaff_r4;
        if ((pbVar8 < (byte *)0x3) || (param_3 = pbVar8 + -1, ((uint)param_3 & (uint)pbVar8) != 0))
        {
          pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
          if (unaff_r4 < pbVar16) {
LAB_0c8e4d84:
            bVar30 = pbVar16 < pbVar8;
            pbVar26 = pbVar16;
            pbVar8 = pbRam2013d440;
            if (bVar30) goto LAB_0c8e4b5c;
            goto LAB_0c8e4660;
          }
LAB_0c8e5052:
          pbVar16 = pbRam2013d43c;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar26 = (byte *)0x0;
            pbRam2013d43c = unaff_r4;
          }
          else {
            pbRam2013d43c = unaff_r4;
            FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
            pbVar26 = pbRam2013d43c;
          }
          pbVar17 = (byte *)0xffffffff;
          pbVar25 = (byte *)piVar22[1];
          pbVar8 = (byte *)0x0;
          pbRam2013d440 = unaff_r4;
          goto LAB_0c8e467c;
        }
        pbVar17 = pbVar16;
        if (pbVar16 < (byte *)0x2) {
          if (pbVar16 <= unaff_r4) goto LAB_0c8e5052;
          pbVar26 = (byte *)0x1;
        }
        else {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
          pbVar16 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (unaff_r4 < pbVar16) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar29 = (int)(pbVar26 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
        }
        pbVar8 = (byte *)FUN_0c689664((int)pbVar26 * 4);
        pbVar16 = pbRam2013d43c;
        bVar30 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar8;
        if (bVar30) {
          FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
        }
        pbVar17 = (byte *)0x0;
        pbVar16 = pbRam2013d43c;
        pbRam2013d440 = pbVar26;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar26 == (byte *)0x1) {
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar16 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar13 = piRam2013d444;
            pbVar26 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar17) * 4;
            pbVar26[0] = 0x44;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar23 = (uint)pbVar16 & (uint)pbVar17;
            piVar7 = (int *)*piVar13;
            while (piVar28 = piVar7, pbVar8 = pbRam2013d440, piVar28 != (int *)0x0) {
              uVar24 = piVar28[1] & (uint)pbVar17;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar24 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar28;
                  *piVar28 = **(int **)(pbRam2013d43c + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar28;
                  piVar28 = piVar13;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar13 = piVar28;
              piVar7 = (int *)*piVar28;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar16 = pbRam2013d43c + iVar10;
            pbVar16[0] = 0;
            piVar13 = piRam2013d444;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar26 * 4 - iVar10 != 0);
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar17 = pbVar26 + -1;
            pbVar16 = (byte *)piRam2013d444[1];
            if (((uint)pbVar17 & (uint)pbVar26) == 0) goto LAB_0c8e5720;
            if (pbVar26 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
            }
            pbVar8 = pbRam2013d43c + (int)pbVar16 * 4;
            pbVar8[0] = 0x44;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
LAB_0c8e4bca:
            pbVar17 = pbVar16;
            piVar7 = piVar13;
            piVar13 = (int *)*piVar7;
            pbVar8 = pbRam2013d440;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                pbVar16 = (byte *)piVar13[1];
                if (pbVar26 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
                }
                if (pbVar16 == pbVar17) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar16 * 4) == 0) break;
                *piVar7 = *piVar13;
                *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar16 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar13;
                piVar13 = (int *)*piVar7;
                pbVar8 = pbRam2013d440;
                if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar7;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar9 = (byte *)((uint)pbVar17 & (uint)pbVar25);
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar26 = (byte *)*puVar5;
      if (pbVar26 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar22;
      *(uint *)(unaff_r7 + 0x1c) = uVar23;
      do {
        pbVar17 = *(byte **)(pbVar26 + 4);
        if (pbVar25 != pbVar17) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar9 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(pbVar26 + 4);
            } while (pbVar25 != pbVar17);
          }
          else {
            do {
              if (pbVar8 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
              }
              if ((pbVar9 != pbVar17) || (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(pbVar26 + 4);
            } while (pbVar25 != pbVar17);
          }
        }
        bVar1 = pbVar26[8];
        if ((bVar1 & 1) == 0) {
          uVar23 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar23 != *pbVar16 >> 1) goto LAB_0c8e24da;
          iVar10 = (int)piVar22 + 9;
FUN_0c8e4544:
          if (uVar23 == 0) goto LAB_0c8e254e;
          pbVar27 = (byte *)(iVar10 + -1);
          pbVar17 = pbVar26 + 8;
          while( true ) {
            pbVar17 = pbVar17 + 1;
            pbVar27 = pbVar27 + 1;
            if (*pbVar17 != *pbVar27) break;
            if (pbVar26 + (uVar23 - (int)pbVar17) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar23 = *(uint *)(pbVar26 + 0xc);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar23 == piVar22[3]) {
              iVar10 = piVar22[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar6 = *(undefined4 *)(pbVar26 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar23 == *pbVar16 >> 1) {
            uVar6 = *(undefined4 *)(pbVar26 + 0x10);
            iVar10 = (int)piVar22 + 9;
LAB_0c8e24d2:
            iVar10 = FUN_0c130b48(uVar6,iVar10);
            if (iVar10 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar26 = *(byte **)pbVar26;
      } while (pbVar26 != (byte *)0x0);
LAB_0c8e24e0:
      fVar32 = (float)(byte *)(uRam2013d448 + 1);
      fVar31 = (float)pbVar8 * fRam2013d44c;
      piVar22 = *(int **)(unaff_r7 + 0x14);
      uVar23 = *(uint *)(unaff_r7 + 0x1c);
      param_3 = (byte *)(uRam2013d448 + 1);
      if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e4ad6;
      pbVar17 = *(byte **)(unaff_r7 + 0x18);
      uVar23 = (uint)pbVar8 & (uint)pbVar17;
LAB_0c8e251c:
      if (uVar23 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar8 <= pbVar25) {
        pbVar25 = pbVar25 + -((int)pbVar8 * ((uint)pbVar25 / (uint)pbVar8));
      }
      piVar13 = *(int **)(pbRam2013d43c + (int)pbVar25 * 4);
      if (piVar13 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar22 = *piVar13;
      *piVar13 = (int)piVar22;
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
  piVar22 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar22 + 2);
  piVar13 = (int *)*piVar22;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x1c);
    }
    else {
      FUN_0c688864(piVar22,0x1c);
    }
    if (piVar13 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar13 + 2);
    piVar22 = piVar13;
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
  pbVar16 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar26 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar26 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar16 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar25 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar17 = unaff_r7 + 0x45;
      pbVar26 = pbVar25;
      pbVar8 = pbVar17;
      if (pbVar25 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar17 = pbVar8 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar25 = pbVar8;
      pbVar9 = pbVar26;
      do {
        pbVar27 = pbVar25 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar25 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar25 = pbVar27;
      } while (pbVar27 != pbVar17);
      pbVar25 = (byte *)((uint)pbVar26 & 3);
      if (pbVar25 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar25 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar25 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar25 = *(byte **)(unaff_r7 + 0x48);
      pbVar17 = *(byte **)(unaff_r7 + 0x4c);
      pbVar26 = pbVar25;
      pbVar8 = pbVar17;
      if ((byte *)0x3 < pbVar25) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar25;
      pbVar26 = pbVar25;
      pbVar8 = pbVar17;
      if (pbVar25 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar17[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar17 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar23 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar17 = pbRam2013d42c + -1;
      uVar23 = (uint)pbRam2013d42c & (uint)pbVar17;
      *(uint *)(unaff_r7 + 0x20) = uVar23;
      if (uVar23 == 0) {
        pbVar25 = (byte *)((uint)unaff_r4 & (uint)pbVar17);
      }
      else {
        pbVar25 = unaff_r4;
        if (pbVar16 <= unaff_r4) {
          pbVar25 = unaff_r4 + -((int)pbVar16 * ((uint)unaff_r4 / (uint)pbVar16));
        }
      }
      param_3 = (byte *)((int)pbVar25 << 2);
      piVar22 = *(int **)(pbRam2013d428 + (int)pbVar25 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar8;
        do {
          pbVar8 = (byte *)piVar22[1];
          if (unaff_r4 == pbVar8) {
LAB_0c8e2dd2:
            uVar23 = (uint)*(byte *)(piVar22 + 2);
            pbVar8 = (byte *)(piVar22 + 2);
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar26 == (byte *)(uVar23 >> 1)) {
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar27 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar9 = pbVar8;
              while( true ) {
                pbVar9 = pbVar9 + 1;
                pbVar27 = pbVar27 + 1;
                param_3 = (byte *)(uint)*pbVar27;
                if ((byte *)(uint)*pbVar9 != param_3) break;
                param_3 = pbVar8 + -(int)pbVar9;
                if (param_3 + (uVar23 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            param_3 = *(byte **)(unaff_r7 + 0x20);
            if (param_3 != (byte *)0x0) {
              do {
                if (pbVar16 <= pbVar8) {
                  param_3 = (byte *)((uint)pbVar8 / (uint)pbVar16);
                  pbVar8 = pbVar8 + -((int)pbVar16 * (int)param_3);
                }
                if ((pbVar25 != pbVar8) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar8 = (byte *)piVar22[1];
              } while (unaff_r4 != pbVar8);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar25 != (byte *)((uint)pbVar17 & (uint)pbVar8)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar8 = (byte *)piVar22[1];
            } while (unaff_r4 != pbVar8);
            uVar23 = (uint)*(byte *)(piVar22 + 2);
            pbVar8 = (byte *)(piVar22 + 2);
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar8 + 4) == pbVar26) &&
               (param_3 = pbVar26,
               iVar10 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar10 == 0)) goto LAB_0c8e2e7e;
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar26 = (byte *)FUN_0c689664(0x1c);
    if (pbVar26 + 8 != (byte *)0x0) {
      pbVar17 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)pbVar17 << 0x1f);
      if ((int)param_3 < 0) {
        uVar23 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar23 < 0xb) {
          pbVar26[8] = (byte)(uVar23 << 1);
          pbVar8 = pbVar26 + 9;
        }
        else {
          cVar29 = (int)(uVar23 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar23) goto LAB_0c8e57c2;
          uVar24 = uVar23 + 0x10 & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664(uVar24);
          *(byte **)(pbVar26 + 0x10) = pbVar8;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar26 + 8) = uVar24 | 1;
          *(uint *)(pbVar26 + 0xc) = uVar23;
        }
        func_0x0ca00680(pbVar8,uVar6,uVar23 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar15 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar26 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar26 + 0xc) = uVar6;
        *(undefined4 *)(pbVar26 + 0x10) = uVar15;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar26 + 0x18) = uVar6;
    }
    fVar31 = fRam2013d438;
    fVar33 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar16 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(pbVar26 + 4) = unaff_r4;
    pbVar26[0] = 0;
    pbVar26[1] = 0;
    pbVar26[2] = 0;
    pbVar26[3] = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar16 == (byte *)0x0) {
        pbVar8 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar10 = *(int *)(unaff_r7 + 0x24);
      pbVar8 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar8 + iVar10);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar5;
      *(byte **)pbVar26 = param_3;
      *puVar5 = pbVar26;
    }
    else {
      pbVar8 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        pbVar8 = pbVar8 + 1;
      }
      else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
        pbVar8 = pbVar8 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar25 < pbVar8) {
        pbVar25 = pbVar8;
      }
      if (pbVar25 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar25 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
LAB_0c8e303e:
          FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbVar25 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar10 = 4;
        do {
          pbVar16 = pbRam2013d428 + iVar10;
          pbVar16[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar25 * 4 != iVar10);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar17 = pbVar25 + -1;
          pbVar16 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar17 & (uint)pbVar25) != 0) {
            if (pbVar25 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar25 * ((uint)pbVar16 / (uint)pbVar25));
            }
            pbVar17 = pbRam2013d428 + (int)pbVar16 * 4;
            pbVar17[0] = 0x30;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            pbVar17 = *(byte **)pbVar8;
joined_r0x0c8e309a:
            if (pbVar17 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar17 + 4);
                if (pbVar25 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar25 * ((uint)pbVar9 / (uint)pbVar25));
                }
                if (pbVar9 != pbVar16) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar8;
                }
                pbVar27 = *(byte **)pbVar17;
                pbVar16 = pbVar9;
                pbVar8 = pbVar17;
                pbVar17 = pbVar27;
                if (pbVar27 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar25 = pbRam2013d430;
          pbVar8 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar17) * 4;
          pbVar8[0] = 0x30;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar23 = (uint)pbVar16 & (uint)pbVar17;
          pbVar16 = *(byte **)pbVar25;
          while (pbVar8 = pbVar16, pbVar8 != (byte *)0x0) {
            while (uVar24 = (uint)pbVar17 & *(uint *)(pbVar8 + 4), uVar24 != uVar23) {
              if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                break;
              }
              *(undefined4 *)pbVar25 = *(undefined4 *)pbVar8;
              *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar8;
              pbVar8 = *(byte **)pbVar25;
              if (pbVar8 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar23 = uVar24;
            pbVar25 = pbVar8;
            pbVar16 = *(byte **)pbVar8;
          }
        }
      }
      else {
        pbVar17 = pbVar25 + -1;
        if (((uint)pbVar17 & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
        }
        if (pbRam2013d42c < pbVar25) {
          cVar29 = (int)(pbVar25 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          pbVar16 = (byte *)FUN_0c689664((int)pbVar25 << 2);
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
          if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar16 = pbRam2013d428;
          pbRam2013d42c = pbVar25;
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          if (pbVar25 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = (byte *)0x0;
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar16 = pbRam2013d42c;
          if (pbVar25 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar17 = pbRam2013d42c + -1, ((uint)pbVar17 & (uint)pbRam2013d42c) != 0)) {
              pbVar8 = (byte *)FUN_0c14b6ec();
              if (pbVar25 < pbVar8) {
LAB_0c8e3842:
                pbVar25 = pbVar8;
                if (pbVar16 <= pbVar8) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar16 = pbRam2013d428;
                if (pbVar25 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar8 = (byte *)0x0;
                    pbRam2013d428 = pbVar25;
                  }
                  else {
                    pbRam2013d428 = pbVar25;
                    FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
                    pbVar8 = pbRam2013d428;
                  }
                  iVar10 = (int)unaff_r4 << 2;
                  pbVar16 = (byte *)0x0;
                  pbRam2013d42c = pbVar25;
                  *(int *)(unaff_r7 + 0x24) = iVar10;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar29 = (int)(pbVar25 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar8) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                pbVar8 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar25 < pbVar8) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar8 <= pbVar25) goto LAB_0c8e413a;
              pbVar25 = (byte *)0x1;
            }
            pbVar8 = (byte *)FUN_0c689664((int)pbVar25 * 4);
            pbVar16 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar8;
            if (bVar30) {
              FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
            }
            pbVar16 = pbRam2013d428;
            pbRam2013d42c = pbVar25;
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            if (pbVar25 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar16 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar25 = pbRam2013d430;
                pbVar17 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar8) * 4;
                pbVar17[0] = 0x30;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                uVar23 = (uint)pbVar16 & (uint)pbVar8;
                pbVar16 = *(byte **)pbVar25;
                while (pbVar17 = pbVar16, pbVar17 != (byte *)0x0) {
                  uVar24 = (uint)pbVar8 & *(uint *)(pbVar17 + 4);
                  if (uVar24 != uVar23) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                    }
                    else {
                      *(undefined4 *)pbVar25 = *(undefined4 *)pbVar17;
                      *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar17;
                      uVar24 = uVar23;
                      pbVar17 = pbVar25;
                    }
                  }
                  uVar23 = uVar24;
                  pbVar25 = pbVar17;
                  pbVar16 = *(byte **)pbVar17;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                pbVar16 = pbRam2013d428 + iVar10;
                pbVar16[0] = 0;
                pbVar17 = pbRam2013d430;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar10 = iVar10 + 4;
              } while ((int)pbVar25 * 4 != iVar10);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = pbVar25 + -1;
                pbVar16 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar8 & (uint)pbVar25) == 0) goto LAB_0c8e5482;
                if (pbVar25 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar25 * ((uint)pbVar16 / (uint)pbVar25));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar16 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar17;
                while (pbVar9 = pbVar8, pbVar9 != (byte *)0x0) {
                  pbVar27 = *(byte **)(pbVar9 + 4);
                  if (pbVar25 <= pbVar27) {
                    pbVar27 = pbVar27 + -((int)pbVar25 * ((uint)pbVar27 / (uint)pbVar25));
                  }
                  if (pbVar27 != pbVar16) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar27 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar9;
                      pbVar27 = pbVar16;
                      pbVar9 = pbVar17;
                    }
                  }
                  pbVar16 = pbVar27;
                  pbVar17 = pbVar9;
                  pbVar8 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar16 = pbRam2013d42c;
      pbVar8 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar10 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar10;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar10 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar10;
      puVar5 = *(undefined4 **)(pbVar8 + iVar10);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar26 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar8 = pbVar8 + (int)param_3;
      pbRam2013d430 = pbVar26;
      pbVar8[0] = 0x30;
      pbVar17 = pbRam2013d428;
      pbVar8[1] = 0xd4;
      pbVar8[2] = 0x13;
      pbVar8[3] = 0x20;
      if (*(int *)pbVar26 != 0) {
        pbVar8 = *(byte **)(*(int *)pbVar26 + 4);
        if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
          pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar16 + -1));
        }
        else if (pbVar16 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar16 * ((uint)pbVar8 / (uint)pbVar16));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar8 * 4) = pbVar26;
        param_3 = pbVar17;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar8 = pbRam2013d428 + (int)pbVar16 * 4;
      pbVar8[0] = 0;
      pbVar25 = pbRam2013d430;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar16 = pbVar16 + 1;
    } while (pbVar26 != pbVar16);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar25 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar16 = pbVar25 + 8;
    FUN_0c15daf8(pbVar16,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar25[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar25[8] << 0x1f) < 0) {
      pbVar17 = *(byte **)(pbVar25 + 0xc);
      pbVar8 = *(byte **)(pbVar25 + 0x10);
    }
    else {
      pbVar17 = (byte *)(uint)(pbVar25[8] >> 1);
      pbVar8 = pbVar25 + 9;
    }
    puVar5 = *(undefined4 **)pbVar25;
    param_3 = pbVar8;
    pbVar26 = pbVar17;
    if ((byte *)0x3 < pbVar17) {
      pbVar26 = pbVar8;
      pbVar9 = pbVar17;
      do {
        param_3 = pbVar26 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar26 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar26 = param_3;
      } while (param_3 != pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4);
      pbVar26 = (byte *)((uint)pbVar17 & 3);
      pbVar8 = pbVar8 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar17 = pbVar9;
    }
    if (pbVar26 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar17 = (byte *)((uint)pbVar17 ^ (uint)pbVar8[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar17 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar17) * 0x5bd1e995);
    }
    else {
      if (pbVar26 == (byte *)0x3) {
        pbVar17 = (byte *)((uint)pbVar17 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar26 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar23 = ((uint)pbVar17 ^ (uint)pbVar17 >> 0xd) * 0x5bd1e995;
    pbVar17 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    *(byte **)(pbVar25 + 4) = pbVar17;
    pbVar8 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar31 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar16 = unaff_r4 + 1;
      }
      else {
        pbVar16 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar16) {
        unaff_r4 = pbVar16;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar8) {
          unaff_r4 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar26 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar16 = pbRam2013d428;
          pbRam2013d428 = pbVar26;
LAB_0c8e27fa:
          FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar26;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar10 = 4;
        do {
          pbVar26 = pbRam2013d428 + iVar10;
          pbVar26[0] = 0;
          pbVar17 = pbRam2013d430;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r4 * 4 - iVar10 != 0);
        pbVar8 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar16 = unaff_r4 + -1;
          pbVar26 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar16 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
            }
            pbVar16 = pbRam2013d428 + (int)pbVar26 * 4;
            pbVar16[0] = 0x30;
            pbVar16[1] = 0xd4;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            pbVar16 = *(byte **)pbVar17;
joined_r0x0c8e2842:
            pbVar8 = pbRam2013d42c;
            if (pbVar16 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar16 + 4);
                if (unaff_r4 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)unaff_r4 * ((uint)pbVar9 / (uint)unaff_r4));
                }
                if (pbVar9 != pbVar26) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar17;
                }
                pbVar27 = *(byte **)pbVar16;
                pbVar17 = pbVar16;
                pbVar16 = pbVar27;
                pbVar8 = pbRam2013d42c;
                pbVar26 = pbVar9;
                if (pbVar27 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar17 = pbRam2013d430;
          pbVar8 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar16) * 4;
          pbVar8[0] = 0x30;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar23 = (uint)pbVar26 & (uint)pbVar16;
          pbVar26 = *(byte **)pbVar17;
          while (pbVar9 = pbVar26, pbVar8 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
            uVar24 = *(uint *)(pbVar9 + 4) & (uint)pbVar16;
            if (uVar24 != uVar23) {
              if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar17;
              }
              else {
                *(undefined4 *)pbVar17 = *(undefined4 *)pbVar9;
                *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar9;
                pbVar9 = pbVar17;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            pbVar17 = pbVar9;
            pbVar26 = *(byte **)pbVar9;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar17 = unaff_r4 + -1;
        if (((uint)pbVar17 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar8 = pbRam2013d42c;
        }
        if (pbVar8 < unaff_r4) {
          cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbVar16 = pbRam2013d428;
          pbRam2013d428 = pbVar26;
          if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar16 = (byte *)0x0;
          pbVar26 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar8 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar26 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar8) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    param_3 = pbRam2013d42c + -1;
    uVar23 = (uint)pbRam2013d42c & (uint)param_3;
    *(byte **)(unaff_r7 + 0x24) = param_3;
    pbVar9 = pbRam2013d428;
    if (uVar23 == 0) {
      pbVar27 = (byte *)((uint)param_3 & (uint)pbVar17);
    }
    else {
      pbVar27 = pbVar17;
      if (pbVar8 <= pbVar17) {
        pbVar27 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4) != (undefined4 *)0x0) &&
       (pbVar26 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4),
       pbVar26 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar25;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar9;
      do {
        pbVar9 = *(byte **)(pbVar26 + 4);
        if (pbVar17 != pbVar9) {
          if (uVar23 == 0) {
            do {
              if ((pbVar27 != (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar9 = *(byte **)(pbVar26 + 4);
            } while (pbVar17 != pbVar9);
          }
          else {
            do {
              if (pbVar8 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
              }
              if ((pbVar27 != pbVar9) || (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar9 = *(byte **)(pbVar26 + 4);
            } while (pbVar17 != pbVar9);
          }
        }
        bVar1 = pbVar26[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar16 >> 1)) goto LAB_0c8e276a;
          pbVar9 = pbVar25 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar9 = pbVar9 + -1;
            pbVar21 = pbVar26 + 8;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar21 != *pbVar9) break;
              if (pbVar26 + (int)(param_3 + (8 - (int)pbVar21)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(pbVar26 + 0xc);
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar25 + 0xc)) {
            pbVar9 = *(byte **)(pbVar25 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar26 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar16 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar26 + 0x10);
          pbVar9 = pbVar25 + 9;
LAB_0c8e2760:
          iVar10 = FUN_0c130b48(uVar6,pbVar9);
          if (iVar10 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar26 = *(byte **)pbVar26;
      } while (pbVar26 != (byte *)0x0);
LAB_0c8e2770:
      param_3 = *(byte **)(unaff_r7 + 0x18);
      pbVar25 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar9 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar31 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar8 * fRam2013d438;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
LAB_0c8e289a:
      if (uVar23 == 0) goto LAB_0c8e3bd2;
      if (pbVar8 <= pbVar17) {
        pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
      }
      puVar19 = *(undefined4 **)(pbVar9 + (int)pbVar17 * 4);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar25 = pbRam2013d430;
      pbVar26 = pbRam2013d428 + (int)pbVar17 * 4;
      pbRam2013d430 = pbVar25;
      pbVar26[0] = 0x30;
      pbVar16 = pbRam2013d428;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*(int *)pbVar25 != 0) {
        pbVar26 = *(byte **)(*(int *)pbVar25 + 4);
        if (uVar23 == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)param_3);
        }
        else if (pbVar8 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar25;
        param_3 = pbVar16;
      }
    }
    else {
      unaff_r4 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar8) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar17) {
        unaff_r4 = pbVar17;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar26 = unaff_r4;
      if (((byte *)0x2 < pbVar8) && (pbVar17 = pbVar8 + -1, ((uint)pbVar17 & (uint)pbVar8) == 0)) {
        if ((byte *)0x1 < pbVar16) {
          pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
          pbVar9 = (byte *)(1 << ((uint)pbVar17 & 0xff));
          if (unaff_r4 < pbVar9) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar16 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar26 = (byte *)0x1;
LAB_0c8e4450:
        pbVar8 = (byte *)FUN_0c689664((int)pbVar26 * 4);
        pbVar16 = pbRam2013d428;
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar8;
        if (bVar30) {
          FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
        }
        pbVar17 = (byte *)0x0;
        pbVar16 = pbRam2013d428;
        pbRam2013d42c = pbVar26;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar26 == (byte *)0x1) {
          pbVar8 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar9 = pbRam2013d430;
            pbVar26 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar17) * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar23 = (uint)pbVar16 & (uint)pbVar17;
            pbVar26 = *(byte **)pbVar9;
            while (pbVar16 = pbVar26, pbVar8 = pbRam2013d42c, pbVar16 != (byte *)0x0) {
              uVar24 = *(uint *)(pbVar16 + 4) & (uint)pbVar17;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar16;
                  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar16;
                  pbVar16 = pbVar9;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              pbVar9 = pbVar16;
              pbVar26 = *(byte **)pbVar16;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar16 = pbRam2013d428 + iVar10;
            pbVar16[0] = 0;
            pbVar9 = pbRam2013d430;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar26 * 4 - iVar10 != 0);
          pbVar8 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = pbVar26 + -1;
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar17 & (uint)pbVar26) == 0) goto LAB_0c8e564e;
            if (pbVar26 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar26 * ((uint)pbVar16 / (uint)pbVar26));
            }
            pbVar8 = pbRam2013d428 + (int)pbVar16 * 4;
            pbVar8[0] = 0x30;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            pbVar8 = *(byte **)pbVar9;
            while (pbVar17 = pbVar8, pbVar8 = pbRam2013d42c, pbVar17 != (byte *)0x0) {
              pbVar27 = *(byte **)(pbVar17 + 4);
              if (pbVar26 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)pbVar26 * ((uint)pbVar27 / (uint)pbVar26));
              }
              if (pbVar27 != pbVar16) {
                if (*(int *)(pbRam2013d428 + (int)pbVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar17;
                  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar17;
                  pbVar17 = pbVar9;
                  pbVar27 = pbVar16;
                }
              }
              pbVar16 = pbVar27;
              pbVar9 = pbVar17;
              pbVar8 = *(byte **)pbVar17;
            }
          }
        }
LAB_0c8e288c:
        param_3 = pbVar8 + -1;
        pbVar17 = *(byte **)(pbVar25 + 4);
        uVar23 = (uint)pbVar8 & (uint)param_3;
        pbVar9 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar9 = (byte *)FUN_0c14b6ec(pbVar16);
      pbVar16 = pbVar17;
      if (unaff_r4 < pbVar9) {
LAB_0c8e4442:
        bVar30 = pbVar8 <= pbVar9;
        pbVar26 = pbVar9;
        pbVar8 = pbRam2013d42c;
        if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar29 = (int)(pbVar26 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar8 = pbRam2013d428;
      pbVar17 = pbVar16;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
        pbVar9 = pbRam2013d428;
      }
      pbVar8 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar17 = *(byte **)(pbVar25 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar17 = (byte *)((uint)pbVar17 & (uint)param_3);
      puVar19 = *(undefined4 **)(pbVar9 + (int)pbVar17 * 4);
      uVar23 = 0;
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      param_3 = (byte *)*puVar19;
      *(byte **)pbVar25 = param_3;
      *puVar19 = pbVar25;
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
  uVar23 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar18 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar16 = pbRam2013d420 + 0x10;
      puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
    }
    func_0x0ca00680(puVar18,uVar23,pbVar26 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar26;
    puVar20[2] = uVar23;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar18 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar16 = pbRam2013d420 + 0x10;
      puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
    }
    func_0x0ca00680(puVar18,uVar23,pbVar26 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar26;
    puVar20[2] = uVar23;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar17 << 0x1f);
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
        iVar14 = iRam0000001f;
        pbVar16 = pbRam0000001b;
        uVar23 = uRam00000017;
        iVar10 = iRam00000013;
        if (cVar29 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar26;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar10;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar14;
        if (iVar14 != 0) {
          uVar24 = *(uint *)(pbVar16 + 4);
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(byte ***)(iVar10 + uVar24 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar23 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar23 = uVar23 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar23) {
              uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
          }
        }
        if (pbVar16 != (byte *)0x0) {
          pbVar17 = pbVar16 + 8;
          pbVar26 = *(byte **)pbVar16;
          unaff_r7 = auStack_28;
          puVar18 = auStack_28;
          if ((int)((uint)pbVar16[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar16,0x24), pbVar26 != (byte *)0x0) {
            while( true ) {
              pbVar17 = pbVar26 + 8;
              param_3 = (byte *)(uint)pbVar26[0x14];
              unaff_r4 = pbVar26;
              pbVar26 = *(byte **)pbVar26;
LAB_0c8e5854:
              pbVar16 = unaff_r4;
              puVar18 = unaff_r7;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar18;
              FUN_0c688864(*(undefined4 *)(pbVar17 + 0x14),*(uint *)(pbVar17 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar16,0x24);
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar10 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar16 = pbRam2013d420 + 0x10;
      puVar18 = (undefined1 *)FUN_0c689664((uint)pbVar16 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar16 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar18;
    }
    func_0x0ca00680(puVar18,uVar23,pbVar26 + 1);
  }
  else {
    puVar20 = *(uint **)(unaff_r7 + 0xc);
    *puVar20 = uRam2013d41c;
    puVar20[1] = (uint)pbVar26;
    puVar20[2] = uVar23;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
joined_r0x0c8e2b1c:
  if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
LAB_0c8e2a4a:
  puVar5 = puVar5 + 7;
  pbVar26 = *(byte **)(unaff_r4 + 4);
  pbVar16 = (byte *)puVar5[-7];
  goto joined_r0x0c8e29f4;
code_r0x0c8e34a8:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar8 * 4) = piVar7;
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
  *piVar13 = *piVar28;
  *piVar28 = **(int **)(pbRam2013d43c + (int)pbVar8 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar28;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar17;
  pbVar17 = *(byte **)pbVar8;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar16;
  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar16;
  pbVar16 = *(byte **)pbVar17;
  goto joined_r0x0c8e2842;
}


