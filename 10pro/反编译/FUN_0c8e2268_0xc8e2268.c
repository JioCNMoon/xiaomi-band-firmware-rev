// FUN_0c8e2268 @ 0xc8e2268  (thumb)

void FUN_0c8e2268(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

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
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  byte *pbVar23;
  byte *unaff_r4;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  byte *pbVar27;
  byte *pbVar28;
  undefined4 *unaff_r5;
  int *piVar29;
  undefined1 *unaff_r7;
  undefined4 *unaff_r11;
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
  
  while( true ) {
    puVar5 = unaff_r5;
    if ((int)(param_3 << 0x1f) < 0) {
      FUN_0c688864(param_4[5],param_4[3] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
    }
    else {
      FUN_0c688864(unaff_r11,0x24);
    }
    if (puVar5 == (undefined4 *)0x0) break;
    param_4 = puVar5 + 2;
    param_3 = (uint)*(byte *)(puVar5 + 5);
    unaff_r5 = (undefined4 *)*puVar5;
    unaff_r11 = puVar5;
  }
  pbVar13 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != pbVar13) {
    pbVar18 = *(byte **)(unaff_r4 + 4);
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar8 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
joined_r0x0c8e29f4:
    pbVar27 = pbVar18;
    if (pbVar18 != (byte *)0x0) {
      pbVar19 = pbVar18 + -1;
      pbVar13 = (byte *)((uint)pbVar18 & (uint)pbVar19);
      if (pbVar13 == (byte *)0x0) {
        pbVar9 = (byte *)((uint)pbVar8 & (uint)pbVar19);
      }
      else {
        pbVar9 = pbVar8;
        if (pbVar18 <= pbVar8) {
          pbVar9 = pbVar8 + -((int)pbVar18 * ((uint)pbVar8 / (uint)pbVar18));
        }
      }
      pbVar27 = (byte *)((int)pbVar9 << 2);
      piVar24 = *(int **)(*(int *)unaff_r4 + (int)pbVar9 * 4);
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        if (pbVar13 == (byte *)0x0) {
          do {
            if (pbVar8 == (byte *)piVar24[1]) {
              pbVar13 = (byte *)piVar24[2];
              if (pbVar8 == pbVar13) goto joined_r0x0c8e2b1c;
            }
            else {
              pbVar13 = (byte *)((uint)piVar24[1] & (uint)pbVar19);
              if (pbVar9 != pbVar13) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            pbVar13 = (byte *)piVar24[1];
            if (pbVar8 == pbVar13) {
              pbVar13 = (byte *)piVar24[2];
              if (pbVar8 == pbVar13) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar18 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
              }
              if (pbVar9 != pbVar13) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    pbVar19 = (byte *)(piVar24 + 2);
    if (pbVar19 != (byte *)0x0) {
      piVar24[2] = puVar5[-7];
      piVar24[4] = puVar5[-5];
      piVar24[3] = puVar5[-6];
      if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
        pbVar13 = (byte *)puVar5[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
        if (pbVar13 < (byte *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)pbVar13 << 1);
          iVar10 = (int)piVar24 + 0x15;
        }
        else {
          cVar30 = (int)(pbVar13 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar19;
          if ((byte *)0xffffffef < pbVar13) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = pbVar13;
          *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar13 + 0x10) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(pbVar13 + 0x10) & 0xfffffff0);
          uVar25 = *(uint *)(unaff_r7 + 0x20);
          pbVar19 = *(byte **)(unaff_r7 + 0x18);
          pbVar13 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar19 + 0x10) = pbVar13;
          *(int *)(pbVar19 + 0x14) = iVar10;
          *(uint *)(pbVar19 + 0xc) = uVar25 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar19;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x24),pbVar13 + 1);
        pbVar19 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar10 = puVar5[-3];
        iVar16 = puVar5[-2];
        piVar24[5] = puVar5[-4];
        piVar24[6] = iVar10;
        piVar24[7] = iVar16;
      }
      pbVar13 = (byte *)(uint)*(byte *)(puVar5 + -1);
      pbVar19[0x18] = *(byte *)(puVar5 + -1);
    }
    fVar32 = *(float *)(unaff_r4 + 0x10);
    fVar34 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar33 = (float)pbVar18 * fVar32;
    piVar24[1] = (int)pbVar8;
    *piVar24 = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (pbVar18 == (byte *)0x0) {
        pbVar27 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
      iVar10 = *(int *)unaff_r4;
LAB_0c8e2ad0:
      puVar21 = *(undefined4 **)(pbVar27 + iVar10);
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      pbVar13 = (byte *)*puVar21;
      *piVar24 = (int)pbVar13;
      *puVar21 = piVar24;
    }
    else {
      pbVar27 = (byte *)((int)pbVar18 * 2);
      if (pbVar18 < (byte *)0x3) {
        pbVar27 = pbVar27 + 1;
      }
      else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
        pbVar27 = pbVar27 + 1;
      }
LAB_0c8e33fe:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar9 < pbVar27) {
        pbVar9 = pbVar27;
      }
      if (pbVar9 == (byte *)0x1) {
        pbVar18 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < pbVar18) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        puVar21 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar21;
        if (iVar10 != 0) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c8e3446;
        }
        *puVar21 = 0;
        pbVar9 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e3460:
        iVar10 = 4;
        do {
          pbVar13 = *(byte **)unaff_r4;
          pbVar18 = pbVar13 + iVar10;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)pbVar9 * 4);
        piVar15 = *(int **)(unaff_r4 + 8);
        if (piVar15 != (int *)0x0) {
          pbVar13 = pbVar9 + -1;
          pbVar18 = (byte *)piVar15[1];
          if (((uint)pbVar13 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar9 * ((uint)pbVar18 / (uint)pbVar9));
            }
            pbVar13 = (byte *)0x0;
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar18 * 4) = 0x2013d458;
            piVar7 = (int *)*piVar15;
joined_r0x0c8e3498:
            if (piVar7 != (int *)0x0) {
              do {
                pbVar27 = (byte *)piVar7[1];
                if (pbVar9 <= pbVar27) {
                  pbVar13 = (byte *)((uint)pbVar27 / (uint)pbVar9);
                  pbVar27 = pbVar27 + -((int)pbVar9 * (int)pbVar13);
                }
                if (pbVar27 != pbVar18) {
                  pbVar13 = *(byte **)unaff_r4;
                  if (*(int *)(pbVar13 + (int)pbVar27 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbVar13 + (int)pbVar27 * 4) = piVar15;
                }
                piVar29 = (int *)*piVar7;
                pbVar18 = pbVar27;
                piVar15 = piVar7;
                piVar7 = piVar29;
                if (piVar29 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e0;
          }
LAB_0c8e3ee6:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)pbVar13) * 4) = 0x2013d458;
          uVar25 = (uint)pbVar18 & (uint)pbVar13;
          piVar7 = (int *)*piVar15;
          while (piVar29 = piVar7, piVar29 != (int *)0x0) {
            uVar26 = piVar29[1] & (uint)pbVar13;
            if (uVar26 != uVar25) {
              if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar29;
                *piVar29 = **(int **)(*(int *)unaff_r4 + uVar26 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4) = piVar29;
                uVar26 = uVar25;
                piVar29 = piVar15;
              }
            }
            uVar25 = uVar26;
            piVar15 = piVar29;
            piVar7 = (int *)*piVar29;
          }
        }
LAB_0c8e34e0:
        pbVar18 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar19 = pbVar9 + -1;
        if (((uint)pbVar19 & (uint)pbVar9) != 0) {
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
        }
        pbVar18 = *(byte **)(unaff_r4 + 4);
        if (pbVar18 < pbVar9) {
          cVar30 = (int)(pbVar9 + -0x40000000) < 0;
          if (pbVar9 < (byte *)0x40000000) {
            puVar21 = (undefined4 *)FUN_0c689664((int)pbVar9 << 2);
            iVar10 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar21;
            if (iVar10 != 0) {
LAB_0c8e3446:
              FUN_0c688864(iVar10,*(int *)(unaff_r4 + 4) << 2);
              puVar21 = *(undefined4 **)unaff_r4;
            }
            pbVar13 = (byte *)0x0;
            *(byte **)(unaff_r4 + 4) = pbVar9;
            *puVar21 = 0;
            if (pbVar9 != (byte *)0x1) goto LAB_0c8e3460;
            piVar15 = *(int **)(unaff_r4 + 8);
            if (piVar15 != (int *)0x0) {
              pbVar13 = (byte *)0x0;
              pbVar18 = (byte *)piVar15[1];
              goto LAB_0c8e3ee6;
            }
            goto LAB_0c8e34e0;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e3854:
        pbVar19 = pbVar9;
        if (pbVar19 < pbVar18) {
          fVar32 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar27 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((pbVar18 < (byte *)0x3) || (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0)) {
            pbVar27 = (byte *)FUN_0c14b6ec();
            if (pbVar19 < pbVar27) {
LAB_0c8e396e:
              pbVar19 = pbVar27;
              if (pbVar18 <= pbVar27) goto LAB_0c8e34e0;
            }
            else {
LAB_0c8e41f4:
              if (pbVar19 == (byte *)0x0) {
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
                pbVar18 = (byte *)0x0;
                pbVar27 = (byte *)((int)pbVar8 << 2);
                goto LAB_0c8e2ad0;
              }
            }
LAB_0c8e389a:
            cVar30 = (int)(pbVar19 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar19) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar27) {
              pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
              pbVar27 = (byte *)(1 << ((uint)pbVar13 & 0xff));
              if (pbVar19 < pbVar27) goto LAB_0c8e396e;
              goto LAB_0c8e389a;
            }
            if (pbVar27 <= pbVar19) goto LAB_0c8e41f4;
            pbVar19 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar19;
          puVar21 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
          iVar10 = *(int *)unaff_r4;
          pbVar18 = *(byte **)(unaff_r7 + 0x24);
          *(undefined4 **)unaff_r4 = puVar21;
          if (iVar10 == 0) {
            *(byte **)(unaff_r4 + 4) = pbVar18;
          }
          else {
            iVar16 = *(int *)(unaff_r4 + 4);
            *(byte **)(unaff_r7 + 0x24) = pbVar18;
            FUN_0c688864(iVar10,iVar16 << 2);
            pbVar18 = *(byte **)(unaff_r7 + 0x24);
            puVar21 = *(undefined4 **)unaff_r4;
            *(byte **)(unaff_r4 + 4) = pbVar18;
          }
          pbVar13 = (byte *)0x0;
          *puVar21 = 0;
          if (pbVar18 == (byte *)0x1) {
            piVar15 = *(int **)(unaff_r4 + 8);
            if (piVar15 != (int *)0x0) {
              pbVar27 = (byte *)piVar15[1];
              goto LAB_0c8e5558;
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)pbVar19 * 4 - iVar10 != 0);
            piVar15 = *(int **)(unaff_r4 + 8);
            if (piVar15 != (int *)0x0) {
              pbVar13 = pbVar18 + -1;
              pbVar27 = (byte *)piVar15[1];
              if (((uint)pbVar13 & (uint)pbVar18) != 0) {
                if (pbVar18 <= pbVar27) {
                  pbVar27 = pbVar27 + -((int)pbVar18 * ((uint)pbVar27 / (uint)pbVar18));
                }
                pbVar13 = *(byte **)unaff_r4;
                pbVar19 = pbVar13 + (int)pbVar27 * 4;
                pbVar19[0] = 0x58;
                pbVar19[1] = 0xd4;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                piVar7 = (int *)*piVar15;
joined_r0x0c8e390e:
                if (piVar7 != (int *)0x0) {
                  do {
                    pbVar13 = (byte *)piVar7[1];
                    if (pbVar18 <= pbVar13) {
                      pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
                    }
                    if (pbVar13 != pbVar27) {
                      if (*(int *)(*(int *)unaff_r4 + (int)pbVar13 * 4) != 0) goto code_r0x0c8e3926;
                      *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = piVar15;
                    }
                    piVar29 = (int *)*piVar7;
                    piVar15 = piVar7;
                    piVar7 = piVar29;
                    pbVar27 = pbVar13;
                    if (piVar29 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e34e0;
              }
LAB_0c8e5558:
              *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar27 & (uint)pbVar13) * 4) = 0x2013d458;
              uVar25 = (uint)pbVar27 & (uint)pbVar13;
              piVar7 = (int *)*piVar15;
              while (piVar29 = piVar7, piVar29 != (int *)0x0) {
                uVar26 = piVar29[1] & (uint)pbVar13;
                if (uVar25 != uVar26) {
                  if (*(int *)(*(int *)unaff_r4 + uVar26 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar26 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar29;
                    *piVar29 = **(undefined4 **)(*(int *)unaff_r4 + uVar26 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar26 * 4) = (int)piVar29;
                    piVar29 = piVar15;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                piVar15 = piVar29;
                piVar7 = (int *)*piVar29;
              }
            }
          }
          goto LAB_0c8e34e0;
        }
      }
      iVar10 = *(int *)unaff_r4;
      if (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0) {
        pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar18 + -1));
LAB_0c8e35c4:
        pbVar27 = (byte *)((int)pbVar8 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar8 < pbVar18) goto LAB_0c8e35c4;
      pbVar27 = (byte *)(((int)pbVar8 - (int)pbVar18 * ((uint)pbVar8 / (uint)pbVar18)) * 4);
      puVar21 = *(undefined4 **)(pbVar27 + iVar10);
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      iVar16 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar24;
      *piVar24 = iVar16;
      pbVar27 = pbVar27 + iVar10;
      pbVar27[0] = 0x58;
      pbVar27[1] = 0xd4;
      pbVar27[2] = 0x13;
      pbVar27[3] = 0x20;
      if (*piVar24 != 0) {
        pbVar8 = *(byte **)(*piVar24 + 4);
        if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
          pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar18 + -1));
        }
        else if (pbVar18 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar18 * ((uint)pbVar8 / (uint)pbVar18));
        }
        pbVar13 = *(byte **)unaff_r4;
        *(int **)(pbVar13 + (int)pbVar8 * 4) = piVar24;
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
  uVar17 = uRam2cca7318;
  uVar6 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar6;
  puVar5[1] = uVar17;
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
  uVar17 = uRam2cca732c;
  uVar6 = uRam2cca7328;
  pbVar13 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar17;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar13 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar13 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar26 = *(uint *)(pbVar13 + 3);
    pbVar13 = *(byte **)(pbVar13 + 7);
    uVar25 = uVar26;
    if (uVar26 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar18 = pbVar13 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar13;
    uVar14 = uVar26;
    do {
      pbVar27 = pbVar8 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar27;
    } while (pbVar27 != pbVar18);
    uVar25 = uVar26 & 3;
    if (uVar25 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar25 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
    }
    else if (uVar25 != 1) goto LAB_0c8e2b96;
    do {
      uVar14 = (*pbVar18 ^ uVar14) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar8 = pbRam2013d440;
      uVar25 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar25 ^ uVar25 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar18 = pbRam2013d440 + -1;
        uVar25 = (uint)pbRam2013d440 & (uint)pbVar18;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        if (uVar25 == 0) {
          pbVar27 = (byte *)((uint)unaff_r4 & (uint)pbVar18);
        }
        else {
          pbVar27 = unaff_r4;
          if (pbVar8 <= unaff_r4) {
            pbVar27 = unaff_r4 + -((int)pbVar8 * ((uint)unaff_r4 / (uint)pbVar8));
          }
        }
        piVar24 = *(int **)(pbRam2013d43c + (int)pbVar27 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar27 << 2;
        if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar18;
          *(byte **)(unaff_r7 + 0x14) = pbVar13;
          do {
            pbVar13 = (byte *)piVar24[1];
            if (unaff_r4 != pbVar13) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar27 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar13 = (byte *)piVar24[1];
                } while (unaff_r4 != pbVar13);
              }
              else {
                do {
                  if (pbVar8 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
                  }
                  if ((pbVar27 != pbVar13) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar13 = (byte *)piVar24[1];
                } while (unaff_r4 != pbVar13);
              }
            }
            bVar1 = *(byte *)(piVar24 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar24[3] == uVar26) &&
                 (iVar10 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x14),uVar26),
                 iVar10 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar26 == bVar1 >> 1) {
              if (uVar26 == 0) goto LAB_0c8e2cb6;
              pcVar12 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar15 = piVar24 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar15 != *pcVar12) break;
                if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar24 = (int *)FUN_0c689664(0x1c);
      pbVar18 = (byte *)(piVar24 + 2);
      if (pbVar18 != (byte *)0x0) {
        pbVar13 = *(byte **)(unaff_r7 + 0x24);
        pbVar19 = (byte *)((uint)pbVar13[-1] << 0x1f);
        if ((int)pbVar19 < 0) {
          uVar25 = *(uint *)(pbVar13 + 3);
          uVar6 = *(undefined4 *)(pbVar13 + 7);
          if (uVar25 < 0xb) {
            *(char *)(piVar24 + 2) = (char)(uVar25 << 1);
            iVar10 = (int)piVar24 + 9;
          }
          else {
            cVar30 = (int)(uVar25 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar25) goto LAB_0c8e57c2;
            uVar26 = uVar25 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar26;
            iVar10 = FUN_0c689664(uVar26);
            uVar26 = *(uint *)(unaff_r7 + 0x18);
            piVar24[4] = iVar10;
            piVar24[2] = uVar26 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar24[3] = uVar25;
          }
          func_0x0ca00680(iVar10,uVar6,uVar25 + 1);
        }
        else {
          iVar10 = *(int *)(pbVar13 + 3);
          iVar16 = *(int *)(pbVar13 + 7);
          *(undefined4 *)pbVar18 = *(undefined4 *)(pbVar13 + -1);
          piVar24[3] = iVar10;
          piVar24[4] = iVar16;
        }
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar24[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar24[6] = iVar10;
      }
      fVar32 = fRam2013d44c;
      fVar34 = (float)(uRam2013d448 + 1);
      fVar33 = (float)pbVar8 * fRam2013d44c;
      pbVar13 = (byte *)0x0;
      piVar24[1] = (int)unaff_r4;
      *piVar24 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (pbVar8 == (byte *)0x0) {
          pbVar27 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar10 = *(int *)(unaff_r7 + 0x1c);
        pbVar13 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar15 = *(int **)(pbVar13 + iVar10);
        if (piVar15 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar24 = *piVar15;
        *piVar15 = (int)piVar24;
      }
      else {
        pbVar27 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) {
          pbVar27 = pbVar27 + 1;
        }
        else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
          pbVar27 = pbVar27 + 1;
        }
LAB_0c8e314e:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        pbVar18 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (pbVar18 < pbVar27) {
          pbVar18 = pbVar27;
        }
        if (pbVar18 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar18 = (byte *)0x2;
            pbVar19 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar13 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar18 = (byte *)0x2;
            pbVar8 = pbRam2013d43c;
            pbRam2013d43c = pbVar13;
            goto LAB_0c8e3198;
          }
          pbVar18 = (byte *)0x2;
          pbRam2013d43c = pbVar13;
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar10 = 4;
          do {
            pbVar13 = pbRam2013d43c + iVar10;
            pbVar13[0] = 0;
            piVar15 = piRam2013d444;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar18 * 4 - iVar10 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar8 = pbVar18 + -1;
            pbVar13 = (byte *)piRam2013d444[1];
            if (((uint)pbVar8 & (uint)pbVar18) != 0) {
              if (pbVar18 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
              }
              pbVar8 = pbRam2013d43c + (int)pbVar13 * 4;
              pbVar8[0] = 0x44;
              pbVar8[1] = 0xd4;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
              piVar7 = (int *)*piVar15;
joined_r0x0c8e31f2:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar29 = piVar7;
                  pbVar8 = (byte *)piVar29[1];
                  if (pbVar18 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar18 * ((uint)pbVar8 / (uint)pbVar18));
                  }
                  if (pbVar8 != pbVar13) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar15;
                  }
                  piVar7 = (int *)*piVar29;
                  piVar15 = piVar29;
                  pbVar13 = pbVar8;
                  if ((int *)*piVar29 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            piVar15 = piRam2013d444;
            pbVar18 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar8) * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar25 = (uint)pbVar13 & (uint)pbVar8;
            piVar7 = (int *)*piVar15;
            while (piVar29 = piVar7, piVar29 != (int *)0x0) {
              uVar26 = piVar29[1] & (uint)pbVar8;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d43c + uVar26 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar26 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar29;
                  *piVar29 = **(int **)(pbRam2013d43c + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar26 * 4) = piVar29;
                  piVar29 = piVar15;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar15 = piVar29;
              piVar7 = (int *)*piVar29;
            }
          }
        }
        else {
          pbVar19 = pbVar18 + -1;
          if (((uint)pbVar19 & (uint)pbVar18) != 0) {
            pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
          }
          if (pbRam2013d440 < pbVar18) {
            cVar30 = (int)(pbVar18 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
            pbVar13 = (byte *)FUN_0c689664((int)pbVar18 << 2);
            bVar31 = pbRam2013d43c != (byte *)0x0;
            pbVar8 = pbRam2013d43c;
            pbRam2013d43c = pbVar13;
            if (bVar31) {
LAB_0c8e3198:
              FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
            }
            pbVar8 = (byte *)0x0;
            pbVar13 = pbRam2013d43c;
            pbRam2013d440 = pbVar18;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar18 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar13 = (byte *)piRam2013d444[1];
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar8 = pbRam2013d440;
            if (pbVar18 < pbRam2013d440) {
              fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
              pbVar27 = pbVar18;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar19 = pbRam2013d440 + -1, ((uint)pbVar19 & (uint)pbRam2013d440) != 0)) {
                pbVar9 = (byte *)FUN_0c14b6ec();
                if (pbVar18 < pbVar9) {
LAB_0c8e370a:
                  pbVar27 = pbVar9;
                  if (pbVar8 <= pbVar9) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar8 = pbRam2013d43c;
                  if (pbVar18 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar13 = (byte *)0x0;
                      pbRam2013d43c = pbVar18;
                    }
                    else {
                      pbRam2013d43c = pbVar18;
                      FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
                      pbVar13 = pbRam2013d43c;
                    }
                    iVar10 = (int)unaff_r4 << 2;
                    pbVar8 = (byte *)0x0;
                    pbRam2013d440 = pbVar18;
                    *(int *)(unaff_r7 + 0x1c) = iVar10;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar30 = (int)(pbVar27 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar9) {
                  pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                  pbVar9 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                  if (pbVar18 < pbVar9) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar9 <= pbVar18) goto LAB_0c8e410a;
                pbVar27 = (byte *)0x1;
              }
              pbVar18 = (byte *)FUN_0c689664((int)pbVar27 * 4);
              pbVar13 = pbRam2013d43c;
              bVar31 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar18;
              if (bVar31) {
                FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
              }
              pbVar18 = (byte *)0x0;
              pbVar13 = pbRam2013d43c;
              pbRam2013d440 = pbVar27;
              pbVar13[0] = 0;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              if (pbVar27 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar13 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar15 = piRam2013d444;
                  pbVar8 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar18) * 4;
                  pbVar8[0] = 0x44;
                  pbVar8[1] = 0xd4;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  uVar25 = (uint)pbVar13 & (uint)pbVar18;
                  piVar7 = (int *)*piVar15;
                  while (piVar29 = piVar7, piVar29 != (int *)0x0) {
                    uVar26 = piVar29[1] & (uint)pbVar18;
                    if (uVar26 != uVar25) {
                      if (*(int *)(pbRam2013d43c + uVar26 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar26 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar29;
                        *piVar29 = **(int **)(pbRam2013d43c + uVar26 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar26 * 4) = piVar29;
                        piVar29 = piVar15;
                        uVar26 = uVar25;
                      }
                    }
                    uVar25 = uVar26;
                    piVar15 = piVar29;
                    piVar7 = (int *)*piVar29;
                  }
                }
              }
              else {
                iVar10 = 4;
                do {
                  pbVar13 = pbRam2013d43c + iVar10;
                  pbVar13[0] = 0;
                  piVar15 = piRam2013d444;
                  pbVar13[1] = 0;
                  pbVar13[2] = 0;
                  pbVar13[3] = 0;
                  iVar10 = iVar10 + 4;
                } while ((int)pbVar27 * 4 != iVar10);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar18 = pbVar27 + -1;
                  pbVar13 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar18 & (uint)pbVar27) == 0) goto LAB_0c8e54f2;
                  if (pbVar27 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar27 * ((uint)pbVar13 / (uint)pbVar27));
                  }
                  pbVar18 = pbRam2013d43c + (int)pbVar13 * 4;
                  pbVar18[0] = 0x44;
                  pbVar18[1] = 0xd4;
                  pbVar18[2] = 0x13;
                  pbVar18[3] = 0x20;
LAB_0c8e36b2:
                  pbVar18 = pbVar13;
                  piVar7 = piVar15;
                  piVar15 = (int *)*piVar7;
                  if (piVar15 != (int *)0x0) {
                    while( true ) {
                      pbVar13 = (byte *)piVar15[1];
                      if (pbVar27 <= pbVar13) {
                        pbVar13 = pbVar13 + -((int)pbVar27 * ((uint)pbVar13 / (uint)pbVar27));
                      }
                      if (pbVar13 == pbVar18) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar13 * 4) == 0) break;
                      *piVar7 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar13 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar15;
                      piVar15 = (int *)*piVar7;
                      if (piVar15 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar7;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar8 = pbRam2013d440;
        pbVar13 = pbRam2013d43c;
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
        piVar15 = *(int **)(pbVar13 + iVar10);
        if (piVar15 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar24 = (int)piRam2013d444;
        pbVar13 = pbVar13 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar24;
        pbVar13[0] = 0x44;
        pbVar13[1] = 0xd4;
        pbVar13[2] = 0x13;
        pbVar13[3] = 0x20;
        if (*piVar24 != 0) {
          pbVar13 = *(byte **)(*piVar24 + 4);
          if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
            pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar8 + -1));
          }
          else if (pbVar8 <= pbVar13) {
            pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
          }
          *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar24;
        }
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar10 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar10 + 0x14);
      if ((undefined1 *)(iVar10 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar26 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar25 = uVar26;
      if (3 < uVar26) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar18 = pbVar13;
      uVar14 = uVar25;
      uVar26 = uVar25;
      if (uVar25 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar14 = uVar14 ^ (uint)pbVar18[1] << 8;
    } while( true );
  }
  pbVar18 = (byte *)0x0;
  do {
    pbVar8 = pbRam2013d43c + (int)pbVar18 * 4;
    pbVar8[0] = 0;
    piVar24 = piRam2013d444;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar18 = pbVar18 + 1;
  } while (pbVar13 != pbVar18);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar24 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar24;
  do {
    piVar24 = *(int **)(unaff_r7 + 0x24);
    pbVar18 = *(byte **)(unaff_r7 + 0x20);
    pbVar13 = (byte *)(piVar24 + 2);
    FUN_0c15daf8(pbVar13,pbVar18);
    piVar24[5] = *(int *)(pbVar18 + 0xc);
    *(byte *)(piVar24 + 6) = pbVar18[0x10];
    pbVar19 = (byte *)*piVar24;
    if ((int)((uint)*pbVar13 << 0x1f) < 0) {
      uVar25 = piVar24[3];
      pbVar8 = (byte *)piVar24[4];
    }
    else {
      uVar25 = (uint)(*pbVar13 >> 1);
      pbVar8 = (byte *)((int)piVar24 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar19;
    uVar26 = uVar25;
    if (3 < uVar25) {
      pbVar27 = pbVar8;
      uVar14 = uVar25;
      do {
        pbVar9 = pbVar27 + 4;
        pbVar19 = (byte *)((*(int *)pbVar27 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar14 = uVar14 * 0x5bd1e995 ^ (uint)pbVar19;
        pbVar27 = pbVar9;
      } while (pbVar9 != pbVar8 + (uVar25 - 4 & 0xfffffffc) + 4);
      uVar26 = uVar25 & 3;
      pbVar8 = pbVar8 + (uVar25 - 4 & 0xfffffffc) + 4;
      uVar25 = uVar14;
    }
    if (uVar26 == 2) {
LAB_0c8e48d0:
      uVar25 = uVar25 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar25 = (uVar25 ^ *pbVar8) * 0x5bd1e995;
    }
    else {
      if (uVar26 == 3) {
        uVar25 = uVar25 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar26 == 1) goto LAB_0c8e2432;
    }
    uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
    pbVar27 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    piVar24[1] = (int)pbVar27;
    pbVar8 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < (byte *)0x2) {
        pbVar13 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d43c;
          pbRam2013d43c = pbVar13;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar13;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar10 = 4;
        do {
          pbVar13 = pbRam2013d43c + iVar10;
          pbVar13[0] = 0;
          piVar15 = piRam2013d444;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r4 * 4 - iVar10 != 0);
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar13 = (byte *)piRam2013d444[1];
          if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar13) {
            pbVar13 = pbVar13 + -((int)unaff_r4 * ((uint)pbVar13 / (uint)unaff_r4));
          }
          pbVar18 = pbRam2013d43c + (int)pbVar13 * 4;
          pbVar18[0] = 0x44;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
LAB_0c8e4616:
          pbVar18 = pbVar13;
          piVar7 = piVar15;
          piVar15 = (int *)*piVar7;
          pbVar8 = pbRam2013d440;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              pbVar13 = (byte *)piVar15[1];
              if (unaff_r4 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)unaff_r4 * ((uint)pbVar13 / (uint)unaff_r4));
              }
              if (pbVar13 == pbVar18) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar13 * 4) == 0) break;
              *piVar7 = *piVar15;
              *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar13 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar15;
              piVar15 = (int *)*piVar7;
              pbVar8 = pbRam2013d440;
              if (piVar15 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar7;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)0x1;
        }
        pbVar13 = unaff_r4 + -1;
        if (((uint)pbVar13 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar13 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbVar18 = pbRam2013d43c;
        pbRam2013d43c = pbVar13;
        if (bVar31) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar13 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar13 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar15 = piRam2013d444;
        pbVar8 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar18) * 4;
        pbVar8[0] = 0x44;
        pbVar8[1] = 0xd4;
        pbVar8[2] = 0x13;
        pbVar8[3] = 0x20;
        uVar25 = (uint)pbVar13 & (uint)pbVar18;
        piVar7 = (int *)*piVar15;
        while (piVar29 = piVar7, pbVar8 = pbRam2013d440, piVar29 != (int *)0x0) {
          uVar26 = piVar29[1] & (uint)pbVar18;
          if (uVar26 != uVar25) {
            if (*(int *)(pbRam2013d43c + uVar26 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar26 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar29;
              *piVar29 = **(int **)(pbRam2013d43c + uVar26 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar26 * 4) = piVar29;
              piVar29 = piVar15;
              uVar26 = uVar25;
            }
          }
          uVar25 = uVar26;
          piVar15 = piVar29;
          piVar7 = (int *)*piVar29;
        }
      }
LAB_0c8e4660:
      pbVar19 = pbVar8 + -1;
      uVar25 = (uint)pbVar8 & (uint)pbVar19;
      pbVar27 = (byte *)piVar24[1];
      if (uVar25 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar27 = (byte *)((uint)pbVar27 & (uint)pbVar19);
      pbVar13 = pbRam2013d43c;
LAB_0c8e467c:
      uVar25 = 0;
      piVar15 = *(int **)(pbVar13 + (int)pbVar27 * 4);
      if (piVar15 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar24 = (int)piRam2013d444;
      pbVar13 = pbRam2013d43c + (int)pbVar27 * 4;
      piRam2013d444 = piVar24;
      pbVar13[0] = 0x44;
      pbVar13[1] = 0xd4;
      pbVar13[2] = 0x13;
      pbVar13[3] = 0x20;
      if (*piVar24 != 0) {
        pbVar13 = *(byte **)(*piVar24 + 4);
        if (uVar25 == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar19);
        }
        else if (pbVar8 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
        }
        *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar24;
      }
    }
    else {
      pbVar19 = pbRam2013d440 + -1;
      uVar25 = (uint)pbRam2013d440 & (uint)pbVar19;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      if (uVar25 != 0) {
        pbVar9 = pbVar27;
        if (pbVar8 <= pbVar27) {
          pbVar9 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
        }
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar33 = (float)(uRam2013d448 + 1);
        fVar32 = (float)pbVar8 * fRam2013d44c;
        pbVar13 = pbRam2013d43c;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        unaff_r4 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) {
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
          pbVar19 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (pbVar19 < unaff_r4 + 1) {
            pbVar19 = unaff_r4 + 1;
          }
          pbVar13 = pbVar19 + -1;
          unaff_r4 = pbVar19;
          if (((uint)pbVar13 & (uint)pbVar19) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar8 = pbRam2013d440;
LAB_0c8e4b0c:
          if (pbVar8 < unaff_r4) goto LAB_0c8e45a6;
          if (unaff_r4 < pbVar8) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
        pbVar19 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (uVar25 != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar19) {
          unaff_r4 = pbVar19;
        }
        if (unaff_r4 != (byte *)0x1) {
          pbVar13 = unaff_r4 + -1;
          if (((uint)pbVar13 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
        fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
        pbVar27 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        pbVar18 = unaff_r4;
        if ((pbVar8 < (byte *)0x3) || (pbVar13 = pbVar8 + -1, ((uint)pbVar13 & (uint)pbVar8) != 0))
        {
          pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
          if (unaff_r4 < pbVar27) {
LAB_0c8e4d84:
            bVar31 = pbVar27 < pbVar8;
            pbVar18 = pbVar27;
            pbVar8 = pbRam2013d440;
            if (bVar31) goto LAB_0c8e4b5c;
            goto LAB_0c8e4660;
          }
LAB_0c8e5052:
          pbVar8 = pbRam2013d43c;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            pbRam2013d43c = unaff_r4;
          }
          else {
            pbRam2013d43c = unaff_r4;
            FUN_0c688864(pbVar8,(int)pbRam2013d440 << 2);
            pbVar13 = pbRam2013d43c;
          }
          pbVar19 = (byte *)0xffffffff;
          pbVar27 = (byte *)piVar24[1];
          pbVar8 = (byte *)0x0;
          pbRam2013d440 = unaff_r4;
          goto LAB_0c8e467c;
        }
        pbVar19 = pbVar27;
        if (pbVar27 < (byte *)0x2) {
          if (pbVar27 <= unaff_r4) goto LAB_0c8e5052;
          pbVar18 = (byte *)0x1;
        }
        else {
          pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
          pbVar27 = (byte *)(1 << ((uint)pbVar13 & 0xff));
          if (unaff_r4 < pbVar27) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar30 = (int)(pbVar18 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
        }
        pbVar8 = (byte *)FUN_0c689664((int)pbVar18 * 4);
        pbVar13 = pbRam2013d43c;
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar8;
        if (bVar31) {
          FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
        }
        pbVar27 = (byte *)0x0;
        pbVar13 = pbRam2013d43c;
        pbRam2013d440 = pbVar18;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        if (pbVar18 == (byte *)0x1) {
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar13 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar15 = piRam2013d444;
            pbVar18 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar27) * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar25 = (uint)pbVar13 & (uint)pbVar27;
            piVar7 = (int *)*piVar15;
            while (piVar29 = piVar7, pbVar8 = pbRam2013d440, piVar29 != (int *)0x0) {
              uVar26 = piVar29[1] & (uint)pbVar27;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d43c + uVar26 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar26 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar29;
                  *piVar29 = **(int **)(pbRam2013d43c + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar26 * 4) = piVar29;
                  piVar29 = piVar15;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              piVar15 = piVar29;
              piVar7 = (int *)*piVar29;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar13 = pbRam2013d43c + iVar10;
            pbVar13[0] = 0;
            piVar15 = piRam2013d444;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar18 * 4 - iVar10 != 0);
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar27 = pbVar18 + -1;
            pbVar13 = (byte *)piRam2013d444[1];
            if (((uint)pbVar27 & (uint)pbVar18) == 0) goto LAB_0c8e5720;
            if (pbVar18 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
            }
            pbVar8 = pbRam2013d43c + (int)pbVar13 * 4;
            pbVar8[0] = 0x44;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
LAB_0c8e4bca:
            pbVar27 = pbVar13;
            piVar7 = piVar15;
            piVar15 = (int *)*piVar7;
            pbVar8 = pbRam2013d440;
            if (piVar15 != (int *)0x0) {
              while( true ) {
                pbVar13 = (byte *)piVar15[1];
                if (pbVar18 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
                }
                if (pbVar13 == pbVar27) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar13 * 4) == 0) break;
                *piVar7 = *piVar15;
                *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar13 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar15;
                piVar15 = (int *)*piVar7;
                pbVar8 = pbRam2013d440;
                if (piVar15 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar7;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar9 = (byte *)((uint)pbVar19 & (uint)pbVar27);
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar18 = (byte *)*puVar5;
      if (pbVar18 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar24;
      *(uint *)(unaff_r7 + 0x1c) = uVar25;
      do {
        pbVar19 = *(byte **)(pbVar18 + 4);
        if (pbVar27 != pbVar19) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar9 != (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar19 = *(byte **)(pbVar18 + 4);
            } while (pbVar27 != pbVar19);
          }
          else {
            do {
              if (pbVar8 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar8 * ((uint)pbVar19 / (uint)pbVar8));
              }
              if ((pbVar9 != pbVar19) || (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar19 = *(byte **)(pbVar18 + 4);
            } while (pbVar27 != pbVar19);
          }
        }
        bVar1 = pbVar18[8];
        if ((bVar1 & 1) == 0) {
          uVar25 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar25 != *pbVar13 >> 1) goto LAB_0c8e24da;
          iVar10 = (int)piVar24 + 9;
FUN_0c8e4544:
          if (uVar25 == 0) goto LAB_0c8e254e;
          pbVar28 = (byte *)(iVar10 + -1);
          pbVar19 = pbVar18 + 8;
          while( true ) {
            pbVar19 = pbVar19 + 1;
            pbVar28 = pbVar28 + 1;
            if (*pbVar19 != *pbVar28) break;
            if (pbVar18 + (uVar25 - (int)pbVar19) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar25 = *(uint *)(pbVar18 + 0xc);
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar25 == piVar24[3]) {
              iVar10 = piVar24[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar6 = *(undefined4 *)(pbVar18 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar25 == *pbVar13 >> 1) {
            uVar6 = *(undefined4 *)(pbVar18 + 0x10);
            iVar10 = (int)piVar24 + 9;
LAB_0c8e24d2:
            iVar10 = FUN_0c130b48(uVar6,iVar10);
            if (iVar10 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar18 = *(byte **)pbVar18;
      } while (pbVar18 != (byte *)0x0);
LAB_0c8e24e0:
      fVar33 = (float)(byte *)(uRam2013d448 + 1);
      fVar32 = (float)pbVar8 * fRam2013d44c;
      piVar24 = *(int **)(unaff_r7 + 0x14);
      uVar25 = *(uint *)(unaff_r7 + 0x1c);
      pbVar13 = (byte *)(uRam2013d448 + 1);
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4ad6;
      pbVar19 = *(byte **)(unaff_r7 + 0x18);
      uVar25 = (uint)pbVar8 & (uint)pbVar19;
LAB_0c8e251c:
      if (uVar25 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar8 <= pbVar27) {
        pbVar27 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
      }
      piVar15 = *(int **)(pbRam2013d43c + (int)pbVar27 * 4);
      if (piVar15 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar24 = *piVar15;
      *piVar15 = (int)piVar24;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar20 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar20;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar20 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar20 != unaff_r7 + 0xc4);
  piVar24 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar24 + 2);
  piVar15 = (int *)*piVar24;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x1c);
    }
    else {
      FUN_0c688864(piVar24,0x1c);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar24 = piVar15;
    piVar15 = (int *)*piVar15;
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
  pbVar18 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar13 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar13 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar8 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar19 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar13 = unaff_r7 + 0x45;
      pbVar18 = pbVar19;
      pbVar27 = pbVar13;
      if (pbVar19 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar13 = pbVar27 + ((uint)(pbVar18 + -4) & 0xfffffffc) + 4;
      pbVar19 = pbVar27;
      pbVar9 = pbVar18;
      do {
        pbVar28 = pbVar19 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar19 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar19 = pbVar28;
      } while (pbVar28 != pbVar13);
      pbVar19 = (byte *)((uint)pbVar18 & 3);
      if (pbVar19 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar19 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar19 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar19 = *(byte **)(unaff_r7 + 0x48);
      pbVar13 = *(byte **)(unaff_r7 + 0x4c);
      pbVar18 = pbVar19;
      pbVar27 = pbVar13;
      if ((byte *)0x3 < pbVar19) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar19;
      pbVar18 = pbVar19;
      pbVar27 = pbVar13;
      if (pbVar19 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar13[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar25 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar19 = pbRam2013d42c + -1;
      uVar25 = (uint)pbRam2013d42c & (uint)pbVar19;
      *(uint *)(unaff_r7 + 0x20) = uVar25;
      if (uVar25 == 0) {
        pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar19);
      }
      else {
        pbVar9 = unaff_r4;
        if (pbVar8 <= unaff_r4) {
          pbVar9 = unaff_r4 + -((int)pbVar8 * ((uint)unaff_r4 / (uint)pbVar8));
        }
      }
      pbVar13 = (byte *)((int)pbVar9 << 2);
      piVar24 = *(int **)(pbRam2013d428 + (int)pbVar9 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar13;
      if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar27;
        do {
          pbVar27 = (byte *)piVar24[1];
          if (unaff_r4 == pbVar27) {
LAB_0c8e2dd2:
            uVar25 = (uint)*(byte *)(piVar24 + 2);
            pbVar27 = (byte *)(piVar24 + 2);
            if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar18 == (byte *)(uVar25 >> 1)) {
              if (pbVar18 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar28 = pbVar27;
              while( true ) {
                pbVar28 = pbVar28 + 1;
                pbVar11 = pbVar11 + 1;
                pbVar13 = (byte *)(uint)*pbVar11;
                if ((byte *)(uint)*pbVar28 != pbVar13) break;
                pbVar13 = pbVar27 + -(int)pbVar28;
                if (pbVar13 + (uVar25 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar13 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar13 != (byte *)0x0) {
              do {
                if (pbVar8 <= pbVar27) {
                  pbVar13 = (byte *)((uint)pbVar27 / (uint)pbVar8);
                  pbVar27 = pbVar27 + -((int)pbVar8 * (int)pbVar13);
                }
                if ((pbVar9 != pbVar27) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar27 = (byte *)piVar24[1];
              } while (unaff_r4 != pbVar27);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar9 != (byte *)((uint)pbVar19 & (uint)pbVar27)) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar27 = (byte *)piVar24[1];
            } while (unaff_r4 != pbVar27);
            uVar25 = (uint)*(byte *)(piVar24 + 2);
            pbVar27 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar27 + 4) == pbVar18) &&
               (pbVar13 = pbVar18,
               iVar10 = FUN_0c130b48(*(undefined4 *)(pbVar27 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar10 == 0)) goto LAB_0c8e2e7e;
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar18 = (byte *)FUN_0c689664(0x1c);
    if (pbVar18 + 8 != (byte *)0x0) {
      pbVar19 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar13 = (byte *)((int)pbVar19 << 0x1f);
      if ((int)pbVar13 < 0) {
        uVar25 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar25 < 0xb) {
          pbVar18[8] = (byte)(uVar25 << 1);
          pbVar13 = pbVar18 + 9;
        }
        else {
          cVar30 = (int)(uVar25 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar25) goto LAB_0c8e57c2;
          uVar26 = uVar25 + 0x10 & 0xfffffff0;
          pbVar13 = (byte *)FUN_0c689664(uVar26);
          *(byte **)(pbVar18 + 0x10) = pbVar13;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar18 + 8) = uVar26 | 1;
          *(uint *)(pbVar18 + 0xc) = uVar25;
        }
        func_0x0ca00680(pbVar13,uVar6,uVar25 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar18 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar18 + 0xc) = uVar6;
        *(undefined4 *)(pbVar18 + 0x10) = uVar17;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar18 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar18 + 0x18) = uVar6;
    }
    fVar32 = fRam2013d438;
    fVar34 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar8 * fRam2013d438;
    pbVar13 = (byte *)0x0;
    *(byte **)(pbVar18 + 4) = unaff_r4;
    pbVar18[0] = 0;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (pbVar8 == (byte *)0x0) {
        pbVar27 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar10 = *(int *)(unaff_r7 + 0x24);
      pbVar27 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar27 + iVar10);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar13 = (byte *)*puVar5;
      *(byte **)pbVar18 = pbVar13;
      *puVar5 = pbVar18;
    }
    else {
      pbVar27 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        pbVar27 = pbVar27 + 1;
      }
      else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
        pbVar27 = pbVar27 + 1;
      }
LAB_0c8e2ff4:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar9 < pbVar27) {
        pbVar9 = pbVar27;
      }
      if (pbVar9 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar9 = (byte *)0x2;
          pbVar19 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar13 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar9 = (byte *)0x2;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
LAB_0c8e303e:
          FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar13;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        pbVar9 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar10 = 4;
        do {
          pbVar13 = pbRam2013d428 + iVar10;
          pbVar13[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar9 * 4 != iVar10);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar27 = pbVar9 + -1;
          pbVar13 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar27 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar9 * ((uint)pbVar13 / (uint)pbVar9));
            }
            pbVar27 = pbRam2013d428 + (int)pbVar13 * 4;
            pbVar27[0] = 0x30;
            pbVar27[1] = 0xd4;
            pbVar27[2] = 0x13;
            pbVar27[3] = 0x20;
            pbVar27 = *(byte **)pbVar8;
joined_r0x0c8e309a:
            if (pbVar27 != (byte *)0x0) {
              do {
                pbVar19 = *(byte **)(pbVar27 + 4);
                if (pbVar9 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar9 * ((uint)pbVar19 / (uint)pbVar9));
                }
                if (pbVar19 != pbVar13) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar8;
                }
                pbVar28 = *(byte **)pbVar27;
                pbVar13 = pbVar19;
                pbVar8 = pbVar27;
                pbVar27 = pbVar28;
                if (pbVar28 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar19 = pbRam2013d430;
          pbVar8 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar27) * 4;
          pbVar8[0] = 0x30;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar25 = (uint)pbVar13 & (uint)pbVar27;
          pbVar13 = *(byte **)pbVar19;
          while (pbVar8 = pbVar13, pbVar8 != (byte *)0x0) {
            while (uVar26 = (uint)pbVar27 & *(uint *)(pbVar8 + 4), uVar26 != uVar25) {
              if (*(int *)(pbRam2013d428 + uVar26 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar26 * 4) = pbVar19;
                break;
              }
              *(undefined4 *)pbVar19 = *(undefined4 *)pbVar8;
              *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar26 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar26 * 4) = pbVar8;
              pbVar8 = *(byte **)pbVar19;
              if (pbVar8 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar25 = uVar26;
            pbVar19 = pbVar8;
            pbVar13 = *(byte **)pbVar8;
          }
        }
      }
      else {
        pbVar19 = pbVar9 + -1;
        if (((uint)pbVar19 & (uint)pbVar9) != 0) {
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
        }
        if (pbRam2013d42c < pbVar9) {
          cVar30 = (int)(pbVar9 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
          pbVar13 = (byte *)FUN_0c689664((int)pbVar9 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
          if (bVar31) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar13 = pbRam2013d428;
          pbRam2013d42c = pbVar9;
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          if (pbVar9 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar27 = (byte *)0x0;
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar8 = pbRam2013d42c;
          if (pbVar9 < pbRam2013d42c) {
            fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar27 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar19 = pbRam2013d42c + -1, ((uint)pbVar19 & (uint)pbRam2013d42c) != 0)) {
              pbVar27 = (byte *)FUN_0c14b6ec();
              if (pbVar9 < pbVar27) {
LAB_0c8e3842:
                pbVar9 = pbVar27;
                if (pbVar8 <= pbVar27) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar8 = pbRam2013d428;
                if (pbVar9 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar27 = (byte *)0x0;
                    pbRam2013d428 = pbVar9;
                  }
                  else {
                    pbRam2013d428 = pbVar9;
                    FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
                    pbVar27 = pbRam2013d428;
                  }
                  iVar10 = (int)unaff_r4 << 2;
                  pbVar8 = (byte *)0x0;
                  pbRam2013d42c = pbVar9;
                  *(int *)(unaff_r7 + 0x24) = iVar10;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar30 = (int)(pbVar9 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar27) {
                pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
                pbVar27 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                if (pbVar9 < pbVar27) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar27 <= pbVar9) goto LAB_0c8e413a;
              pbVar9 = (byte *)0x1;
            }
            pbVar8 = (byte *)FUN_0c689664((int)pbVar9 * 4);
            pbVar13 = pbRam2013d428;
            bVar31 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar8;
            if (bVar31) {
              FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
            }
            pbVar13 = pbRam2013d428;
            pbRam2013d42c = pbVar9;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar19 = pbRam2013d430;
                pbVar27 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar8) * 4;
                pbVar27[0] = 0x30;
                pbVar27[1] = 0xd4;
                pbVar27[2] = 0x13;
                pbVar27[3] = 0x20;
                uVar25 = (uint)pbVar13 & (uint)pbVar8;
                pbVar13 = *(byte **)pbVar19;
                while (pbVar27 = pbVar13, pbVar27 != (byte *)0x0) {
                  uVar26 = (uint)pbVar8 & *(uint *)(pbVar27 + 4);
                  if (uVar26 != uVar25) {
                    if (*(int *)(pbRam2013d428 + uVar26 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar26 * 4) = pbVar19;
                    }
                    else {
                      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar27;
                      *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d428 + uVar26 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar26 * 4) = pbVar27;
                      uVar26 = uVar25;
                      pbVar27 = pbVar19;
                    }
                  }
                  uVar25 = uVar26;
                  pbVar19 = pbVar27;
                  pbVar13 = *(byte **)pbVar27;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                pbVar13 = pbRam2013d428 + iVar10;
                pbVar13[0] = 0;
                pbVar27 = pbRam2013d430;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar10 = iVar10 + 4;
              } while ((int)pbVar9 * 4 != iVar10);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = pbVar9 + -1;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar8 & (uint)pbVar9) == 0) goto LAB_0c8e5482;
                if (pbVar9 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar9 * ((uint)pbVar13 / (uint)pbVar9));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar13 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar27;
                while (pbVar19 = pbVar8, pbVar19 != (byte *)0x0) {
                  pbVar28 = *(byte **)(pbVar19 + 4);
                  if (pbVar9 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
                  }
                  if (pbVar28 != pbVar13) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar27;
                    }
                    else {
                      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar19;
                      pbVar28 = pbVar13;
                      pbVar19 = pbVar27;
                    }
                  }
                  pbVar13 = pbVar28;
                  pbVar27 = pbVar19;
                  pbVar8 = *(byte **)pbVar19;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar8 = pbRam2013d42c;
      pbVar27 = pbRam2013d428;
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
      puVar5 = *(undefined4 **)(pbVar27 + iVar10);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar18 = pbRam2013d430;
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar27 = pbVar27 + (int)pbVar13;
      pbRam2013d430 = pbVar18;
      pbVar27[0] = 0x30;
      pbVar19 = pbRam2013d428;
      pbVar27[1] = 0xd4;
      pbVar27[2] = 0x13;
      pbVar27[3] = 0x20;
      if (*(int *)pbVar18 != 0) {
        pbVar13 = *(byte **)(*(int *)pbVar18 + 4);
        if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar8 + -1));
        }
        else if (pbVar8 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar13 * 4) = pbVar18;
        pbVar13 = pbVar19;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar8 = pbRam2013d428 + (int)pbVar18 * 4;
      pbVar8[0] = 0;
      pbVar27 = pbRam2013d430;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar18 = pbVar18 + 1;
    } while (pbVar13 != pbVar18);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar27 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar8 = pbVar27 + 8;
    FUN_0c15daf8(pbVar8,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar27[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar27[8] << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar27 + 0xc);
      pbVar19 = *(byte **)(pbVar27 + 0x10);
    }
    else {
      pbVar9 = (byte *)(uint)(pbVar27[8] >> 1);
      pbVar19 = pbVar27 + 9;
    }
    puVar5 = *(undefined4 **)pbVar27;
    pbVar13 = pbVar19;
    pbVar18 = pbVar9;
    if ((byte *)0x3 < pbVar9) {
      pbVar18 = pbVar19;
      pbVar28 = pbVar9;
      do {
        pbVar13 = pbVar18 + 4;
        pbVar28 = (byte *)((int)pbVar28 * 0x5bd1e995 ^
                          (*(int *)pbVar18 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar18 = pbVar13;
      } while (pbVar13 != pbVar19 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4);
      pbVar18 = (byte *)((uint)pbVar9 & 3);
      pbVar19 = pbVar19 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar28;
    }
    if (pbVar18 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar19[1] << 8);
LAB_0c8e26ba:
      pbVar13 = (byte *)0x5bd1e995;
      pbVar9 = (byte *)(((uint)*pbVar19 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    else {
      if (pbVar18 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar19[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar18 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar25 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar19 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    *(byte **)(pbVar27 + 4) = pbVar19;
    pbVar9 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar32 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar8 = unaff_r4 + 1;
      }
      else {
        pbVar8 = (byte *)0x1;
      }
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < pbVar8) {
        unaff_r4 = pbVar8;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar9) {
          unaff_r4 = (byte *)0x2;
          pbVar19 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar13 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
LAB_0c8e27fa:
          FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar13;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar10 = 4;
        do {
          pbVar13 = pbRam2013d428 + iVar10;
          pbVar13[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r4 * 4 - iVar10 != 0);
        pbVar9 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar13 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar18 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)unaff_r4 * ((uint)pbVar13 / (uint)unaff_r4));
            }
            pbVar18 = pbRam2013d428 + (int)pbVar13 * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            pbVar18 = *(byte **)pbVar8;
joined_r0x0c8e2842:
            pbVar9 = pbRam2013d42c;
            if (pbVar18 != (byte *)0x0) {
              do {
                pbVar19 = *(byte **)(pbVar18 + 4);
                if (unaff_r4 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)unaff_r4 * ((uint)pbVar19 / (uint)unaff_r4));
                }
                if (pbVar19 != pbVar13) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar8;
                }
                pbVar28 = *(byte **)pbVar18;
                pbVar8 = pbVar18;
                pbVar18 = pbVar28;
                pbVar9 = pbRam2013d42c;
                pbVar13 = pbVar19;
                if (pbVar28 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar19 = pbRam2013d430;
          pbVar8 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar18) * 4;
          pbVar8[0] = 0x30;
          pbVar8[1] = 0xd4;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          uVar25 = (uint)pbVar13 & (uint)pbVar18;
          pbVar13 = *(byte **)pbVar19;
          while (pbVar8 = pbVar13, pbVar9 = pbRam2013d42c, pbVar8 != (byte *)0x0) {
            uVar26 = *(uint *)(pbVar8 + 4) & (uint)pbVar18;
            if (uVar26 != uVar25) {
              if (*(int *)(pbRam2013d428 + uVar26 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar26 * 4) = pbVar19;
              }
              else {
                *(undefined4 *)pbVar19 = *(undefined4 *)pbVar8;
                *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar26 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar26 * 4) = pbVar8;
                pbVar8 = pbVar19;
                uVar26 = uVar25;
              }
            }
            uVar25 = uVar26;
            pbVar19 = pbVar8;
            pbVar13 = *(byte **)pbVar8;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar19 = unaff_r4 + -1;
        if (((uint)pbVar19 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar9 = pbRam2013d42c;
        }
        if (pbVar9 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar13 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar13;
          if (bVar31) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar18 = (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar13[0] = 0;
          pbVar13[1] = 0;
          pbVar13[2] = 0;
          pbVar13[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar13 = pbRam2013d42c + -1;
    uVar25 = (uint)pbRam2013d42c & (uint)pbVar13;
    *(byte **)(unaff_r7 + 0x24) = pbVar13;
    pbVar28 = pbRam2013d428;
    if (uVar25 == 0) {
      pbVar11 = (byte *)((uint)pbVar13 & (uint)pbVar19);
    }
    else {
      pbVar11 = pbVar19;
      if (pbVar9 <= pbVar19) {
        pbVar11 = pbVar19 + -((int)pbVar9 * ((uint)pbVar19 / (uint)pbVar9));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) != (undefined4 *)0x0) &&
       (pbVar18 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4),
       pbVar18 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar27;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = pbVar13;
      *(byte **)(unaff_r7 + 0x14) = pbVar28;
      do {
        pbVar13 = *(byte **)(pbVar18 + 4);
        if (pbVar19 != pbVar13) {
          if (uVar25 == 0) {
            do {
              if ((pbVar11 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar13 = *(byte **)(pbVar18 + 4);
            } while (pbVar19 != pbVar13);
          }
          else {
            do {
              if (pbVar9 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar9 * ((uint)pbVar13 / (uint)pbVar9));
              }
              if ((pbVar11 != pbVar13) || (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar13 = *(byte **)(pbVar18 + 4);
            } while (pbVar19 != pbVar13);
          }
        }
        bVar1 = pbVar18[8];
        if ((bVar1 & 1) == 0) {
          pbVar13 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar8 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar13 != (byte *)(uint)(*pbVar8 >> 1)) goto LAB_0c8e276a;
          pbVar28 = pbVar27 + 9;
LAB_0c8e356a:
          if (pbVar13 != (byte *)0x0) {
            pbVar28 = pbVar28 + -1;
            pbVar23 = pbVar18 + 8;
            while( true ) {
              pbVar23 = pbVar23 + 1;
              pbVar28 = pbVar28 + 1;
              if (*pbVar23 != *pbVar28) break;
              if (pbVar18 + (int)(pbVar13 + (8 - (int)pbVar23)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar13 = *(byte **)(pbVar18 + 0xc);
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar13 == *(byte **)(pbVar27 + 0xc)) {
            pbVar28 = *(byte **)(pbVar27 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar18 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar13 == (byte *)(uint)(*pbVar8 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar18 + 0x10);
          pbVar28 = pbVar27 + 9;
LAB_0c8e2760:
          iVar10 = FUN_0c130b48(uVar6,pbVar28);
          if (iVar10 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar18 = *(byte **)pbVar18;
      } while (pbVar18 != (byte *)0x0);
LAB_0c8e2770:
      pbVar13 = *(byte **)(unaff_r7 + 0x18);
      pbVar27 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar28 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar32 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar9 * fRam2013d438;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
LAB_0c8e289a:
      if (uVar25 == 0) goto LAB_0c8e3bd2;
      if (pbVar9 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar9 * ((uint)pbVar19 / (uint)pbVar9));
      }
      puVar21 = *(undefined4 **)(pbVar28 + (int)pbVar19 * 4);
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar27 = pbRam2013d430;
      pbVar18 = pbRam2013d428 + (int)pbVar19 * 4;
      pbRam2013d430 = pbVar27;
      pbVar18[0] = 0x30;
      pbVar8 = pbRam2013d428;
      pbVar18[1] = 0xd4;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)pbVar27 != 0) {
        pbVar18 = *(byte **)(*(int *)pbVar27 + 4);
        if (uVar25 == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar13);
        }
        else if (pbVar9 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar9 * ((uint)pbVar18 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar27;
        pbVar13 = pbVar8;
      }
    }
    else {
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar19) {
        unaff_r4 = pbVar19;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      pbVar18 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (pbVar19 = pbVar9 + -1, ((uint)pbVar19 & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar8) {
          pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
          pbVar28 = (byte *)(1 << ((uint)pbVar19 & 0xff));
          if (unaff_r4 < pbVar28) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar8 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar18 = (byte *)0x1;
LAB_0c8e4450:
        pbVar8 = (byte *)FUN_0c689664((int)pbVar18 * 4);
        pbVar13 = pbRam2013d428;
        bVar31 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar8;
        if (bVar31) {
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
        }
        pbVar8 = (byte *)0x0;
        pbVar13 = pbRam2013d428;
        pbRam2013d42c = pbVar18;
        pbVar13[0] = 0;
        pbVar13[1] = 0;
        pbVar13[2] = 0;
        pbVar13[3] = 0;
        if (pbVar18 == (byte *)0x1) {
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar19 = pbRam2013d430;
            pbVar18 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar8) * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar25 = (uint)pbVar13 & (uint)pbVar8;
            pbVar13 = *(byte **)pbVar19;
            while (pbVar18 = pbVar13, pbVar9 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              uVar26 = *(uint *)(pbVar18 + 4) & (uint)pbVar8;
              if (uVar26 != uVar25) {
                if (*(int *)(pbRam2013d428 + uVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar26 * 4) = pbVar19;
                }
                else {
                  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar26 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar26 * 4) = pbVar18;
                  pbVar18 = pbVar19;
                  uVar26 = uVar25;
                }
              }
              uVar25 = uVar26;
              pbVar19 = pbVar18;
              pbVar13 = *(byte **)pbVar18;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar13 = pbRam2013d428 + iVar10;
            pbVar13[0] = 0;
            pbVar19 = pbRam2013d430;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)pbVar18 * 4 - iVar10 != 0);
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar8 = pbVar18 + -1;
            pbVar13 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar8 & (uint)pbVar18) == 0) goto LAB_0c8e564e;
            if (pbVar18 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
            }
            pbVar8 = pbRam2013d428 + (int)pbVar13 * 4;
            pbVar8[0] = 0x30;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            pbVar8 = *(byte **)pbVar19;
            while (pbVar28 = pbVar8, pbVar9 = pbRam2013d42c, pbVar28 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar28 + 4);
              if (pbVar18 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar18 * ((uint)pbVar9 / (uint)pbVar18));
              }
              if (pbVar9 != pbVar13) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar19;
                }
                else {
                  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar28;
                  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar28;
                  pbVar28 = pbVar19;
                  pbVar9 = pbVar13;
                }
              }
              pbVar13 = pbVar9;
              pbVar19 = pbVar28;
              pbVar8 = *(byte **)pbVar28;
            }
          }
        }
LAB_0c8e288c:
        pbVar13 = pbVar9 + -1;
        pbVar19 = *(byte **)(pbVar27 + 4);
        uVar25 = (uint)pbVar9 & (uint)pbVar13;
        pbVar28 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar28 = (byte *)FUN_0c14b6ec(pbVar8);
      pbVar8 = pbVar19;
      if (unaff_r4 < pbVar28) {
LAB_0c8e4442:
        bVar31 = pbVar9 <= pbVar28;
        pbVar18 = pbVar28;
        pbVar9 = pbRam2013d42c;
        if (bVar31) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar30 = (int)(pbVar18 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar9 = pbRam2013d428;
      pbVar19 = pbVar8;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar28 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
        pbVar28 = pbRam2013d428;
      }
      pbVar9 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar19 = *(byte **)(pbVar27 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar13);
      puVar21 = *(undefined4 **)(pbVar28 + (int)pbVar19 * 4);
      uVar25 = 0;
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar13 = (byte *)*puVar21;
      *(byte **)pbVar27 = pbVar13;
      *puVar21 = pbVar27;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      pbVar13 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar21 = (undefined4 *)*puVar5;
      if ((int)pbVar13 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar21, puVar21 != (undefined4 *)0x0) {
        while( true ) {
          pbVar13 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar21 = (undefined4 *)*puVar5;
          if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar21;
          if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar18 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar19 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar20 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
    }
    func_0x0ca00680(puVar20,uVar25,pbVar18 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar18;
    puVar22[2] = uVar25;
  }
  pbVar13 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar18 = pbRam2013d420;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar19 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar20 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
    }
    func_0x0ca00680(puVar20,uVar25,pbVar18 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar18;
    puVar22[2] = uVar25;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar18 = pbRam2013d420;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  pbVar13 = (byte *)((int)pbVar19 << 0x1f);
  if ((int)pbVar13 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar20 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar16 = iRam0000001f;
        pbVar8 = pbRam0000001b;
        uVar25 = uRam00000017;
        iVar10 = iRam00000013;
        if (cVar30 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar18;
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
        iStack_18 = iVar16;
        if (iVar16 != 0) {
          uVar26 = *(uint *)(pbVar8 + 4);
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar26 = uVar26 & uVar25 - 1;
          }
          else if (uVar25 <= uVar26) {
            uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
          }
          *(byte ***)(iVar10 + uVar26 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar25 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar25 = uVar25 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar25) {
              uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
          }
        }
        if (pbVar8 != (byte *)0x0) {
          pbVar19 = pbVar8 + 8;
          pbVar18 = *(byte **)pbVar8;
          unaff_r7 = auStack_28;
          puVar20 = auStack_28;
          if ((int)((uint)pbVar8[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar8,0x24), pbVar18 != (byte *)0x0) {
            while( true ) {
              pbVar19 = pbVar18 + 8;
              pbVar13 = (byte *)(uint)pbVar18[0x14];
              unaff_r4 = pbVar18;
              pbVar18 = *(byte **)pbVar18;
LAB_0c8e5854:
              pbVar8 = unaff_r4;
              puVar20 = unaff_r7;
              if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar20;
              FUN_0c688864(*(undefined4 *)(pbVar19 + 0x14),*(uint *)(pbVar19 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar8,0x24);
              if (pbVar18 == (byte *)0x0) goto LAB_0c8e5870;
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
      pbVar13 = pbRam2013d420 + 0x10;
      puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar18;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
    }
    func_0x0ca00680(puVar20,uVar25,pbVar18 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar18;
    puVar22[2] = uVar25;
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
  pbVar18 = *(byte **)(unaff_r4 + 4);
  pbVar8 = (byte *)puVar5[-7];
  goto joined_r0x0c8e29f4;
code_r0x0c8e34a8:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar27 * 4);
  pbVar13 = *(byte **)unaff_r4;
  **(undefined4 **)(pbVar13 + (int)pbVar27 * 4) = piVar7;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c8e3498;
code_r0x0c8e3926:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
  pbVar13 = *(byte **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
  *(int **)pbVar13 = piVar7;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c8e390e;
code_r0x0c8e3204:
  *piVar15 = *piVar29;
  *piVar29 = **(int **)(pbRam2013d43c + (int)pbVar8 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar8 * 4) = piVar29;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar27;
  *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar27;
  pbVar27 = *(byte **)pbVar8;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar18;
  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar18;
  pbVar18 = *(byte **)pbVar8;
  goto joined_r0x0c8e2842;
}


