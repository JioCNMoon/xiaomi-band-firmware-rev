// FUN_0c9334e0 @ 0xc9334e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9334e0(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *extraout_r1;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  byte *pbVar21;
  byte *unaff_r4;
  uint uVar22;
  byte *unaff_r5;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  int *unaff_r7;
  int *piVar27;
  byte *pbVar28;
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
  
  piVar27 = param_4 + 7;
  pbVar26 = (byte *)*param_4;
  pbVar28 = unaff_r5;
  if (unaff_r5 == (byte *)0x0) goto LAB_0c93354e;
  do {
    pbVar9 = unaff_r5 + -1;
    param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar9);
    if (param_3 == (byte *)0x0) {
      pbVar21 = (byte *)((uint)pbVar26 & (uint)pbVar9);
    }
    else {
      pbVar21 = pbVar26;
      if (unaff_r5 <= pbVar26) {
        pbVar21 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
      }
    }
    pbVar28 = (byte *)((int)pbVar21 << 2);
    piVar17 = *(int **)(*(int *)unaff_r4 + (int)pbVar21 * 4);
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      if (param_3 == (byte *)0x0) {
        do {
          if (pbVar26 == (byte *)piVar17[1]) {
            param_3 = (byte *)piVar17[2];
            if (pbVar26 == param_3) goto joined_r0x0c933610;
          }
          else {
            param_3 = (byte *)((uint)piVar17[1] & (uint)pbVar9);
            if (pbVar21 != param_3) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
      else {
        do {
          param_3 = (byte *)piVar17[1];
          if (pbVar26 == param_3) {
            param_3 = (byte *)piVar17[2];
            if (pbVar26 == param_3) goto joined_r0x0c933610;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (pbVar21 != param_3) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
LAB_0c93354e:
    do {
      piVar17 = (int *)FUN_0c689664(0x24);
      pbVar9 = (byte *)(piVar17 + 2);
      if (pbVar9 != (byte *)0x0) {
        iVar14 = piVar27[-6];
        piVar17[2] = piVar27[-7];
        iVar16 = piVar27[-5];
        piVar17[3] = iVar14;
        piVar17[4] = iVar16;
        if ((int)((uint)*(byte *)(piVar27 + -4) << 0x1f) < 0) {
          param_3 = (byte *)piVar27[-3];
          unaff_r7[7] = piVar27[-2];
          if (param_3 < (byte *)0xb) {
            *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
            iVar14 = (int)piVar17 + 0x15;
          }
          else {
            bVar30 = (byte *)0xffffffee < param_3;
            bVar29 = param_3 == (byte *)0xffffffef;
            unaff_r7[4] = (int)pbVar9;
            if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
            unaff_r7[5] = (int)param_3;
            unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
            iVar14 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
            uVar24 = unaff_r7[6];
            pbVar9 = (byte *)unaff_r7[4];
            param_3 = (byte *)unaff_r7[5];
            *(byte **)(pbVar9 + 0x10) = param_3;
            *(int *)(pbVar9 + 0x14) = iVar14;
            *(uint *)(pbVar9 + 0xc) = uVar24 | 1;
          }
          unaff_r7[6] = (int)pbVar9;
          func_0x0ca00680(iVar14,unaff_r7[7],param_3 + 1);
          pbVar9 = (byte *)unaff_r7[6];
        }
        else {
          iVar14 = piVar27[-3];
          iVar16 = piVar27[-2];
          piVar17[5] = piVar27[-4];
          piVar17[6] = iVar14;
          piVar17[7] = iVar16;
        }
        param_3 = (byte *)(uint)*(byte *)(piVar27 + -1);
        pbVar9[0x18] = *(byte *)(piVar27 + -1);
      }
      fVar31 = *(float *)(unaff_r4 + 0x10);
      fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
      fVar32 = (float)unaff_r5 * fVar31;
      piVar17[1] = (int)pbVar26;
      *piVar17 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (unaff_r5 == (byte *)0x0) {
          pbVar28 = (byte *)0x1;
          goto LAB_0c933996;
        }
        iVar14 = *(int *)unaff_r4;
LAB_0c9335c6:
        puVar18 = *(undefined4 **)(pbVar28 + iVar14);
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        param_3 = (byte *)*puVar18;
        *piVar17 = (int)param_3;
        *puVar18 = piVar17;
      }
      else {
        pbVar28 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar28 = pbVar28 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar28 = pbVar28 + 1;
        }
LAB_0c933996:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar21 < pbVar28) {
          pbVar21 = pbVar28;
        }
        if (pbVar21 == (byte *)0x1) {
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if ((byte *)0x1 < unaff_r5) {
            pbVar21 = (byte *)0x2;
            goto LAB_0c933ef4;
          }
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar14 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar18;
          if (iVar14 != 0) {
            pbVar21 = (byte *)0x2;
            goto LAB_0c9339de;
          }
          *puVar18 = 0;
          pbVar21 = (byte *)0x2;
          unaff_r4[4] = 2;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
LAB_0c9339f8:
          iVar14 = 4;
          do {
            param_3 = *(byte **)unaff_r4;
            pbVar28 = param_3 + iVar14;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar14 = iVar14 + 4;
          } while (iVar14 != (int)pbVar21 * 4);
          piVar19 = *(int **)(unaff_r4 + 8);
          if (piVar19 != (int *)0x0) {
            param_3 = pbVar21 + -1;
            pbVar28 = (byte *)piVar19[1];
            if (((uint)param_3 & (uint)pbVar21) != 0) {
              if (pbVar21 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar21 * ((uint)pbVar28 / (uint)pbVar21));
              }
              param_3 = (byte *)0x2013d834;
              *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar28 * 4) = 0x2013d834;
              piVar10 = (int *)*piVar19;
joined_r0x0c933a30:
              if (piVar10 != (int *)0x0) {
                do {
                  pbVar9 = (byte *)piVar10[1];
                  if (pbVar21 <= pbVar9) {
                    param_3 = (byte *)((uint)pbVar9 / (uint)pbVar21);
                    pbVar9 = pbVar9 + -((int)pbVar21 * (int)param_3);
                  }
                  if (pbVar9 != pbVar28) {
                    param_3 = *(byte **)unaff_r4;
                    if (*(int *)(param_3 + (int)pbVar9 * 4) != 0) goto code_r0x0c933a40;
                    *(int **)(param_3 + (int)pbVar9 * 4) = piVar19;
                  }
                  piVar23 = (int *)*piVar10;
                  pbVar28 = pbVar9;
                  piVar19 = piVar10;
                  piVar10 = piVar23;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a78;
            }
LAB_0c9344fa:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)param_3) * 4) = 0x2013d834;
            uVar24 = (uint)pbVar28 & (uint)param_3;
            piVar10 = (int *)*piVar19;
            while (piVar23 = piVar10, piVar23 != (int *)0x0) {
              uVar25 = piVar23[1] & (uint)param_3;
              if (uVar25 != uVar24) {
                if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar23;
                  *piVar23 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar23;
                  uVar25 = uVar24;
                  piVar23 = piVar19;
                }
              }
              uVar24 = uVar25;
              piVar19 = piVar23;
              piVar10 = (int *)*piVar23;
            }
          }
LAB_0c933a78:
          unaff_r5 = *(byte **)(unaff_r4 + 4);
        }
        else {
          pbVar9 = pbVar21 + -1;
          if (((uint)pbVar9 & (uint)pbVar21) != 0) {
            pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
          }
          unaff_r5 = *(byte **)(unaff_r4 + 4);
          if (unaff_r5 < pbVar21) {
            bVar30 = (byte *)0x3fffffff < pbVar21;
            bVar29 = pbVar21 == (byte *)0x40000000;
            if (!bVar30) {
              puVar18 = (undefined4 *)FUN_0c689664((int)pbVar21 << 2);
              iVar14 = *(int *)unaff_r4;
              *(undefined4 **)unaff_r4 = puVar18;
              if (iVar14 != 0) {
LAB_0c9339de:
                FUN_0c688864(iVar14,*(int *)(unaff_r4 + 4) << 2);
                puVar18 = *(undefined4 **)unaff_r4;
              }
              param_3 = (byte *)0x0;
              *(byte **)(unaff_r4 + 4) = pbVar21;
              *puVar18 = 0;
              if (pbVar21 != (byte *)0x1) goto LAB_0c9339f8;
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                param_3 = (byte *)0x0;
                pbVar28 = (byte *)piVar19[1];
                goto LAB_0c9344fa;
              }
              goto LAB_0c933a78;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933ef4:
          pbVar9 = pbVar21;
          if (pbVar9 < unaff_r5) {
            fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                       *(float *)(unaff_r4 + 0x10),0x20,1,0);
            pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
              pbVar28 = (byte *)FUN_0c14b6ec();
              if (pbVar9 < pbVar28) {
LAB_0c93400e:
                pbVar9 = pbVar28;
                if (unaff_r5 <= pbVar28) goto LAB_0c933a78;
              }
              else {
LAB_0c9346e0:
                if (pbVar9 == (byte *)0x0) {
                  unaff_r4[0] = 0;
                  unaff_r4[1] = 0;
                  unaff_r4[2] = 0;
                  unaff_r4[3] = 0;
                  if (*(int *)unaff_r4 == 0) {
                    unaff_r4[4] = 0;
                    unaff_r4[5] = 0;
                    unaff_r4[6] = 0;
                    unaff_r4[7] = 0;
                    iVar14 = 0;
                  }
                  else {
                    FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                    iVar14 = *(int *)unaff_r4;
                    unaff_r4[4] = 0;
                    unaff_r4[5] = 0;
                    unaff_r4[6] = 0;
                    unaff_r4[7] = 0;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar28 = (byte *)((int)pbVar26 << 2);
                  goto LAB_0c9335c6;
                }
              }
LAB_0c933f3a:
              bVar30 = (byte *)0x3fffffff < pbVar9;
              bVar29 = pbVar9 == (byte *)0x40000000;
              if (bVar30) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar28) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
                pbVar28 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (pbVar9 < pbVar28) goto LAB_0c93400e;
                goto LAB_0c933f3a;
              }
              if (pbVar28 <= pbVar9) goto LAB_0c9346e0;
              pbVar9 = (byte *)0x1;
            }
            unaff_r7[7] = (int)pbVar9;
            puVar18 = (undefined4 *)FUN_0c689664((int)pbVar9 * 4);
            iVar14 = *(int *)unaff_r4;
            pbVar28 = (byte *)unaff_r7[7];
            *(undefined4 **)unaff_r4 = puVar18;
            if (iVar14 == 0) {
              *(byte **)(unaff_r4 + 4) = pbVar28;
            }
            else {
              iVar16 = *(int *)(unaff_r4 + 4);
              unaff_r7[7] = (int)pbVar28;
              FUN_0c688864(iVar14,iVar16 << 2);
              pbVar28 = (byte *)unaff_r7[7];
              puVar18 = *(undefined4 **)unaff_r4;
              *(byte **)(unaff_r4 + 4) = pbVar28;
            }
            param_3 = (byte *)0x0;
            *puVar18 = 0;
            if (pbVar28 == (byte *)0x1) {
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                pbVar9 = (byte *)piVar19[1];
                goto LAB_0c93549c;
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar14) = 0;
                iVar14 = iVar14 + 4;
              } while ((int)pbVar9 * 4 - iVar14 != 0);
              piVar19 = *(int **)(unaff_r4 + 8);
              if (piVar19 != (int *)0x0) {
                param_3 = pbVar28 + -1;
                pbVar9 = (byte *)piVar19[1];
                if (((uint)param_3 & (uint)pbVar28) != 0) {
                  if (pbVar28 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
                  }
                  param_3 = *(byte **)unaff_r4;
                  pbVar21 = param_3 + (int)pbVar9 * 4;
                  pbVar21[0] = 0x34;
                  pbVar21[1] = 0xd8;
                  pbVar21[2] = 0x13;
                  pbVar21[3] = 0x20;
                  piVar10 = (int *)*piVar19;
joined_r0x0c933fae:
                  if (piVar10 != (int *)0x0) {
                    do {
                      param_3 = (byte *)piVar10[1];
                      if (pbVar28 <= param_3) {
                        param_3 = param_3 + -((int)pbVar28 * ((uint)param_3 / (uint)pbVar28));
                      }
                      if (param_3 != pbVar9) {
                        if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0)
                        goto code_r0x0c933fc6;
                        *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar19;
                      }
                      piVar23 = (int *)*piVar10;
                      piVar19 = piVar10;
                      piVar10 = piVar23;
                      pbVar9 = param_3;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933a78;
                }
LAB_0c93549c:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar9 & (uint)param_3) * 4) = 0x2013d834;
                uVar24 = (uint)pbVar9 & (uint)param_3;
                piVar10 = (int *)*piVar19;
                while (piVar23 = piVar10, piVar23 != (int *)0x0) {
                  uVar25 = piVar23[1] & (uint)param_3;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar23;
                      *piVar23 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar23;
                      piVar23 = piVar19;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar19 = piVar23;
                  piVar10 = (int *)*piVar23;
                }
              }
            }
            goto LAB_0c933a78;
          }
        }
        iVar14 = *(int *)unaff_r4;
        if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(unaff_r5 + -1));
LAB_0c933c68:
          pbVar28 = (byte *)((int)pbVar26 << 2);
          goto LAB_0c9335c6;
        }
        if (pbVar26 < unaff_r5) goto LAB_0c933c68;
        pbVar28 = (byte *)(((int)pbVar26 - (int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5)) * 4);
        puVar18 = *(undefined4 **)(pbVar28 + iVar14);
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        iVar16 = *(int *)(unaff_r4 + 8);
        *(int **)(unaff_r4 + 8) = piVar17;
        *piVar17 = iVar16;
        pbVar28 = pbVar28 + iVar14;
        pbVar28[0] = 0x34;
        pbVar28[1] = 0xd8;
        pbVar28[2] = 0x13;
        pbVar28[3] = 0x20;
        if (*piVar17 != 0) {
          pbVar28 = *(byte **)(*piVar17 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
          }
          param_3 = *(byte **)unaff_r4;
          *(int **)(param_3 + (int)pbVar28 * 4) = piVar17;
        }
      }
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
      if (piVar27 == unaff_r7 + 0x72) goto LAB_0c932e06;
LAB_0c933540:
      piVar27 = piVar27 + 7;
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      pbVar26 = (byte *)piVar27[-7];
      pbVar28 = unaff_r5;
    } while (unaff_r5 == (byte *)0x0);
  } while( true );
code_r0x0c933a40:
  *piVar19 = *piVar10;
  *piVar10 = **(int **)(*(int *)unaff_r4 + (int)pbVar9 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar9 * 4) = piVar10;
  piVar10 = (int *)*piVar19;
  goto joined_r0x0c933a30;
code_r0x0c933fc6:
  *piVar19 = *piVar10;
  *piVar10 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar10;
  piVar10 = (int *)*piVar19;
  goto joined_r0x0c933fae;
code_r0x0c9338f0:
  *piVar19 = *piVar23;
  *piVar23 = **(int **)(*piVar27 + (int)pbVar28 * 4);
  **(undefined4 **)(*piVar27 + (int)pbVar28 * 4) = piVar23;
  piVar10 = (int *)*piVar19;
  goto joined_r0x0c9338de;
joined_r0x0c933610:
  if (piVar27 != unaff_r7 + 0x72) goto LAB_0c933540;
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
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = FUN_0c933168;
  *(undefined1 *)(puVar18 + 5) = 0;
  unaff_r7[0x1b] = iVar14;
  unaff_r7[0x19] = 0x14;
  unaff_r7[4] = (int)(unaff_r7 + 0x18);
  unaff_r7[0x1a] = (int)puVar18;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar8 = uRam2cc991e8;
  *puVar18 = uRam2cc991e4;
  uVar6 = uRam2cc991f4;
  puVar18[1] = uVar8;
  puVar18[2] = uVar2;
  puVar18[3] = uVar3;
  puVar18[4] = uVar6;
  unaff_r7[0x18] = 0x21;
  *(undefined1 *)(unaff_r7 + 0x1c) = 2;
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x18) = 0x13;
  *(undefined1 *)((int)puVar18 + 0x13) = 0;
  *(undefined4 *)(iVar14 + 0x14) = 0x21;
  *(undefined4 **)(iVar14 + 0x1c) = puVar18;
  *(undefined **)(iVar14 + 0x20) = &UNK_0c9ef909;
  *(undefined1 *)(iVar14 + 0x24) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar8 = uRam2cc991d0;
  puVar18[3] = uRam2cc991dc;
  uVar5 = uRam2cc991e0;
  *puVar18 = uVar8;
  *(undefined2 *)(puVar18 + 4) = uVar5;
  uVar4 = uRam2cc991e2;
  puVar18[1] = uVar2;
  puVar18[2] = uVar3;
  *(undefined1 *)((int)puVar18 + 0x12) = uVar4;
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x2c) = 0x12;
  *(undefined1 *)((int)puVar18 + 0x12) = 0;
  *(undefined4 *)(iVar14 + 0x28) = 0x21;
  *(undefined4 **)(iVar14 + 0x30) = puVar18;
  *(undefined **)(iVar14 + 0x34) = &UNK_0c9f05b5;
  *(undefined1 *)(iVar14 + 0x38) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar8 = uRam2cc991bc;
  puVar18[3] = uRam2cc991c8;
  uVar5 = uRam2cc991cc;
  *puVar18 = uVar8;
  puVar18[1] = uVar2;
  puVar18[2] = uVar3;
  *(undefined2 *)(puVar18 + 4) = uVar5;
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  iVar14 = unaff_r7[4];
  *(undefined4 *)(iVar14 + 0x3c) = 0x21;
  piVar27 = _FUN_0c933190;
  *(undefined1 *)((int)puVar18 + 0x11) = 0;
  *(undefined1 *)(iVar14 + 0x4c) = 2;
  *(undefined **)(iVar14 + 0x48) = &UNK_0c9ef925;
  *(undefined4 **)(iVar14 + 0x44) = puVar18;
  *(undefined4 *)(iVar14 + 0x40) = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar8 = uRam2cc991a8;
  iVar14 = piVar27[1];
  puVar18[3] = uRam2cc991b4;
  uVar4 = uRam2cc991b8;
  *puVar18 = uVar8;
  puVar18[1] = uVar2;
  puVar18[2] = uVar3;
  *(undefined1 *)(puVar18 + 4) = uVar4;
  if (iVar14 == 0) {
LAB_0c933616:
    unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
    unaff_r7[7] = unaff_r7[5] + 1;
    pbVar28 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar28[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar25 = *(uint *)(pbVar28 + 3);
    pbVar28 = *(byte **)(pbVar28 + 7);
    uVar24 = uVar25;
    if (uVar25 < 4) goto LAB_0c9337da;
LAB_0c933640:
    pbVar26 = pbVar28 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar9 = pbVar28;
    uVar20 = uVar25;
    do {
      pbVar21 = pbVar9 + 4;
      uVar20 = uVar20 * 0x5bd1e995 ^
               (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar9 = pbVar21;
    } while (pbVar21 != pbVar26);
    uVar24 = uVar25 & 3;
    if (uVar24 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar24 == 3) {
      uVar20 = uVar20 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
    }
    else if (uVar24 != 1) goto LAB_0c933688;
    do {
      uVar20 = (*pbVar26 ^ uVar20) * 0x5bd1e995;
LAB_0c933688:
      uVar24 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      pbVar26 = (byte *)piVar27[1];
      unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
      if (pbVar26 == (byte *)0x0) {
        unaff_r7[6] = 0;
      }
      else {
        pbVar9 = pbVar26 + -1;
        unaff_r7[3] = (uint)pbVar26 & (uint)pbVar9;
        if (((uint)pbVar26 & (uint)pbVar9) == 0) {
          pbVar21 = (byte *)((uint)unaff_r4 & (uint)pbVar9);
        }
        else {
          pbVar21 = unaff_r4;
          if (pbVar26 <= unaff_r4) {
            pbVar21 = unaff_r4 + -((int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26));
          }
        }
        piVar17 = *(int **)(*piVar27 + (int)pbVar21 * 4);
        unaff_r7[6] = (int)pbVar21 << 2;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          unaff_r7[1] = (int)pbVar9;
          unaff_r7[2] = (int)pbVar28;
          do {
            pbVar28 = (byte *)piVar17[1];
            if (unaff_r4 != pbVar28) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((pbVar21 != (byte *)((uint)pbVar28 & unaff_r7[1])) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c933718;
                  pbVar28 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar28);
              }
              else {
                do {
                  if (pbVar26 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
                  }
                  if ((pbVar21 != pbVar28) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c933718;
                  pbVar28 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar28);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar25) &&
                 (iVar14 = FUN_0c130b48(piVar17[4],unaff_r7[2],uVar25), iVar14 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c9337a4;
              pcVar15 = (char *)(unaff_r7[2] + -1);
              piVar19 = piVar17 + 2;
              while( true ) {
                piVar19 = (int *)((int)piVar19 + 1);
                pcVar15 = pcVar15 + 1;
                if (*(char *)piVar19 != *pcVar15) break;
                if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) ==
                    (char *)0x0) goto LAB_0c9337a4;
              }
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
LAB_0c933718:
      piVar17 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar17 + 2);
      if (unaff_r5 != (byte *)0x0) {
        param_3 = (byte *)unaff_r7[7];
        pbVar9 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar9 < 0) {
          uVar24 = *(uint *)(param_3 + 3);
          iVar14 = *(int *)(param_3 + 7);
          if (uVar24 < 0xb) {
            *(char *)(piVar17 + 2) = (char)(uVar24 << 1);
            iVar16 = (int)piVar17 + 9;
          }
          else {
            bVar30 = 0xffffffee < uVar24;
            bVar29 = uVar24 == 0xffffffef;
            unaff_r7[2] = iVar14;
            if (0xffffffef < uVar24) goto LAB_0c9357bc;
            uVar25 = uVar24 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar25;
            iVar16 = FUN_0c689664(uVar25);
            uVar25 = unaff_r7[3];
            piVar17[4] = iVar16;
            piVar17[2] = uVar25 | 1;
            iVar14 = unaff_r7[2];
            piVar17[3] = uVar24;
          }
          func_0x0ca00680(iVar16,iVar14,uVar24 + 1);
        }
        else {
          iVar14 = *(int *)(param_3 + 3);
          iVar16 = *(int *)(param_3 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
          piVar17[3] = iVar14;
          piVar17[4] = iVar16;
        }
        iVar14 = *(int *)(unaff_r7[7] + 0xf);
        piVar17[5] = *(int *)(unaff_r7[7] + 0xb);
        piVar17[6] = iVar14;
      }
      fVar31 = (float)piVar27[4];
      fVar33 = (float)(piVar27[3] + 1);
      fVar32 = (float)pbVar26 * fVar31;
      param_3 = (byte *)0x0;
      piVar17[1] = (int)unaff_r4;
      *piVar17 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar26 == (byte *)0x0) {
          pbVar28 = (byte *)0x1;
          goto LAB_0c93383a;
        }
        iVar14 = *piVar27;
        iVar16 = unaff_r7[6];
LAB_0c933788:
        piVar19 = *(int **)(iVar14 + iVar16);
        if (piVar19 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar17 = *piVar19;
        *piVar19 = (int)piVar17;
      }
      else {
        pbVar28 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          pbVar28 = pbVar28 + 1;
        }
        else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
          pbVar28 = pbVar28 + 1;
        }
LAB_0c93383a:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (unaff_r5 < pbVar28) {
          unaff_r5 = pbVar28;
        }
        if (unaff_r5 == (byte *)0x1) {
          pbVar26 = (byte *)piVar27[1];
          if ((byte *)0x1 < pbVar26) {
            unaff_r5 = (byte *)0x2;
            pbVar9 = (byte *)0x1;
            goto LAB_0c933c7a;
          }
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar14 = *piVar27;
          *piVar27 = (int)puVar18;
          if (iVar14 != 0) {
            unaff_r5 = (byte *)0x2;
            goto FUN_0c933884;
          }
          unaff_r5 = (byte *)0x2;
          *puVar18 = 0;
          piVar27[1] = 2;
LAB_0c9338a0:
          iVar14 = 4;
          do {
            *(undefined4 *)(*piVar27 + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while ((int)unaff_r5 * 4 - iVar14 != 0);
          piVar19 = (int *)piVar27[2];
          if (piVar19 != (int *)0x0) {
            pbVar28 = unaff_r5 + -1;
            pbVar26 = (byte *)piVar19[1];
            if (((uint)pbVar28 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
              }
              *(undefined4 *)(*piVar27 + (int)pbVar26 * 4) = 0x2013d820;
              piVar10 = (int *)*piVar19;
joined_r0x0c9338de:
              if (piVar10 != (int *)0x0) {
                do {
                  piVar23 = piVar10;
                  pbVar28 = (byte *)piVar23[1];
                  if (unaff_r5 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
                  }
                  if (pbVar28 != pbVar26) {
                    if (*(int *)(*piVar27 + (int)pbVar28 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar27 + (int)pbVar28 * 4) = piVar19;
                  }
                  piVar10 = (int *)*piVar23;
                  piVar19 = piVar23;
                  pbVar26 = pbVar28;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar27 + ((uint)pbVar26 & (uint)pbVar28) * 4) = 0x2013d820;
            uVar24 = (uint)pbVar26 & (uint)pbVar28;
            piVar10 = (int *)*piVar19;
            while (piVar23 = piVar10, piVar23 != (int *)0x0) {
              uVar25 = piVar23[1] & (uint)pbVar28;
              if (uVar25 != uVar24) {
                if (*(int *)(*piVar27 + uVar25 * 4) == 0) {
                  *(int **)(*piVar27 + uVar25 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar23;
                  *piVar23 = **(int **)(*piVar27 + uVar25 * 4);
                  **(undefined4 **)(*piVar27 + uVar25 * 4) = piVar23;
                  piVar23 = piVar19;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar19 = piVar23;
              piVar10 = (int *)*piVar23;
            }
          }
LAB_0c93392c:
          pbVar26 = (byte *)piVar27[1];
        }
        else {
          pbVar9 = unaff_r5 + -1;
          if (((uint)pbVar9 & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          pbVar26 = (byte *)piVar27[1];
          if (pbVar26 < unaff_r5) {
            bVar30 = (byte *)0x3fffffff < unaff_r5;
            bVar29 = unaff_r5 == (byte *)0x40000000;
            if (!bVar30) {
              puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar14 = *piVar27;
              *piVar27 = (int)puVar18;
              if (iVar14 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar14,piVar27[1] << 2);
                puVar18 = (undefined4 *)*piVar27;
              }
              pbVar28 = (byte *)0x0;
              piVar27[1] = (int)unaff_r5;
              *puVar18 = 0;
              if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
              piVar19 = (int *)piVar27[2];
              if (piVar19 != (int *)0x0) {
                pbVar26 = (byte *)piVar19[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (unaff_r5 < pbVar26) {
            fVar31 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],0x20,1,0);
            pbVar21 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            pbVar28 = unaff_r5;
            if ((pbVar26 < (byte *)0x3) ||
               (pbVar9 = pbVar26 + -1, ((uint)pbVar9 & (uint)pbVar26) != 0)) {
              pbVar21 = (byte *)FUN_0c14b6ec();
              if (unaff_r5 < pbVar21) {
LAB_0c933d98:
                pbVar28 = pbVar21;
                if (pbVar26 <= pbVar21) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (unaff_r5 == (byte *)0x0) {
                  iVar14 = *piVar27;
                  *piVar27 = 0;
                  if (iVar14 == 0) {
                    piVar27[1] = 0;
                    iVar14 = 0;
                  }
                  else {
                    FUN_0c688864(iVar14,piVar27[1] << 2);
                    iVar14 = *piVar27;
                    piVar27[1] = 0;
                  }
                  iVar16 = (int)unaff_r4 << 2;
                  pbVar26 = (byte *)0x0;
                  unaff_r7[6] = iVar16;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar30 = (byte *)0x3fffffff < pbVar28;
              bVar29 = pbVar28 == (byte *)0x40000000;
              if (bVar30) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar21) {
                pbVar9 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
                pbVar21 = (byte *)(1 << ((uint)pbVar9 & 0xff));
                if (unaff_r5 < pbVar21) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (pbVar21 <= unaff_r5) goto LAB_0c93467e;
              pbVar28 = (byte *)0x1;
            }
            puVar18 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
            iVar14 = *piVar27;
            *piVar27 = (int)puVar18;
            if (iVar14 == 0) {
              piVar27[1] = (int)pbVar28;
            }
            else {
              FUN_0c688864(iVar14,piVar27[1] << 2);
              puVar18 = (undefined4 *)*piVar27;
              piVar27[1] = (int)pbVar28;
            }
            pbVar26 = (byte *)0x0;
            *puVar18 = 0;
            if (pbVar28 == (byte *)0x1) {
              piVar19 = (int *)piVar27[2];
              if (piVar19 != (int *)0x0) {
                pbVar9 = (byte *)piVar19[1];
LAB_0c935576:
                *(undefined4 *)(*piVar27 + ((uint)pbVar9 & (uint)pbVar26) * 4) = 0x2013d820;
                uVar24 = (uint)pbVar9 & (uint)pbVar26;
                piVar10 = (int *)*piVar19;
                while (piVar23 = piVar10, piVar23 != (int *)0x0) {
                  uVar25 = piVar23[1] & (uint)pbVar26;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*piVar27 + uVar25 * 4) == 0) {
                      *(int **)(*piVar27 + uVar25 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar23;
                      *piVar23 = **(undefined4 **)(*piVar27 + uVar25 * 4);
                      **(int **)(*piVar27 + uVar25 * 4) = (int)piVar23;
                      piVar23 = piVar19;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar19 = piVar23;
                  piVar10 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)(*piVar27 + iVar14) = 0;
                iVar14 = iVar14 + 4;
              } while ((int)pbVar28 * 4 != iVar14);
              piVar19 = (int *)piVar27[2];
              if (piVar19 != (int *)0x0) {
                pbVar26 = pbVar28 + -1;
                pbVar9 = (byte *)piVar19[1];
                if (((uint)pbVar26 & (uint)pbVar28) == 0) goto LAB_0c935576;
                if (pbVar28 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
                }
                *(undefined4 *)(*piVar27 + (int)pbVar9 * 4) = 0x2013d820;
LAB_0c933d40:
                pbVar26 = pbVar9;
                piVar10 = piVar19;
                piVar19 = (int *)*piVar10;
                if (piVar19 != (int *)0x0) {
                  while( true ) {
                    pbVar9 = (byte *)piVar19[1];
                    if (pbVar28 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
                    }
                    if (pbVar9 == pbVar26) goto LAB_0c933d40;
                    if (*(int *)(*piVar27 + (int)pbVar9 * 4) == 0) break;
                    *piVar10 = *piVar19;
                    *piVar19 = **(int **)(*piVar27 + (int)pbVar9 * 4);
                    **(undefined4 **)(*piVar27 + (int)pbVar9 * 4) = piVar19;
                    piVar19 = (int *)*piVar10;
                    if (piVar19 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar27 + (int)pbVar9 * 4) = piVar10;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar14 = *piVar27;
        if (((uint)(pbVar26 + -1) & (uint)pbVar26) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar26 + -1));
LAB_0c933c3e:
          iVar16 = (int)unaff_r4 << 2;
          unaff_r7[6] = iVar16;
          goto LAB_0c933788;
        }
        if (unaff_r4 < pbVar26) goto LAB_0c933c3e;
        iVar16 = ((int)unaff_r4 - (int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26)) * 4;
        unaff_r7[6] = iVar16;
        piVar19 = *(int **)(iVar14 + iVar16);
        if (piVar19 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar17 = piVar27[2];
        iVar16 = unaff_r7[6];
        piVar27[2] = (int)piVar17;
        *(undefined4 *)(iVar14 + iVar16) = 0x2013d820;
        if (*piVar17 != 0) {
          pbVar28 = *(byte **)(*piVar17 + 4);
          if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar26 + -1));
          }
          else if (pbVar26 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
          }
          *(int **)(*piVar27 + (int)pbVar28 * 4) = piVar17;
        }
      }
      piVar27[3] = piVar27[3] + 1;
LAB_0c9337a4:
      iVar14 = unaff_r7[5];
      unaff_r7[7] = unaff_r7[7] + 0x14;
      unaff_r7[5] = iVar14 + 0x14;
      if ((int *)(iVar14 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
      pbVar28 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar28[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar25 = (uint)(*(byte *)unaff_r7[5] >> 1);
      uVar24 = uVar25;
      if (3 < uVar25) goto LAB_0c933640;
LAB_0c9337da:
      pbVar26 = pbVar28;
      uVar20 = uVar24;
      uVar25 = uVar24;
      if (uVar24 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar20 = uVar20 ^ (uint)pbVar26[1] << 8;
    } while( true );
  }
  iVar16 = 0;
  do {
    *(undefined4 *)(*piVar27 + iVar16 * 4) = 0;
    iVar16 = iVar16 + 1;
  } while (iVar14 != iVar16);
  param_3 = (byte *)piVar27[2];
  piVar27[2] = 0;
  piVar27[3] = 0;
  iVar14 = iRam0c933194;
  if (param_3 == (byte *)0x0) goto LAB_0c933616;
  pbVar9 = (byte *)unaff_r7[4];
  do {
    pbVar28 = param_3 + 8;
    unaff_r7[7] = (int)pbVar9;
    FUN_0c15daf8(pbVar28,pbVar9);
    pbVar9 = (byte *)unaff_r7[7];
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar9 + 0xc);
    param_3[0x18] = pbVar9[0x10];
    pbVar26 = *(byte **)param_3;
    if ((int)((uint)*pbVar28 << 0x1f) < 0) {
      uVar24 = *(uint *)(param_3 + 0xc);
      unaff_r5 = *(byte **)(param_3 + 0x10);
    }
    else {
      uVar24 = (uint)(*pbVar28 >> 1);
      unaff_r5 = param_3 + 9;
    }
    uVar25 = uVar24;
    if (3 < uVar24) {
      uVar22 = uVar24 - 4;
      pbVar21 = unaff_r5;
      uVar20 = uVar24;
      do {
        pbVar7 = pbVar21 + 4;
        uVar20 = iVar14 * uVar20 ^
                 iVar14 * (iVar14 * *(int *)pbVar21 ^ (uint)(iVar14 * *(int *)pbVar21) >> 0x18);
        pbVar21 = pbVar7;
      } while (unaff_r5 + (uVar22 & 0xfffffffc) + 4 != pbVar7);
      uVar25 = uVar24 & 3;
      uVar24 = uVar20;
      unaff_r5 = unaff_r5 + (uVar22 & 0xfffffffc) + 4;
    }
    if (uVar25 == 2) {
LAB_0c934ae8:
      uVar24 = uVar24 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
      uVar24 = iVar14 * (uVar24 ^ *unaff_r5);
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)unaff_r5[2] << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar25 == 1) goto LAB_0c932ff0;
    }
    uVar24 = iVar14 * (uVar24 ^ uVar24 >> 0xd);
    pbVar21 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(param_3 + 4) = pbVar21;
    pbVar7 = (byte *)piVar27[1];
    if (pbVar7 == (byte *)0x0) {
      fVar31 = (float)piVar27[4];
      fVar33 = (float)(piVar27[3] + 1);
      if ((int)((uint)(fVar31 * 0.0 < fVar33) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c934d0e:
        pbVar28 = unaff_r4 + 1;
      }
      else {
        pbVar28 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar28) {
        unaff_r4 = pbVar28;
      }
      if (unaff_r4 == (byte *)0x1) {
        if (pbVar7 < (byte *)0x2) {
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          puVar18 = (undefined4 *)FUN_0c689664(8);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar16 = *piVar27;
          *piVar27 = (int)puVar18;
          if (iVar16 != 0) {
            unaff_r4 = (byte *)0x2;
LAB_0c933144:
            iVar13 = piVar27[1];
            unaff_r7[6] = (int)pbVar9;
            unaff_r7[7] = (int)param_3;
            FUN_0c688864(iVar16,iVar13 << 2);
            pbVar9 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            puVar18 = (undefined4 *)*piVar27;
            goto LAB_0c93315a;
          }
          unaff_r4 = (byte *)0x2;
          *puVar18 = 0;
          piVar27[1] = 2;
LAB_0c933198:
          iVar16 = 4;
          do {
            *(undefined4 *)(*piVar27 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)unaff_r4 * 4 - iVar16 != 0);
          piVar17 = (int *)piVar27[2];
          if (piVar17 != (int *)0x0) {
            pbVar28 = unaff_r4 + -1;
            pbVar21 = (byte *)piVar17[1];
            if (((uint)pbVar28 & (uint)unaff_r4) == 0) {
LAB_0c934ffe:
              *(undefined4 *)(*piVar27 + ((uint)pbVar21 & (uint)pbVar28) * 4) = 0x2013d820;
              uVar24 = (uint)pbVar21 & (uint)pbVar28;
              piVar19 = (int *)*piVar17;
              while (piVar10 = piVar19, piVar10 != (int *)0x0) {
                uVar25 = piVar10[1] & (uint)pbVar28;
                if (uVar25 != uVar24) {
                  if (*(int *)(*piVar27 + uVar25 * 4) == 0) {
                    *(int **)(*piVar27 + uVar25 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar10;
                    *piVar10 = **(undefined4 **)(*piVar27 + uVar25 * 4);
                    **(int **)(*piVar27 + uVar25 * 4) = (int)piVar10;
                    piVar10 = piVar17;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                piVar17 = piVar10;
                piVar19 = (int *)*piVar10;
              }
            }
            else {
              if (unaff_r4 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)unaff_r4 * ((uint)pbVar21 / (uint)unaff_r4));
              }
              *(undefined4 *)(*piVar27 + (int)pbVar21 * 4) = 0x2013d820;
              piVar19 = (int *)*piVar17;
              while (piVar19 != (int *)0x0) {
                pbVar28 = (byte *)piVar19[1];
                if (unaff_r4 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
                }
                if (pbVar28 == pbVar21) {
LAB_0c93321e:
                  piVar17 = piVar19;
                  piVar19 = (int *)*piVar19;
                  pbVar21 = pbVar28;
                }
                else {
                  if (*(int *)(*piVar27 + (int)pbVar28 * 4) == 0) {
                    *(int **)(*piVar27 + (int)pbVar28 * 4) = piVar17;
                    goto LAB_0c93321e;
                  }
                  *piVar17 = *piVar19;
                  *piVar19 = **(int **)(*piVar27 + (int)pbVar28 * 4);
                  **(undefined4 **)(*piVar27 + (int)pbVar28 * 4) = piVar19;
                  piVar19 = (int *)*piVar17;
                }
              }
            }
          }
          goto LAB_0c933226;
        }
        unaff_r4 = (byte *)0x2;
LAB_0c934af4:
        if (unaff_r4 < pbVar7) goto LAB_0c934afa;
      }
      else {
LAB_0c933114:
        if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          pbVar7 = (byte *)piVar27[1];
        }
        if (unaff_r4 <= pbVar7) goto LAB_0c934af4;
        bVar30 = (byte *)0x3fffffff < unaff_r4;
        bVar29 = unaff_r4 == (byte *)0x40000000;
        unaff_r7[6] = (int)pbVar9;
        unaff_r7[7] = (int)param_3;
        if (bVar30) goto LAB_0c9357bc;
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
        pbVar9 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar16 = *piVar27;
        *piVar27 = (int)puVar18;
        if (iVar16 != 0) goto LAB_0c933144;
LAB_0c93315a:
        pbVar28 = (byte *)0x0;
        piVar27[1] = (int)unaff_r4;
        *puVar18 = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
        piVar17 = (int *)piVar27[2];
        if (piVar17 != (int *)0x0) {
          pbVar21 = (byte *)piVar17[1];
          goto LAB_0c934ffe;
        }
LAB_0c933226:
        pbVar7 = (byte *)piVar27[1];
      }
      pbVar11 = pbVar7 + -1;
      pbVar21 = *(byte **)(param_3 + 4);
      iVar16 = *piVar27;
      uVar24 = (uint)pbVar7 & (uint)pbVar11;
LAB_0c933238:
      if (uVar24 == 0) goto LAB_0c934b66;
      if (pbVar7 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)pbVar7 * ((uint)pbVar21 / (uint)pbVar7));
      }
      puVar18 = *(undefined4 **)(iVar16 + (int)pbVar21 * 4);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *(undefined4 *)param_3 = *puVar18;
      *puVar18 = param_3;
    }
    else {
      pbVar11 = pbVar7 + -1;
      uVar24 = (uint)pbVar7 & (uint)pbVar11;
      unaff_r7[6] = (int)pbVar11;
      if (uVar24 == 0) {
        unaff_r7[7] = (int)((uint)pbVar11 & (uint)pbVar21);
        pbVar12 = (byte *)((uint)pbVar11 & (uint)pbVar21);
LAB_0c933022:
        iVar16 = *piVar27;
        puVar18 = *(undefined4 **)(iVar16 + (int)pbVar12 * 4);
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        unaff_r5 = (byte *)*puVar18;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c934d76;
        unaff_r7[2] = (int)pbVar11;
        unaff_r7[3] = (int)pbVar9;
        unaff_r7[5] = (int)pbVar26;
        unaff_r7[1] = (int)param_3;
        pbVar26 = (byte *)unaff_r7[7];
        *unaff_r7 = iVar16;
        unaff_r7[7] = uVar24;
        do {
          pbVar9 = *(byte **)(unaff_r5 + 4);
          if (pbVar21 != pbVar9) {
            if (unaff_r7[7] == 0) {
              do {
                if ((pbVar26 != (byte *)((uint)pbVar9 & unaff_r7[6])) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                pbVar9 = *(byte **)(unaff_r5 + 4);
              } while (pbVar21 != pbVar9);
            }
            else {
              do {
                if (pbVar7 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar7 * ((uint)pbVar9 / (uint)pbVar7));
                }
                if ((pbVar26 != pbVar9) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                goto LAB_0c9330aa;
                pbVar9 = *(byte **)(unaff_r5 + 4);
              } while (pbVar21 != pbVar9);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar24 != *pbVar28 >> 1) goto LAB_0c9330a4;
            pbVar9 = param_3 + 9;
LAB_0c9348fe:
            if (uVar24 != 0) {
              pbVar9 = pbVar9 + -1;
              pbVar11 = unaff_r5 + 8;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar9 = pbVar9 + 1;
                if (*pbVar11 != *pbVar9) break;
                if (unaff_r5 + (uVar24 - (int)pbVar11) + 8 == (byte *)0x0) goto LAB_0c934920;
              }
              goto LAB_0c9330a4;
            }
LAB_0c934920:
            pbVar9 = (byte *)(unaff_r7[3] + 0x14);
            param_3 = (byte *)unaff_r7[5];
            goto joined_r0x0c93492c;
          }
          uVar24 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c9348c8:
            if (*(uint *)(param_3 + 0xc) == uVar24) {
              pbVar9 = *(byte **)(param_3 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
              uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c93309a;
            }
          }
          else if (uVar24 == *pbVar28 >> 1) {
            uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
            pbVar9 = param_3 + 9;
LAB_0c93309a:
            iVar16 = FUN_0c130b48(uVar8,pbVar9);
            if (iVar16 == 0) goto LAB_0c934920;
          }
LAB_0c9330a4:
          unaff_r5 = *(byte **)unaff_r5;
        } while (unaff_r5 != (byte *)0x0);
LAB_0c9330aa:
        pbVar11 = (byte *)unaff_r7[2];
        pbVar9 = (byte *)unaff_r7[3];
        fVar31 = (float)piVar27[4];
        fVar33 = (float)(piVar27[3] + 1);
        fVar32 = (float)pbVar7 * fVar31;
        pbVar26 = (byte *)unaff_r7[5];
        param_3 = (byte *)unaff_r7[1];
        uVar24 = unaff_r7[7];
        iVar16 = *unaff_r7;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      if (pbVar21 < pbVar7) {
        unaff_r7[7] = (int)pbVar21;
        pbVar12 = pbVar21;
        goto LAB_0c933022;
      }
      iVar13 = (int)pbVar21 - (int)pbVar7 * ((uint)pbVar21 / (uint)pbVar7);
      iVar16 = *piVar27;
      unaff_r7[7] = iVar13;
      puVar18 = *(undefined4 **)(iVar16 + iVar13 * 4);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar31 = (float)piVar27[4];
      fVar33 = (float)(piVar27[3] + 1);
      if (-1 < (int)((uint)((float)pbVar7 * fVar31 < fVar33) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      unaff_r4 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c934d0e;
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((unaff_r7[6] & (uint)pbVar7) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar28) {
        unaff_r4 = pbVar28;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
      unaff_r4 = (byte *)0x2;
LAB_0c934afa:
      fVar31 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar7) && (((uint)(pbVar7 + -1) & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar28) {
          pbVar28 = (byte *)(1 << (0x20U - LZCOUNT(pbVar28 + -1) & 0xff));
          if (unaff_r4 < pbVar28) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (pbVar28 <= unaff_r4) goto LAB_0c934b30;
        unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
        unaff_r7[6] = (int)pbVar9;
        unaff_r7[7] = (int)param_3;
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar9 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar16 = *piVar27;
        *piVar27 = (int)puVar18;
        if (iVar16 == 0) {
          piVar27[1] = (int)unaff_r5;
        }
        else {
          iVar13 = piVar27[1];
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar16,iVar13 << 2);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar18 = (undefined4 *)*piVar27;
          piVar27[1] = (int)unaff_r5;
        }
        pbVar28 = (byte *)0x0;
        *puVar18 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar17 = (int *)piVar27[2];
          if (piVar17 != (int *)0x0) {
            pbVar21 = (byte *)piVar17[1];
LAB_0c935690:
            *(undefined4 *)(*piVar27 + ((uint)pbVar21 & (uint)pbVar28) * 4) = 0x2013d820;
            uVar24 = (uint)pbVar21 & (uint)pbVar28;
            piVar19 = (int *)*piVar17;
            while (piVar10 = piVar19, piVar10 != (int *)0x0) {
              uVar25 = piVar10[1] & (uint)pbVar28;
              if (uVar25 != uVar24) {
                if (*(int *)(*piVar27 + uVar25 * 4) == 0) {
                  *(int **)(*piVar27 + uVar25 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = **(int **)(*piVar27 + uVar25 * 4);
                  **(undefined4 **)(*piVar27 + uVar25 * 4) = piVar10;
                  piVar10 = piVar17;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar17 = piVar10;
              piVar19 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*piVar27 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)unaff_r5 * 4 - iVar16 != 0);
          piVar17 = (int *)piVar27[2];
          if (piVar17 != (int *)0x0) {
            pbVar28 = unaff_r5 + -1;
            pbVar21 = (byte *)piVar17[1];
            if (((uint)pbVar28 & (uint)unaff_r5) == 0) goto LAB_0c935690;
            if (unaff_r5 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
            }
            *(undefined4 *)(*piVar27 + (int)pbVar21 * 4) = 0x2013d820;
            for (piVar19 = (int *)*piVar17; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
              pbVar28 = (byte *)piVar19[1];
              if (unaff_r5 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
              }
              if (pbVar28 != pbVar21) {
                if (*(int *)(*piVar27 + (int)pbVar28 * 4) == 0) {
                  *(int **)(*piVar27 + (int)pbVar28 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar19;
                  *piVar19 = **(undefined4 **)(*piVar27 + (int)pbVar28 * 4);
                  **(int **)(*piVar27 + (int)pbVar28 * 4) = (int)piVar19;
                  piVar19 = piVar17;
                  pbVar28 = pbVar21;
                }
              }
              piVar17 = piVar19;
              pbVar21 = pbVar28;
            }
          }
        }
        goto LAB_0c933226;
      }
      unaff_r7[6] = (int)pbVar9;
      unaff_r7[7] = (int)param_3;
      pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
      pbVar9 = (byte *)unaff_r7[6];
      param_3 = (byte *)unaff_r7[7];
      if (unaff_r4 < pbVar28) {
LAB_0c934e50:
        unaff_r5 = pbVar28;
        if (pbVar7 <= pbVar28) goto LAB_0c933226;
LAB_0c934e56:
        bVar30 = (byte *)0x3fffffff < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0x40000000;
        if (!bVar30) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
      iVar16 = *piVar27;
      *piVar27 = 0;
      if (iVar16 == 0) {
        piVar27[1] = 0;
        iVar16 = 0;
      }
      else {
        iVar13 = piVar27[1];
        unaff_r7[6] = (int)pbVar9;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar16,iVar13 << 2);
        pbVar9 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar16 = *piVar27;
        piVar27[1] = 0;
      }
      pbVar7 = (byte *)0x0;
      pbVar11 = (byte *)0xffffffff;
      pbVar21 = *(byte **)(param_3 + 4);
LAB_0c934b66:
      pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar11);
      puVar18 = *(undefined4 **)(iVar16 + (int)pbVar21 * 4);
      uVar24 = 0;
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *(int *)param_3 = piVar27[2];
      piVar27[2] = (int)param_3;
      *(undefined4 *)(*piVar27 + (int)pbVar21 * 4) = 0x2013d820;
      if (*(int *)param_3 != 0) {
        pbVar28 = *(byte **)(*(int *)param_3 + 4);
        if (uVar24 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar11);
        }
        else if (pbVar7 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar7 * ((uint)pbVar28 / (uint)pbVar7));
        }
        *(byte **)(*piVar27 + (int)pbVar28 * 4) = param_3;
      }
    }
    pbVar9 = pbVar9 + 0x14;
    piVar27[3] = piVar27[3] + 1;
    param_3 = pbVar26;
joined_r0x0c93492c:
    if (param_3 == (byte *)0x0) {
      unaff_r7[5] = (int)pbVar9;
      if (pbVar9 == (byte *)(unaff_r7 + 0x2c)) goto LAB_0c9332bc;
      goto LAB_0c93361a;
    }
  } while (pbVar9 != (byte *)(unaff_r7 + 0x2c));
  bVar1 = param_3[8];
  pbVar28 = *(byte **)param_3;
  while( true ) {
    pbVar26 = pbVar28;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
      FUN_0c688864(param_3,0x1c);
    }
    else {
      FUN_0c688864(param_3,0x1c);
    }
    if (pbVar26 == (byte *)0x0) break;
    bVar1 = pbVar26[8];
    pbVar28 = *(byte **)pbVar26;
    param_3 = pbVar26;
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
    pbVar9 = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if ((int)pbVar9 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar14 = *(int *)(unaff_r4 + 4);
    iVar16 = *(int *)(unaff_r4 + 8);
    unaff_r7[0x2c] = *(int *)unaff_r4;
    unaff_r7[0x2d] = iVar14;
    unaff_r7[0x2e] = iVar16;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar9 = (byte *)(uint)*unaff_r4;
    if ((int)pbVar9 << 0x1f < 0) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
        iVar14 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar30 = (byte *)0xffffffee < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
        iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)unaff_r5;
        unaff_r7[0x2e] = iVar14;
      }
      func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
    }
    else {
      iVar14 = *(int *)(unaff_r4 + 4);
      iVar16 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar14;
      unaff_r7[0x2e] = iVar16;
    }
    uVar8 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar9 = (byte *)(uint)*unaff_r4;
    param_3 = (byte *)((int)pbVar9 << 0x1f);
    if (-1 < (int)param_3) {
      iVar14 = *(int *)(unaff_r4 + 4);
      iVar16 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar14;
      unaff_r7[0x2e] = iVar16;
      goto LAB_0c93335a;
    }
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
      iVar14 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar30 = (byte *)0xffffffee < unaff_r5;
      bVar29 = unaff_r5 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
      iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)unaff_r5;
      unaff_r7[0x2e] = iVar14;
    }
    func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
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
  pbVar9 = (byte *)(uint)bRam2013d80c;
  if (-1 < (int)pbVar9 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  uVar8 = *(undefined4 *)(unaff_r4 + 8);
  if (unaff_r5 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
    iVar14 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
    goto LAB_0c9332fe;
  }
  bVar30 = (byte *)0xffffffee < unaff_r5;
  bVar29 = unaff_r5 == (byte *)0xffffffef;
  if (unaff_r5 < (byte *)0xfffffff0) {
    iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)unaff_r5;
    unaff_r7[0x2e] = iVar14;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar14 = iRam0000001f;
  pbVar21 = pbRam0000001b;
  pbVar26 = pbRam00000017;
  pbVar28 = pbRam00000013;
  if (bVar30 && !bVar29) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)pbVar9 * 4) = unaff_r4;
  }
  else {
    bVar29 = false;
    pbVar7 = extraout_r1;
    piVar27 = unaff_r7;
    if (bVar30) {
LAB_0c935808:
      pbVar28 = unaff_r5;
      if (!bVar30 || bVar29) {
        pbVar9 = pbVar9 + -((int)param_3 * (int)pbVar7);
      }
    }
    else {
      uVar8 = 0x13;
      pbVar9 = extraout_r1;
      if (bVar30) goto LAB_0c93585c;
      pbStack_c = unaff_r5;
      pbStack_10 = unaff_r4;
      piVar27 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar28;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar14;
      if (iVar14 == 0) goto LAB_0c935832;
      pbVar7 = pbVar26 + -1;
      pbVar9 = *(byte **)(pbVar21 + 4);
      if (((uint)pbVar26 & (uint)pbVar7) != 0) {
        bVar30 = pbVar9 <= pbVar26;
        bVar29 = pbVar26 == pbVar9;
        param_3 = pbVar26;
        unaff_r5 = pbVar28;
        piVar27 = &iStack_28;
        if (!bVar30 || bVar29) {
          pbVar7 = (byte *)((uint)pbVar9 / (uint)pbVar26);
          piVar27 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar7);
    }
    *(int **)(pbVar28 + (int)pbVar9 * 4) = piVar27 + 3;
    unaff_r7 = piVar27;
    if (iRam0000001f != 0) {
      pbVar9 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= pbVar9) {
        pbVar9 = pbVar9 + -((int)pbRam00000017 * ((uint)pbVar9 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar21 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar21 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar21;
    bVar1 = pbVar21[0x14];
    unaff_r4 = pbVar21;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar9 = *(byte **)(unaff_r4 + 0x14);
        uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar8,(uint)pbVar9 & 0xfffffffe);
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
  iVar14 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar14 != 0) {
    FUN_0c688864(iVar14,unaff_r7[2] << 2);
  }
  return;
}


