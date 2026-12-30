// FUN_0c8e4108 @ 0xc8e4108  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e4108(int param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  byte *pbVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  byte *pbVar26;
  undefined1 *unaff_r10;
  undefined1 *unaff_r11;
  char cVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
LAB_0c8e3d3e:
  *(byte **)(unaff_r7 + 0x20) = param_4;
  func_0x0ca00680(param_1,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
  param_4 = *(byte **)(unaff_r7 + 0x20);
LAB_0c8e2a90:
  param_3 = (byte *)(uint)(byte)unaff_r11[-4];
  param_4[0x18] = unaff_r11[-4];
LAB_0c8e2a96:
  fVar29 = *(float *)(unaff_r4 + 0x10);
  fVar31 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar30 = (float)unaff_r5 * fVar29;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (unaff_r5 == (byte *)0x0) {
      pbVar26 = (byte *)0x1;
      goto LAB_0c8e33fe;
    }
    iVar6 = *(int *)unaff_r4;
LAB_0c8e2ad0:
    puVar18 = *(undefined4 **)(iVar6 + unaff_r9);
    if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
    iVar13 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar13;
    *(undefined4 *)(iVar6 + unaff_r9) = 0x2013d458;
    if (*unaff_r8 != 0) {
      pbVar26 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar26 = (byte *)((uint)pbVar26 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar26) {
        pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
      }
      param_3 = *(byte **)unaff_r4;
      *(int **)(param_3 + (int)pbVar26 * 4) = unaff_r8;
    }
  }
  else {
    pbVar26 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar26 = pbVar26 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar26 = pbVar26 + 1;
    }
LAB_0c8e33fe:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (pbVar15 < pbVar26) {
      pbVar15 = pbVar26;
    }
    if (pbVar15 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < unaff_r5) {
        pbVar15 = (byte *)0x2;
        goto LAB_0c8e3854;
      }
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar18;
      if (iVar6 != 0) {
        pbVar15 = (byte *)0x2;
        goto LAB_0c8e3446;
      }
      *puVar18 = 0;
      pbVar15 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c8e3460:
      iVar6 = 4;
      do {
        param_3 = *(byte **)unaff_r4;
        pbVar26 = param_3 + iVar6;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)pbVar15 * 4);
      piVar21 = *(int **)(unaff_r4 + 8);
      if (piVar21 != (int *)0x0) {
        param_3 = pbVar15 + -1;
        pbVar26 = (byte *)piVar21[1];
        if (((uint)param_3 & (uint)pbVar15) != 0) {
          if (pbVar15 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
          }
          param_3 = (byte *)0x0;
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar26 * 4) = 0x2013d458;
          piVar12 = (int *)*piVar21;
joined_r0x0c8e3498:
          if (piVar12 != (int *)0x0) {
            do {
              pbVar24 = (byte *)piVar12[1];
              if (pbVar15 <= pbVar24) {
                param_3 = (byte *)((uint)pbVar24 / (uint)pbVar15);
                pbVar24 = pbVar24 + -((int)pbVar15 * (int)param_3);
              }
              if (pbVar24 != pbVar26) {
                param_3 = *(byte **)unaff_r4;
                if (*(int *)(param_3 + (int)pbVar24 * 4) != 0) goto code_r0x0c8e34a8;
                *(int **)(param_3 + (int)pbVar24 * 4) = piVar21;
              }
              piVar7 = (int *)*piVar12;
              pbVar26 = pbVar24;
              piVar21 = piVar12;
              piVar12 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e34e0;
        }
LAB_0c8e3ee6:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)param_3) * 4) = 0x2013d458;
        uVar22 = (uint)pbVar26 & (uint)param_3;
        piVar12 = (int *)*piVar21;
        while (piVar7 = piVar12, piVar7 != (int *)0x0) {
          uVar23 = piVar7[1] & (uint)param_3;
          if (uVar23 != uVar22) {
            if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar7;
              *piVar7 = **(int **)(*(int *)unaff_r4 + uVar23 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4) = piVar7;
              uVar23 = uVar22;
              piVar7 = piVar21;
            }
          }
          uVar22 = uVar23;
          piVar21 = piVar7;
          piVar12 = (int *)*piVar7;
        }
      }
LAB_0c8e34e0:
      unaff_r5 = *(byte **)(unaff_r4 + 4);
    }
    else {
      param_4 = pbVar15 + -1;
      if (((uint)param_4 & (uint)pbVar15) != 0) {
        pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar15) {
        cVar27 = (int)(pbVar15 + -0x40000000) < 0;
        if (pbVar15 < (byte *)0x40000000) {
          puVar18 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
          iVar6 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar18;
          if (iVar6 != 0) {
LAB_0c8e3446:
            FUN_0c688864(iVar6,*(int *)(unaff_r4 + 4) << 2);
            puVar18 = *(undefined4 **)unaff_r4;
          }
          param_3 = (byte *)0x0;
          *(byte **)(unaff_r4 + 4) = pbVar15;
          *puVar18 = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c8e3460;
          piVar21 = *(int **)(unaff_r4 + 8);
          if (piVar21 != (int *)0x0) {
            param_3 = (byte *)0x0;
            pbVar26 = (byte *)piVar21[1];
            goto LAB_0c8e3ee6;
          }
          goto LAB_0c8e34e0;
        }
        goto LAB_0c8e57c2;
      }
LAB_0c8e3854:
      param_4 = pbVar15;
      if (param_4 < unaff_r5) {
        fVar29 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                   0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
          pbVar26 = (byte *)FUN_0c14b6ec();
          if (param_4 < pbVar26) {
LAB_0c8e396e:
            param_4 = pbVar26;
            if (unaff_r5 <= pbVar26) goto LAB_0c8e34e0;
          }
          else {
LAB_0c8e41f4:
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
                iVar6 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                iVar6 = *(int *)unaff_r4;
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
              }
              unaff_r5 = (byte *)0x0;
              unaff_r9 = (int)unaff_r6 << 2;
              goto LAB_0c8e2ad0;
            }
          }
LAB_0c8e389a:
          cVar27 = (int)(param_4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < param_4) goto LAB_0c8e57c2;
        }
        else {
          if ((byte *)0x1 < pbVar26) {
            param_3 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
            pbVar26 = (byte *)(1 << ((uint)param_3 & 0xff));
            if (param_4 < pbVar26) goto LAB_0c8e396e;
            goto LAB_0c8e389a;
          }
          if (pbVar26 <= param_4) goto LAB_0c8e41f4;
          param_4 = (byte *)0x1;
        }
        *(byte **)(unaff_r7 + 0x24) = param_4;
        puVar18 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
        iVar6 = *(int *)unaff_r4;
        pbVar26 = *(byte **)(unaff_r7 + 0x24);
        *(undefined4 **)unaff_r4 = puVar18;
        if (iVar6 == 0) {
          *(byte **)(unaff_r4 + 4) = pbVar26;
        }
        else {
          iVar13 = *(int *)(unaff_r4 + 4);
          *(byte **)(unaff_r7 + 0x24) = pbVar26;
          FUN_0c688864(iVar6,iVar13 << 2);
          pbVar26 = *(byte **)(unaff_r7 + 0x24);
          puVar18 = *(undefined4 **)unaff_r4;
          *(byte **)(unaff_r4 + 4) = pbVar26;
        }
        param_3 = (byte *)0x0;
        *puVar18 = 0;
        if (pbVar26 == (byte *)0x1) {
          piVar21 = *(int **)(unaff_r4 + 8);
          if (piVar21 != (int *)0x0) {
            pbVar15 = (byte *)piVar21[1];
            goto LAB_0c8e5558;
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)param_4 * 4 - iVar6 != 0);
          piVar21 = *(int **)(unaff_r4 + 8);
          if (piVar21 != (int *)0x0) {
            param_3 = pbVar26 + -1;
            pbVar15 = (byte *)piVar21[1];
            if (((uint)param_3 & (uint)pbVar26) != 0) {
              if (pbVar26 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
              }
              param_3 = *(byte **)unaff_r4;
              pbVar24 = param_3 + (int)pbVar15 * 4;
              pbVar24[0] = 0x58;
              pbVar24[1] = 0xd4;
              pbVar24[2] = 0x13;
              pbVar24[3] = 0x20;
              piVar12 = (int *)*piVar21;
joined_r0x0c8e390e:
              if (piVar12 != (int *)0x0) {
                do {
                  param_3 = (byte *)piVar12[1];
                  if (pbVar26 <= param_3) {
                    param_3 = param_3 + -((int)pbVar26 * ((uint)param_3 / (uint)pbVar26));
                  }
                  if (param_3 != pbVar15) {
                    if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                    *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar21;
                  }
                  piVar7 = (int *)*piVar12;
                  piVar21 = piVar12;
                  piVar12 = piVar7;
                  pbVar15 = param_3;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e34e0;
            }
LAB_0c8e5558:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar15 & (uint)param_3) * 4) = 0x2013d458;
            uVar22 = (uint)pbVar15 & (uint)param_3;
            piVar12 = (int *)*piVar21;
            while (piVar7 = piVar12, piVar7 != (int *)0x0) {
              uVar23 = piVar7[1] & (uint)param_3;
              if (uVar22 != uVar23) {
                if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar23 * 4) = (int)piVar7;
                  piVar7 = piVar21;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar21 = piVar7;
              piVar12 = (int *)*piVar7;
            }
          }
        }
        goto LAB_0c8e34e0;
      }
    }
    iVar6 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8e35c4:
      unaff_r9 = (int)unaff_r6 << 2;
      goto LAB_0c8e2ad0;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8e35c4;
    unaff_r9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    puVar18 = *(undefined4 **)(iVar6 + unaff_r9);
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
    param_3 = (byte *)*puVar18;
    *unaff_r8 = (int)param_3;
    *puVar18 = unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  bVar28 = unaff_r10 != unaff_r7 + 0x2a0;
  unaff_r10 = unaff_r11;
  if (bVar28) {
LAB_0c8e2a4a:
    unaff_r10 = unaff_r10 + 0x1c;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = *(byte **)(unaff_r10 + -0x1c);
    if (unaff_r5 == (byte *)0x0) {
      unaff_r9 = 0;
    }
    else {
      pbVar26 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar26);
      if (param_3 == (byte *)0x0) {
        pbVar15 = (byte *)((uint)unaff_r6 & (uint)pbVar26);
      }
      else {
        pbVar15 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar15 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int)pbVar15 << 2;
      piVar21 = *(int **)(*(int *)unaff_r4 + (int)pbVar15 * 4);
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (unaff_r6 == (byte *)piVar21[1]) {
              param_3 = (byte *)piVar21[2];
              if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar21[1] & (uint)pbVar26);
              if (pbVar15 != param_3) goto LAB_0c8e2a58;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) goto LAB_0c8e2a58;
          } while( true );
        }
        do {
          param_3 = (byte *)piVar21[1];
          if (unaff_r6 == param_3) {
            param_3 = (byte *)piVar21[2];
            if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (pbVar15 != param_3) break;
          }
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2a58:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    param_4 = (byte *)(unaff_r8 + 2);
    unaff_r11 = unaff_r10;
    if (param_4 != (byte *)0x0) goto code_r0x0c8e2a66;
    goto LAB_0c8e2a96;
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
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x1cc] << 0x1f) < 0) goto LAB_0c8e50e4;
LAB_0c8e22e0:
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
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar18 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar18;
  uVar4 = uRam2cca731c;
  uVar14 = uRam2cca7318;
  uVar5 = uRam2cca7314;
  puVar18[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar18 = uVar5;
  puVar18[1] = uVar14;
  puVar18[2] = uVar4;
  *(undefined1 *)(puVar18 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar18 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar18;
  uVar4 = uRam2cca7330;
  uVar14 = uRam2cca732c;
  uVar5 = uRam2cca7328;
  pbVar26 = pbRam2013d440;
  puVar18[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar18 = uVar5;
  puVar18[1] = uVar14;
  puVar18[2] = uVar4;
  *(undefined1 *)(puVar18 + 4) = uVar2;
  if (pbVar26 == (byte *)0x0) goto LAB_0c8e2b22;
  pbVar15 = (byte *)0x0;
  do {
    pbVar24 = pbRam2013d43c + (int)pbVar15 * 4;
    pbVar24[0] = 0;
    piVar21 = piRam2013d444;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar15 = pbVar15 + 1;
  } while (pbVar26 != pbVar15);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar21 == (int *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
    goto LAB_0c8e2b28;
  }
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar21;
  goto LAB_0c8e23be;
code_r0x0c8e34a8:
  *piVar21 = *piVar12;
  *piVar12 = **(int **)(*(int *)unaff_r4 + (int)pbVar24 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar24 * 4) = piVar12;
  piVar12 = (int *)*piVar21;
  goto joined_r0x0c8e3498;
code_r0x0c8e3926:
  *piVar21 = *piVar12;
  *piVar12 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar12;
  piVar12 = (int *)*piVar21;
  goto joined_r0x0c8e390e;
joined_r0x0c8e2b1c:
  if (unaff_r10 == unaff_r7 + 0x2a0) goto LAB_0c8e2290;
  goto LAB_0c8e2a4a;
code_r0x0c8e2a66:
  unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
  unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
  unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
  if ((int)((uint)(byte)unaff_r10[-0x10] << 0x1f) < 0) goto LAB_0c8e3d2c;
  iVar6 = *(int *)(unaff_r10 + -0xc);
  iVar13 = *(int *)(unaff_r10 + -8);
  unaff_r8[5] = *(int *)(unaff_r10 + -0x10);
  unaff_r8[6] = iVar6;
  unaff_r8[7] = iVar13;
  goto LAB_0c8e2a90;
LAB_0c8e3d2c:
  param_3 = *(byte **)(unaff_r10 + -0xc);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r10 + -8);
  if (param_3 < (byte *)0xb) {
    *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
    param_1 = (int)unaff_r8 + 0x15;
  }
  else {
    cVar27 = (int)(param_3 + 0x11) < 0;
    *(byte **)(unaff_r7 + 0x18) = param_4;
    if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
    *(byte **)(unaff_r7 + 0x1c) = param_3;
    *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
    param_1 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
    uVar22 = *(uint *)(unaff_r7 + 0x20);
    param_4 = *(byte **)(unaff_r7 + 0x18);
    param_3 = *(byte **)(unaff_r7 + 0x1c);
    *(byte **)(param_4 + 0x10) = param_3;
    *(int *)(param_4 + 0x14) = param_1;
    *(uint *)(param_4 + 0xc) = uVar22 | 1;
  }
  goto LAB_0c8e3d3e;
code_r0x0c8e3204:
  *piVar12 = *piVar8;
  *piVar8 = **(int **)(pbRam2013d43c + (int)pbVar15 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar8;
  piVar7 = (int *)*piVar12;
  goto joined_r0x0c8e31f2;
  while (puVar17 != unaff_r7 + 0xc4) {
LAB_0c8e23be:
    piVar21 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    pbVar26 = (byte *)(piVar21 + 2);
    FUN_0c15daf8(pbVar26,unaff_r5);
    piVar21[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar21 + 6) = unaff_r5[0x10];
    param_4 = (byte *)*piVar21;
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      uVar22 = piVar21[3];
      pbVar15 = (byte *)piVar21[4];
    }
    else {
      uVar22 = (uint)(*pbVar26 >> 1);
      pbVar15 = (byte *)((int)piVar21 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = param_4;
    uVar23 = uVar22;
    if (3 < uVar22) {
      pbVar24 = pbVar15;
      uVar11 = uVar22;
      do {
        pbVar9 = pbVar24 + 4;
        param_4 = (byte *)((*(int *)pbVar24 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar11 = uVar11 * 0x5bd1e995 ^ (uint)param_4;
        pbVar24 = pbVar9;
      } while (pbVar9 != pbVar15 + (uVar22 - 4 & 0xfffffffc) + 4);
      uVar23 = uVar22 & 3;
      pbVar15 = pbVar15 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar22 = uVar11;
    }
    if (uVar23 == 2) {
LAB_0c8e48d0:
      uVar22 = uVar22 ^ (uint)pbVar15[1] << 8;
LAB_0c8e2432:
      uVar22 = (uVar22 ^ *pbVar15) * 0x5bd1e995;
    }
    else {
      if (uVar23 == 3) {
        uVar22 = uVar22 ^ (uint)pbVar15[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar23 == 1) goto LAB_0c8e2432;
    }
    uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    pbVar24 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    piVar21[1] = (int)pbVar24;
    pbVar15 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar29 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r4 < (byte *)0x2) {
        pbVar26 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar15 = pbRam2013d43c;
          pbRam2013d43c = pbVar26;
LAB_0c8e45c0:
          FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
          goto LAB_0c8e45ce;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar26;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar6 = 4;
        do {
          pbVar26 = pbRam2013d43c + iVar6;
          pbVar26[0] = 0;
          piVar12 = piRam2013d444;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar15 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar24 = unaff_r4 + -1;
          pbVar26 = (byte *)piRam2013d444[1];
          if (((uint)pbVar24 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
          }
          pbVar15 = pbRam2013d43c + (int)pbVar26 * 4;
          pbVar15[0] = 0x44;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
LAB_0c8e4616:
          pbVar24 = pbVar26;
          piVar7 = piVar12;
          piVar12 = (int *)*piVar7;
          pbVar15 = pbRam2013d440;
          if (piVar12 != (int *)0x0) {
            while( true ) {
              pbVar26 = (byte *)piVar12[1];
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              if (pbVar26 == pbVar24) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
              *piVar7 = *piVar12;
              *piVar12 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar12;
              piVar12 = (int *)*piVar7;
              pbVar15 = pbRam2013d440;
              if (piVar12 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar7;
            goto LAB_0c8e4616;
          }
        }
LAB_0c8e4660:
        pbVar9 = pbVar15 + -1;
        uVar22 = (uint)pbVar15 & (uint)pbVar9;
        pbVar24 = (byte *)piVar21[1];
        if (uVar22 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
        pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar9);
        pbVar26 = pbRam2013d43c;
LAB_0c8e467c:
        uVar22 = 0;
        piVar12 = *(int **)(pbVar26 + (int)pbVar24 * 4);
        if (piVar12 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
        *piVar21 = *piVar12;
        *piVar12 = (int)piVar21;
        goto FUN_0c8e2544;
      }
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      param_3 = unaff_r4 + -1;
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
      cVar27 = (int)(unaff_r4 + -0x40000000) < 0;
      if (unaff_r4 < (byte *)0x40000000) {
        pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar28 = pbRam2013d43c != (byte *)0x0;
        pbVar15 = pbRam2013d43c;
        pbRam2013d43c = pbVar26;
        if (bVar28) goto LAB_0c8e45c0;
LAB_0c8e45ce:
        pbVar24 = (byte *)0x0;
        pbVar26 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar15 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar12 = piRam2013d444;
        pbVar15 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar24) * 4;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        uVar22 = (uint)pbVar26 & (uint)pbVar24;
        piVar7 = (int *)*piVar12;
        while (piVar8 = piVar7, pbVar15 = pbRam2013d440, piVar8 != (int *)0x0) {
          uVar23 = piVar8[1] & (uint)pbVar24;
          if (uVar23 != uVar22) {
            if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar23 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar8;
              *piVar8 = **(int **)(pbRam2013d43c + uVar23 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar8;
              piVar8 = piVar12;
              uVar23 = uVar22;
            }
          }
          uVar22 = uVar23;
          piVar12 = piVar8;
          piVar7 = (int *)*piVar8;
        }
        goto LAB_0c8e4660;
      }
LAB_0c8e57c2:
      heapcheck();
      iVar13 = iRam0000001f;
      pbVar26 = pbRam0000001b;
      uVar22 = uRam00000017;
      iVar6 = iRam00000013;
      if (cVar27 != '\0') goto LAB_0c8e5854;
      pbStack_c = unaff_r5;
      pbStack_10 = unaff_r4;
      unaff_r7 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      iStack_24 = iVar6;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar13;
      if (iVar13 != 0) {
        uVar23 = *(uint *)(pbVar26 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar23 = uVar23 & uVar22 - 1;
        }
        else if (uVar22 <= uVar23) {
          uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
        }
        *(byte ***)(iVar6 + uVar23 * 4) = &pbStack_1c;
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
      if (pbVar26 != (byte *)0x0) {
        param_4 = pbVar26 + 8;
        unaff_r5 = *(byte **)pbVar26;
        unaff_r7 = auStack_28;
        puVar17 = auStack_28;
        if ((int)((uint)pbVar26[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
        while (FUN_0c688864(pbVar26,0x24), unaff_r5 != (byte *)0x0) {
          while( true ) {
            param_4 = unaff_r5 + 8;
            param_3 = (byte *)(uint)unaff_r5[0x14];
            unaff_r4 = unaff_r5;
            unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
            pbVar26 = unaff_r4;
            puVar17 = unaff_r7;
            if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
            unaff_r7 = puVar17;
            FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
            FUN_0c688864(pbVar26,0x24);
            if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
          }
        }
      }
LAB_0c8e5870:
      iVar6 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    pbVar9 = pbRam2013d440 + -1;
    uVar22 = (uint)pbRam2013d440 & (uint)pbVar9;
    *(byte **)(unaff_r7 + 0x18) = pbVar9;
    if (uVar22 == 0) {
      pbVar16 = (byte *)((uint)pbVar9 & (uint)pbVar24);
      puVar18 = *(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      unaff_r5 = (byte *)*puVar18;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar21;
      *(uint *)(unaff_r7 + 0x1c) = uVar22;
      do {
        pbVar9 = *(byte **)(unaff_r5 + 4);
        if (pbVar24 != pbVar9) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            while ((pbVar16 == (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x18)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar9 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar9) goto LAB_0c8e24ac;
            }
          }
          else {
            while( true ) {
              if (pbVar15 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar15 * ((uint)pbVar9 / (uint)pbVar15));
              }
              if ((pbVar16 != pbVar9) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar9 = *(byte **)(unaff_r5 + 4);
              if (pbVar24 == pbVar9) goto LAB_0c8e24ac;
            }
          }
LAB_0c8e24e0:
          fVar30 = (float)(byte *)(uRam2013d448 + 1);
          fVar29 = (float)pbVar15 * fRam2013d44c;
          piVar21 = *(int **)(unaff_r7 + 0x14);
          uVar22 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
          goto LAB_0c8e4ad6;
          pbVar9 = *(byte **)(unaff_r7 + 0x18);
          uVar22 = (uint)pbVar15 & (uint)pbVar9;
          goto LAB_0c8e251c;
        }
LAB_0c8e24ac:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar22 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar26 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar22 != *pbVar26 >> 1) goto LAB_0c8e24da;
          iVar6 = (int)piVar21 + 9;
FUN_0c8e4544:
          if (uVar22 != 0) {
            pbVar25 = (byte *)(iVar6 + -1);
            pbVar9 = unaff_r5 + 8;
            do {
              pbVar9 = pbVar9 + 1;
              pbVar25 = pbVar25 + 1;
              if (*pbVar9 != *pbVar25) goto LAB_0c8e24da;
            } while (unaff_r5 + (uVar22 - (int)pbVar9) + 8 != (byte *)0x0);
          }
          goto LAB_0c8e254e;
        }
        uVar22 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar26 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar22 == piVar21[3]) {
            iVar6 = piVar21[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar22 == *pbVar26 >> 1) {
          uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
          iVar6 = (int)piVar21 + 9;
LAB_0c8e24d2:
          iVar6 = FUN_0c130b48(uVar5,iVar6);
          if (iVar6 == 0) goto LAB_0c8e254e;
        }
LAB_0c8e24da:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e24e0;
      } while( true );
    }
    pbVar16 = pbVar24;
    if (pbVar15 <= pbVar24) {
      pbVar16 = pbVar24 + -((int)pbVar15 * ((uint)pbVar24 / (uint)pbVar15));
    }
    puVar18 = *(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4);
    if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
    fVar30 = (float)(uRam2013d448 + 1);
    fVar29 = (float)pbVar15 * fRam2013d44c;
    param_3 = pbRam2013d43c;
    if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29))) {
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013d44c,0x20,1,0);
        param_4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (param_4 < unaff_r4 + 1) {
          param_4 = unaff_r4 + 1;
        }
        param_3 = param_4 + -1;
        unaff_r4 = param_4;
        if (((uint)param_3 & (uint)param_4) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar15 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar15 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar15) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar29 = (float)FPRoundInt(fVar30 / fRam2013d44c,0x20,1,0);
      param_4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (uVar22 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < param_4) {
        unaff_r4 = param_4;
      }
      if (unaff_r4 != (byte *)0x1) {
        param_3 = unaff_r4 + -1;
        if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar29 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      unaff_r5 = unaff_r4;
      if ((pbVar15 < (byte *)0x3) || (param_3 = pbVar15 + -1, ((uint)param_3 & (uint)pbVar15) != 0))
      {
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        if (unaff_r4 < pbVar26) {
LAB_0c8e4d84:
          bVar28 = pbVar26 < pbVar15;
          unaff_r5 = pbVar26;
          pbVar15 = pbRam2013d440;
          if (bVar28) goto LAB_0c8e4b5c;
          goto LAB_0c8e4660;
        }
LAB_0c8e5052:
        pbVar26 = pbRam2013d43c;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
        if (pbRam2013d43c == (byte *)0x0) {
          pbVar26 = (byte *)0x0;
          pbRam2013d43c = unaff_r4;
        }
        else {
          pbRam2013d43c = unaff_r4;
          FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
          pbVar26 = pbRam2013d43c;
        }
        pbVar9 = (byte *)0xffffffff;
        pbVar24 = (byte *)piVar21[1];
        pbVar15 = (byte *)0x0;
        pbRam2013d440 = unaff_r4;
        goto LAB_0c8e467c;
      }
      param_4 = pbVar26;
      if (pbVar26 < (byte *)0x2) {
        if (pbVar26 <= unaff_r4) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
      }
      else {
        param_3 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
        pbVar26 = (byte *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r4 < pbVar26) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
        cVar27 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
      }
      pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
      pbVar26 = pbRam2013d43c;
      bVar28 = pbRam2013d43c != (byte *)0x0;
      pbRam2013d43c = pbVar15;
      if (bVar28) {
        FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
      }
      pbVar24 = (byte *)0x0;
      pbVar26 = pbRam2013d43c;
      pbRam2013d440 = unaff_r5;
      pbVar26[0] = 0;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      if (unaff_r5 != (byte *)0x1) {
        iVar6 = 4;
        do {
          pbVar26 = pbRam2013d43c + iVar6;
          pbVar26[0] = 0;
          piVar12 = piRam2013d444;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r5 * 4 - iVar6 != 0);
        pbVar15 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar24 = unaff_r5 + -1;
        pbVar26 = (byte *)piRam2013d444[1];
        if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
        if (unaff_r5 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
        }
        pbVar15 = pbRam2013d43c + (int)pbVar26 * 4;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
LAB_0c8e4bca:
        do {
          pbVar24 = pbVar26;
          piVar7 = piVar12;
          piVar12 = (int *)*piVar7;
          while( true ) {
            pbVar15 = pbRam2013d440;
            if (piVar12 == (int *)0x0) goto LAB_0c8e4660;
            pbVar26 = (byte *)piVar12[1];
            if (unaff_r5 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
            }
            if (pbVar26 == pbVar24) goto LAB_0c8e4bca;
            if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
            *piVar7 = *piVar12;
            *piVar12 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
            **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar12;
            piVar12 = (int *)*piVar7;
          }
          *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar7;
        } while( true );
      }
      pbVar15 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
        piVar12 = piRam2013d444;
        pbVar15 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar24) * 4;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        uVar22 = (uint)pbVar26 & (uint)pbVar24;
        piVar7 = (int *)*piVar12;
        while (piVar8 = piVar7, pbVar15 = pbRam2013d440, piVar8 != (int *)0x0) {
          uVar23 = piVar8[1] & (uint)pbVar24;
          if (uVar23 != uVar22) {
            if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar23 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar8;
              *piVar8 = **(int **)(pbRam2013d43c + uVar23 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar8;
              piVar8 = piVar12;
              uVar23 = uVar22;
            }
          }
          uVar22 = uVar23;
          piVar12 = piVar8;
          piVar7 = (int *)*piVar8;
        }
      }
      goto LAB_0c8e4660;
    }
LAB_0c8e251c:
    if (uVar22 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
    if (pbVar15 <= pbVar24) {
      pbVar24 = pbVar24 + -((int)pbVar15 * ((uint)pbVar24 / (uint)pbVar15));
    }
    piVar12 = *(int **)(pbRam2013d43c + (int)pbVar24 * 4);
    if (piVar12 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
    *piVar21 = (int)piRam2013d444;
    pbVar26 = pbRam2013d43c + (int)pbVar24 * 4;
    piRam2013d444 = piVar21;
    pbVar26[0] = 0x44;
    pbVar26[1] = 0xd4;
    pbVar26[2] = 0x13;
    pbVar26[3] = 0x20;
    if (*piVar21 != 0) {
      pbVar26 = *(byte **)(*piVar21 + 4);
      if (uVar22 == 0) {
        pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar9);
      }
      else if (pbVar15 <= pbVar26) {
        pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
      }
      *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar21;
    }
FUN_0c8e2544:
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar17 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar17;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar17 != unaff_r7 + 0xc4) {
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar26 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar26[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar23 = *(uint *)(pbVar26 + 3);
        pbVar26 = *(byte **)(pbVar26 + 7);
        uVar22 = uVar23;
        if (uVar23 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar15 = pbVar26 + (uVar23 - 4 & 0xfffffffc) + 4;
        pbVar24 = pbVar26;
        uVar11 = uVar23;
        do {
          pbVar9 = pbVar24 + 4;
          uVar11 = uVar11 * 0x5bd1e995 ^
                   (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar24 = pbVar9;
        } while (pbVar9 != pbVar15);
        uVar22 = uVar23 & 3;
        if (uVar22 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar22 == 3) {
          uVar11 = uVar11 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
        }
        else if (uVar22 != 1) goto LAB_0c8e2b96;
        do {
          uVar11 = (*pbVar15 ^ uVar11) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar15 = pbRam2013d440;
          uVar22 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar24 = pbRam2013d440 + -1;
            uVar22 = (uint)pbRam2013d440 & (uint)pbVar24;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            if (uVar22 == 0) {
              pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
            }
            else {
              pbVar9 = unaff_r4;
              if (pbVar15 <= unaff_r4) {
                pbVar9 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
              }
            }
            piVar21 = *(int **)(pbRam2013d43c + (int)pbVar9 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar9 << 2;
            if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar24;
              *(byte **)(unaff_r7 + 0x14) = pbVar26;
              do {
                pbVar26 = (byte *)piVar21[1];
                if (unaff_r4 != pbVar26) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar9 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar26 = (byte *)piVar21[1];
                    } while (unaff_r4 != pbVar26);
                  }
                  else {
                    do {
                      if (pbVar15 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
                      }
                      if ((pbVar9 != pbVar26) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar26 = (byte *)piVar21[1];
                    } while (unaff_r4 != pbVar26);
                  }
                }
                bVar1 = *(byte *)(piVar21 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar21[3] == uVar23) &&
                     (iVar6 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x14),uVar23),
                     iVar6 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar23 == bVar1 >> 1) {
                  if (uVar23 == 0) goto LAB_0c8e2cb6;
                  pcVar10 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar12 = piVar21 + 2;
                  while( true ) {
                    piVar12 = (int *)((int)piVar12 + 1);
                    pcVar10 = pcVar10 + 1;
                    if (*(char *)piVar12 != *pcVar10) break;
                    if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar21 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar21 + 2);
          if (unaff_r5 != (byte *)0x0) {
            param_3 = *(byte **)(unaff_r7 + 0x24);
            param_4 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)param_4 < 0) {
              uVar22 = *(uint *)(param_3 + 3);
              uVar5 = *(undefined4 *)(param_3 + 7);
              if (uVar22 < 0xb) {
                *(char *)(piVar21 + 2) = (char)(uVar22 << 1);
                iVar6 = (int)piVar21 + 9;
              }
              else {
                cVar27 = (int)(uVar22 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
                if (0xffffffef < uVar22) goto LAB_0c8e57c2;
                uVar23 = uVar22 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar23;
                iVar6 = FUN_0c689664(uVar23);
                uVar23 = *(uint *)(unaff_r7 + 0x18);
                piVar21[4] = iVar6;
                piVar21[2] = uVar23 | 1;
                uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar21[3] = uVar22;
              }
              func_0x0ca00680(iVar6,uVar5,uVar22 + 1);
            }
            else {
              iVar6 = *(int *)(param_3 + 3);
              iVar13 = *(int *)(param_3 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
              piVar21[3] = iVar6;
              piVar21[4] = iVar13;
            }
            iVar6 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar21[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar21[6] = iVar6;
          }
          fVar29 = fRam2013d44c;
          fVar31 = (float)(uRam2013d448 + 1);
          fVar30 = (float)pbVar15 * fRam2013d44c;
          param_3 = (byte *)0x0;
          piVar21[1] = (int)unaff_r4;
          *piVar21 = 0;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
            if (pbVar15 == (byte *)0x0) {
              pbVar26 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar6 = *(int *)(unaff_r7 + 0x1c);
            pbVar26 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar12 = *(int **)(pbVar26 + iVar6);
            if (piVar12 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar21 = (int)piRam2013d444;
            pbVar26 = pbVar26 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar21;
            pbVar26[0] = 0x44;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            if (*piVar21 != 0) {
              pbVar26 = *(byte **)(*piVar21 + 4);
              if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
                pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar15 + -1));
              }
              else if (pbVar15 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
              }
              *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar21;
            }
          }
          else {
            pbVar26 = (byte *)((int)pbVar15 * 2);
            if (pbVar15 < (byte *)0x3) {
              pbVar26 = pbVar26 + 1;
            }
            else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
              pbVar26 = pbVar26 + 1;
            }
LAB_0c8e314e:
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (unaff_r5 < pbVar26) {
              unaff_r5 = pbVar26;
            }
            if (unaff_r5 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                unaff_r5 = (byte *)0x2;
                param_4 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar26 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                unaff_r5 = (byte *)0x2;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar26;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              pbRam2013d43c = pbVar26;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar6 = 4;
              do {
                pbVar26 = pbRam2013d43c + iVar6;
                pbVar26[0] = 0;
                piVar12 = piRam2013d444;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)unaff_r5 * 4 - iVar6 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar15 = unaff_r5 + -1;
                pbVar26 = (byte *)piRam2013d444[1];
                if (((uint)pbVar15 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
                  }
                  pbVar15 = pbRam2013d43c + (int)pbVar26 * 4;
                  pbVar15[0] = 0x44;
                  pbVar15[1] = 0xd4;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  piVar7 = (int *)*piVar12;
joined_r0x0c8e31f2:
                  if (piVar7 != (int *)0x0) {
                    do {
                      piVar8 = piVar7;
                      pbVar15 = (byte *)piVar8[1];
                      if (unaff_r5 <= pbVar15) {
                        pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                      }
                      if (pbVar15 != pbVar26) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar12;
                      }
                      piVar7 = (int *)*piVar8;
                      piVar12 = piVar8;
                      pbVar26 = pbVar15;
                      if ((int *)*piVar8 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar12 = piRam2013d444;
                pbVar24 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar15) * 4;
                pbVar24[0] = 0x44;
                pbVar24[1] = 0xd4;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                uVar22 = (uint)pbVar26 & (uint)pbVar15;
                piVar7 = (int *)*piVar12;
                while (piVar8 = piVar7, piVar8 != (int *)0x0) {
                  uVar23 = piVar8[1] & (uint)pbVar15;
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar23 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar8;
                      *piVar8 = **(int **)(pbRam2013d43c + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar8;
                      piVar8 = piVar12;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  piVar12 = piVar8;
                  piVar7 = (int *)*piVar8;
                }
              }
            }
            else {
              param_4 = unaff_r5 + -1;
              if (((uint)param_4 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              if (pbRam2013d440 < unaff_r5) {
                cVar27 = (int)(unaff_r5 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
                pbVar26 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
                bVar28 = pbRam2013d43c != (byte *)0x0;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar26;
                if (bVar28) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
                }
                pbVar15 = (byte *)0x0;
                pbVar26 = pbRam2013d43c;
                pbRam2013d440 = unaff_r5;
                pbVar26[0] = 0;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar26 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar26 = pbRam2013d440;
                if (unaff_r5 < pbRam2013d440) {
                  fVar29 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar24 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
                  pbVar15 = unaff_r5;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (param_4 = pbRam2013d440 + -1, ((uint)param_4 & (uint)pbRam2013d440) != 0)) {
                    pbVar24 = (byte *)FUN_0c14b6ec();
                    if (unaff_r5 < pbVar24) {
LAB_0c8e370a:
                      pbVar15 = pbVar24;
                      if (pbVar26 <= pbVar24) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar26 = pbRam2013d43c;
                      if (unaff_r5 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar26 = (byte *)0x0;
                          pbRam2013d43c = unaff_r5;
                        }
                        else {
                          pbRam2013d43c = unaff_r5;
                          FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
                          pbVar26 = pbRam2013d43c;
                        }
                        iVar6 = (int)unaff_r4 << 2;
                        pbVar15 = (byte *)0x0;
                        pbRam2013d440 = unaff_r5;
                        *(int *)(unaff_r7 + 0x1c) = iVar6;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar27 = (int)(pbVar15 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar24) {
                      param_4 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                      pbVar24 = (byte *)(1 << ((uint)param_4 & 0xff));
                      if (unaff_r5 < pbVar24) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar24 <= unaff_r5) goto LAB_0c8e410a;
                    pbVar15 = (byte *)0x1;
                  }
                  pbVar24 = (byte *)FUN_0c689664((int)pbVar15 * 4);
                  pbVar26 = pbRam2013d43c;
                  bVar28 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar24;
                  if (bVar28) {
                    FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
                  }
                  pbVar24 = (byte *)0x0;
                  pbVar26 = pbRam2013d43c;
                  pbRam2013d440 = pbVar15;
                  pbVar26[0] = 0;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  if (pbVar15 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar12 = piRam2013d444;
                      pbVar15 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar24) * 4;
                      pbVar15[0] = 0x44;
                      pbVar15[1] = 0xd4;
                      pbVar15[2] = 0x13;
                      pbVar15[3] = 0x20;
                      uVar22 = (uint)pbVar26 & (uint)pbVar24;
                      piVar7 = (int *)*piVar12;
                      while (piVar8 = piVar7, piVar8 != (int *)0x0) {
                        uVar23 = piVar8[1] & (uint)pbVar24;
                        if (uVar23 != uVar22) {
                          if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar23 * 4) = piVar12;
                          }
                          else {
                            *piVar12 = *piVar8;
                            *piVar8 = **(int **)(pbRam2013d43c + uVar23 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar8;
                            piVar8 = piVar12;
                            uVar23 = uVar22;
                          }
                        }
                        uVar22 = uVar23;
                        piVar12 = piVar8;
                        piVar7 = (int *)*piVar8;
                      }
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      pbVar26 = pbRam2013d43c + iVar6;
                      pbVar26[0] = 0;
                      piVar12 = piRam2013d444;
                      pbVar26[1] = 0;
                      pbVar26[2] = 0;
                      pbVar26[3] = 0;
                      iVar6 = iVar6 + 4;
                    } while ((int)pbVar15 * 4 != iVar6);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar24 = pbVar15 + -1;
                      pbVar26 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar24 & (uint)pbVar15) == 0) goto LAB_0c8e54f2;
                      if (pbVar15 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
                      }
                      pbVar24 = pbRam2013d43c + (int)pbVar26 * 4;
                      pbVar24[0] = 0x44;
                      pbVar24[1] = 0xd4;
                      pbVar24[2] = 0x13;
                      pbVar24[3] = 0x20;
LAB_0c8e36b2:
                      pbVar24 = pbVar26;
                      piVar7 = piVar12;
                      piVar12 = (int *)*piVar7;
                      if (piVar12 != (int *)0x0) {
                        while( true ) {
                          pbVar26 = (byte *)piVar12[1];
                          if (pbVar15 <= pbVar26) {
                            pbVar26 = pbVar26 + -((int)pbVar15 * ((uint)pbVar26 / (uint)pbVar15));
                          }
                          if (pbVar26 == pbVar24) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                          *piVar7 = *piVar12;
                          *piVar12 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar12;
                          piVar12 = (int *)*piVar7;
                          if (piVar12 == (int *)0x0) goto LAB_0c8e3244;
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
            pbVar15 = pbRam2013d440;
            pbVar26 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar6 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar6;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar6 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                    4;
            *(int *)(unaff_r7 + 0x1c) = iVar6;
            piVar12 = *(int **)(pbVar26 + iVar6);
            if (piVar12 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar21 = *piVar12;
            *piVar12 = (int)piVar21;
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar6 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar6 + 0x14);
          if ((undefined1 *)(iVar6 + 0x14) == unaff_r7 + 0xc4) break;
          pbVar26 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar26[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar23 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar22 = uVar23;
          if (3 < uVar23) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar15 = pbVar26;
          uVar11 = uVar22;
          uVar23 = uVar22;
          if (uVar22 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar11 = uVar11 ^ (uint)pbVar15[1] << 8;
        } while( true );
      }
      goto LAB_0c8e25ac;
    }
  }
  piVar21 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar21 + 2);
  piVar12 = (int *)*piVar21;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
      FUN_0c688864(piVar21,0x1c);
    }
    else {
      FUN_0c688864(piVar21,0x1c);
    }
    if (piVar12 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar12 + 2);
    piVar21 = piVar12;
    piVar12 = (int *)*piVar12;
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
  pbVar15 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar5 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar26 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar5;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar26 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar26 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar16 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar9 = unaff_r7 + 0x45;
      pbVar15 = pbVar16;
      pbVar24 = pbVar9;
      if ((byte *)0x3 < pbVar16) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar25 = pbVar16;
      pbVar15 = pbVar16;
      pbVar24 = pbVar9;
      if (pbVar16 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar16 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar16 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar16 = *(byte **)(unaff_r7 + 0x48);
      pbVar9 = *(byte **)(unaff_r7 + 0x4c);
      pbVar15 = pbVar16;
      pbVar24 = pbVar9;
      if (pbVar16 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar9 = pbVar24 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
      pbVar16 = pbVar24;
      pbVar25 = pbVar15;
      do {
        pbVar20 = pbVar16 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar16 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar20;
      } while (pbVar20 != pbVar9);
      pbVar16 = (byte *)((uint)pbVar15 & 3);
      if (pbVar16 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar9[1] << 8);
LAB_0c8e2d5e:
      pbVar25 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    uVar22 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    if (pbRam2013d42c != (byte *)0x0) {
      pbVar9 = pbRam2013d42c + -1;
      uVar22 = (uint)pbRam2013d42c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x20) = uVar22;
      if (uVar22 == 0) {
        pbVar16 = (byte *)((uint)unaff_r4 & (uint)pbVar9);
      }
      else {
        pbVar16 = unaff_r4;
        if (pbVar26 <= unaff_r4) {
          pbVar16 = unaff_r4 + -((int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26));
        }
      }
      param_3 = (byte *)((int)pbVar16 << 2);
      piVar21 = *(int **)(pbRam2013d428 + (int)pbVar16 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar21 == (int *)0x0) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
      goto LAB_0c8e2dfc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar24;
      do {
        pbVar24 = (byte *)piVar21[1];
        if (unaff_r4 != pbVar24) {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 == (byte *)0x0) {
            while ((pbVar16 == (byte *)((uint)pbVar9 & (uint)pbVar24) &&
                   (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0))) {
              pbVar24 = (byte *)piVar21[1];
              if (unaff_r4 == pbVar24) {
                bVar1 = *(byte *)(piVar21 + 2);
                goto joined_r0x0c8e2f32;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar26 <= pbVar24) {
                param_3 = (byte *)((uint)pbVar24 / (uint)pbVar26);
                pbVar24 = pbVar24 + -((int)pbVar26 * (int)param_3);
              }
              if ((pbVar16 != pbVar24) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) break;
              pbVar24 = (byte *)piVar21[1];
              if (unaff_r4 == pbVar24) goto LAB_0c8e2dd2;
            }
          }
          goto LAB_0c8e2dfc;
        }
LAB_0c8e2dd2:
        bVar1 = *(byte *)(piVar21 + 2);
joined_r0x0c8e2f32:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (pbVar15 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
          if (pbVar15 != (byte *)0x0) {
            pbVar25 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar24 = (byte *)(piVar21 + 2);
            do {
              pbVar24 = pbVar24 + 1;
              pbVar25 = pbVar25 + 1;
              param_3 = (byte *)(uint)*pbVar25;
              if ((byte *)(uint)*pbVar24 != param_3) goto LAB_0c8e2df6;
              param_3 = (byte *)((int)(piVar21 + 2) + -(int)pbVar24);
            } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
          }
          goto LAB_0c8e2e7e;
        }
        if (((byte *)piVar21[3] == pbVar15) &&
           (param_3 = pbVar15, iVar6 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar6 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) goto LAB_0c8e2dfc;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      param_4 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)param_4 << 0x1f);
      if ((int)param_3 < 0) {
        uVar22 = *(uint *)(unaff_r7 + 0x48);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar22 < 0xb) {
          unaff_r5[8] = (byte)(uVar22 << 1);
          pbVar15 = unaff_r5 + 9;
        }
        else {
          cVar27 = (int)(uVar22 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          if (0xffffffef < uVar22) goto LAB_0c8e57c2;
          uVar23 = uVar22 + 0x10 & 0xfffffff0;
          pbVar15 = (byte *)FUN_0c689664(uVar23);
          *(byte **)(unaff_r5 + 0x10) = pbVar15;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar23 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar22;
        }
        func_0x0ca00680(pbVar15,uVar5,uVar22 + 1);
      }
      else {
        uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar14;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar5;
    }
    fVar29 = fRam2013d438;
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar26 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = unaff_r4;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (pbVar26 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar6 = *(int *)(unaff_r7 + 0x24);
      pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar18 = *(undefined4 **)(pbVar15 + iVar6);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar15 = pbVar15 + (int)param_3;
      pbRam2013d430 = unaff_r5;
      pbVar15[0] = 0x30;
      pbVar24 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar15 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = unaff_r5;
        param_3 = pbVar24;
      }
    }
    else {
      pbVar15 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e2ff4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar24 < pbVar15) {
        pbVar24 = pbVar15;
      }
      if (pbVar24 == (byte *)0x1) {
        if (pbRam2013d42c < (byte *)0x2) {
          pbVar26 = (byte *)FUN_0c689664(8);
          if (pbRam2013d428 != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar15 = pbRam2013d428;
            pbRam2013d428 = pbVar26;
LAB_0c8e303e:
            FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
            goto LAB_0c8e3048;
          }
          pbRam2013d428 = pbVar26;
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          pbVar24 = (byte *)0x2;
          pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
          iVar6 = 4;
          do {
            pbVar26 = pbRam2013d428 + iVar6;
            pbVar26[0] = 0;
            pbVar15 = pbRam2013d430;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar24 * 4 != iVar6);
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar9 = pbVar24 + -1;
            pbVar26 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar9 & (uint)pbVar24) == 0) goto LAB_0c8e3e3a;
            if (pbVar24 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
            }
            pbVar9 = pbRam2013d428 + (int)pbVar26 * 4;
            pbVar9[0] = 0x30;
            pbVar9[1] = 0xd4;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            pbVar9 = *(byte **)pbVar15;
            do {
              while( true ) {
                uVar5 = pbVar9;
                if ((byte *)uVar5 == (byte *)0x0) goto LAB_0c8e30ee;
                pbVar16 = *(byte **)(uVar5 + 4);
                if (pbVar24 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar24 * ((uint)pbVar16 / (uint)pbVar24));
                }
                if (pbVar16 != pbVar26) break;
LAB_0c8e30e2:
                pbVar9 = *(byte **)uVar5;
                pbVar26 = pbVar16;
                pbVar15 = (byte *)uVar5;
              }
              if (*(int *)((int)pbRam2013d428 + (int)pbVar16 * 4) == 0) {
                *(byte **)((int)pbRam2013d428 + (int)pbVar16 * 4) = pbVar15;
                goto LAB_0c8e30e2;
              }
              *(undefined4 *)pbVar15 = *(undefined4 *)uVar5;
              *(undefined4 *)uVar5 = **(undefined4 **)(pbRam2013d428 + (int)pbVar16 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar16 * 4) = uVar5;
              pbVar9 = *(byte **)pbVar15;
            } while( true );
          }
        }
        else {
          pbVar24 = (byte *)0x2;
          param_4 = (byte *)0x1;
LAB_0c8e3720:
          pbVar26 = pbRam2013d42c;
          if (pbVar24 < pbRam2013d42c) {
            fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (param_4 = pbRam2013d42c + -1, ((uint)param_4 & (uint)pbRam2013d42c) != 0)) {
              pbVar15 = (byte *)FUN_0c14b6ec();
              if (pbVar24 < pbVar15) {
LAB_0c8e3842:
                pbVar24 = pbVar15;
                if (pbVar26 <= pbVar15) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar26 = pbRam2013d428;
                if (pbVar24 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbRam2013d428 = pbVar24;
                  }
                  else {
                    pbRam2013d428 = pbVar24;
                    FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
                    pbVar15 = pbRam2013d428;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  pbVar26 = (byte *)0x0;
                  pbRam2013d42c = pbVar24;
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar27 = (int)(pbVar24 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar15) {
                param_4 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                pbVar15 = (byte *)(1 << ((uint)param_4 & 0xff));
                if (pbVar24 < pbVar15) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar15 <= pbVar24) goto LAB_0c8e413a;
              pbVar24 = (byte *)0x1;
            }
            pbVar15 = (byte *)FUN_0c689664((int)pbVar24 * 4);
            pbVar26 = pbRam2013d428;
            bVar28 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar15;
            if (bVar28) {
              FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
            }
            pbVar26 = pbRam2013d428;
            pbRam2013d42c = pbVar24;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar24 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar15 = (byte *)0x0;
                pbVar26 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar9 = pbRam2013d430;
                pbVar24 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar15) * 4;
                pbVar24[0] = 0x30;
                pbVar24[1] = 0xd4;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                uVar22 = (uint)pbVar26 & (uint)pbVar15;
                pbVar26 = *(byte **)pbVar9;
                while (pbVar24 = pbVar26, pbVar24 != (byte *)0x0) {
                  uVar23 = (uint)pbVar15 & *(uint *)(pbVar24 + 4);
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar24;
                      *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                      uVar23 = uVar22;
                      pbVar24 = pbVar9;
                    }
                  }
                  uVar22 = uVar23;
                  pbVar9 = pbVar24;
                  pbVar26 = *(byte **)pbVar24;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar26 = pbRam2013d428 + iVar6;
                pbVar26[0] = 0;
                pbVar9 = pbRam2013d430;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar24 * 4 != iVar6);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar15 = pbVar24 + -1;
                pbVar26 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar15 & (uint)pbVar24) == 0) goto LAB_0c8e5482;
                if (pbVar24 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
                }
                pbVar15 = pbRam2013d428 + (int)pbVar26 * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                pbVar15 = *(byte **)pbVar9;
                while (pbVar16 = pbVar15, pbVar16 != (byte *)0x0) {
                  pbVar25 = *(byte **)(pbVar16 + 4);
                  if (pbVar24 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
                  }
                  if (pbVar25 != pbVar26) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar16;
                      pbVar25 = pbVar26;
                      pbVar16 = pbVar9;
                    }
                  }
                  pbVar26 = pbVar25;
                  pbVar9 = pbVar16;
                  pbVar15 = *(byte **)pbVar16;
                }
              }
            }
          }
        }
      }
      else {
        param_4 = pbVar24 + -1;
        if (((uint)param_4 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        if (pbVar24 <= pbRam2013d42c) goto LAB_0c8e3720;
        cVar27 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        pbVar26 = (byte *)FUN_0c689664((int)pbVar24 << 2);
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbVar15 = pbRam2013d428;
        pbRam2013d428 = pbVar26;
        if (bVar28) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar26 = pbRam2013d428;
        pbRam2013d42c = pbVar24;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (pbVar24 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          pbVar26 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
          pbVar24 = pbRam2013d430;
          pbVar15 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar9) * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          uVar22 = (uint)pbVar26 & (uint)pbVar9;
          pbVar26 = *(byte **)pbVar24;
          while (pbVar15 = pbVar26, pbVar15 != (byte *)0x0) {
            while (uVar23 = (uint)pbVar9 & *(uint *)(pbVar15 + 4), uVar23 != uVar22) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                break;
              }
              *(undefined4 *)pbVar24 = *(undefined4 *)pbVar15;
              *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar15;
              pbVar15 = *(byte **)pbVar24;
              if (pbVar15 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar22 = uVar23;
            pbVar24 = pbVar15;
            pbVar26 = *(byte **)pbVar15;
          }
        }
      }
LAB_0c8e30ee:
      pbVar26 = pbRam2013d42c;
      pbVar15 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar6 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar6;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar6 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      puVar18 = *(undefined4 **)(pbVar15 + iVar6);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar18;
      *(byte **)unaff_r5 = param_3;
      *puVar18 = unaff_r5;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar24 = pbRam2013d428 + (int)pbVar15 * 4;
      pbVar24[0] = 0;
      pbVar9 = pbRam2013d430;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar26 != pbVar15);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar9 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar26 = pbVar9 + 8;
    FUN_0c15daf8(pbVar26,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar9[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar9[8] << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar9 + 0xc);
      pbVar15 = *(byte **)(pbVar9 + 0x10);
    }
    else {
      pbVar24 = (byte *)(uint)(pbVar9[8] >> 1);
      pbVar15 = pbVar9 + 9;
    }
    piVar21 = *(int **)pbVar9;
    param_3 = pbVar15;
    unaff_r5 = pbVar24;
    if ((byte *)0x3 < pbVar24) {
      pbVar16 = pbVar15;
      pbVar25 = pbVar24;
      do {
        param_3 = pbVar16 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar16 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = param_3;
      } while (param_3 != pbVar15 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar24 & 3);
      pbVar15 = pbVar15 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar25;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar24 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar24) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar15[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar22 = ((uint)pbVar24 ^ (uint)pbVar24 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    *(byte **)(pbVar9 + 4) = pbVar15;
    pbVar24 = pbRam2013d42c;
    if (pbRam2013d42c != (byte *)0x0) {
      param_3 = pbRam2013d42c + -1;
      uVar22 = (uint)pbRam2013d42c & (uint)param_3;
      *(byte **)(unaff_r7 + 0x24) = param_3;
      pbVar16 = pbRam2013d428;
      if (uVar22 == 0) {
        pbVar25 = (byte *)((uint)param_3 & (uint)pbVar15);
      }
      else {
        pbVar25 = pbVar15;
        if (pbVar24 <= pbVar15) {
          pbVar25 = pbVar15 + -((int)pbVar24 * ((uint)pbVar15 / (uint)pbVar24));
        }
      }
      if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c8e277c:
        fVar29 = (float)(uRam2013d434 + 1);
        fVar30 = (float)pbVar24 * fRam2013d438;
        if (fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) {
          unaff_r4 = (byte *)((int)pbVar24 * 2);
          if (pbVar24 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
          param_4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar24) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < param_4) {
            unaff_r4 = param_4;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c8e3b7a;
        }
        goto LAB_0c8e289a;
      }
      *(byte **)(unaff_r7 + 0x1c) = pbVar9;
      *(int **)(unaff_r7 + 0x20) = piVar21;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar16;
      do {
        pbVar16 = *(byte **)(unaff_r5 + 4);
        if (pbVar15 != pbVar16) {
          if (uVar22 == 0) {
            while ((pbVar25 == (byte *)((uint)pbVar16 & *(uint *)(unaff_r7 + 0x24)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar16 = *(byte **)(unaff_r5 + 4);
              if (pbVar15 == pbVar16) goto LAB_0c8e273a;
            }
          }
          else {
            while( true ) {
              if (pbVar24 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar24 * ((uint)pbVar16 / (uint)pbVar24));
              }
              if ((pbVar25 != pbVar16) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar16 = *(byte **)(unaff_r5 + 4);
              if (pbVar15 == pbVar16) goto LAB_0c8e273a;
            }
          }
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar9 = *(byte **)(unaff_r7 + 0x1c);
          piVar21 = *(int **)(unaff_r7 + 0x20);
          pbVar16 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c8e277c;
        }
LAB_0c8e273a:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar26 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar26 >> 1)) goto LAB_0c8e276a;
          pbVar16 = pbVar9 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar16 = pbVar16 + -1;
            pbVar20 = unaff_r5 + 8;
            do {
              pbVar20 = pbVar20 + 1;
              pbVar16 = pbVar16 + 1;
              if (*pbVar20 != *pbVar16) goto LAB_0c8e276a;
            } while (unaff_r5 + (int)(param_3 + (8 - (int)pbVar20)) != (byte *)0x0);
          }
LAB_0c8e358c:
          piVar21 = *(int **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar26 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar9 + 0xc)) {
            pbVar16 = *(byte **)(pbVar9 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar26 >> 1)) {
          uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar16 = pbVar9 + 9;
LAB_0c8e2760:
          iVar6 = FUN_0c130b48(uVar5,pbVar16);
          if (iVar6 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e2770;
      } while( true );
    }
    fVar29 = (float)(uRam2013d434 + 1);
    if ((int)((uint)(fRam2013d438 * 0.0 < fVar29) << 0x1f) < 0) {
      unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
      pbVar26 = unaff_r4 + 1;
    }
    else {
      pbVar26 = (byte *)0x1;
    }
    fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r4 < pbVar26) {
      unaff_r4 = pbVar26;
    }
    if (unaff_r4 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar24) {
        unaff_r4 = (byte *)0x2;
        param_4 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar26 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar15 = pbRam2013d428;
        pbRam2013d428 = pbVar26;
LAB_0c8e27fa:
        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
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
      iVar6 = 4;
      do {
        pbVar26 = pbRam2013d428 + iVar6;
        pbVar26[0] = 0;
        pbVar16 = pbRam2013d430;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r4 * 4 - iVar6 != 0);
      pbVar24 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar15 = unaff_r4 + -1;
        pbVar26 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar15 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
        if (unaff_r4 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
        }
        pbVar15 = pbRam2013d428 + (int)pbVar26 * 4;
        pbVar15[0] = 0x30;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        pbVar15 = *(byte **)pbVar16;
        while (pbVar25 = pbVar15, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
          while( true ) {
            pbVar24 = *(byte **)(pbVar25 + 4);
            if (unaff_r4 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)unaff_r4 * ((uint)pbVar24 / (uint)unaff_r4));
            }
            if (pbVar24 == pbVar26) goto LAB_0c8e2882;
            if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) break;
            *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
            *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar25;
            pbVar25 = *(byte **)pbVar16;
            pbVar24 = pbRam2013d42c;
            if (pbVar25 == (byte *)0x0) goto LAB_0c8e288c;
          }
          *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar16;
LAB_0c8e2882:
          pbVar26 = pbVar24;
          pbVar16 = pbVar25;
          pbVar15 = *(byte **)pbVar25;
        }
      }
LAB_0c8e288c:
      param_3 = pbVar24 + -1;
      pbVar15 = *(byte **)(pbVar9 + 4);
      uVar22 = (uint)pbVar24 & (uint)param_3;
      pbVar16 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar22 == 0) goto LAB_0c8e3bd2;
      if (pbVar24 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar24 * ((uint)pbVar15 / (uint)pbVar24));
      }
      puVar18 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
    }
    else {
LAB_0c8e27d6:
      param_4 = unaff_r4 + -1;
      if (((uint)param_4 & (uint)unaff_r4) != 0) {
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar24 = pbRam2013d42c;
      }
      if (pbVar24 < unaff_r4) {
        cVar27 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbVar15 = pbRam2013d428;
        pbRam2013d428 = pbVar26;
        if (bVar28) goto LAB_0c8e27fa;
LAB_0c8e2804:
        pbVar15 = (byte *)0x0;
        pbVar26 = pbRam2013d428;
        pbRam2013d42c = unaff_r4;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
        pbVar24 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar26 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
          pbVar16 = pbRam2013d430;
          pbVar24 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar15) * 4;
          pbVar24[0] = 0x30;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          uVar22 = (uint)pbVar26 & (uint)pbVar15;
          pbVar26 = *(byte **)pbVar16;
          while (pbVar25 = pbVar26, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
            uVar23 = *(uint *)(pbVar25 + 4) & (uint)pbVar15;
            if (uVar23 != uVar22) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar16;
              }
              else {
                *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar25;
                pbVar25 = pbVar16;
                uVar23 = uVar22;
              }
            }
            uVar22 = uVar23;
            pbVar16 = pbVar25;
            pbVar26 = *(byte **)pbVar25;
          }
        }
        goto LAB_0c8e288c;
      }
LAB_0c8e3b74:
      if (pbVar24 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
      fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar24) && (param_4 = pbVar24 + -1, ((uint)param_4 & (uint)pbVar24) == 0))
      {
        if ((byte *)0x1 < pbVar26) {
          param_4 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
          pbVar15 = (byte *)(1 << ((uint)param_4 & 0xff));
          if (unaff_r4 < pbVar15) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar26 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar26 = pbRam2013d428;
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar15;
        if (bVar28) {
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        }
        pbVar15 = (byte *)0x0;
        pbVar26 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar24 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar26 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar16 = pbRam2013d430;
            pbVar24 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar15) * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar22 = (uint)pbVar26 & (uint)pbVar15;
            pbVar26 = *(byte **)pbVar16;
            while (pbVar25 = pbVar26, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              uVar23 = *(uint *)(pbVar25 + 4) & (uint)pbVar15;
              if (uVar23 != uVar22) {
                if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar25;
                  pbVar25 = pbVar16;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              pbVar16 = pbVar25;
              pbVar26 = *(byte **)pbVar25;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar26 = pbRam2013d428 + iVar6;
            pbVar26[0] = 0;
            pbVar16 = pbRam2013d430;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar24 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = unaff_r5 + -1;
            pbVar26 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
            }
            pbVar15 = pbRam2013d428 + (int)pbVar26 * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            pbVar15 = *(byte **)pbVar16;
            while (pbVar25 = pbVar15, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              pbVar24 = *(byte **)(pbVar25 + 4);
              if (unaff_r5 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
              }
              if (pbVar24 != pbVar26) {
                if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar25;
                  pbVar25 = pbVar16;
                  pbVar24 = pbVar26;
                }
              }
              pbVar26 = pbVar24;
              pbVar16 = pbVar25;
              pbVar15 = *(byte **)pbVar25;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar15 = (byte *)FUN_0c14b6ec(pbVar26);
      pbVar26 = param_4;
      if (unaff_r4 < pbVar15) {
LAB_0c8e4442:
        bVar28 = pbVar24 <= pbVar15;
        unaff_r5 = pbVar15;
        pbVar24 = pbRam2013d42c;
        if (bVar28) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar27 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar15 = pbRam2013d428;
      param_4 = pbVar26;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar16 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        pbVar16 = pbRam2013d428;
      }
      pbVar24 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar15 = *(byte **)(pbVar9 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar15 = (byte *)((uint)pbVar15 & (uint)param_3);
      puVar18 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
      uVar22 = 0;
    }
    if (puVar18 == (undefined4 *)0x0) {
      *(byte **)pbVar9 = pbRam2013d430;
      pbVar26 = pbRam2013d428 + (int)pbVar15 * 4;
      pbRam2013d430 = pbVar9;
      pbVar26[0] = 0x30;
      pbVar15 = pbRam2013d428;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*(int *)pbVar9 != 0) {
        pbVar26 = *(byte **)(*(int *)pbVar9 + 4);
        if (uVar22 == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)param_3);
        }
        else if (pbVar24 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
        param_3 = pbVar15;
      }
    }
    else {
      param_3 = (byte *)*puVar18;
      *(byte **)pbVar9 = param_3;
      *puVar18 = pbVar9;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (piVar21 != (int *)0x0) {
      param_3 = (byte *)(uint)*(byte *)(piVar21 + 2);
      piVar12 = (int *)*piVar21;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar21,0x1c);
        piVar21 = piVar12;
        while( true ) {
          if (piVar21 == (int *)0x0) goto LAB_0c8e2e7e;
          param_3 = (byte *)(uint)*(byte *)(piVar21 + 2);
          piVar12 = (int *)*piVar21;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
          FUN_0c688864(piVar21,0x1c);
          piVar21 = piVar12;
        }
      } while( true );
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar22,pbVar26 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar22;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar22,pbVar26 + 1);
  }
  else {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar22;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar26 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)param_4 << 0x1f);
  if (-1 < (int)param_3) {
    puVar19 = *(uint **)(unaff_r7 + 0xc);
    *puVar19 = uRam2013d41c;
    puVar19[1] = (uint)pbVar26;
    puVar19[2] = uVar22;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar17 = unaff_r7 + 0x1a5;
  }
  else {
    cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
    unaff_r5 = pbRam2013d420;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar15 = pbRam2013d420 + 0x10;
    puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
  }
  func_0x0ca00680(puVar17,uVar22,pbVar26 + 1);
LAB_0c8e2ef0:
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar5);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


