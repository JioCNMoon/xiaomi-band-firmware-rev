// FUN_0c3f013c @ 0xc3f013c  (thumb)

int * FUN_0c3f013c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  uint uStack_48;
  int *piStack_44;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    piVar3 = (int *)*(int *)(param_1 + 0xec);
    while (piVar3 != (int *)0x0) {
      iVar16 = *piVar3;
      FUN_0c9c1eac(piVar3,0x38);
      piVar3 = (int *)iVar16;
    }
    iVar8 = 0;
    iVar16 = *(int *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xec) = 0;
    if (iVar16 != 0) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar8 * 4) = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar16);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar2 << 1));
    iVar16 = (int)&uStack_3c + 1;
    if (uVar2 == 0) goto LAB_0c3f01ac;
  }
  else {
    uVar19 = uVar2 + 0x10 & 0xfffffff0;
    iVar16 = FUN_0c9c1e5c(uVar19);
    uStack_3c = uVar19 | 1;
    uStack_38 = uVar2;
    iStack_34 = iVar16;
  }
  iVar16 = func_0x0c595e30(iVar16,param_2,uVar2);
LAB_0c3f01ac:
  *(undefined1 *)(iVar16 + uVar2) = 0;
  piVar3 = (int *)FUN_0c3f50dc(&uStack_3c);
  piStack_44 = piVar3;
  if ((int)(uStack_3c << 0x1f) < 0) {
    piVar3 = (int *)FUN_0c9c1eac(iStack_34,uStack_3c & 0xfffffffe);
  }
  uVar2 = 0;
  do {
    uVar19 = 1 << (uVar2 & 0xff);
    if ((uVar19 & (uint)piStack_44) != 0) {
      uVar5 = *(uint *)(param_1 + 0xe8);
      if (uVar5 == 0) {
        iVar16 = 0;
      }
      else {
        piVar3 = (int *)(uVar5 - 1);
        if ((uVar5 & (uint)piVar3) == 0) {
          uVar14 = uVar19 & (uint)piVar3;
        }
        else {
          uVar14 = uVar19;
          if (uVar5 <= uVar19) {
            uVar14 = uVar19 - uVar5 * (uVar19 / uVar5);
          }
        }
        iVar16 = uVar14 << 2;
        puVar9 = *(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar14 * 4);
        if ((puVar9 != (undefined4 *)0x0) && (piVar17 = (int *)*puVar9, piVar17 != (int *)0x0)) {
          if ((uVar5 & (uint)piVar3) == 0) {
            do {
              while (uVar19 != piVar17[1]) {
                if ((uVar14 != (piVar17[1] & (uint)piVar3)) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c3f0336;
              }
              piVar15 = piVar17 + 2;
              if (uVar19 == piVar17[2]) goto LAB_0c3f0240;
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
          else {
            do {
              uVar10 = piVar17[1];
              if (uVar19 == uVar10) {
                piVar15 = piVar17 + 2;
                if (uVar19 == piVar17[2]) goto LAB_0c3f0240;
              }
              else {
                if (uVar5 <= uVar10) {
                  piVar3 = (int *)(uVar10 / uVar5);
                  uVar10 = uVar10 - uVar5 * (int)piVar3;
                }
                if (uVar14 != uVar10) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
      }
LAB_0c3f0336:
      uStack_48 = uVar5;
      piVar17 = (int *)FUN_0c9c1e5c(0x38);
      piVar15 = piVar17 + 2;
      if (piVar15 != (int *)0x0) {
        piVar17[2] = uVar19;
        *(undefined1 *)(piVar17 + 6) = 1;
        piVar17[7] = 0;
        piVar17[8] = 0;
        piVar17[9] = 0;
        piVar17[10] = 0;
        piVar17[3] = 0;
        piVar17[4] = 0;
        piVar17[0xc] = 1;
        piVar17[5] = 0;
        *(undefined2 *)(piVar17 + 0xb) = 0;
        *(undefined1 *)(piVar17 + 0xd) = 0;
      }
      fVar23 = *(float *)(param_1 + 0xf4);
      fVar25 = (float)(*(int *)(param_1 + 0xf0) + 1);
      fVar24 = (float)uStack_48 * fVar23;
      piVar17[1] = uVar19;
      *piVar17 = 0;
      if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
        if (uStack_48 == 0) {
          uVar5 = 1;
          goto LAB_0c3f048a;
        }
        piVar3 = *(int **)(param_1 + 0xe4);
        uVar5 = uStack_48;
LAB_0c3f03b2:
        piVar6 = *(int **)((int)piVar3 + iVar16);
        if (piVar6 != (int *)0x0) goto LAB_0c3f03bc;
LAB_0c3f05c6:
        iVar8 = *(int *)(param_1 + 0xec);
        *(undefined4 *)(param_1 + 0xec) = piVar17;
        *piVar17 = iVar8;
        *(undefined4 **)((int)piVar3 + iVar16) = (undefined4 *)(param_1 + 0xec);
        if (*piVar17 != 0) {
          uVar14 = *(uint *)(*piVar17 + 4);
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar14 = uVar14 & uVar5 - 1;
          }
          else if (uVar5 <= uVar14) {
            uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
          }
          *(int **)(*(int *)(param_1 + 0xe4) + uVar14 * 4) = piVar17;
        }
      }
      else {
        uVar5 = uStack_48 * 2;
        if (uStack_48 < 3) {
          uVar5 = uVar5 + 1;
        }
        else if ((uStack_48 - 1 & uStack_48) != 0) {
          uVar5 = uVar5 + 1;
        }
LAB_0c3f048a:
        fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
        uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar14 < uVar5) {
          uVar14 = uVar5;
        }
        if (uVar14 != 1) {
          uVar10 = uVar14 - 1;
          if ((uVar10 & uVar14) != 0) {
            uVar14 = FUN_0c9b1a94(uVar14);
          }
          uVar5 = *(uint *)(param_1 + 0xe8);
          if (uVar5 < uVar14) {
            if (0x3fffffff < uVar14) goto LAB_0c3f094e;
            puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar14 << 2);
            iVar16 = *(int *)(param_1 + 0xe4);
            *(undefined4 **)(param_1 + 0xe4) = puVar9;
            if (iVar16 != 0) goto LAB_0c3f04d8;
LAB_0c3f04e6:
            uVar5 = 0;
            *(uint *)(param_1 + 0xe8) = uVar14;
            *puVar9 = 0;
            if (uVar14 != 1) {
              puVar9 = *(undefined4 **)(param_1 + 0xe4);
              goto LAB_0c3f04fa;
            }
            piVar3 = *(int **)(param_1 + 0xec);
            if (piVar3 != (int *)0x0) {
              uVar10 = piVar3[1];
              goto LAB_0c3f07b6;
            }
            goto LAB_0c3f059a;
          }
LAB_0c3f0602:
          uVar10 = uVar14;
          if (uVar5 <= uVar10) goto LAB_0c3f059e;
          fVar23 = (float)FPRoundInt((float)*(uint *)(param_1 + 0xf0) / *(float *)(param_1 + 0xf4),
                                     0x20,1,0);
          uVar14 = (uint)(0.0 < fVar23) * (int)fVar23;
          if ((2 < uVar5) && ((uVar5 - 1 & uVar5) == 0)) {
            if (1 < uVar14) {
              uVar14 = 1 << (0x20U - LZCOUNT(uVar14 - 1) & 0xff);
              if (uVar10 < uVar14) goto LAB_0c3f079e;
              goto LAB_0c3f064c;
            }
            if (uVar14 <= uVar10) goto LAB_0c3f084a;
            uVar10 = 1;
LAB_0c3f0654:
            uStack_48 = uVar10;
            puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar10 * 4);
            iVar16 = *(int *)(param_1 + 0xe4);
            *(undefined4 **)(param_1 + 0xe4) = puVar9;
            if (iVar16 == 0) {
              *(uint *)(param_1 + 0xe8) = uStack_48;
            }
            else {
              FUN_0c9c1eac(iVar16,*(int *)(param_1 + 0xe8) << 2);
              puVar9 = *(undefined4 **)(param_1 + 0xe4);
              *(uint *)(param_1 + 0xe8) = uStack_48;
            }
            *puVar9 = 0;
            if (uStack_48 == 1) {
              piVar3 = *(int **)(param_1 + 0xec);
              if (piVar3 != (int *)0x0) {
                uVar5 = piVar3[1];
                uVar14 = 0;
                goto LAB_0c3f08e0;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while (uVar10 * 4 != iVar16);
              piVar3 = *(int **)(param_1 + 0xec);
              if (piVar3 != (int *)0x0) {
                uVar14 = uStack_48 - 1;
                uVar5 = piVar3[1];
                if ((uVar14 & uStack_48) != 0) {
                  if (uStack_48 <= uVar5) {
                    uVar5 = uVar5 - uStack_48 * (uVar5 / uStack_48);
                  }
                  *(int *)(*(int *)(param_1 + 0xe4) + uVar5 * 4) = param_1 + 0xec;
                  piVar6 = (int *)*piVar3;
joined_r0x0c3f06da:
                  if (piVar6 != (int *)0x0) {
                    do {
                      piVar22 = piVar6;
                      uVar14 = piVar22[1];
                      if (uStack_48 <= uVar14) {
                        uVar14 = uVar14 - uStack_48 * (uVar14 / uStack_48);
                      }
                      if (uVar14 != uVar5) {
                        if (*(int *)(*(int *)(param_1 + 0xe4) + uVar14 * 4) != 0)
                        goto code_r0x0c3f06f2;
                        *(int **)(*(int *)(param_1 + 0xe4) + uVar14 * 4) = piVar3;
                      }
                      piVar6 = (int *)*piVar22;
                      piVar3 = piVar22;
                      uVar5 = uVar14;
                      if ((int *)*piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3f059a;
                }
LAB_0c3f08e0:
                *(int *)(*(int *)(param_1 + 0xe4) + (uVar5 & uVar14) * 4) = param_1 + 0xec;
                uVar5 = uVar5 & uVar14;
                piVar6 = (int *)*piVar3;
                while (piVar22 = piVar6, piVar22 != (int *)0x0) {
                  uVar10 = uVar14 & piVar22[1];
                  if (uVar10 != uVar5) {
                    if (*(int *)(*(int *)(param_1 + 0xe4) + uVar10 * 4) == 0) {
                      *(int **)(*(int *)(param_1 + 0xe4) + uVar10 * 4) = piVar3;
                    }
                    else {
                      *piVar3 = *piVar22;
                      *piVar22 = **(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar10 * 4);
                      **(int **)(*(int *)(param_1 + 0xe4) + uVar10 * 4) = (int)piVar22;
                      uVar10 = uVar5;
                      piVar22 = piVar3;
                    }
                  }
                  uVar5 = uVar10;
                  piVar3 = piVar22;
                  piVar6 = (int *)*piVar22;
                }
              }
            }
            goto LAB_0c3f059a;
          }
          uStack_48 = uVar5;
          uVar14 = FUN_0c9b1a94();
          uVar5 = uStack_48;
          if (uVar10 < uVar14) {
LAB_0c3f079e:
            uVar10 = uVar14;
            if (uVar5 <= uVar14) goto LAB_0c3f059a;
LAB_0c3f064c:
            if (0x3fffffff < uVar10) goto LAB_0c3f094e;
            goto LAB_0c3f0654;
          }
LAB_0c3f084a:
          if (uVar10 != 0) goto LAB_0c3f064c;
          iVar16 = *(int *)(param_1 + 0xe4);
          *(undefined4 *)(param_1 + 0xe4) = 0;
          if (iVar16 == 0) {
            *(undefined4 *)(param_1 + 0xe8) = 0;
            piVar3 = (int *)0x0;
          }
          else {
            FUN_0c9c1eac(iVar16,*(int *)(param_1 + 0xe8) << 2);
            piVar3 = *(int **)(param_1 + 0xe4);
            *(undefined4 *)(param_1 + 0xe8) = 0;
          }
          uVar5 = 0;
          uVar14 = uVar19;
LAB_0c3f074a:
          iVar16 = uVar14 << 2;
          goto LAB_0c3f03b2;
        }
        uVar5 = *(uint *)(param_1 + 0xe8);
        if (1 < uVar5) {
          uVar14 = 2;
          goto LAB_0c3f0602;
        }
        puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar16 = *(int *)(param_1 + 0xe4);
        *(undefined4 **)(param_1 + 0xe4) = puVar9;
        if (iVar16 != 0) {
          uVar14 = 2;
LAB_0c3f04d8:
          FUN_0c9c1eac(iVar16,*(int *)(param_1 + 0xe8) << 2);
          puVar9 = *(undefined4 **)(param_1 + 0xe4);
          goto LAB_0c3f04e6;
        }
        *puVar9 = 0;
        uVar14 = 2;
        *(undefined4 *)(param_1 + 0xe8) = 2;
LAB_0c3f04fa:
        iVar16 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar9 + iVar16) = 0;
          iVar16 = iVar16 + 4;
          if (uVar14 * 4 == iVar16) break;
          puVar9 = *(undefined4 **)(param_1 + 0xe4);
        }
        piVar3 = *(int **)(param_1 + 0xec);
        if (piVar3 != (int *)0x0) {
          uVar5 = uVar14 - 1;
          uVar10 = piVar3[1];
          if ((uVar5 & uVar14) != 0) {
            if (uVar14 <= uVar10) {
              uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
            }
            *(int *)(*(int *)(param_1 + 0xe4) + uVar10 * 4) = param_1 + 0xec;
            piVar6 = (int *)*piVar3;
joined_r0x0c3f0546:
            if (piVar6 != (int *)0x0) {
              do {
                piVar22 = piVar6;
                uVar5 = piVar22[1];
                if (uVar14 <= uVar5) {
                  uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
                }
                if (uVar5 != uVar10) {
                  if (*(int *)(*(int *)(param_1 + 0xe4) + uVar5 * 4) != 0) goto code_r0x0c3f055c;
                  *(int **)(*(int *)(param_1 + 0xe4) + uVar5 * 4) = piVar3;
                }
                piVar6 = (int *)*piVar22;
                uVar10 = uVar5;
                piVar3 = piVar22;
                if ((int *)*piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3f059a;
          }
LAB_0c3f07b6:
          uVar10 = uVar5 & uVar10;
          *(int *)(*(int *)(param_1 + 0xe4) + uVar10 * 4) = param_1 + 0xec;
          piVar6 = (int *)*piVar3;
          while (piVar22 = piVar6, piVar22 != (int *)0x0) {
            uVar14 = piVar22[1] & uVar5;
            if (uVar14 != uVar10) {
              if (*(int *)(*(int *)(param_1 + 0xe4) + uVar14 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0xe4) + uVar14 * 4) = piVar3;
              }
              else {
                *piVar3 = *piVar22;
                *piVar22 = **(int **)(*(int *)(param_1 + 0xe4) + uVar14 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar14 * 4) = piVar22;
                piVar22 = piVar3;
                uVar14 = uVar10;
              }
            }
            piVar3 = piVar22;
            uVar10 = uVar14;
            piVar6 = (int *)*piVar22;
          }
        }
LAB_0c3f059a:
        uVar5 = *(uint *)(param_1 + 0xe8);
LAB_0c3f059e:
        piVar3 = *(int **)(param_1 + 0xe4);
        if ((uVar5 - 1 & uVar5) == 0) {
          uVar14 = uVar19 & uVar5 - 1;
          goto LAB_0c3f074a;
        }
        if (uVar5 <= uVar19) {
          iVar16 = (uVar19 - uVar5 * (uVar19 / uVar5)) * 4;
          goto LAB_0c3f03b2;
        }
        iVar16 = 4 << (uVar2 & 0xff);
        piVar6 = *(int **)((int)piVar3 + iVar16);
        if (piVar6 == (int *)0x0) goto LAB_0c3f05c6;
LAB_0c3f03bc:
        *piVar17 = *piVar6;
        *piVar6 = (int)piVar17;
      }
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
LAB_0c3f0240:
      piVar17 = piVar17 + 3;
      piVar15[1] = (int)piStack_44;
      piVar6 = *(int **)(param_1 + 0xfc);
      piVar22 = *(int **)(param_1 + 0x100);
      if (piVar6 < piVar22) {
        if (piVar6 != (int *)0x0) {
          *piVar6 = (int)piVar17;
        }
        *(int **)(param_1 + 0xfc) = piVar6 + 1;
      }
      else {
        piVar3 = *(int **)(param_1 + 0xf8);
        iVar16 = (int)piVar6 - (int)piVar3;
        uVar10 = iVar16 >> 2;
        if (0x3fffffff < uVar10 + 1) {
LAB_0c3f094e:
          uVar4 = 0xc3f0953;
          uVar26 = FUN_0ca47fd4();
          piVar3 = (int *)uVar26;
          piVar15 = *(int **)((int)((ulonglong)uVar26 >> 0x20) + 0xec);
          if (piVar15 != (int *)0x0) {
            uVar2 = 0;
            do {
              puVar1 = (uint *)(piVar15 + 2);
              piVar15 = (int *)*piVar15;
              uVar2 = uVar2 | *puVar1;
            } while (piVar15 != (int *)0x0);
            FUN_0c3f525c(piVar3,uVar2,*puVar1,0,uVar10,piVar17,&uStack_48,uVar4);
            return piVar3;
          }
          FUN_0c3f525c(piVar3,0);
          return piVar3;
        }
        uVar5 = (int)piVar22 - (int)piVar3 >> 2;
        if ((uint)((int)piVar22 - (int)piVar3) < 0x7ffffff9) {
          if (uVar5 * 2 < uVar10 + 1) {
            iVar8 = iVar16 + 4;
            goto LAB_0c3f040e;
          }
          if ((uVar5 & 0x7fffffff) != 0) {
            iVar8 = uVar5 << 3;
            goto LAB_0c3f040e;
          }
          iVar8 = 0;
          iVar11 = 0;
        }
        else {
          iVar8 = -4;
LAB_0c3f040e:
          iVar11 = FUN_0c9c1e5c(iVar8);
          piVar3 = *(int **)(param_1 + 0xf8);
          piVar6 = *(int **)(param_1 + 0xfc);
          piVar22 = *(int **)(param_1 + 0x100);
          iVar8 = iVar11 + iVar8;
        }
        piVar20 = (int *)(iVar11 + iVar16);
        if (piVar20 != (int *)0x0) {
          *(int **)(iVar11 + iVar16) = piVar17;
        }
        piVar21 = piVar20 + 1;
        piVar17 = piVar6;
        piVar18 = piVar20;
        if (piVar6 != piVar3) {
          do {
            piVar13 = piVar17;
            piVar17 = piVar13 + -1;
            piVar18[-1] = *piVar17;
            piVar18 = piVar18 + -1;
          } while (piVar3 != piVar17);
          piVar20 = (int *)((int)piVar20 + ~((int)piVar6 - (int)piVar13 & 0xfffffffcU ^ 3));
          uStack_48 = uVar19;
        }
        *(int **)(param_1 + 0xf8) = piVar20;
        *(int **)(param_1 + 0xfc) = piVar21;
        *(int *)(param_1 + 0x100) = iVar8;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_0c9c1eac(piVar3,(int)piVar22 - (int)piVar3);
        }
      }
      iVar16 = *(int *)(param_1 + 0x108);
      if (iVar16 != *(int *)(param_1 + 0x104)) {
        piVar3 = piVar15 + 4;
        iVar8 = *(int *)(param_1 + 0x104);
        do {
          iVar11 = iVar8 + 0x2c;
          if ((uVar19 & *(uint *)(iVar8 + 0x28)) != 0) {
            *(int **)(iVar8 + 0xc) = piVar3;
          }
          iVar8 = iVar11;
        } while (iVar16 != iVar11);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x18) {
      iVar16 = *(int *)(param_1 + 0xf8);
      if (*(int *)(param_1 + 0xfc) != iVar16) {
        iVar8 = 0;
        uVar2 = 0;
        do {
          puVar9 = *(undefined4 **)(param_1 + 0x110);
          if (*(undefined4 **)(param_1 + 0x114) != puVar9) {
            if (uVar2 < (uint)((int)*(undefined4 **)(param_1 + 0x114) - (int)puVar9 >> 2)) {
              puVar9 = (undefined4 *)((int)puVar9 + iVar8);
            }
            *(undefined4 *)(*(int *)(iVar16 + iVar8) + 8) = *puVar9;
            iVar16 = *(int *)(param_1 + 0xf8);
          }
          puVar9 = *(undefined4 **)(param_1 + 0x11c);
          if (*(undefined4 **)(param_1 + 0x120) != puVar9) {
            iVar16 = *(int *)(iVar16 + iVar8);
            if (uVar2 < (uint)((int)*(undefined4 **)(param_1 + 0x120) - (int)puVar9 >> 5)) {
              puVar9 = puVar9 + uVar2 * 8;
            }
            uVar4 = puVar9[1];
            uVar7 = puVar9[2];
            uVar12 = puVar9[3];
            *(undefined4 *)(iVar16 + 0xc) = *puVar9;
            *(undefined4 *)(iVar16 + 0x10) = uVar4;
            *(undefined4 *)(iVar16 + 0x14) = uVar7;
            *(undefined4 *)(iVar16 + 0x18) = uVar12;
            piVar3 = (int *)puVar9[4];
            uVar4 = puVar9[5];
            uVar7 = puVar9[6];
            uVar12 = puVar9[7];
            *(int **)(iVar16 + 0x1c) = piVar3;
            *(undefined4 *)(iVar16 + 0x20) = uVar4;
            *(undefined4 *)(iVar16 + 0x24) = uVar7;
            *(undefined4 *)(iVar16 + 0x28) = uVar12;
            iVar16 = *(int *)(param_1 + 0xf8);
          }
          puVar9 = *(undefined4 **)(param_1 + 0x128);
          if (*(undefined4 **)(param_1 + 300) != puVar9) {
            if (uVar2 < (uint)((int)*(undefined4 **)(param_1 + 300) - (int)puVar9 >> 2)) {
              puVar9 = (undefined4 *)((int)puVar9 + iVar8);
            }
            *(undefined4 *)(*(int *)(iVar16 + iVar8) + 4) = *puVar9;
            iVar16 = *(int *)(param_1 + 0xf8);
          }
          uVar2 = uVar2 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0xfc) - iVar16 >> 2));
      }
      return piVar3;
    }
  } while( true );
code_r0x0c3f06f2:
  *piVar3 = *piVar22;
  *piVar22 = **(int **)(*(int *)(param_1 + 0xe4) + uVar14 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar14 * 4) = piVar22;
  piVar6 = (int *)*piVar3;
  goto joined_r0x0c3f06da;
code_r0x0c3f055c:
  *piVar3 = *piVar22;
  *piVar22 = **(int **)(*(int *)(param_1 + 0xe4) + uVar5 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar5 * 4) = piVar22;
  piVar6 = (int *)*piVar3;
  goto joined_r0x0c3f0546;
}


