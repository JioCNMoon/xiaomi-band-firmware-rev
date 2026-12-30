// FUN_0c88e5a0 @ 0xc88e5a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c88e5a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r9;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 uStack_28;
  
  uVar11 = param_1[1];
  uVar9 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
  uVar9 = uVar9 ^ uVar9 >> 0xf;
  uStack_28 = param_4;
  if (uVar11 == 0) {
    piVar5 = (int *)FUN_0c689664(0xc);
    fVar20 = (float)param_1[4];
    fVar21 = fVar20 * _FUN_0c88e828;
    fVar22 = (float)(param_1[3] + 1);
    piVar5[1] = uVar9;
    piVar5[2] = param_2;
    *piVar5 = 0;
    uVar13 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      uVar13 = 1;
    }
    else {
LAB_0c88e6d4:
      uVar13 = uVar13 + 1;
    }
LAB_0c88e6d8:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar3 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar3 < uVar13) {
      uVar3 = uVar13;
    }
    if (uVar3 == 1) {
      uVar11 = param_1[1];
      if (1 < uVar11) {
        uVar3 = 2;
        uVar13 = 1;
        goto LAB_0c88e838;
      }
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar1 = *param_1;
      *param_1 = (int)puVar2;
      if (iVar1 != 0) {
        uVar3 = 2;
LAB_0c88e720:
        FUN_0c688864(iVar1,param_1[1] << 2);
        puVar2 = (undefined4 *)*param_1;
        goto LAB_0c88e72a;
      }
      uVar3 = 2;
      *puVar2 = 0;
      param_1[1] = 2;
LAB_0c88e73c:
      iVar1 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar1) = 0;
        iVar1 = iVar1 + 4;
        if (uVar3 * 4 == iVar1) break;
        puVar2 = (undefined4 *)*param_1;
      }
      piVar6 = (int *)param_1[2];
      if (piVar6 != (int *)0x0) {
        uVar11 = uVar3 - 1;
        uVar13 = piVar6[1];
        if ((uVar11 & uVar3) == 0) goto LAB_0c88e9b0;
        if (uVar3 <= uVar13) {
          uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
        }
        *(int **)(*param_1 + uVar13 * 4) = param_1 + 2;
LAB_0c88e780:
        piVar16 = piVar6;
        uVar11 = uVar13;
        piVar6 = (int *)*piVar16;
        if (piVar6 != (int *)0x0) {
          while( true ) {
            uVar13 = piVar6[1];
            if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar11 == uVar13) goto LAB_0c88e780;
            if (*(int *)(*param_1 + uVar13 * 4) == 0) break;
            *piVar16 = *piVar6;
            *piVar6 = **(int **)(*param_1 + uVar13 * 4);
            **(undefined4 **)(*param_1 + uVar13 * 4) = piVar6;
            piVar6 = (int *)*piVar16;
            if (piVar6 == (int *)0x0) goto LAB_0c88e7c6;
          }
          *(int **)(*param_1 + uVar13 * 4) = piVar16;
          goto LAB_0c88e780;
        }
      }
LAB_0c88e7c6:
      uVar11 = param_1[1];
    }
    else {
      uVar13 = uVar3 - 1;
      if ((uVar13 & uVar3) != 0) {
        uVar3 = FUN_0c14b6ec(uVar3);
      }
      uVar11 = param_1[1];
      if (uVar11 < uVar3) {
        if (0x3fffffff < uVar3) goto LAB_0c88eabe;
        puVar2 = (undefined4 *)FUN_0c689664(uVar3 << 2);
        iVar1 = *param_1;
        *param_1 = (int)puVar2;
        if (iVar1 != 0) goto LAB_0c88e720;
LAB_0c88e72a:
        uVar11 = 0;
        param_1[1] = uVar3;
        *puVar2 = 0;
        if (uVar3 != 1) {
          puVar2 = (undefined4 *)*param_1;
          goto LAB_0c88e73c;
        }
        piVar6 = (int *)param_1[2];
        if (piVar6 != (int *)0x0) {
          uVar13 = piVar6[1];
LAB_0c88e9b0:
          *(int **)(*param_1 + (uVar13 & uVar11) * 4) = param_1 + 2;
          uVar13 = uVar13 & uVar11;
          piVar16 = (int *)*piVar6;
          while (piVar17 = piVar16, piVar17 != (int *)0x0) {
            uVar3 = piVar17[1] & uVar11;
            if (uVar3 != uVar13) {
              if (*(int *)(*param_1 + uVar3 * 4) == 0) {
                *(int **)(*param_1 + uVar3 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar17;
                *piVar17 = **(undefined4 **)(*param_1 + uVar3 * 4);
                **(int **)(*param_1 + uVar3 * 4) = (int)piVar17;
                uVar3 = uVar13;
                piVar17 = piVar6;
              }
            }
            uVar13 = uVar3;
            piVar6 = piVar17;
            piVar16 = (int *)*piVar17;
          }
        }
        goto LAB_0c88e7c6;
      }
LAB_0c88e838:
      if (uVar3 < uVar11) {
        fVar20 = (float)FPRoundInt((float)(uint)param_1[3] / (float)param_1[4],0x20,1,0);
        uVar10 = (uint)(0.0 < fVar20) * (int)fVar20;
        unaff_r9 = uVar3;
        if ((uVar11 < 3) || (uVar13 = uVar11 - 1, (uVar13 & uVar11) != 0)) {
          uVar10 = FUN_0c14b6ec();
          if (uVar3 < uVar10) {
LAB_0c88e980:
            unaff_r9 = uVar10;
            if (uVar11 <= uVar10) goto LAB_0c88e7c6;
          }
          else {
LAB_0c88ea14:
            if (uVar3 == 0) {
              iVar1 = *param_1;
              *param_1 = 0;
              if (iVar1 != 0) {
                FUN_0c688864(iVar1,param_1[1] << 2);
                iVar1 = *param_1;
              }
              uVar11 = 0;
              param_1[1] = 0;
              goto LAB_0c88e678;
            }
          }
LAB_0c88e884:
          if (0x3fffffff < unaff_r9) {
LAB_0c88eabe:
            uVar18 = 0xc88eac3;
            uVar23 = heapcheck();
            iVar1 = (int)((ulonglong)uVar23 >> 0x20);
            piVar5 = (int *)uVar23;
            uVar10 = piVar5[1];
            if (uVar10 != 0) {
              uVar7 = (iVar1 * 0x5bd1e995 ^ (uint)(iVar1 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                      0x6f47a654;
              uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
              uVar19 = uVar10 - 1;
              uVar12 = uVar10 & uVar19;
              uVar7 = uVar7 ^ uVar7 >> 0xf;
              if (uVar12 == 0) {
                uVar8 = uVar7 & uVar19;
              }
              else {
                uVar8 = uVar7;
                if (uVar10 <= uVar7) {
                  uVar8 = uVar7 - uVar10 * (uVar7 / uVar10);
                }
              }
              iVar15 = *piVar5;
              puVar2 = *(undefined4 **)(iVar15 + uVar8 * 4);
              if ((puVar2 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar2, piVar6 != (int *)0x0))
              {
                if (uVar12 == 0) {
                  do {
                    if (uVar7 == piVar6[1]) {
                      if (piVar6[2] == iVar1) {
                        iVar1 = *piVar6;
                        uVar7 = uVar19 & uVar7;
LAB_0c88eb52:
                        iVar14 = uVar7 * 4;
                        piVar16 = *(int **)(iVar15 + uVar7 * 4);
                        do {
                          piVar17 = piVar16;
                          piVar16 = (int *)*piVar17;
                        } while ((int *)*piVar17 != piVar6);
                        if (piVar17 != piVar5 + 2) {
                          uVar8 = piVar17[1];
                          if (uVar12 == 0) {
                            if (uVar7 == (uVar19 & uVar8)) {
                              if (iVar1 != 0) {
                                uVar8 = *(uint *)(iVar1 + 4);
                                goto LAB_0c88eb9c;
                              }
                            }
                            else {
                              if (iVar1 != 0) {
                                uVar8 = *(uint *)(iVar1 + 4);
                                goto LAB_0c88eb84;
                              }
LAB_0c88eb8c:
                              *(undefined4 *)(iVar15 + iVar14) = 0;
                              if (*piVar6 != 0) {
                                uVar8 = *(uint *)(*piVar6 + 4);
                                goto LAB_0c88eb9c;
                              }
                            }
                          }
                          else {
                            if (uVar8 < uVar10) {
                              if (uVar7 == uVar8) goto LAB_0c88ec9c;
                              if (iVar1 != 0) {
                                uVar8 = *(uint *)(iVar1 + 4);
                                uVar12 = uVar8;
                                if (uVar10 <= uVar8) {
                                  uVar12 = uVar8 - uVar10 * (uVar8 / uVar10);
                                }
                                goto joined_r0x0c88ec7c;
                              }
                            }
                            else {
                              if (uVar7 == uVar8 - uVar10 * (uVar8 / uVar10)) {
LAB_0c88ec9c:
                                if (iVar1 != 0) {
                                  uVar8 = *(uint *)(iVar1 + 4);
                                  goto LAB_0c88ec28;
                                }
                                goto LAB_0c88eca8;
                              }
                              if (iVar1 != 0) {
                                uVar8 = *(uint *)(iVar1 + 4);
                                uVar12 = uVar8;
                                if (uVar10 <= uVar8) goto LAB_0c88ec48;
joined_r0x0c88ec7c:
                                if (uVar12 == uVar7) goto LAB_0c88ec28;
                              }
                            }
LAB_0c88ec1a:
                            *(undefined4 *)(iVar15 + iVar14) = 0;
                            if (*piVar6 != 0) {
                              uVar8 = *(uint *)(*piVar6 + 4);
                              goto LAB_0c88ec28;
                            }
                          }
LAB_0c88eca8:
                          iVar1 = 0;
                          goto LAB_0c88ebae;
                        }
                        if (iVar1 == 0) {
                          *(undefined4 *)(iVar15 + iVar14) = 0;
                          if (*piVar6 == 0) goto LAB_0c88eca8;
                          uVar8 = *(uint *)(*piVar6 + 4);
                          if (uVar12 == 0) goto LAB_0c88eb9c;
LAB_0c88ec28:
                          if (uVar10 <= uVar8) {
                            uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
                          }
                        }
                        else {
                          uVar8 = *(uint *)(iVar1 + 4);
                          if (uVar12 != 0) {
                            uVar12 = uVar8;
                            if (uVar8 < uVar10) goto joined_r0x0c88ec7c;
LAB_0c88ec48:
                            if (uVar7 != uVar8 - uVar10 * (uVar8 / uVar10)) goto LAB_0c88ec1a;
                            goto LAB_0c88ec28;
                          }
LAB_0c88eb84:
                          if (uVar7 != (uVar19 & uVar8)) goto LAB_0c88eb8c;
LAB_0c88eb9c:
                          uVar8 = uVar8 & uVar19;
                        }
                        if (uVar7 != uVar8) {
                          *(int **)(*piVar5 + uVar8 * 4) = piVar17;
                        }
                        iVar1 = *piVar6;
LAB_0c88ebae:
                        *piVar17 = iVar1;
                        *piVar6 = 0;
                        iVar1 = piVar5[3];
                        piVar5[3] = iVar1 + -1;
                        FUN_0c688864(piVar6,0xc,piVar17,iVar1 + -1,uVar13,uVar9,param_1,uVar11,
                                     &uStack_28,uVar3,unaff_r9,uVar18);
                        return;
                      }
                    }
                    else if (uVar8 != (uVar19 & piVar6[1])) {
                      return;
                    }
                    piVar6 = (int *)*piVar6;
                  } while (piVar6 != (int *)0x0);
                }
                else {
                  uVar4 = piVar6[1];
                  if (uVar7 == uVar4) goto LAB_0c88eb40;
                  while( true ) {
                    if (uVar10 <= uVar4) {
                      uVar4 = uVar4 - uVar10 * (uVar4 / uVar10);
                    }
                    if (uVar8 != uVar4) break;
                    while( true ) {
                      piVar6 = (int *)*piVar6;
                      if (piVar6 == (int *)0x0) {
                        return;
                      }
                      uVar4 = piVar6[1];
                      if (uVar7 != uVar4) break;
LAB_0c88eb40:
                      if (iVar1 == piVar6[2]) {
                        iVar1 = *piVar6;
                        if (uVar10 <= uVar7) {
                          uVar7 = uVar7 - uVar10 * (uVar7 / uVar10);
                        }
                        goto LAB_0c88eb52;
                      }
                    }
                  }
                }
              }
            }
            return;
          }
        }
        else {
          if (1 < uVar10) {
            uVar13 = 0x20 - LZCOUNT(uVar10 - 1);
            uVar10 = 1 << (uVar13 & 0xff);
            if (uVar3 < uVar10) goto LAB_0c88e980;
            goto LAB_0c88e884;
          }
          if (uVar10 <= uVar3) goto LAB_0c88ea14;
          unaff_r9 = 1;
        }
        puVar2 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
        iVar1 = *param_1;
        *param_1 = (int)puVar2;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,param_1[1] << 2);
          puVar2 = (undefined4 *)*param_1;
        }
        uVar11 = 0;
        param_1[1] = unaff_r9;
        *puVar2 = 0;
        if (unaff_r9 == 1) {
          piVar6 = (int *)param_1[2];
          if (piVar6 != (int *)0x0) {
            uVar13 = piVar6[1];
LAB_0c88ea6c:
            *(int **)(*param_1 + (uVar13 & uVar11) * 4) = param_1 + 2;
            uVar13 = uVar13 & uVar11;
            piVar16 = (int *)*piVar6;
            while (piVar17 = piVar16, piVar17 != (int *)0x0) {
              uVar3 = piVar17[1] & uVar11;
              if (uVar13 != uVar3) {
                if (*(int *)(*param_1 + uVar3 * 4) == 0) {
                  *(int **)(*param_1 + uVar3 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar17;
                  *piVar17 = **(undefined4 **)(*param_1 + uVar3 * 4);
                  **(int **)(*param_1 + uVar3 * 4) = (int)piVar17;
                  uVar3 = uVar13;
                  piVar17 = piVar6;
                }
              }
              uVar13 = uVar3;
              piVar6 = piVar17;
              piVar16 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*param_1 + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while (unaff_r9 * 4 != iVar1);
          piVar6 = (int *)param_1[2];
          if (piVar6 != (int *)0x0) {
            uVar11 = unaff_r9 - 1;
            uVar13 = piVar6[1];
            if ((uVar11 & unaff_r9) == 0) goto LAB_0c88ea6c;
            if (unaff_r9 <= uVar13) {
              uVar13 = uVar13 - unaff_r9 * (uVar13 / unaff_r9);
            }
            *(int **)(*param_1 + uVar13 * 4) = param_1 + 2;
LAB_0c88e8f6:
            piVar16 = piVar6;
            uVar11 = uVar13;
            piVar6 = (int *)*piVar16;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                uVar13 = piVar6[1];
                if (unaff_r9 <= uVar13) {
                  uVar13 = uVar13 - unaff_r9 * (uVar13 / unaff_r9);
                }
                if (uVar13 == uVar11) goto LAB_0c88e8f6;
                if (*(int *)(*param_1 + uVar13 * 4) == 0) break;
                *piVar16 = *piVar6;
                *piVar6 = **(int **)(*param_1 + uVar13 * 4);
                **(undefined4 **)(*param_1 + uVar13 * 4) = piVar6;
                piVar6 = (int *)*piVar16;
                if (piVar6 == (int *)0x0) goto LAB_0c88e7c6;
              }
              *(int **)(*param_1 + uVar13 * 4) = piVar16;
              goto LAB_0c88e8f6;
            }
          }
        }
        goto LAB_0c88e7c6;
      }
    }
    iVar1 = *param_1;
    if ((uVar11 - 1 & uVar11) == 0) {
      uVar9 = uVar9 & uVar11 - 1;
    }
    else if (uVar11 <= uVar9) {
      iVar15 = (uVar9 - uVar11 * (uVar9 / uVar11)) * 4;
      piVar6 = *(int **)(iVar1 + iVar15);
      goto joined_r0x0c88e7e6;
    }
  }
  else {
    unaff_r9 = uVar11 - 1;
    if ((uVar11 & unaff_r9) == 0) {
      uVar13 = uVar9 & unaff_r9;
    }
    else {
      uVar13 = uVar9;
      if (uVar11 <= uVar9) {
        uVar13 = uVar9 - uVar11 * (uVar9 / uVar11);
      }
    }
    piVar5 = *(int **)(*param_1 + uVar13 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uVar11 & unaff_r9) == 0) {
        do {
          while (uVar9 != piVar5[1]) {
            if (((unaff_r9 & piVar5[1]) != uVar13) ||
               (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c88e63c;
          }
          if (piVar5[2] == param_2) {
            return;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar3 = piVar5[1];
          if (uVar9 == uVar3) {
            if (param_2 == piVar5[2]) {
              return;
            }
          }
          else {
            if (uVar11 <= uVar3) {
              uVar3 = uVar3 - uVar11 * (uVar3 / uVar11);
            }
            if (uVar13 != uVar3) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c88e63c:
    piVar5 = (int *)FUN_0c689664(0xc);
    fVar20 = (float)param_1[4];
    piVar5[2] = param_2;
    *piVar5 = 0;
    piVar5[1] = uVar9;
    fVar21 = (float)uVar11 * fVar20;
    fVar22 = (float)(param_1[3] + 1);
    if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) {
      uVar13 = uVar11 * 2;
      if (uVar11 < 3) goto LAB_0c88e6d4;
      unaff_r9 = unaff_r9 & uVar11;
      if (unaff_r9 != 0) {
        uVar13 = uVar13 + 1;
      }
      goto LAB_0c88e6d8;
    }
    iVar1 = *param_1;
    uVar9 = uVar13;
  }
LAB_0c88e678:
  iVar15 = uVar9 * 4;
  piVar6 = *(int **)(iVar1 + iVar15);
joined_r0x0c88e7e6:
  if (piVar6 == (int *)0x0) {
    *piVar5 = param_1[2];
    param_1[2] = (int)piVar5;
    *(int **)(iVar1 + iVar15) = param_1 + 2;
    if (*piVar5 != 0) {
      uVar9 = *(uint *)(*piVar5 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar9 = uVar9 & uVar11 - 1;
      }
      else if (uVar11 <= uVar9) {
        uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
      }
      *(int **)(*param_1 + uVar9 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
  }
  param_1[3] = param_1[3] + 1;
  return;
}


