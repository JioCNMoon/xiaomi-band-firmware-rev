// FUN_0c933530 @ 0xc933530  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933530(undefined4 param_1,byte *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  byte *extraout_r1;
  int iVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  uint uVar21;
  byte *pbVar22;
  byte *unaff_r4;
  uint uVar23;
  byte *unaff_r5;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  byte *unaff_r6;
  int *unaff_r7;
  byte *pbVar27;
  int unaff_r9;
  byte *pbVar28;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c933530:
  if (in_ZR == '\0') goto LAB_0c933522;
  bVar29 = unaff_r10 != unaff_r7 + 0x72;
  unaff_r10 = unaff_r11 + 7;
  if (bVar29) {
LAB_0c933540:
    do {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      unaff_r6 = (byte *)unaff_r10[-7];
      unaff_r11 = unaff_r10;
      if (unaff_r5 == (byte *)0x0) {
        unaff_r9 = 0;
      }
      else {
        pbVar19 = unaff_r5 + -1;
        param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar19);
        if (param_3 == (byte *)0x0) {
          param_2 = (byte *)((uint)unaff_r6 & (uint)pbVar19);
        }
        else {
          param_2 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            param_2 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (int)param_2 << 2;
        param_4 = *(int **)(*(int *)unaff_r4 + (int)param_2 * 4);
        if ((param_4 != (int *)0x0) && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
          if (param_3 == (byte *)0x0) {
            do {
              if (unaff_r6 == (byte *)param_4[1]) {
                param_3 = (byte *)param_4[2];
                if (unaff_r6 == param_3) {
                  bVar29 = unaff_r10 != unaff_r7 + 0x72;
                  unaff_r10 = unaff_r10 + 7;
                  if (bVar29) goto LAB_0c933540;
                  goto LAB_0c932e06;
                }
              }
              else {
                param_3 = (byte *)((uint)param_4[1] & (uint)pbVar19);
                if (param_2 != param_3) break;
              }
              param_4 = (int *)*param_4;
            } while (param_4 != (int *)0x0);
          }
          else {
            do {
              param_3 = (byte *)param_4[1];
              if (unaff_r6 == param_3) {
                param_3 = (byte *)param_4[2];
                in_ZR = unaff_r6 == param_3;
                goto code_r0x0c933530;
              }
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (param_2 != param_3) break;
LAB_0c933522:
              param_4 = (int *)*param_4;
            } while (param_4 != (int *)0x0);
          }
        }
      }
      piVar10 = (int *)FUN_0c689664(0x24);
      pbVar19 = (byte *)(piVar10 + 2);
      if (pbVar19 != (byte *)0x0) {
        iVar16 = unaff_r11[-6];
        piVar10[2] = unaff_r11[-7];
        iVar18 = unaff_r11[-5];
        piVar10[3] = iVar16;
        piVar10[4] = iVar18;
        if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
          param_3 = (byte *)unaff_r11[-3];
          unaff_r7[7] = unaff_r11[-2];
          if (param_3 < (byte *)0xb) {
            *(char *)(piVar10 + 5) = (char)((int)param_3 << 1);
            iVar16 = (int)piVar10 + 0x15;
          }
          else {
            bVar30 = (byte *)0xffffffee < param_3;
            bVar29 = param_3 == (byte *)0xffffffef;
            unaff_r7[4] = (int)pbVar19;
            if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
            unaff_r7[5] = (int)param_3;
            unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
            iVar16 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
            uVar24 = unaff_r7[6];
            pbVar19 = (byte *)unaff_r7[4];
            param_3 = (byte *)unaff_r7[5];
            *(byte **)(pbVar19 + 0x10) = param_3;
            *(int *)(pbVar19 + 0x14) = iVar16;
            *(uint *)(pbVar19 + 0xc) = uVar24 | 1;
          }
          unaff_r7[6] = (int)pbVar19;
          func_0x0ca00680(iVar16,unaff_r7[7],param_3 + 1);
          pbVar19 = (byte *)unaff_r7[6];
        }
        else {
          iVar16 = unaff_r11[-3];
          iVar18 = unaff_r11[-2];
          piVar10[5] = unaff_r11[-4];
          piVar10[6] = iVar16;
          piVar10[7] = iVar18;
        }
        param_3 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
        pbVar19[0x18] = *(byte *)(unaff_r11 + -1);
      }
      fVar31 = *(float *)(unaff_r4 + 0x10);
      fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
      fVar32 = (float)unaff_r5 * fVar31;
      piVar10[1] = (int)unaff_r6;
      *piVar10 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (unaff_r5 == (byte *)0x0) {
          pbVar19 = (byte *)0x1;
          goto LAB_0c933996;
        }
        iVar16 = *(int *)unaff_r4;
LAB_0c9335c6:
        puVar20 = *(undefined4 **)(iVar16 + unaff_r9);
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        param_3 = (byte *)*puVar20;
        *piVar10 = (int)param_3;
        *puVar20 = piVar10;
      }
      else {
        pbVar19 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar19 = pbVar19 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar19 = pbVar19 + 1;
        }
LAB_0c933996:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar27 < pbVar19) {
          pbVar27 = pbVar19;
        }
        if (pbVar27 == (byte *)0x1) {
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if ((byte *)0x1 < unaff_r5) {
            pbVar27 = (byte *)0x2;
            goto LAB_0c933ef4;
          }
          puVar20 = (undefined4 *)FUN_0c689664(8);
          iVar16 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar20;
          if (iVar16 != 0) {
            pbVar27 = (byte *)0x2;
            goto LAB_0c9339de;
          }
          *puVar20 = 0;
          pbVar27 = (byte *)0x2;
          unaff_r4[4] = 2;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
LAB_0c9339f8:
          iVar16 = 4;
          do {
            param_3 = *(byte **)unaff_r4;
            pbVar19 = param_3 + iVar16;
            pbVar19[0] = 0;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar16 = iVar16 + 4;
          } while (iVar16 != (int)pbVar27 * 4);
          piVar9 = *(int **)(unaff_r4 + 8);
          if (piVar9 != (int *)0x0) {
            param_3 = pbVar27 + -1;
            pbVar19 = (byte *)piVar9[1];
            if (((uint)param_3 & (uint)pbVar27) != 0) {
              if (pbVar27 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar27 * ((uint)pbVar19 / (uint)pbVar27));
              }
              param_3 = (byte *)0x2013d834;
              *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar19 * 4) = 0x2013d834;
              piVar26 = (int *)*piVar9;
joined_r0x0c933a30:
              if (piVar26 != (int *)0x0) {
                do {
                  pbVar28 = (byte *)piVar26[1];
                  if (pbVar27 <= pbVar28) {
                    param_3 = (byte *)((uint)pbVar28 / (uint)pbVar27);
                    pbVar28 = pbVar28 + -((int)pbVar27 * (int)param_3);
                  }
                  if (pbVar28 != pbVar19) {
                    param_3 = *(byte **)unaff_r4;
                    if (*(int *)(param_3 + (int)pbVar28 * 4) != 0) goto code_r0x0c933a40;
                    *(int **)(param_3 + (int)pbVar28 * 4) = piVar9;
                  }
                  piVar11 = (int *)*piVar26;
                  pbVar19 = pbVar28;
                  piVar9 = piVar26;
                  piVar26 = piVar11;
                  if (piVar11 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a78;
            }
LAB_0c9344fa:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar19 & (uint)param_3) * 4) = 0x2013d834;
            uVar24 = (uint)pbVar19 & (uint)param_3;
            piVar26 = (int *)*piVar9;
            while (piVar11 = piVar26, piVar11 != (int *)0x0) {
              uVar25 = piVar11[1] & (uint)param_3;
              if (uVar25 != uVar24) {
                if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar11;
                  uVar25 = uVar24;
                  piVar11 = piVar9;
                }
              }
              uVar24 = uVar25;
              piVar9 = piVar11;
              piVar26 = (int *)*piVar11;
            }
          }
LAB_0c933a78:
          unaff_r5 = *(byte **)(unaff_r4 + 4);
        }
        else {
          pbVar19 = pbVar27 + -1;
          if (((uint)pbVar19 & (uint)pbVar27) != 0) {
            pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
          }
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if (unaff_r5 < pbVar27) {
            bVar30 = (byte *)0x3fffffff < pbVar27;
            bVar29 = pbVar27 == (byte *)0x40000000;
            if (!bVar30) {
              puVar20 = (undefined4 *)FUN_0c689664((int)pbVar27 << 2);
              iVar16 = *(int *)unaff_r4;
              *(undefined4 **)unaff_r4 = puVar20;
              if (iVar16 != 0) {
LAB_0c9339de:
                FUN_0c688864(iVar16,*(int *)(unaff_r4 + 4) << 2);
                puVar20 = *(undefined4 **)unaff_r4;
              }
              param_3 = (byte *)0x0;
              *(byte **)(unaff_r4 + 4) = pbVar27;
              *puVar20 = 0;
              if (pbVar27 != (byte *)0x1) goto LAB_0c9339f8;
              piVar9 = *(int **)(unaff_r4 + 8);
              if (piVar9 != (int *)0x0) {
                param_3 = (byte *)0x0;
                pbVar19 = (byte *)piVar9[1];
                goto LAB_0c9344fa;
              }
              goto LAB_0c933a78;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933ef4:
          pbVar19 = pbVar27;
          if (pbVar19 < unaff_r5) {
            fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                       *(float *)(unaff_r4 + 0x10),0x20,1,0);
            pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
              pbVar27 = (byte *)FUN_0c14b6ec();
              if (pbVar19 < pbVar27) {
LAB_0c93400e:
                pbVar19 = pbVar27;
                if (unaff_r5 <= pbVar27) goto LAB_0c933a78;
              }
              else {
LAB_0c9346e0:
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
                    iVar16 = 0;
                  }
                  else {
                    FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                    iVar16 = *(int *)unaff_r4;
                    unaff_r4[4] = 0;
                    unaff_r4[5] = 0;
                    unaff_r4[6] = 0;
                    unaff_r4[7] = 0;
                  }
                  unaff_r5 = (byte *)0x0;
                  unaff_r9 = (int)unaff_r6 << 2;
                  goto LAB_0c9335c6;
                }
              }
LAB_0c933f3a:
              bVar30 = (byte *)0x3fffffff < pbVar19;
              bVar29 = pbVar19 == (byte *)0x40000000;
              if (bVar30) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar27) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
                pbVar27 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (pbVar19 < pbVar27) goto LAB_0c93400e;
                goto LAB_0c933f3a;
              }
              if (pbVar27 <= pbVar19) goto LAB_0c9346e0;
              pbVar19 = (byte *)0x1;
            }
            unaff_r7[7] = (int)pbVar19;
            puVar20 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
            iVar16 = *(int *)unaff_r4;
            pbVar27 = (byte *)unaff_r7[7];
            *(undefined4 **)unaff_r4 = puVar20;
            if (iVar16 == 0) {
              *(byte **)(unaff_r4 + 4) = pbVar27;
            }
            else {
              iVar18 = *(int *)(unaff_r4 + 4);
              unaff_r7[7] = (int)pbVar27;
              FUN_0c688864(iVar16,iVar18 << 2);
              pbVar27 = (byte *)unaff_r7[7];
              puVar20 = *(undefined4 **)unaff_r4;
              *(byte **)(unaff_r4 + 4) = pbVar27;
            }
            param_3 = (byte *)0x0;
            *puVar20 = 0;
            if (pbVar27 == (byte *)0x1) {
              piVar9 = *(int **)(unaff_r4 + 8);
              if (piVar9 != (int *)0x0) {
                pbVar19 = (byte *)piVar9[1];
                goto LAB_0c93549c;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)pbVar19 * 4 - iVar16 != 0);
              piVar9 = *(int **)(unaff_r4 + 8);
              if (piVar9 != (int *)0x0) {
                param_3 = pbVar27 + -1;
                pbVar19 = (byte *)piVar9[1];
                if (((uint)param_3 & (uint)pbVar27) != 0) {
                  if (pbVar27 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)pbVar27 * ((uint)pbVar19 / (uint)pbVar27));
                  }
                  param_3 = *(byte **)unaff_r4;
                  pbVar28 = param_3 + (int)pbVar19 * 4;
                  pbVar28[0] = 0x34;
                  pbVar28[1] = 0xd8;
                  pbVar28[2] = 0x13;
                  pbVar28[3] = 0x20;
                  piVar26 = (int *)*piVar9;
joined_r0x0c933fae:
                  if (piVar26 != (int *)0x0) {
                    do {
                      param_3 = (byte *)piVar26[1];
                      if (pbVar27 <= param_3) {
                        param_3 = param_3 + -((int)pbVar27 * ((uint)param_3 / (uint)pbVar27));
                      }
                      if (param_3 != pbVar19) {
                        if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0)
                        goto code_r0x0c933fc6;
                        *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar9;
                      }
                      piVar11 = (int *)*piVar26;
                      piVar9 = piVar26;
                      piVar26 = piVar11;
                      pbVar19 = param_3;
                      if (piVar11 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933a78;
                }
LAB_0c93549c:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar19 & (uint)param_3) * 4) = 0x2013d834
                ;
                uVar24 = (uint)pbVar19 & (uint)param_3;
                piVar26 = (int *)*piVar9;
                while (piVar11 = piVar26, piVar11 != (int *)0x0) {
                  uVar25 = piVar11[1] & (uint)param_3;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar9;
                    }
                    else {
                      *piVar9 = *piVar11;
                      *piVar11 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar11;
                      piVar11 = piVar9;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar9 = piVar11;
                  piVar26 = (int *)*piVar11;
                }
              }
            }
            goto LAB_0c933a78;
          }
        }
        iVar16 = *(int *)unaff_r4;
        if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
          unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c933c68:
          unaff_r9 = (int)unaff_r6 << 2;
          goto LAB_0c9335c6;
        }
        if (unaff_r6 < unaff_r5) goto LAB_0c933c68;
        unaff_r9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
        puVar20 = *(undefined4 **)(iVar16 + unaff_r9);
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        iVar18 = *(int *)(unaff_r4 + 8);
        *(int **)(unaff_r4 + 8) = piVar10;
        *piVar10 = iVar18;
        *(undefined4 *)(iVar16 + unaff_r9) = 0x2013d834;
        if (*piVar10 != 0) {
          pbVar19 = *(byte **)(*piVar10 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar19 = (byte *)((uint)pbVar19 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar19) {
            pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
          }
          param_3 = *(byte **)unaff_r4;
          *(int **)(param_3 + (int)pbVar19 * 4) = piVar10;
        }
      }
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
      bVar29 = unaff_r10 != unaff_r7 + 0x72;
      unaff_r10 = unaff_r11 + 7;
    } while (bVar29);
  }
LAB_0c932e06:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto LAB_0c932e1a;
LAB_0c935182:
    FUN_0c688864(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c932e24;
LAB_0c93519c:
    FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto LAB_0c932e2e;
LAB_0c9351b6:
    FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c932e38;
LAB_0c9351d0:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto LAB_0c932e42;
LAB_0c9351ea:
    FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c932e4c;
LAB_0c935204:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto LAB_0c935182;
LAB_0c932e1a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c93519c;
LAB_0c932e24:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto LAB_0c9351b6;
LAB_0c932e2e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9351d0;
LAB_0c932e38:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto LAB_0c9351ea;
LAB_0c932e42:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c935204;
LAB_0c932e4c:
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
  }
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  iVar16 = FUN_0c933168;
  *(undefined1 *)(puVar20 + 5) = 0;
  unaff_r7[0x1b] = iVar16;
  unaff_r7[0x19] = 0x14;
  unaff_r7[4] = (int)(unaff_r7 + 0x18);
  unaff_r7[0x1a] = (int)puVar20;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar8 = uRam2cc991e8;
  *puVar20 = uRam2cc991e4;
  uVar6 = uRam2cc991f4;
  puVar20[1] = uVar8;
  puVar20[2] = uVar2;
  puVar20[3] = uVar3;
  puVar20[4] = uVar6;
  unaff_r7[0x18] = 0x21;
  *(undefined1 *)(unaff_r7 + 0x1c) = 2;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  iVar16 = unaff_r7[4];
  *(undefined4 *)(iVar16 + 0x18) = 0x13;
  *(undefined1 *)((int)puVar20 + 0x13) = 0;
  *(undefined4 *)(iVar16 + 0x14) = 0x21;
  *(undefined4 **)(iVar16 + 0x1c) = puVar20;
  *(undefined **)(iVar16 + 0x20) = &UNK_0c9ef909;
  *(undefined1 *)(iVar16 + 0x24) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar8 = uRam2cc991d0;
  puVar20[3] = uRam2cc991dc;
  uVar5 = uRam2cc991e0;
  *puVar20 = uVar8;
  *(undefined2 *)(puVar20 + 4) = uVar5;
  uVar4 = uRam2cc991e2;
  puVar20[1] = uVar2;
  puVar20[2] = uVar3;
  *(undefined1 *)((int)puVar20 + 0x12) = uVar4;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  iVar16 = unaff_r7[4];
  *(undefined4 *)(iVar16 + 0x2c) = 0x12;
  *(undefined1 *)((int)puVar20 + 0x12) = 0;
  *(undefined4 *)(iVar16 + 0x28) = 0x21;
  *(undefined4 **)(iVar16 + 0x30) = puVar20;
  *(undefined **)(iVar16 + 0x34) = &UNK_0c9f05b5;
  *(undefined1 *)(iVar16 + 0x38) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar8 = uRam2cc991bc;
  puVar20[3] = uRam2cc991c8;
  uVar5 = uRam2cc991cc;
  *puVar20 = uVar8;
  puVar20[1] = uVar2;
  puVar20[2] = uVar3;
  *(undefined2 *)(puVar20 + 4) = uVar5;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  iVar16 = unaff_r7[4];
  *(undefined4 *)(iVar16 + 0x3c) = 0x21;
  piVar10 = _FUN_0c933190;
  *(undefined1 *)((int)puVar20 + 0x11) = 0;
  *(undefined1 *)(iVar16 + 0x4c) = 2;
  *(undefined **)(iVar16 + 0x48) = &UNK_0c9ef925;
  *(undefined4 **)(iVar16 + 0x44) = puVar20;
  *(undefined4 *)(iVar16 + 0x40) = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar8 = uRam2cc991a8;
  iVar16 = piVar10[1];
  puVar20[3] = uRam2cc991b4;
  uVar4 = uRam2cc991b8;
  *puVar20 = uVar8;
  puVar20[1] = uVar2;
  puVar20[2] = uVar3;
  *(undefined1 *)(puVar20 + 4) = uVar4;
  if (iVar16 == 0) {
LAB_0c933616:
    unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
    unaff_r7[7] = unaff_r7[5] + 1;
    pbVar19 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar19[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar25 = *(uint *)(pbVar19 + 3);
    pbVar19 = *(byte **)(pbVar19 + 7);
    uVar24 = uVar25;
    if (uVar25 < 4) goto LAB_0c9337da;
LAB_0c933640:
    pbVar27 = pbVar19 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbVar19;
    uVar21 = uVar25;
    do {
      pbVar22 = pbVar28 + 4;
      uVar21 = uVar21 * 0x5bd1e995 ^
               (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar28 = pbVar22;
    } while (pbVar22 != pbVar27);
    uVar24 = uVar25 & 3;
    if (uVar24 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar24 == 3) {
      uVar21 = uVar21 ^ (uint)pbVar27[2] << 0x10 ^ (uint)pbVar27[1] << 8;
    }
    else if (uVar24 != 1) goto LAB_0c933688;
    do {
      uVar21 = (*pbVar27 ^ uVar21) * 0x5bd1e995;
LAB_0c933688:
      uVar24 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
      pbVar27 = (byte *)piVar10[1];
      unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
      if (pbVar27 == (byte *)0x0) {
        unaff_r7[6] = 0;
      }
      else {
        pbVar28 = pbVar27 + -1;
        unaff_r7[3] = (uint)pbVar27 & (uint)pbVar28;
        if (((uint)pbVar27 & (uint)pbVar28) == 0) {
          pbVar22 = (byte *)((uint)unaff_r4 & (uint)pbVar28);
        }
        else {
          pbVar22 = unaff_r4;
          if (pbVar27 <= unaff_r4) {
            pbVar22 = unaff_r4 + -((int)pbVar27 * ((uint)unaff_r4 / (uint)pbVar27));
          }
        }
        piVar9 = *(int **)(*piVar10 + (int)pbVar22 * 4);
        unaff_r7[6] = (int)pbVar22 << 2;
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          unaff_r7[1] = (int)pbVar28;
          unaff_r7[2] = (int)pbVar19;
          do {
            pbVar19 = (byte *)piVar9[1];
            if (unaff_r4 != pbVar19) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((pbVar22 != (byte *)((uint)pbVar19 & unaff_r7[1])) ||
                     (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c933718;
                  pbVar19 = (byte *)piVar9[1];
                } while (unaff_r4 != pbVar19);
              }
              else {
                do {
                  if (pbVar27 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)pbVar27 * ((uint)pbVar19 / (uint)pbVar27));
                  }
                  if ((pbVar22 != pbVar19) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c933718;
                  pbVar19 = (byte *)piVar9[1];
                } while (unaff_r4 != pbVar19);
              }
            }
            bVar1 = *(byte *)(piVar9 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar9[3] == uVar25) &&
                 (iVar16 = FUN_0c130b48(piVar9[4],unaff_r7[2],uVar25), iVar16 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c9337a4;
              pcVar17 = (char *)(unaff_r7[2] + -1);
              piVar26 = piVar9 + 2;
              while( true ) {
                piVar26 = (int *)((int)piVar26 + 1);
                pcVar17 = pcVar17 + 1;
                if (*(char *)piVar26 != *pcVar17) break;
                if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) == (char *)0x0
                   ) goto LAB_0c9337a4;
              }
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
LAB_0c933718:
      piVar9 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar9 + 2);
      if (unaff_r5 != (byte *)0x0) {
        param_3 = (byte *)unaff_r7[7];
        pbVar19 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar19 < 0) {
          uVar24 = *(uint *)(param_3 + 3);
          iVar16 = *(int *)(param_3 + 7);
          if (uVar24 < 0xb) {
            *(char *)(piVar9 + 2) = (char)(uVar24 << 1);
            iVar18 = (int)piVar9 + 9;
          }
          else {
            bVar30 = 0xffffffee < uVar24;
            bVar29 = uVar24 == 0xffffffef;
            unaff_r7[2] = iVar16;
            if (0xffffffef < uVar24) goto LAB_0c9357bc;
            uVar25 = uVar24 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar25;
            iVar18 = FUN_0c689664(uVar25);
            uVar25 = unaff_r7[3];
            piVar9[4] = iVar18;
            piVar9[2] = uVar25 | 1;
            iVar16 = unaff_r7[2];
            piVar9[3] = uVar24;
          }
          func_0x0ca00680(iVar18,iVar16,uVar24 + 1);
        }
        else {
          iVar16 = *(int *)(param_3 + 3);
          iVar18 = *(int *)(param_3 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
          piVar9[3] = iVar16;
          piVar9[4] = iVar18;
        }
        iVar16 = *(int *)(unaff_r7[7] + 0xf);
        piVar9[5] = *(int *)(unaff_r7[7] + 0xb);
        piVar9[6] = iVar16;
      }
      fVar31 = (float)piVar10[4];
      fVar33 = (float)(piVar10[3] + 1);
      fVar32 = (float)pbVar27 * fVar31;
      param_3 = (byte *)0x0;
      piVar9[1] = (int)unaff_r4;
      *piVar9 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar27 == (byte *)0x0) {
          pbVar19 = (byte *)0x1;
          goto LAB_0c93383a;
        }
        iVar16 = *piVar10;
        iVar18 = unaff_r7[6];
LAB_0c933788:
        piVar26 = *(int **)(iVar16 + iVar18);
        if (piVar26 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar9 = *piVar26;
        *piVar26 = (int)piVar9;
      }
      else {
        pbVar19 = (byte *)((int)pbVar27 * 2);
        if (pbVar27 < (byte *)0x3) {
          pbVar19 = pbVar19 + 1;
        }
        else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
          pbVar19 = pbVar19 + 1;
        }
LAB_0c93383a:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (unaff_r5 < pbVar19) {
          unaff_r5 = pbVar19;
        }
        if (unaff_r5 == (byte *)0x1) {
          pbVar27 = (byte *)piVar10[1];
          if ((byte *)0x1 < pbVar27) {
            unaff_r5 = (byte *)0x2;
            pbVar19 = (byte *)0x1;
            goto LAB_0c933c7a;
          }
          puVar20 = (undefined4 *)FUN_0c689664(8);
          iVar16 = *piVar10;
          *piVar10 = (int)puVar20;
          if (iVar16 != 0) {
            unaff_r5 = (byte *)0x2;
            goto FUN_0c933884;
          }
          unaff_r5 = (byte *)0x2;
          *puVar20 = 0;
          piVar10[1] = 2;
LAB_0c9338a0:
          iVar16 = 4;
          do {
            *(undefined4 *)(*piVar10 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)unaff_r5 * 4 - iVar16 != 0);
          piVar26 = (int *)piVar10[2];
          if (piVar26 != (int *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar27 = (byte *)piVar26[1];
            if (((uint)pbVar19 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)unaff_r5 * ((uint)pbVar27 / (uint)unaff_r5));
              }
              *(undefined4 *)(*piVar10 + (int)pbVar27 * 4) = 0x2013d820;
              piVar11 = (int *)*piVar26;
joined_r0x0c9338de:
              if (piVar11 != (int *)0x0) {
                do {
                  piVar12 = piVar11;
                  pbVar19 = (byte *)piVar12[1];
                  if (unaff_r5 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
                  }
                  if (pbVar19 != pbVar27) {
                    if (*(int *)(*piVar10 + (int)pbVar19 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar10 + (int)pbVar19 * 4) = piVar26;
                  }
                  piVar11 = (int *)*piVar12;
                  piVar26 = piVar12;
                  pbVar27 = pbVar19;
                  if ((int *)*piVar12 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar10 + ((uint)pbVar27 & (uint)pbVar19) * 4) = 0x2013d820;
            uVar24 = (uint)pbVar27 & (uint)pbVar19;
            piVar11 = (int *)*piVar26;
            while (piVar12 = piVar11, piVar12 != (int *)0x0) {
              uVar25 = piVar12[1] & (uint)pbVar19;
              if (uVar25 != uVar24) {
                if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                  *(int **)(*piVar10 + uVar25 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar12;
                  *piVar12 = **(int **)(*piVar10 + uVar25 * 4);
                  **(undefined4 **)(*piVar10 + uVar25 * 4) = piVar12;
                  piVar12 = piVar26;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar26 = piVar12;
              piVar11 = (int *)*piVar12;
            }
          }
LAB_0c93392c:
          pbVar27 = (byte *)piVar10[1];
        }
        else {
          pbVar19 = unaff_r5 + -1;
          if (((uint)pbVar19 & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          pbVar27 = (byte *)piVar10[1];
          if (pbVar27 < unaff_r5) {
            bVar30 = (byte *)0x3fffffff < unaff_r5;
            bVar29 = unaff_r5 == (byte *)0x40000000;
            if (!bVar30) {
              puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar16 = *piVar10;
              *piVar10 = (int)puVar20;
              if (iVar16 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar16,piVar10[1] << 2);
                puVar20 = (undefined4 *)*piVar10;
              }
              pbVar19 = (byte *)0x0;
              piVar10[1] = (int)unaff_r5;
              *puVar20 = 0;
              if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
              piVar26 = (int *)piVar10[2];
              if (piVar26 != (int *)0x0) {
                pbVar27 = (byte *)piVar26[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (unaff_r5 < pbVar27) {
            fVar31 = (float)FPRoundInt((float)(uint)piVar10[3] / (float)piVar10[4],0x20,1,0);
            pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            pbVar28 = unaff_r5;
            if ((pbVar27 < (byte *)0x3) ||
               (pbVar19 = pbVar27 + -1, ((uint)pbVar19 & (uint)pbVar27) != 0)) {
              pbVar22 = (byte *)FUN_0c14b6ec();
              if (unaff_r5 < pbVar22) {
LAB_0c933d98:
                pbVar28 = pbVar22;
                if (pbVar27 <= pbVar22) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (unaff_r5 == (byte *)0x0) {
                  iVar16 = *piVar10;
                  *piVar10 = 0;
                  if (iVar16 == 0) {
                    piVar10[1] = 0;
                    iVar16 = 0;
                  }
                  else {
                    FUN_0c688864(iVar16,piVar10[1] << 2);
                    iVar16 = *piVar10;
                    piVar10[1] = 0;
                  }
                  iVar18 = (int)unaff_r4 << 2;
                  pbVar27 = (byte *)0x0;
                  unaff_r7[6] = iVar18;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar30 = (byte *)0x3fffffff < pbVar28;
              bVar29 = pbVar28 == (byte *)0x40000000;
              if (bVar30) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar22) {
                pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar22 + -1));
                pbVar22 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                if (unaff_r5 < pbVar22) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (pbVar22 <= unaff_r5) goto LAB_0c93467e;
              pbVar28 = (byte *)0x1;
            }
            puVar20 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
            iVar16 = *piVar10;
            *piVar10 = (int)puVar20;
            if (iVar16 == 0) {
              piVar10[1] = (int)pbVar28;
            }
            else {
              FUN_0c688864(iVar16,piVar10[1] << 2);
              puVar20 = (undefined4 *)*piVar10;
              piVar10[1] = (int)pbVar28;
            }
            pbVar19 = (byte *)0x0;
            *puVar20 = 0;
            if (pbVar28 == (byte *)0x1) {
              piVar26 = (int *)piVar10[2];
              if (piVar26 != (int *)0x0) {
                pbVar27 = (byte *)piVar26[1];
LAB_0c935576:
                *(undefined4 *)(*piVar10 + ((uint)pbVar27 & (uint)pbVar19) * 4) = 0x2013d820;
                uVar24 = (uint)pbVar27 & (uint)pbVar19;
                piVar11 = (int *)*piVar26;
                while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                  uVar25 = piVar12[1] & (uint)pbVar19;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                      *(int **)(*piVar10 + uVar25 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar12;
                      *piVar12 = **(undefined4 **)(*piVar10 + uVar25 * 4);
                      **(int **)(*piVar10 + uVar25 * 4) = (int)piVar12;
                      piVar12 = piVar26;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar26 = piVar12;
                  piVar11 = (int *)*piVar12;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*piVar10 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)pbVar28 * 4 != iVar16);
              piVar26 = (int *)piVar10[2];
              if (piVar26 != (int *)0x0) {
                pbVar19 = pbVar28 + -1;
                pbVar27 = (byte *)piVar26[1];
                if (((uint)pbVar19 & (uint)pbVar28) == 0) goto LAB_0c935576;
                if (pbVar28 <= pbVar27) {
                  pbVar27 = pbVar27 + -((int)pbVar28 * ((uint)pbVar27 / (uint)pbVar28));
                }
                *(undefined4 *)(*piVar10 + (int)pbVar27 * 4) = 0x2013d820;
LAB_0c933d40:
                pbVar19 = pbVar27;
                piVar11 = piVar26;
                piVar26 = (int *)*piVar11;
                if (piVar26 != (int *)0x0) {
                  while( true ) {
                    pbVar27 = (byte *)piVar26[1];
                    if (pbVar28 <= pbVar27) {
                      pbVar27 = pbVar27 + -((int)pbVar28 * ((uint)pbVar27 / (uint)pbVar28));
                    }
                    if (pbVar27 == pbVar19) goto LAB_0c933d40;
                    if (*(int *)(*piVar10 + (int)pbVar27 * 4) == 0) break;
                    *piVar11 = *piVar26;
                    *piVar26 = **(int **)(*piVar10 + (int)pbVar27 * 4);
                    **(undefined4 **)(*piVar10 + (int)pbVar27 * 4) = piVar26;
                    piVar26 = (int *)*piVar11;
                    if (piVar26 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar10 + (int)pbVar27 * 4) = piVar11;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar16 = *piVar10;
        if (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar27 + -1));
LAB_0c933c3e:
          iVar18 = (int)unaff_r4 << 2;
          unaff_r7[6] = iVar18;
          goto LAB_0c933788;
        }
        if (unaff_r4 < pbVar27) goto LAB_0c933c3e;
        iVar18 = ((int)unaff_r4 - (int)pbVar27 * ((uint)unaff_r4 / (uint)pbVar27)) * 4;
        unaff_r7[6] = iVar18;
        piVar26 = *(int **)(iVar16 + iVar18);
        if (piVar26 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar9 = piVar10[2];
        iVar18 = unaff_r7[6];
        piVar10[2] = (int)piVar9;
        *(undefined4 *)(iVar16 + iVar18) = 0x2013d820;
        if (*piVar9 != 0) {
          pbVar19 = *(byte **)(*piVar9 + 4);
          if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
            pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar27 + -1));
          }
          else if (pbVar27 <= pbVar19) {
            pbVar19 = pbVar19 + -((int)pbVar27 * ((uint)pbVar19 / (uint)pbVar27));
          }
          *(int **)(*piVar10 + (int)pbVar19 * 4) = piVar9;
        }
      }
      piVar10[3] = piVar10[3] + 1;
LAB_0c9337a4:
      iVar16 = unaff_r7[5];
      unaff_r7[7] = unaff_r7[7] + 0x14;
      unaff_r7[5] = iVar16 + 0x14;
      if ((int *)(iVar16 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
      pbVar19 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar19[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar25 = (uint)(*(byte *)unaff_r7[5] >> 1);
      uVar24 = uVar25;
      if (3 < uVar25) goto LAB_0c933640;
LAB_0c9337da:
      pbVar27 = pbVar19;
      uVar21 = uVar24;
      uVar25 = uVar24;
      if (uVar24 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar21 = uVar21 ^ (uint)pbVar27[1] << 8;
    } while( true );
  }
  iVar18 = 0;
  do {
    *(undefined4 *)(*piVar10 + iVar18 * 4) = 0;
    iVar18 = iVar18 + 1;
  } while (iVar16 != iVar18);
  param_3 = (byte *)piVar10[2];
  piVar10[2] = 0;
  piVar10[3] = 0;
  iVar16 = iRam0c933194;
  if (param_3 == (byte *)0x0) goto LAB_0c933616;
  pbVar19 = (byte *)unaff_r7[4];
  do {
    pbVar27 = param_3 + 8;
    unaff_r7[7] = (int)pbVar19;
    FUN_0c15daf8(pbVar27,pbVar19);
    pbVar19 = (byte *)unaff_r7[7];
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar19 + 0xc);
    param_3[0x18] = pbVar19[0x10];
    pbVar28 = *(byte **)param_3;
    if ((int)((uint)*pbVar27 << 0x1f) < 0) {
      uVar24 = *(uint *)(param_3 + 0xc);
      unaff_r5 = *(byte **)(param_3 + 0x10);
    }
    else {
      uVar24 = (uint)(*pbVar27 >> 1);
      unaff_r5 = param_3 + 9;
    }
    uVar25 = uVar24;
    if (3 < uVar24) {
      uVar23 = uVar24 - 4;
      pbVar22 = unaff_r5;
      uVar21 = uVar24;
      do {
        pbVar7 = pbVar22 + 4;
        uVar21 = iVar16 * uVar21 ^
                 iVar16 * (iVar16 * *(int *)pbVar22 ^ (uint)(iVar16 * *(int *)pbVar22) >> 0x18);
        pbVar22 = pbVar7;
      } while (unaff_r5 + (uVar23 & 0xfffffffc) + 4 != pbVar7);
      uVar25 = uVar24 & 3;
      uVar24 = uVar21;
      unaff_r5 = unaff_r5 + (uVar23 & 0xfffffffc) + 4;
    }
    if (uVar25 == 2) {
LAB_0c934ae8:
      uVar24 = uVar24 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
      uVar24 = iVar16 * (uVar24 ^ *unaff_r5);
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)unaff_r5[2] << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar25 == 1) goto LAB_0c932ff0;
    }
    uVar24 = iVar16 * (uVar24 ^ uVar24 >> 0xd);
    pbVar22 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(param_3 + 4) = pbVar22;
    pbVar7 = (byte *)piVar10[1];
    if (pbVar7 == (byte *)0x0) {
      fVar31 = (float)piVar10[4];
      fVar32 = (float)(piVar10[3] + 1);
      if ((int)((uint)(fVar31 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c934d0e:
        pbVar27 = unaff_r4 + 1;
      }
      else {
        pbVar27 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar27) {
        unaff_r4 = pbVar27;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar7) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c934af4;
        }
        unaff_r7[6] = (int)pbVar19;
        unaff_r7[7] = (int)param_3;
        puVar20 = (undefined4 *)FUN_0c689664(8);
        pbVar19 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar10;
        *piVar10 = (int)puVar20;
        if (iVar18 != 0) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c933144;
        }
        unaff_r4 = (byte *)0x2;
        *puVar20 = 0;
        piVar10[1] = 2;
LAB_0c933198:
        iVar18 = 4;
        do {
          *(undefined4 *)(*piVar10 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)unaff_r4 * 4 - iVar18 != 0);
        piVar9 = (int *)piVar10[2];
        if (piVar9 != (int *)0x0) {
          pbVar27 = unaff_r4 + -1;
          pbVar22 = (byte *)piVar9[1];
          if (((uint)pbVar27 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)unaff_r4 * ((uint)pbVar22 / (uint)unaff_r4));
            }
            *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
            piVar26 = (int *)*piVar9;
joined_r0x0c9331d8:
            if (piVar26 != (int *)0x0) {
              do {
                pbVar27 = (byte *)piVar26[1];
                if (unaff_r4 <= pbVar27) {
                  pbVar27 = pbVar27 + -((int)unaff_r4 * ((uint)pbVar27 / (uint)unaff_r4));
                }
                if (pbVar27 != pbVar22) {
                  if (*(int *)(*piVar10 + (int)pbVar27 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar10 + (int)pbVar27 * 4) = piVar9;
                }
                piVar11 = (int *)*piVar26;
                piVar9 = piVar26;
                piVar26 = piVar11;
                pbVar22 = pbVar27;
                if (piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar10 + ((uint)pbVar22 & (uint)pbVar27) * 4) = 0x2013d820;
          uVar24 = (uint)pbVar22 & (uint)pbVar27;
          piVar26 = (int *)*piVar9;
          while (piVar11 = piVar26, piVar11 != (int *)0x0) {
            uVar25 = piVar11[1] & (uint)pbVar27;
            if (uVar25 != uVar24) {
              if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                *(int **)(*piVar10 + uVar25 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar11;
                *piVar11 = **(int **)(*piVar10 + uVar25 * 4);
                **(undefined4 **)(*piVar10 + uVar25 * 4) = piVar11;
                piVar11 = piVar9;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            piVar9 = piVar11;
            piVar26 = (int *)*piVar11;
          }
        }
LAB_0c933226:
        pbVar7 = (byte *)piVar10[1];
      }
      else {
LAB_0c933114:
        if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          unaff_r7[6] = (int)pbVar19;
          unaff_r7[7] = (int)param_3;
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar19 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          pbVar7 = (byte *)piVar10[1];
        }
        if (pbVar7 < unaff_r4) {
          bVar30 = (byte *)0x3fffffff < unaff_r4;
          bVar29 = unaff_r4 == (byte *)0x40000000;
          unaff_r7[6] = (int)pbVar19;
          unaff_r7[7] = (int)param_3;
          if (!bVar30) {
            puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
            pbVar19 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar18 = *piVar10;
            *piVar10 = (int)puVar20;
            if (iVar18 != 0) {
LAB_0c933144:
              iVar15 = piVar10[1];
              unaff_r7[6] = (int)pbVar19;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar18,iVar15 << 2);
              pbVar19 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              puVar20 = (undefined4 *)*piVar10;
            }
            pbVar27 = (byte *)0x0;
            piVar10[1] = (int)unaff_r4;
            *puVar20 = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
            piVar9 = (int *)piVar10[2];
            if (piVar9 != (int *)0x0) {
              pbVar22 = (byte *)piVar9[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (unaff_r4 < pbVar7) goto LAB_0c934afa;
      }
      pbVar13 = pbVar7 + -1;
      pbVar22 = *(byte **)(param_3 + 4);
      iVar18 = *piVar10;
      uVar24 = (uint)pbVar7 & (uint)pbVar13;
LAB_0c933238:
      if (uVar24 == 0) goto LAB_0c934b66;
      if (pbVar7 <= pbVar22) {
        pbVar22 = pbVar22 + -((int)pbVar7 * ((uint)pbVar22 / (uint)pbVar7));
      }
      puVar20 = *(undefined4 **)(iVar18 + (int)pbVar22 * 4);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *(int *)param_3 = piVar10[2];
      piVar10[2] = (int)param_3;
      *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
      if (*(int *)param_3 != 0) {
        pbVar27 = *(byte **)(*(int *)param_3 + 4);
        if (uVar24 == 0) {
          pbVar27 = (byte *)((uint)pbVar27 & (uint)pbVar13);
        }
        else if (pbVar7 <= pbVar27) {
          pbVar27 = pbVar27 + -((int)pbVar7 * ((uint)pbVar27 / (uint)pbVar7));
        }
        *(byte **)(*piVar10 + (int)pbVar27 * 4) = param_3;
      }
    }
    else {
      pbVar13 = pbVar7 + -1;
      uVar24 = (uint)pbVar7 & (uint)pbVar13;
      unaff_r7[6] = (int)pbVar13;
      if (uVar24 == 0) {
        unaff_r7[7] = (int)((uint)pbVar13 & (uint)pbVar22);
        pbVar14 = (byte *)((uint)pbVar13 & (uint)pbVar22);
LAB_0c933022:
        iVar18 = *piVar10;
        puVar20 = *(undefined4 **)(iVar18 + (int)pbVar14 * 4);
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        unaff_r5 = (byte *)*puVar20;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c934d76;
        unaff_r7[2] = (int)pbVar13;
        unaff_r7[3] = (int)pbVar19;
        unaff_r7[5] = (int)pbVar28;
        unaff_r7[1] = (int)param_3;
        pbVar19 = (byte *)unaff_r7[7];
        *unaff_r7 = iVar18;
        unaff_r7[7] = uVar24;
        do {
          pbVar28 = *(byte **)(unaff_r5 + 4);
          if (pbVar22 != pbVar28) {
            if (unaff_r7[7] == 0) {
              do {
                if ((pbVar19 != (byte *)((uint)pbVar28 & unaff_r7[6])) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                pbVar28 = *(byte **)(unaff_r5 + 4);
              } while (pbVar22 != pbVar28);
            }
            else {
              do {
                if (pbVar7 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar7 * ((uint)pbVar28 / (uint)pbVar7));
                }
                if ((pbVar19 != pbVar28) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)
                   ) goto LAB_0c9330aa;
                pbVar28 = *(byte **)(unaff_r5 + 4);
              } while (pbVar22 != pbVar28);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar27 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar24 != *pbVar27 >> 1) goto LAB_0c9330a4;
            pbVar28 = param_3 + 9;
LAB_0c9348fe:
            if (uVar24 != 0) {
              pbVar28 = pbVar28 + -1;
              pbVar13 = unaff_r5 + 8;
              while( true ) {
                pbVar13 = pbVar13 + 1;
                pbVar28 = pbVar28 + 1;
                if (*pbVar13 != *pbVar28) break;
                if (unaff_r5 + (uVar24 - (int)pbVar13) + 8 == (byte *)0x0) goto LAB_0c934920;
              }
              goto LAB_0c9330a4;
            }
LAB_0c934920:
            pbVar19 = (byte *)unaff_r7[3];
            param_3 = (byte *)unaff_r7[5];
            goto joined_r0x0c93492c;
          }
          uVar24 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*pbVar27 << 0x1f) < 0) {
LAB_0c9348c8:
            if (*(uint *)(param_3 + 0xc) == uVar24) {
              pbVar28 = *(byte **)(param_3 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
              uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c93309a;
            }
          }
          else if (uVar24 == *pbVar27 >> 1) {
            uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
            pbVar28 = param_3 + 9;
LAB_0c93309a:
            iVar18 = FUN_0c130b48(uVar8,pbVar28);
            if (iVar18 == 0) goto LAB_0c934920;
          }
LAB_0c9330a4:
          unaff_r5 = *(byte **)unaff_r5;
        } while (unaff_r5 != (byte *)0x0);
LAB_0c9330aa:
        pbVar13 = (byte *)unaff_r7[2];
        pbVar19 = (byte *)unaff_r7[3];
        fVar31 = (float)piVar10[4];
        fVar32 = (float)(piVar10[3] + 1);
        fVar33 = (float)pbVar7 * fVar31;
        pbVar28 = (byte *)unaff_r7[5];
        param_3 = (byte *)unaff_r7[1];
        uVar24 = unaff_r7[7];
        iVar18 = *unaff_r7;
        if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      if (pbVar22 < pbVar7) {
        unaff_r7[7] = (int)pbVar22;
        pbVar14 = pbVar22;
        goto LAB_0c933022;
      }
      iVar15 = (int)pbVar22 - (int)pbVar7 * ((uint)pbVar22 / (uint)pbVar7);
      iVar18 = *piVar10;
      unaff_r7[7] = iVar15;
      puVar20 = *(undefined4 **)(iVar18 + iVar15 * 4);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar31 = (float)piVar10[4];
      fVar32 = (float)(piVar10[3] + 1);
      if (-1 < (int)((uint)((float)pbVar7 * fVar31 < fVar32) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      unaff_r4 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c934d0e;
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((unaff_r7[6] & (uint)pbVar7) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar27) {
        unaff_r4 = pbVar27;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
      unaff_r4 = (byte *)0x2;
LAB_0c934afa:
      fVar31 = (float)FPRoundInt((float)(uint)piVar10[3] / (float)piVar10[4],0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar7) && (((uint)(pbVar7 + -1) & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar27) {
          pbVar27 = (byte *)(1 << (0x20U - LZCOUNT(pbVar27 + -1) & 0xff));
          if (unaff_r4 < pbVar27) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (pbVar27 <= unaff_r4) goto LAB_0c934b30;
        unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
        unaff_r7[6] = (int)pbVar19;
        unaff_r7[7] = (int)param_3;
        puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar19 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar10;
        *piVar10 = (int)puVar20;
        if (iVar18 == 0) {
          piVar10[1] = (int)unaff_r5;
        }
        else {
          iVar15 = piVar10[1];
          unaff_r7[6] = (int)pbVar19;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar18,iVar15 << 2);
          pbVar19 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar20 = (undefined4 *)*piVar10;
          piVar10[1] = (int)unaff_r5;
        }
        pbVar27 = (byte *)0x0;
        *puVar20 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar9 = (int *)piVar10[2];
          if (piVar9 != (int *)0x0) {
            pbVar22 = (byte *)piVar9[1];
LAB_0c935690:
            *(undefined4 *)(*piVar10 + ((uint)pbVar22 & (uint)pbVar27) * 4) = 0x2013d820;
            uVar24 = (uint)pbVar22 & (uint)pbVar27;
            piVar26 = (int *)*piVar9;
            while (piVar11 = piVar26, piVar11 != (int *)0x0) {
              uVar25 = piVar11[1] & (uint)pbVar27;
              if (uVar25 != uVar24) {
                if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                  *(int **)(*piVar10 + uVar25 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(undefined4 **)(*piVar10 + uVar25 * 4);
                  **(int **)(*piVar10 + uVar25 * 4) = (int)piVar11;
                  piVar11 = piVar9;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar9 = piVar11;
              piVar26 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar18 = 4;
          do {
            *(undefined4 *)(*piVar10 + iVar18) = 0;
            iVar18 = iVar18 + 4;
          } while ((int)unaff_r5 * 4 - iVar18 != 0);
          piVar9 = (int *)piVar10[2];
          if (piVar9 != (int *)0x0) {
            pbVar27 = unaff_r5 + -1;
            pbVar22 = (byte *)piVar9[1];
            if (((uint)pbVar27 & (uint)unaff_r5) == 0) goto LAB_0c935690;
            if (unaff_r5 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)unaff_r5 * ((uint)pbVar22 / (uint)unaff_r5));
            }
            *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
            for (piVar26 = (int *)*piVar9; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              pbVar27 = (byte *)piVar26[1];
              if (unaff_r5 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)unaff_r5 * ((uint)pbVar27 / (uint)unaff_r5));
              }
              if (pbVar27 != pbVar22) {
                if (*(int *)(*piVar10 + (int)pbVar27 * 4) == 0) {
                  *(int **)(*piVar10 + (int)pbVar27 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar26;
                  *piVar26 = **(int **)(*piVar10 + (int)pbVar27 * 4);
                  **(undefined4 **)(*piVar10 + (int)pbVar27 * 4) = piVar26;
                  piVar26 = piVar9;
                  pbVar27 = pbVar22;
                }
              }
              piVar9 = piVar26;
              pbVar22 = pbVar27;
            }
          }
        }
        goto LAB_0c933226;
      }
      unaff_r7[6] = (int)pbVar19;
      unaff_r7[7] = (int)param_3;
      pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
      pbVar19 = (byte *)unaff_r7[6];
      param_3 = (byte *)unaff_r7[7];
      if (unaff_r4 < pbVar27) {
LAB_0c934e50:
        unaff_r5 = pbVar27;
        if (pbVar7 <= pbVar27) goto LAB_0c933226;
LAB_0c934e56:
        bVar30 = (byte *)0x3fffffff < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0x40000000;
        if (!bVar30) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
      iVar18 = *piVar10;
      *piVar10 = 0;
      if (iVar18 == 0) {
        piVar10[1] = 0;
        iVar18 = 0;
      }
      else {
        iVar15 = piVar10[1];
        unaff_r7[6] = (int)pbVar19;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar18,iVar15 << 2);
        pbVar19 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar10;
        piVar10[1] = 0;
      }
      pbVar7 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar22 = *(byte **)(param_3 + 4);
LAB_0c934b66:
      pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar13);
      puVar20 = *(undefined4 **)(iVar18 + (int)pbVar22 * 4);
      uVar24 = 0;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *(undefined4 *)param_3 = *puVar20;
      *puVar20 = param_3;
    }
    piVar10[3] = piVar10[3] + 1;
    param_3 = pbVar28;
joined_r0x0c93492c:
    pbVar19 = pbVar19 + 0x14;
    if (param_3 == (byte *)0x0) {
      unaff_r7[5] = (int)pbVar19;
      if (pbVar19 != (byte *)(unaff_r7 + 0x2c)) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
  } while (pbVar19 != (byte *)(unaff_r7 + 0x2c));
  bVar1 = param_3[8];
  pbVar19 = *(byte **)param_3;
  while( true ) {
    pbVar27 = pbVar19;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
      FUN_0c688864(param_3,0x1c);
    }
    else {
      FUN_0c688864(param_3,0x1c);
    }
    if (pbVar27 == (byte *)0x0) break;
    bVar1 = pbVar27[8];
    pbVar19 = *(byte **)pbVar27;
    param_3 = pbVar27;
  }
LAB_0c9332bc:
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
  }
  param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)unaff_r7[4] << 0x1f)) {
    pbVar19 = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if ((int)pbVar19 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar16 = *(int *)(unaff_r4 + 4);
    iVar18 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar16;
    unaff_r7[0x2e] = iVar18;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar19 = (byte *)(uint)*unaff_r4;
    if ((int)pbVar19 << 0x1f < 0) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
        iVar16 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar30 = (byte *)0xffffffee < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
        iVar16 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)unaff_r5;
        unaff_r7[0x2e] = iVar16;
      }
      func_0x0ca00680(iVar16,uVar8,unaff_r5 + 1);
    }
    else {
      iVar16 = *(int *)(unaff_r4 + 4);
      iVar18 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar16;
      unaff_r7[0x2e] = iVar18;
    }
    uVar8 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar19 = (byte *)(uint)*unaff_r4;
    param_3 = (byte *)((int)pbVar19 << 0x1f);
    if (-1 < (int)param_3) {
      iVar16 = *(int *)(unaff_r4 + 4);
      iVar18 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar16;
      unaff_r7[0x2e] = iVar18;
      goto LAB_0c93335a;
    }
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
      iVar16 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar30 = (byte *)0xffffffee < unaff_r5;
      bVar29 = unaff_r5 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
      iVar16 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)unaff_r5;
      unaff_r7[0x2e] = iVar16;
    }
    func_0x0ca00680(iVar16,uVar8,unaff_r5 + 1);
LAB_0c93335a:
    uVar8 = FUN_0c8cb8ac();
    FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r4 = (byte *)0x2013d80c;
  FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
  pbVar19 = (byte *)(uint)bRam2013d80c;
  if (-1 < (int)pbVar19 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  uVar8 = *(undefined4 *)(unaff_r4 + 8);
  if (unaff_r5 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
    iVar16 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar16,uVar8,unaff_r5 + 1);
    goto LAB_0c9332fe;
  }
  bVar30 = (byte *)0xffffffee < unaff_r5;
  bVar29 = unaff_r5 == (byte *)0xffffffef;
  if (unaff_r5 < (byte *)0xfffffff0) {
    iVar16 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)unaff_r5;
    unaff_r7[0x2e] = iVar16;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar16 = iRam0000001f;
  pbVar22 = pbRam0000001b;
  pbVar28 = pbRam00000017;
  pbVar27 = pbRam00000013;
  if (bVar30 && !bVar29) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)pbVar19 * 4) = unaff_r4;
  }
  else {
    bVar29 = false;
    pbVar7 = extraout_r1;
    piVar10 = unaff_r7;
    if (bVar30) {
LAB_0c935808:
      pbVar27 = unaff_r5;
      if (!bVar30 || bVar29) {
        pbVar19 = pbVar19 + -((int)param_3 * (int)pbVar7);
      }
    }
    else {
      uVar8 = 0x13;
      pbVar19 = extraout_r1;
      if (bVar30) goto LAB_0c93585c;
      pbStack_c = unaff_r5;
      pbStack_10 = unaff_r4;
      piVar10 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar27;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar16;
      if (iVar16 == 0) goto LAB_0c935832;
      pbVar7 = pbVar28 + -1;
      pbVar19 = *(byte **)(pbVar22 + 4);
      if (((uint)pbVar28 & (uint)pbVar7) != 0) {
        bVar30 = pbVar19 <= pbVar28;
        bVar29 = pbVar28 == pbVar19;
        param_3 = pbVar28;
        unaff_r5 = pbVar27;
        piVar10 = &iStack_28;
        if (!bVar30 || bVar29) {
          pbVar7 = (byte *)((uint)pbVar19 / (uint)pbVar28);
          piVar10 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar7);
    }
    *(int **)(pbVar27 + (int)pbVar19 * 4) = piVar10 + 3;
    unaff_r7 = piVar10;
    if (iRam0000001f != 0) {
      pbVar19 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbRam00000017 * ((uint)pbVar19 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar22 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar22 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar22;
    bVar1 = pbVar22[0x14];
    unaff_r4 = pbVar22;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar19 = *(byte **)(unaff_r4 + 0x14);
        uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar8,(uint)pbVar19 & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      else {
        FUN_0c688864(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      if (unaff_r4 == (byte *)0x0) break;
      unaff_r5 = *(byte **)unaff_r4;
      bVar1 = unaff_r4[0x14];
    }
  }
  iVar16 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar16 != 0) {
    FUN_0c688864(iVar16,unaff_r7[2] << 2);
  }
  return;
code_r0x0c933a40:
  *piVar9 = *piVar26;
  *piVar26 = **(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar28 * 4) = piVar26;
  piVar26 = (int *)*piVar9;
  goto joined_r0x0c933a30;
code_r0x0c933fc6:
  *piVar9 = *piVar26;
  *piVar26 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar26;
  piVar26 = (int *)*piVar9;
  goto joined_r0x0c933fae;
code_r0x0c9331ea:
  *piVar9 = *piVar26;
  *piVar26 = **(int **)(*piVar10 + (int)pbVar27 * 4);
  **(undefined4 **)(*piVar10 + (int)pbVar27 * 4) = piVar26;
  piVar26 = (int *)*piVar9;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar26 = *piVar12;
  *piVar12 = **(int **)(*piVar10 + (int)pbVar19 * 4);
  **(undefined4 **)(*piVar10 + (int)pbVar19 * 4) = piVar12;
  piVar11 = (int *)*piVar26;
  goto joined_r0x0c9338de;
}


