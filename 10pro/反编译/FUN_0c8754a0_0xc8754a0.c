// FUN_0c8754a0 @ 0xc8754a0  (thumb)

undefined4 * FUN_0c8754a0(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  uint unaff_r4;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  undefined4 *puVar26;
  int *unaff_r7;
  uint unaff_r8;
  undefined4 *puVar27;
  undefined4 *puVar28;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *puVar29;
  undefined4 *puVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint uVar34;
  int unaff_s16;
  undefined8 uVar35;
  
  do {
    param_4 = param_4 ^ unaff_r11 * unaff_r4;
    pbVar3 = param_1;
    pbVar10 = param_3;
    uVar11 = param_4;
    if (param_3 == param_1) {
      uVar11 = unaff_r8 & 3;
      do {
        if (uVar11 == 2) {
LAB_0c875964:
          param_4 = param_4 ^ (uint)param_1[1] << 8;
LAB_0c8754c0:
          param_4 = unaff_r11 * (param_4 ^ *param_1);
        }
        else {
          if (uVar11 == 3) {
            param_4 = param_4 ^ (uint)param_1[2] << 0x10;
            goto LAB_0c875964;
          }
          if (uVar11 == 1) goto LAB_0c8754c0;
        }
        uVar17 = unaff_r11 * (param_4 ^ param_4 >> 0xd);
        uVar11 = unaff_r10[0x2c];
        uVar17 = uVar17 ^ uVar17 >> 0xf;
        if (uVar11 == 0) {
          unaff_r7[6] = 0;
        }
        else {
          uVar18 = uVar11 - 1;
          unaff_r7[4] = uVar11 & uVar18;
          if ((uVar11 & uVar18) == 0) {
            uVar34 = uVar17 & uVar18;
          }
          else {
            uVar34 = uVar17;
            if (uVar11 <= uVar17) {
              uVar34 = uVar17 - uVar11 * (uVar17 / uVar11);
            }
          }
          puVar19 = *(undefined4 **)(unaff_r10[0x2b] + uVar34 * 4);
          unaff_r7[6] = uVar34 << 2;
          if ((puVar19 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar19, piVar22 != (int *)0x0))
          {
            *unaff_r7 = (int)unaff_r10;
            unaff_r7[2] = (int)param_2;
            do {
              uVar20 = piVar22[1];
              if (uVar17 == uVar20) {
LAB_0c87553c:
                uVar20 = (uint)*(byte *)(piVar22 + 2);
                piVar25 = piVar22 + 2;
                if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c875548;
LAB_0c875868:
                if (unaff_r8 == uVar20 >> 1) {
                  if (unaff_r8 != 0) {
                    pcVar9 = (char *)(unaff_r7[2] + -1);
                    piVar5 = piVar25;
                    while( true ) {
                      piVar5 = (int *)((int)piVar5 + 1);
                      pcVar9 = pcVar9 + 1;
                      if (*(char *)piVar5 != *pcVar9) break;
                      if ((char *)((int)piVar25 + ((uVar20 >> 1) - (int)piVar5)) == (char *)0x0)
                      goto LAB_0c875892;
                    }
                    goto LAB_0c875560;
                  }
                  goto LAB_0c875892;
                }
              }
              else {
                if (unaff_r7[4] != 0) {
                  do {
                    if (uVar11 <= uVar20) {
                      uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
                    }
                    if ((uVar34 != uVar20) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    goto LAB_0c875566;
                    uVar20 = piVar22[1];
                  } while (uVar17 != uVar20);
                  goto LAB_0c87553c;
                }
                do {
                  if ((uVar34 != (uVar18 & uVar20)) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c875566;
                  uVar20 = piVar22[1];
                } while (uVar17 != uVar20);
                uVar20 = (uint)*(byte *)(piVar22 + 2);
                piVar25 = piVar22 + 2;
                if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c875868;
LAB_0c875548:
                if (piVar25[1] == unaff_r8) {
                  iVar4 = piVar25[2];
                  unaff_r7[1] = unaff_r8;
                  iVar4 = FUN_0c130b48(iVar4,unaff_r7[2]);
                  unaff_r8 = unaff_r7[1];
                  if (iVar4 == 0) {
LAB_0c875892:
                    iVar4 = unaff_r7[5];
                    unaff_r10 = (int *)*unaff_r7;
                    goto joined_r0x0c87589a;
                  }
                }
              }
LAB_0c875560:
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
LAB_0c875566:
            unaff_r10 = (int *)*unaff_r7;
          }
        }
        piVar5 = (int *)FUN_0c689664(0x60);
        piVar25 = piVar5 + 2;
        if (piVar25 != (int *)0x0) {
          iVar4 = unaff_r7[0x22];
          iVar8 = unaff_r7[0x23];
          iVar12 = unaff_r7[0x24];
          unaff_r7[0x22] = 0;
          unaff_r7[0x23] = 0;
          *piVar25 = iVar4;
          piVar5[3] = iVar8;
          piVar5[4] = iVar12;
          unaff_r7[0x24] = 0;
          iVar4 = unaff_r7[0x26];
          iVar8 = unaff_r7[0x27];
          piVar5[5] = unaff_r7[0x25];
          piVar5[6] = iVar4;
          piVar5[7] = iVar8;
          piVar5[10] = 1;
          piVar5[8] = 0;
          piVar5[9] = 0;
          iVar4 = unaff_r7[0x2c];
          iVar8 = unaff_r7[0x2d];
          iVar12 = unaff_r7[0x2e];
          piVar5[0xb] = unaff_r7[0x2b];
          piVar5[0xc] = iVar4;
          piVar5[0xd] = iVar8;
          piVar5[0xe] = iVar12;
          iVar4 = unaff_r7[0x30];
          iVar8 = unaff_r7[0x31];
          iVar12 = unaff_r7[0x32];
          unaff_r7[5] = 0;
          piVar5[0xf] = unaff_r7[0x2f];
          piVar5[0x10] = iVar4;
          piVar5[0x11] = iVar8;
          piVar5[0x12] = iVar12;
          piVar5[0x14] = 0;
          piVar5[0x15] = 0;
          piVar5[0x16] = 0;
          piVar5[0x17] = 0;
          *(undefined2 *)(piVar5 + 0x13) = 0;
        }
        fVar31 = (float)unaff_r10[0x2f];
        fVar33 = (float)(unaff_r10[0x2e] + 1);
        fVar32 = (float)uVar11 * fVar31;
        piVar5[1] = uVar17;
        *piVar5 = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (uVar11 == 0) {
            uVar18 = 1;
            goto LAB_0c87597a;
          }
          iVar4 = unaff_r10[0x2b];
          iVar8 = unaff_r7[6];
LAB_0c87560a:
          piVar22 = *(int **)(iVar4 + iVar8);
        }
        else {
          uVar18 = uVar11 * 2;
          if (uVar11 < 3) {
            uVar18 = uVar18 + 1;
          }
          else if ((uVar11 - 1 & uVar11) != 0) {
            uVar18 = uVar18 + 1;
          }
LAB_0c87597a:
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          uVar34 = (uint)(0.0 < fVar31) * (int)fVar31;
          if (uVar34 < uVar18) {
            uVar34 = uVar18;
          }
          if (uVar34 == 1) {
            uVar11 = unaff_r10[0x2c];
            if (1 < uVar11) {
              uVar34 = 2;
              goto LAB_0c875afc;
            }
            puVar19 = (undefined4 *)FUN_0c689664(8);
            iVar4 = unaff_r10[0x2b];
            unaff_r10[0x2b] = (int)puVar19;
            if (iVar4 != 0) {
              uVar34 = 2;
LAB_0c8759c8:
              FUN_0c688864(iVar4,unaff_r10[0x2c] << 2);
              puVar19 = (undefined4 *)unaff_r10[0x2b];
              goto LAB_0c8759d6;
            }
            *puVar19 = 0;
            uVar34 = 2;
            unaff_r10[0x2c] = 2;
LAB_0c8759ea:
            iVar4 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar19 + iVar4) = 0;
              iVar4 = iVar4 + 4;
              if (uVar34 * 4 == iVar4) break;
              puVar19 = (undefined4 *)unaff_r10[0x2b];
            }
            piVar22 = (int *)unaff_r10[0x2d];
            if (piVar22 != (int *)0x0) {
              uVar11 = uVar34 - 1;
              uVar18 = piVar22[1];
              if ((uVar11 & uVar34) != 0) {
                if (uVar34 <= uVar18) {
                  uVar18 = uVar18 - uVar34 * (uVar18 / uVar34);
                }
                *(int **)(unaff_r10[0x2b] + uVar18 * 4) = unaff_r10 + 0x2d;
                piVar7 = (int *)*piVar22;
joined_r0x0c875a2c:
                if (piVar7 != (int *)0x0) {
                  do {
                    piVar15 = piVar7;
                    uVar11 = piVar15[1];
                    if (uVar34 <= uVar11) {
                      uVar11 = uVar11 - uVar34 * (uVar11 / uVar34);
                    }
                    if (uVar11 != uVar18) {
                      if (*(int *)(unaff_r10[0x2b] + uVar11 * 4) != 0) goto code_r0x0c875a3e;
                      *(int **)(unaff_r10[0x2b] + uVar11 * 4) = piVar22;
                    }
                    piVar7 = (int *)*piVar15;
                    piVar22 = piVar15;
                    uVar18 = uVar11;
                    if ((int *)*piVar15 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c875a7a;
              }
LAB_0c875cea:
              uVar18 = uVar11 & uVar18;
              *(int **)(unaff_r10[0x2b] + uVar18 * 4) = unaff_r10 + 0x2d;
              piVar7 = (int *)*piVar22;
joined_r0x0c875cfa:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar15 = piVar7;
                  uVar34 = piVar15[1] & uVar11;
                  if (uVar34 != uVar18) {
                    if (*(int *)(unaff_r10[0x2b] + uVar34 * 4) != 0) goto code_r0x0c875d08;
                    *(int **)(unaff_r10[0x2b] + uVar34 * 4) = piVar22;
                  }
                  piVar7 = (int *)*piVar15;
                  piVar22 = piVar15;
                  uVar18 = uVar34;
                  if ((int *)*piVar15 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c875a7a:
            uVar11 = unaff_r10[0x2c];
          }
          else {
            if ((uVar34 - 1 & uVar34) != 0) {
              uVar34 = FUN_0c14b6ec(uVar34);
            }
            uVar11 = unaff_r10[0x2c];
            if (uVar11 < uVar34) {
              if (0x3fffffff < uVar34) goto LAB_0c875ec6;
              puVar19 = (undefined4 *)FUN_0c689664(uVar34 << 2);
              iVar4 = unaff_r10[0x2b];
              unaff_r10[0x2b] = (int)puVar19;
              if (iVar4 != 0) goto LAB_0c8759c8;
LAB_0c8759d6:
              uVar11 = 0;
              unaff_r10[0x2c] = uVar34;
              *puVar19 = 0;
              if (uVar34 != 1) {
                puVar19 = (undefined4 *)unaff_r10[0x2b];
                goto LAB_0c8759ea;
              }
              piVar22 = (int *)unaff_r10[0x2d];
              if (piVar22 != (int *)0x0) {
                uVar18 = piVar22[1];
                goto LAB_0c875cea;
              }
              goto LAB_0c875a7a;
            }
LAB_0c875afc:
            if (uVar34 < uVar11) {
              fVar31 = (float)FPRoundInt((float)(uint)unaff_r10[0x2e] / (float)unaff_r10[0x2f],0x20,
                                         1,0);
              uVar18 = (uint)(0.0 < fVar31) * (int)fVar31;
              if ((uVar11 < 3) || ((uVar11 - 1 & uVar11) != 0)) {
                uVar18 = FUN_0c14b6ec();
                unaff_r7[6] = uVar18;
                if (uVar18 <= uVar34) {
LAB_0c875d96:
                  if (uVar34 == 0) {
                    iVar4 = unaff_r10[0x2b];
                    unaff_r10[0x2b] = 0;
                    if (iVar4 == 0) {
                      unaff_r10[0x2c] = 0;
                      iVar4 = 0;
                    }
                    else {
                      FUN_0c688864(iVar4,unaff_r10[0x2c] << 2);
                      iVar4 = unaff_r10[0x2b];
                      unaff_r10[0x2c] = 0;
                    }
                    iVar8 = uVar17 << 2;
                    uVar11 = 0;
                    unaff_r7[6] = iVar8;
                    goto LAB_0c87560a;
                  }
                  goto LAB_0c875b42;
                }
LAB_0c875b60:
                if (uVar11 <= (uint)unaff_r7[6]) goto LAB_0c875a7a;
LAB_0c875b66:
                if (0x3fffffff < (uint)unaff_r7[6]) goto LAB_0c875ec6;
              }
              else {
                if (1 < uVar18) {
                  uVar18 = 1 << (0x20U - LZCOUNT(uVar18 - 1) & 0xff);
                  unaff_r7[6] = uVar18;
                  if (uVar34 < uVar18) goto LAB_0c875b60;
LAB_0c875b42:
                  unaff_r7[6] = uVar34;
                  goto LAB_0c875b66;
                }
                if (uVar18 <= uVar34) goto LAB_0c875d96;
                unaff_r7[6] = 1;
              }
              iVar8 = unaff_r7[6];
              puVar19 = (undefined4 *)FUN_0c689664(iVar8 * 4);
              iVar4 = unaff_r10[0x2b];
              unaff_r10[0x2b] = (int)puVar19;
              if (iVar4 == 0) {
                unaff_r10[0x2c] = unaff_r7[6];
              }
              else {
                FUN_0c688864(iVar4,unaff_r10[0x2c] << 2);
                unaff_r10[0x2c] = unaff_r7[6];
                puVar19 = (undefined4 *)unaff_r10[0x2b];
              }
              *puVar19 = 0;
              if (unaff_r7[6] == 1) {
                piVar22 = (int *)unaff_r10[0x2d];
                if (piVar22 != (int *)0x0) {
                  uVar18 = 0;
                  uVar11 = piVar22[1];
LAB_0c875e5c:
                  *(int **)(unaff_r10[0x2b] + (uVar18 & uVar11) * 4) = unaff_r10 + 0x2d;
                  uVar11 = uVar18 & uVar11;
                  piVar7 = (int *)*piVar22;
                  while (piVar15 = piVar7, piVar15 != (int *)0x0) {
                    uVar34 = uVar18 & piVar15[1];
                    if (uVar34 != uVar11) {
                      if (*(int *)(unaff_r10[0x2b] + uVar34 * 4) == 0) {
                        *(int **)(unaff_r10[0x2b] + uVar34 * 4) = piVar22;
                      }
                      else {
                        *piVar22 = *piVar15;
                        *piVar15 = **(undefined4 **)(unaff_r10[0x2b] + uVar34 * 4);
                        **(int **)(unaff_r10[0x2b] + uVar34 * 4) = (int)piVar15;
                        piVar15 = piVar22;
                        uVar34 = uVar11;
                      }
                    }
                    uVar11 = uVar34;
                    piVar22 = piVar15;
                    piVar7 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)(unaff_r10[0x2b] + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while (iVar8 * 4 - iVar4 != 0);
                piVar22 = (int *)unaff_r10[0x2d];
                if (piVar22 != (int *)0x0) {
                  uVar34 = unaff_r7[6];
                  uVar11 = piVar22[1];
                  uVar18 = uVar34 - 1;
                  if ((uVar18 & uVar34) == 0) goto LAB_0c875e5c;
                  if (uVar34 <= uVar11) {
                    uVar11 = uVar11 - uVar34 * (uVar11 / uVar34);
                  }
                  *(int **)(unaff_r10[0x2b] + uVar11 * 4) = unaff_r10 + 0x2d;
                  if ((int *)*piVar22 != (int *)0x0) {
                    uVar18 = unaff_r7[6];
                    piVar7 = (int *)*piVar22;
                    do {
                      uVar34 = piVar7[1];
                      if (uVar18 <= uVar34) {
                        uVar34 = uVar34 - uVar18 * (uVar34 / uVar18);
                      }
                      if (uVar34 != uVar11) {
                        if (*(int *)(unaff_r10[0x2b] + uVar34 * 4) == 0) {
                          *(int **)(unaff_r10[0x2b] + uVar34 * 4) = piVar22;
                        }
                        else {
                          *piVar22 = *piVar7;
                          *piVar7 = **(int **)(unaff_r10[0x2b] + uVar34 * 4);
                          **(undefined4 **)(unaff_r10[0x2b] + uVar34 * 4) = piVar7;
                          piVar7 = piVar22;
                          uVar34 = uVar11;
                        }
                      }
                      piVar15 = (int *)*piVar7;
                      piVar22 = piVar7;
                      piVar7 = piVar15;
                      uVar11 = uVar34;
                    } while (piVar15 != (int *)0x0);
                  }
                }
              }
              goto LAB_0c875a7a;
            }
          }
          iVar4 = unaff_r10[0x2b];
          if ((uVar11 - 1 & uVar11) == 0) {
            uVar17 = uVar17 & uVar11 - 1;
LAB_0c875ad2:
            iVar8 = uVar17 << 2;
            unaff_r7[6] = iVar8;
            goto LAB_0c87560a;
          }
          if (uVar17 < uVar11) goto LAB_0c875ad2;
          iVar8 = (uVar17 - uVar11 * (uVar17 / uVar11)) * 4;
          unaff_r7[6] = iVar8;
          piVar22 = *(int **)(iVar4 + iVar8);
        }
        if (piVar22 == (int *)0x0) {
          iVar8 = unaff_r10[0x2d];
          unaff_r10[0x2d] = (int)piVar5;
          *piVar5 = iVar8;
          *(int **)(iVar4 + unaff_r7[6]) = unaff_r10 + 0x2d;
          if (*piVar5 != 0) {
            uVar17 = *(uint *)(*piVar5 + 4);
            if ((uVar11 & uVar11 - 1) == 0) {
              uVar17 = uVar17 & uVar11 - 1;
            }
            else if (uVar11 <= uVar17) {
              uVar17 = uVar17 - uVar11 * (uVar17 / uVar11);
            }
            *(int **)(unaff_r10[0x2b] + uVar17 * 4) = piVar5;
          }
        }
        else {
          *piVar5 = *piVar22;
          *piVar22 = (int)piVar5;
        }
        unaff_r10[0x2e] = unaff_r10[0x2e] + 1;
        iVar4 = unaff_r7[5];
        piVar22 = piVar5;
joined_r0x0c87589a:
        if (iVar4 == 0) {
          puVar19 = (undefined4 *)unaff_r10[0x31];
          puVar29 = (undefined4 *)unaff_r10[0x32];
          if (puVar19 != puVar29) goto LAB_0c875638;
LAB_0c8758bc:
          piVar5 = piVar22 + 5;
          puVar27 = (undefined4 *)unaff_r10[0x30];
          uVar11 = (int)puVar19 - (int)puVar27;
          uVar17 = (int)uVar11 >> 2;
          if (0x3fffffff < uVar17 + 1) goto LAB_0c875ec6;
          if (uVar11 < 0x7ffffff9) {
            if (uVar17 * 2 < uVar17 + 1) {
              iVar4 = uVar11 + 4;
              goto LAB_0c8758e8;
            }
            if ((uVar17 & 0x7fffffff) != 0) {
              iVar4 = uVar17 << 3;
              goto LAB_0c8758e8;
            }
            iVar8 = 0;
            iVar4 = 0;
          }
          else {
            iVar4 = -4;
LAB_0c8758e8:
            iVar8 = FUN_0c689664(iVar4);
            puVar27 = (undefined4 *)unaff_r10[0x30];
            puVar19 = (undefined4 *)unaff_r10[0x31];
            puVar29 = (undefined4 *)unaff_r10[0x32];
            iVar4 = iVar4 + iVar8;
          }
          puVar30 = (undefined4 *)(iVar8 + uVar11);
          if (puVar30 != (undefined4 *)0x0) {
            *(int **)(iVar8 + uVar11) = piVar5;
          }
          puVar28 = puVar30 + 1;
          puVar14 = puVar19;
          puVar26 = puVar30;
          if (puVar19 != puVar27) {
            do {
              puVar14 = puVar14 + -1;
              puVar26[-1] = *puVar14;
              puVar26 = puVar26 + -1;
            } while (puVar14 != puVar27);
            puVar30 = (undefined4 *)
                      ((int)puVar30 + ~((int)puVar19 + (-4 - (int)puVar27) & 0xfffffffcU ^ 3));
          }
          unaff_r10[0x30] = (int)puVar30;
          unaff_r10[0x31] = (int)puVar28;
          unaff_r10[0x32] = iVar4;
          if (puVar27 != (undefined4 *)0x0) {
            FUN_0c688864(puVar27,(int)puVar29 - (int)puVar27);
          }
        }
        else {
          FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
          puVar19 = (undefined4 *)unaff_r10[0x31];
          puVar29 = (undefined4 *)unaff_r10[0x32];
          if (puVar19 == puVar29) goto LAB_0c8758bc;
LAB_0c875638:
          if (puVar19 != (undefined4 *)0x0) {
            *puVar19 = piVar22 + 5;
          }
          unaff_r10[0x31] = (int)(puVar19 + 1);
        }
        FUN_0c15daf8(piVar22 + 5,unaff_r7[8]);
        puVar19 = *(undefined4 **)unaff_r7[7];
        if (puVar19 != (undefined4 *)0x0) {
          iVar4 = piVar25[0x14];
          if (iVar4 != 0) {
            if ((int)((uint)*(byte *)(iVar4 + 0x34) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(iVar4 + 0x3c),*(uint *)(iVar4 + 0x34) & 0xfffffffe);
            }
            FUN_0c688864(iVar4,0x58);
          }
          puVar29 = (undefined4 *)FUN_0c689664(0x58);
          puVar27 = (undefined4 *)0x34;
          if (puVar29 != (undefined4 *)0x0) {
            *puVar29 = 0;
            puVar29[6] = 0x3f800000;
            puVar29[7] = 0x3f800000;
            puVar29[8] = 0x3f800000;
            puVar29[1] = 0;
            *(undefined1 *)(puVar29 + 2) = 0;
            puVar29[3] = 0;
            *(undefined1 *)(puVar29 + 4) = 0;
            puVar29[5] = 0;
            *(undefined2 *)(unaff_r7 + 10) = 0;
            *(undefined1 *)((int)unaff_r7 + 0x2a) = 0;
            puVar29[9] = unaff_s16;
            puVar29[10] = unaff_s16;
            puVar29[0xb] = unaff_s16;
            uVar6 = FUN_0c9718a4(unaff_r7[10]);
            puVar29[0xd] = 0;
            puVar29[0xe] = 0;
            puVar29[0x11] = 0;
            puVar29[0x12] = 0;
            puVar29[0x13] = 0;
            puVar29[0x14] = 0;
            puVar29[0x10] = 0x3f800000;
            puVar29[0xc] = uVar6;
            puVar29[0xf] = 0;
            puVar29[0x15] = 0;
            puVar27 = puVar29 + 0xd;
          }
          piVar25[0x14] = (int)puVar29;
          *puVar29 = *puVar19;
          uVar6 = puVar19[2];
          uVar13 = puVar19[3];
          uVar21 = puVar19[4];
          puVar29[1] = puVar19[1];
          puVar29[2] = uVar6;
          puVar29[3] = uVar13;
          puVar29[4] = uVar21;
          uVar6 = puVar19[6];
          uVar13 = puVar19[7];
          uVar21 = puVar19[8];
          puVar29[5] = puVar19[5];
          puVar29[6] = uVar6;
          puVar29[7] = uVar13;
          puVar29[8] = uVar21;
          uVar6 = puVar19[10];
          uVar13 = puVar19[0xb];
          puVar29[9] = puVar19[9];
          puVar29[10] = uVar6;
          puVar29[0xb] = uVar13;
          puVar29[0xc] = puVar19[0xc];
          FUN_0c15daf8(puVar27,puVar19 + 0xd);
          puVar29[0x10] = puVar19[0x10];
          puVar29[0x11] = puVar19[0x11];
          puVar29[0x12] = puVar19[0x12];
          puVar29[0x13] = puVar19[0x13];
          puVar29[0x14] = puVar19[0x14];
          puVar29[0x15] = puVar19[0x15];
          puVar19 = *(undefined4 **)unaff_r7[7];
        }
        iVar4 = piVar25[0x15];
        if (iVar4 != 0) {
          if ((int)((uint)*(byte *)(iVar4 + 0x34) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar4 + 0x3c),*(uint *)(iVar4 + 0x34) & 0xfffffffe);
          }
          FUN_0c688864(iVar4,0x58);
        }
        puVar29 = (undefined4 *)FUN_0c689664(0x58);
        puVar27 = (undefined4 *)0x34;
        if (puVar29 != (undefined4 *)0x0) {
          *puVar29 = 0;
          puVar29[6] = 0x3f800000;
          puVar29[7] = 0x3f800000;
          puVar29[8] = 0x3f800000;
          puVar29[1] = 0;
          *(undefined1 *)(puVar29 + 2) = 0;
          puVar29[3] = 0;
          *(undefined1 *)(puVar29 + 4) = 0;
          puVar29[5] = 0;
          *(undefined2 *)(unaff_r7 + 0xb) = 0;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
          puVar29[9] = unaff_s16;
          puVar29[10] = unaff_s16;
          puVar29[0xb] = unaff_s16;
          uVar6 = FUN_0c9718a4(unaff_r7[0xb]);
          puVar29[0xd] = 0;
          puVar29[0xe] = 0;
          puVar29[0x11] = 0;
          puVar29[0x12] = 0;
          puVar29[0x13] = 0;
          puVar29[0x14] = 0;
          puVar29[0x10] = 0x3f800000;
          puVar29[0xc] = uVar6;
          puVar29[0xf] = 0;
          puVar29[0x15] = 0;
          puVar27 = puVar29 + 0xd;
        }
        piVar25[0x15] = (int)puVar29;
        *puVar29 = puVar19[0x16];
        uVar6 = puVar19[0x18];
        uVar13 = puVar19[0x19];
        uVar21 = puVar19[0x1a];
        puVar29[1] = puVar19[0x17];
        puVar29[2] = uVar6;
        puVar29[3] = uVar13;
        puVar29[4] = uVar21;
        uVar6 = puVar19[0x1c];
        uVar13 = puVar19[0x1d];
        uVar21 = puVar19[0x1e];
        puVar29[5] = puVar19[0x1b];
        puVar29[6] = uVar6;
        puVar29[7] = uVar13;
        puVar29[8] = uVar21;
        uVar6 = puVar19[0x20];
        uVar13 = puVar19[0x21];
        puVar29[9] = puVar19[0x1f];
        puVar29[10] = uVar6;
        puVar29[0xb] = uVar13;
        puVar29[0xc] = puVar19[0x22];
        puVar27 = (undefined4 *)FUN_0c15daf8(puVar27,puVar19 + 0x23);
        puVar29[0x10] = puVar19[0x26];
        iVar4 = *unaff_r10;
        puVar29[0x11] = puVar19[0x27];
        puVar29[0x12] = puVar19[0x28];
        puVar29[0x13] = puVar19[0x29];
        puVar29[0x14] = puVar19[0x2a];
        puVar29[0x15] = puVar19[0x2b];
        piVar25[0x13] = iVar4;
        while( true ) {
          iVar4 = unaff_r7[8];
          unaff_r7[9] = unaff_r7[9] + 0xc;
          unaff_r7[8] = iVar4 + 0xc;
          if (unaff_r7[3] == iVar4 + 0xc) {
            puVar23 = (uint *)unaff_r7[0xc];
            if (puVar23 != (uint *)0x0) {
              puVar24 = (uint *)unaff_r7[0xd];
              if (puVar23 != puVar24) {
                do {
                  puVar1 = puVar24 + -3;
                  if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
                    FUN_0c688864(puVar24[-1],*puVar1 & 0xfffffffe);
                  }
                  puVar24 = puVar1;
                } while (puVar23 != puVar1);
                puVar24 = (uint *)unaff_r7[0xc];
              }
              unaff_r7[0xd] = (int)puVar23;
              puVar27 = (undefined4 *)FUN_0c688864(puVar24,unaff_r7[0xe] - (int)puVar24);
            }
            return puVar27;
          }
          iVar8 = unaff_r7[9];
          iVar4 = iVar8;
          if ((int)((uint)*(byte *)(iVar8 + -1) << 0x1f) < 0) {
            iVar4 = *(int *)(iVar8 + 7);
          }
          pcVar16 = *(code **)(*(int *)*unaff_r10 + 0x3c);
          uVar6 = unaff_r10[1];
          if (pcVar16 == (code *)&UNK_0c92fdd5) {
            iVar12 = ((int *)*unaff_r10)[0x12];
          }
          else {
            unaff_r7[7] = iVar4;
            iVar12 = (*pcVar16)();
            iVar4 = unaff_r7[7];
          }
          iVar4 = FUN_0c8aa190(uVar6,iVar4,iVar12);
          unaff_r7[7] = iVar4;
          if (iVar4 != 0) break;
          if ((int)((uint)*(byte *)(unaff_r7[9] + -1) << 0x1f) < 0) {
            iVar8 = *(int *)(unaff_r7[9] + 7);
          }
          puVar27 = (undefined4 *)FUN_0c9089b4(1,0x2cca6660,0x2cca6638,iVar8);
        }
        iVar4 = unaff_r7[9];
        piVar5 = unaff_r7 + 0xf;
        bVar2 = *(byte *)(iVar4 + -1);
        unaff_r7[0xf] = 0;
        unaff_r7[0x10] = 0;
        unaff_r7[0x11] = 0;
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          piVar25 = *(int **)(iVar4 + 3);
          uVar11 = *(uint *)(iVar4 + 7);
          if (piVar25 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x22) = (char)((int)piVar25 << 1);
            iVar4 = (int)unaff_r7 + 0x89;
          }
          else {
            if ((int *)0xffffffef < piVar25) {
LAB_0c875ec6:
              uVar35 = heapcheck();
              puVar19 = (undefined4 *)uVar35;
              *puVar19 = 0;
              puVar19[1] = 0;
              puVar19[2] = 0;
              piVar22 = *(int **)((int)((ulonglong)uVar35 >> 0x20) + 0xb4);
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  iVar4 = (uint)*(byte *)(piVar22 + 2) << 0x1f;
                  if (iVar4 < 0) {
                    FUN_0c15d1c0(puVar19,piVar22[4],piVar22[3],iVar4,piVar5,piVar25,uVar11);
                    piVar22 = (int *)*piVar22;
                  }
                  else {
                    FUN_0c15d1c0(puVar19,(int)piVar22 + 9,*(byte *)(piVar22 + 2) >> 1,iVar4,piVar5,
                                 piVar25,uVar11);
                    piVar22 = (int *)*piVar22;
                  }
                  if (piVar22 == (int *)0x0) break;
                  FUN_0c15dc40(puVar19,0x2cc2b850);
                }
              }
              return puVar19;
            }
            iVar4 = FUN_0c689664((uint)(piVar25 + 4) & 0xfffffff0);
            unaff_r7[0x22] = (uint)(piVar25 + 4) & 0xfffffff0 | 1;
            unaff_r7[0x23] = (int)piVar25;
            unaff_r7[0x24] = iVar4;
          }
          func_0x0c4c7d80(iVar4,uVar11,(char *)((int)piVar25 + 1));
        }
        else {
          iVar8 = *(int *)(iVar4 + 3);
          iVar12 = *(int *)(iVar4 + 7);
          unaff_r7[0x22] = *(int *)(iVar4 + -1);
          unaff_r7[0x23] = iVar8;
          unaff_r7[0x24] = iVar12;
        }
        unaff_r7[0x28] = 0;
        unaff_r7[0x29] = 0;
        unaff_r7[0x34] = 0;
        unaff_r7[0x35] = 0;
        unaff_r7[0x36] = 0;
        unaff_r7[0x37] = 0;
        *(undefined2 *)(unaff_r7 + 0x30) = 0;
        *(undefined1 *)(unaff_r7 + 0x32) = 0;
        *(undefined2 *)(unaff_r7 + 0x33) = 0;
        bVar2 = *(byte *)(unaff_r7 + 0x22);
        unaff_r7[0x2a] = 1;
        *(undefined1 *)(unaff_r7 + 0x2b) = 1;
        unaff_r7[0x31] = 1;
        unaff_r7[0x2c] = unaff_s16;
        unaff_r7[0x2d] = unaff_s16;
        unaff_r7[0x2e] = unaff_s16;
        unaff_r7[0x2f] = unaff_s16;
        unaff_r7[0x25] = *piVar5;
        unaff_r7[0x26] = unaff_r7[0x10];
        unaff_r7[0x27] = unaff_r7[0x11];
        if ((bVar2 & 1) == 0) {
          uVar11 = (uint)(bVar2 >> 1);
          param_1 = (byte *)((int)unaff_r7 + 0x89);
        }
        else {
          uVar11 = unaff_r7[0x23];
          param_1 = (byte *)unaff_r7[0x24];
        }
        unaff_r7[5] = bVar2 & 1;
        param_2 = param_1;
        param_4 = uVar11;
        unaff_r8 = uVar11;
      } while (uVar11 < 4);
      pbVar3 = param_1 + (uVar11 - 4 & 0xfffffffc) + 4;
      pbVar10 = param_1;
    }
    param_3 = pbVar10 + 4;
    param_4 = unaff_r11 * uVar11;
    unaff_r4 = unaff_r11 * *(int *)pbVar10 ^ (uint)(unaff_r11 * *(int *)pbVar10) >> 0x18;
    param_1 = pbVar3;
  } while( true );
code_r0x0c875a3e:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(unaff_r10[0x2b] + uVar11 * 4);
  **(undefined4 **)(unaff_r10[0x2b] + uVar11 * 4) = piVar15;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c875a2c;
code_r0x0c875d08:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(unaff_r10[0x2b] + uVar34 * 4);
  **(undefined4 **)(unaff_r10[0x2b] + uVar34 * 4) = piVar15;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c875cfa;
}


