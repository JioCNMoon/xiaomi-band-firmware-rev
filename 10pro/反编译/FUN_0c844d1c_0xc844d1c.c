// FUN_0c844d1c @ 0xc844d1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c844d1c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int *unaff_r10;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = 0;
  iStack_2c = 0;
  if ((((0 < param_3) &&
       (iVar2 = fetch_home_list(param_2,&iStack_30,*param_4,param_4[1]), iVar2 != 0)) &&
      (iStack_30 != 0 || iStack_2c != 0)) &&
     (piVar14 = *(int **)(param_1 + 0x1c), piVar14 != (int *)0x0)) {
    uVar11 = (iStack_2c * 0x5bd1e995 ^ (uint)(iStack_2c * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             ((iStack_30 * 0x5bd1e995 ^ (uint)(iStack_30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             0xde8f4ca8) * 0x5bd1e995;
    uVar12 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    piVar4 = (int *)((int)piVar14 + -1);
    uVar11 = (uint)piVar14 & (uint)piVar4;
    piVar13 = (int *)(uVar12 ^ uVar12 >> 0xf);
    if (uVar11 == 0) {
      piVar7 = (int *)((uint)piVar13 & (uint)piVar4);
    }
    else {
      piVar7 = piVar13;
      if (piVar14 <= piVar13) {
        piVar7 = (int *)((int)piVar13 - (int)piVar14 * ((uint)piVar13 / (uint)piVar14));
      }
    }
    piVar16 = *(int **)(param_1 + 0x18);
    if (((int *)piVar16[(int)piVar7] != (int *)0x0) &&
       (piVar15 = *(int **)piVar16[(int)piVar7], piVar15 != (int *)0x0)) {
      if (uVar11 == 0) {
        do {
          if (piVar13 == (int *)piVar15[1]) {
            if (iStack_2c == piVar15[3] && iStack_30 == piVar15[2]) {
              if (iStack_2c == -1 && iStack_30 == -1) {
                return 0x300000000;
              }
              piVar7 = (int *)((uint)piVar13 & (uint)piVar4);
              goto LAB_0c844e3e;
            }
          }
          else if (piVar7 != (int *)((uint)piVar15[1] & (uint)piVar4)) {
            return 0x300000000;
          }
          piVar15 = (int *)*piVar15;
          if (piVar15 == (int *)0x0) {
            return 0x300000000;
          }
        } while( true );
      }
      do {
        piVar3 = (int *)piVar15[1];
        if (piVar13 == piVar3) {
          if (iStack_2c == piVar15[3] && iStack_30 == piVar15[2]) {
            if (iStack_2c == -1 && iStack_30 == -1) {
              return 0x300000000;
            }
            unaff_r10 = piVar4;
            piVar7 = piVar13;
            if (piVar14 <= piVar13) {
              piVar7 = (int *)((int)piVar13 - (int)piVar14 * ((uint)piVar13 / (uint)piVar14));
            }
LAB_0c844e3e:
            if (((undefined4 *)piVar16[(int)piVar7] != (undefined4 *)0x0) &&
               (piVar15 = *(int **)piVar16[(int)piVar7], piVar15 != (int *)0x0)) {
              if (uVar11 == 0) {
                do {
                  unaff_r10 = piVar14;
                  if (piVar13 == (int *)piVar15[1]) {
                    if (iStack_2c == piVar15[3] && iStack_30 == piVar15[2]) {
                      piVar7 = (int *)((uint)piVar13 & (uint)piVar4);
LAB_0c844e9a:
                      iVar2 = (int)piVar7 << 2;
                      if (((undefined4 *)piVar16[(int)piVar7] != (undefined4 *)0x0) &&
                         (piVar16 = *(int **)piVar16[(int)piVar7], piVar16 != (int *)0x0)) {
                        if (uVar11 == 0) {
                          do {
                            if (piVar13 == (int *)piVar16[1]) {
                              unaff_r10 = piVar16 + 2;
                              if (iStack_2c == piVar16[3] && iStack_30 == piVar16[2])
                              goto LAB_0c844ee8;
                            }
                            else if (piVar7 != (int *)((uint)piVar16[1] & (uint)piVar4)) break;
                            piVar16 = (int *)*piVar16;
                          } while (piVar16 != (int *)0x0);
                        }
                        else {
                          do {
                            piVar4 = (int *)piVar16[1];
                            if (piVar13 == piVar4) {
                              unaff_r10 = piVar16 + 2;
                              if (iStack_2c == piVar16[3] && iStack_30 == piVar16[2])
                              goto LAB_0c844ee8;
                            }
                            else {
                              if (piVar14 <= piVar4) {
                                piVar4 = (int *)((int)piVar4 -
                                                (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
                              }
                              if (piVar7 != piVar4) break;
                            }
                            piVar16 = (int *)*piVar16;
                          } while (piVar16 != (int *)0x0);
                        }
                      }
                      piVar16 = (int *)FUN_0c689664(0x18);
                      unaff_r10 = piVar16 + 2;
                      if (unaff_r10 != (int *)0x0) {
                        piVar16[2] = iStack_30;
                        piVar16[3] = iStack_2c;
                        piVar16[4] = 0;
                      }
                      uVar12 = *(uint *)(param_1 + 0x24);
                      *piVar16 = 0;
                      fVar21 = *(float *)(param_1 + 0x28);
                      fVar23 = (float)piVar14 * fVar21;
                      fVar22 = (float)(uVar12 + 1);
                      piVar16[1] = (int)piVar13;
                      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
                        iVar17 = *(int *)(param_1 + 0x18);
                        goto LAB_0c844f7e;
                      }
                      if (piVar14 < (int *)0x3) {
                        uVar11 = 1;
                      }
                      else if (uVar11 != 0) {
                        uVar11 = 1;
                      }
                      fVar22 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
                      piVar7 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
                      piVar4 = (int *)((int)piVar14 * 2 + uVar11);
                      if (piVar4 < piVar7) {
                        piVar4 = piVar7;
                      }
                      if (piVar4 == (int *)0x1) {
                        piVar14 = *(int **)(param_1 + 0x1c);
                        if ((int *)0x1 < piVar14) {
                          uVar11 = 1;
                          if (piVar14 == (int *)0x2) goto LAB_0c845300;
                          fVar21 = (float)FPRoundInt((float)uVar12 / fVar21,0x20,1,0);
                          piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
                          piVar4 = (int *)0x2;
LAB_0c845554:
                          if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
                            if (piVar7 < (int *)0x2) {
                              if (piVar7 <= piVar4) goto LAB_0c8455a2;
                              piVar4 = (int *)0x1;
                              goto LAB_0c8453b6;
                            }
                            piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
                            if (piVar7 <= piVar4) goto LAB_0c8453ae;
                            goto LAB_0c8453aa;
                          }
                          goto LAB_0c84539e;
                        }
                        puVar9 = (undefined4 *)FUN_0c689664(8);
                        iVar2 = *(int *)(param_1 + 0x18);
                        *(undefined4 **)(param_1 + 0x18) = puVar9;
                        if (iVar2 != 0) {
                          piVar4 = (int *)0x2;
LAB_0c8451d8:
                          FUN_0c688864(iVar2,*(int *)(param_1 + 0x1c) << 2);
                          puVar9 = *(undefined4 **)(param_1 + 0x18);
                          goto LAB_0c8451e6;
                        }
                        piVar4 = (int *)0x2;
                        *puVar9 = 0;
                        *(undefined4 *)(param_1 + 0x1c) = 2;
                      }
                      else {
                        if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
                          piVar4 = (int *)FUN_0c14b6ec(piVar4);
                        }
                        piVar14 = *(int **)(param_1 + 0x1c);
                        if (piVar4 <= piVar14) {
                          if (piVar4 > piVar14 || piVar14 == piVar4) goto LAB_0c8452e6;
                          fVar21 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x24) /
                                                     *(float *)(param_1 + 0x28),0x20,1,0);
                          piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
                          if ((int *)0x2 < piVar14) goto LAB_0c845554;
LAB_0c84539e:
                          piVar7 = (int *)FUN_0c14b6ec();
                          if (piVar7 <= piVar4) goto LAB_0c8455a2;
LAB_0c8453aa:
                          piVar4 = piVar7;
                          if (piVar14 <= piVar7) goto LAB_0c8452e2;
                          goto LAB_0c8453ae;
                        }
                        if ((int *)0x3fffffff < piVar4) goto LAB_0c8456b6;
                        puVar9 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
                        iVar2 = *(int *)(param_1 + 0x18);
                        *(undefined4 **)(param_1 + 0x18) = puVar9;
                        if (iVar2 != 0) goto LAB_0c8451d8;
LAB_0c8451e6:
                        uVar11 = 0;
                        *(int **)(param_1 + 0x1c) = piVar4;
                        *puVar9 = 0;
                        if (piVar4 == (int *)0x1) {
                          piVar14 = *(int **)(param_1 + 0x20);
                          if (piVar14 == (int *)0x0) goto LAB_0c8452e2;
                          piVar7 = (int *)piVar14[1];
                          goto LAB_0c8454e2;
                        }
                        puVar9 = *(undefined4 **)(param_1 + 0x18);
                      }
                      iVar2 = 4;
                      while( true ) {
                        *(undefined4 *)((int)puVar9 + iVar2) = 0;
                        iVar2 = iVar2 + 4;
                        if (iVar2 == (int)piVar4 * 4) break;
                        puVar9 = *(undefined4 **)(param_1 + 0x18);
                      }
                      piVar14 = *(int **)(param_1 + 0x20);
                      if (piVar14 == (int *)0x0) goto LAB_0c8452e2;
                      uVar11 = (int)piVar4 - 1;
                      piVar7 = (int *)piVar14[1];
                      if (((uint)piVar4 & uVar11) != 0) {
                        if (piVar4 <= piVar7) {
                          piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4)
                                          );
                        }
                        *(int *)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4) = param_1 + 0x20;
                        piVar15 = (int *)*piVar14;
                        do {
                          if (piVar15 == (int *)0x0) goto LAB_0c8452e2;
                          piVar3 = (int *)piVar15[1];
                          if (piVar4 <= piVar3) {
                            piVar3 = (int *)((int)piVar3 -
                                            (int)piVar4 * ((uint)piVar3 / (uint)piVar4));
                          }
                          if (piVar3 != piVar7) {
                            if (*(int *)(*(int *)(param_1 + 0x18) + (int)piVar3 * 4) == 0) {
                              *(int **)(*(int *)(param_1 + 0x18) + (int)piVar3 * 4) = piVar14;
                            }
                            else {
                              *piVar14 = *piVar15;
                              *piVar15 = **(int **)(*(int *)(param_1 + 0x18) + (int)piVar3 * 4);
                              **(undefined4 **)(*(int *)(param_1 + 0x18) + (int)piVar3 * 4) =
                                   piVar15;
                              piVar3 = piVar7;
                              piVar15 = piVar14;
                            }
                          }
                          piVar14 = piVar15;
                          piVar15 = (int *)*piVar15;
                          piVar7 = piVar3;
                        } while( true );
                      }
LAB_0c8454e2:
                      *(int *)(*(int *)(param_1 + 0x18) + ((uint)piVar7 & uVar11) * 4) =
                           param_1 + 0x20;
                      uVar12 = (uint)piVar7 & uVar11;
                      piVar4 = (int *)*piVar14;
                      do {
                        piVar7 = piVar4;
                        if (piVar7 == (int *)0x0) goto LAB_0c8452e2;
                        uVar8 = piVar7[1] & uVar11;
                        if (uVar8 != uVar12) {
                          if (*(int *)(*(int *)(param_1 + 0x18) + uVar8 * 4) == 0) {
                            *(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4) = piVar14;
                          }
                          else {
                            *piVar14 = *piVar7;
                            *piVar7 = **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
                            **(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4) = (int)piVar7;
                            uVar8 = uVar12;
                            piVar7 = piVar14;
                          }
                        }
                        uVar12 = uVar8;
                        piVar4 = (int *)*piVar7;
                        piVar14 = piVar7;
                      } while( true );
                    }
                  }
                  else if ((int *)((uint)piVar15[1] & (uint)piVar4) != piVar7) break;
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
              else {
                do {
                  piVar3 = (int *)piVar15[1];
                  if (piVar13 == piVar3) {
                    if (iStack_2c == piVar15[3] && iStack_30 == piVar15[2]) {
                      piVar7 = piVar13;
                      if (piVar14 <= piVar13) {
                        piVar7 = (int *)((int)piVar13 -
                                        (int)piVar14 * ((uint)piVar13 / (uint)piVar14));
                      }
                      goto LAB_0c844e9a;
                    }
                  }
                  else {
                    if (piVar14 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar14 * ((uint)piVar3 / (uint)piVar14));
                    }
                    unaff_r10 = piVar4;
                    if (piVar7 != piVar3) break;
                  }
                  piVar15 = (int *)*piVar15;
                  unaff_r10 = piVar4;
                } while (piVar15 != (int *)0x0);
              }
            }
            piVar14 = (int *)0x2cca37c0;
            FUN_0c85475c(3,0x2cc960e0,0x2cca378c,0x91,0x2cca3818,0x2cca37c0,0x2cb343d8,0x2cca379c);
            FUN_0c124180(0x2cca3658,0x91,0);
            do {
              piVar4 = piVar14 + 2;
              iVar2 = FUN_0c2239dc(piVar4);
              if (iVar2 == 0) {
                uVar11 = *(uint *)(param_1 + 0x1c);
                if (uVar11 == 0) goto LAB_0c845130;
                uVar20 = uVar11 - 1;
                uVar12 = (iStack_2c * 0x5bd1e995 ^ (uint)(iStack_2c * 0x5bd1e995) >> 0x18) *
                         0x5bd1e995 ^
                         ((iStack_30 * 0x5bd1e995 ^ (uint)(iStack_30 * 0x5bd1e995) >> 0x18) *
                          0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
                uVar12 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
                uVar8 = uVar11 & uVar20;
                uVar12 = uVar12 ^ uVar12 >> 0xf;
                if (uVar8 == 0) {
                  uVar10 = uVar12 & uVar20;
                }
                else {
                  uVar10 = uVar12;
                  if (uVar11 <= uVar12) {
                    uVar10 = uVar12 - uVar11 * (uVar12 / uVar11);
                  }
                }
                iVar2 = *(int *)(param_1 + 0x18);
                puVar9 = *(undefined4 **)(iVar2 + uVar10 * 4);
                if ((puVar9 == (undefined4 *)0x0) ||
                   (piVar13 = (int *)*puVar9, piVar13 == (int *)0x0)) goto LAB_0c845130;
                if (uVar8 == 0) {
                  do {
                    if (uVar12 == piVar13[1]) {
                      if (iStack_2c == piVar13[3] && iStack_30 == piVar13[2]) {
                        iVar17 = *piVar13;
                        uVar12 = uVar20 & uVar12;
                        goto LAB_0c8450b6;
                      }
                    }
                    else if (uVar10 != (uVar20 & piVar13[1])) break;
                    piVar13 = (int *)*piVar13;
                  } while (piVar13 != (int *)0x0);
                  goto LAB_0c845130;
                }
                do {
                  uVar5 = piVar13[1];
                  if (uVar12 == uVar5) {
                    if (iStack_2c == piVar13[3] && iStack_30 == piVar13[2]) {
                      iVar17 = *piVar13;
                      if (uVar11 <= uVar12) {
                        uVar12 = uVar12 - uVar11 * (uVar12 / uVar11);
                      }
LAB_0c8450b6:
                      iVar18 = uVar12 * 4;
                      piVar7 = *(int **)(iVar2 + uVar12 * 4);
                      do {
                        piVar16 = piVar7;
                        piVar7 = (int *)*piVar16;
                      } while (piVar13 != piVar7);
                      if (piVar16 == (int *)(param_1 + 0x20)) {
                        if (iVar17 != 0) {
                          uVar10 = *(uint *)(iVar17 + 4);
                          if (uVar8 != 0) {
LAB_0c8455e2:
                            if (uVar11 <= uVar10) {
                              uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
                            }
                            if (uVar10 != uVar12) goto LAB_0c8455f2;
                            goto LAB_0c8455f8;
                          }
LAB_0c8450ee:
                          if (uVar12 != (uVar20 & uVar10)) goto LAB_0c8450f6;
                          goto LAB_0c8450fc;
                        }
                        *(undefined4 *)(iVar2 + iVar18) = 0;
                        iVar2 = *piVar7;
                        if (iVar2 == 0) goto LAB_0c845116;
                        uVar10 = *(uint *)(iVar2 + 4);
                        if (uVar8 != 0) goto LAB_0c845602;
LAB_0c845102:
                        uVar10 = uVar10 & uVar20;
LAB_0c845106:
                        if (uVar12 != uVar10) {
                          *(int **)(*(int *)(param_1 + 0x18) + uVar10 * 4) = piVar16;
                          iVar2 = *piVar7;
                        }
                      }
                      else {
                        uVar10 = piVar16[1];
                        if (uVar8 == 0) {
                          if (uVar12 != (uVar20 & uVar10)) {
                            if (iVar17 != 0) {
                              uVar10 = *(uint *)(iVar17 + 4);
                              goto LAB_0c8450ee;
                            }
LAB_0c8450f6:
                            *(undefined4 *)(iVar2 + iVar18) = 0;
                          }
LAB_0c8450fc:
                          iVar2 = *piVar7;
                          if (iVar2 != 0) {
                            uVar10 = *(uint *)(iVar2 + 4);
                            goto LAB_0c845102;
                          }
                        }
                        else {
                          if (uVar11 <= uVar10) {
                            uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
                          }
                          if (uVar12 != uVar10) {
                            if (iVar17 != 0) {
                              uVar10 = *(uint *)(iVar17 + 4);
                              goto LAB_0c8455e2;
                            }
LAB_0c8455f2:
                            *(undefined4 *)(iVar2 + iVar18) = 0;
                          }
LAB_0c8455f8:
                          iVar2 = *piVar7;
                          if (iVar2 != 0) {
                            uVar10 = *(uint *)(iVar2 + 4);
LAB_0c845602:
                            if (uVar11 <= uVar10) {
                              uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
                            }
                            goto LAB_0c845106;
                          }
                        }
                      }
LAB_0c845116:
                      *piVar16 = iVar2;
                      *piVar7 = 0;
                      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
                      FUN_0c688864(piVar7,0x18);
                      break;
                    }
                  }
                  else {
                    if (uVar11 <= uVar5) {
                      uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
                    }
                    if (uVar10 != uVar5) break;
                  }
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
LAB_0c845130:
                uVar19 = *(undefined4 *)(*piVar14 + 0x10);
                FUN_0c7d63f8(uVar19,*piVar14,piVar14[0x2a],piVar14[0x2b]);
                piVar14[0x2a] = 0;
                piVar14[0x2b] = 3;
                if (0 < piVar14[0x2c]) {
                  iVar2 = 0;
                  uVar6 = extraout_r1;
                  piVar13 = piVar14 + 0x2c;
                  do {
                    piVar7 = piVar13 + 2;
                    FUN_0c7d63f8(uVar19,uVar6,*piVar7,piVar13[3]);
                    *piVar7 = 0;
                    piVar13[3] = 3;
                    iVar2 = iVar2 + 1;
                    uVar6 = extraout_r1_00;
                    piVar13 = piVar7;
                  } while (iVar2 < piVar14[0x2c]);
                }
                FUN_0c21b874(piVar4,&UNK_0c903b59);
                return 0x300000000;
              }
              piVar13 = (int *)0x2cca385c;
              FUN_0c85475c(3,0x2cc960e0,0x2cca378c,0x9a,0x2cca385c,0x2cca37c0,0x2cb343d8,0x2cc9f764)
              ;
              FUN_0c124180(0x2cca3658,0x9a,piVar16);
LAB_0c8455a2:
              if (piVar4 == (int *)0x0) {
                iVar2 = *(int *)(param_1 + 0x18);
                *(undefined4 *)(param_1 + 0x18) = 0;
                iVar17 = 0;
                if (iVar2 != 0) {
                  FUN_0c688864(iVar2,*(int *)(param_1 + 0x1c) << 2);
                  iVar17 = *(int *)(param_1 + 0x18);
                }
                piVar14 = (int *)0x0;
                *(undefined4 *)(param_1 + 0x1c) = 0;
LAB_0c845306:
                iVar2 = (int)piVar13 << 2;
              }
              else {
LAB_0c8453ae:
                if ((int *)0x3fffffff < piVar4) {
LAB_0c8456b6:
                  heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
LAB_0c8453b6:
                iVar2 = FUN_0c689664((int)piVar4 * 4);
                iVar17 = *(int *)(param_1 + 0x18);
                *(int *)(param_1 + 0x18) = iVar2;
                if (iVar17 != 0) {
                  FUN_0c688864(iVar17,*(int *)(param_1 + 0x1c) << 2);
                  iVar2 = *(int *)(param_1 + 0x18);
                }
                iVar17 = 0;
                *(int **)(param_1 + 0x1c) = piVar4;
                while( true ) {
                  *(undefined4 *)(iVar2 + iVar17) = 0;
                  iVar17 = iVar17 + 4;
                  if ((int)piVar4 * 4 == iVar17) break;
                  iVar2 = *(int *)(param_1 + 0x18);
                }
                piVar14 = *(int **)(param_1 + 0x20);
                if (piVar14 != (int *)0x0) {
                  uVar11 = (int)piVar4 - 1;
                  piVar7 = (int *)piVar14[1];
                  if ((uVar11 & (uint)piVar4) == 0) {
                    *(int *)(*(int *)(param_1 + 0x18) + ((uint)piVar7 & uVar11) * 4) =
                         param_1 + 0x20;
                    uVar12 = (uint)piVar7 & uVar11;
                    for (piVar4 = (int *)*piVar14; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
                      uVar8 = piVar4[1] & uVar11;
                      if (uVar8 != uVar12) {
                        if (*(int *)(*(int *)(param_1 + 0x18) + uVar8 * 4) == 0) {
                          *(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4) = piVar14;
                        }
                        else {
                          *piVar14 = *piVar4;
                          *piVar4 = **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
                          **(int **)(*(int *)(param_1 + 0x18) + uVar8 * 4) = (int)piVar4;
                          uVar8 = uVar12;
                          piVar4 = piVar14;
                        }
                      }
                      piVar14 = piVar4;
                      uVar12 = uVar8;
                    }
                  }
                  else {
                    if (piVar4 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4));
                    }
                    *(int *)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4) = param_1 + 0x20;
LAB_0c845420:
                    piVar3 = piVar14;
                    piVar15 = piVar7;
                    piVar14 = (int *)*piVar3;
                    if (piVar14 != (int *)0x0) {
                      while( true ) {
                        piVar7 = (int *)piVar14[1];
                        if (piVar4 <= piVar7) {
                          piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4)
                                          );
                        }
                        if (piVar7 == piVar15) goto LAB_0c845420;
                        if (*(int *)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4) == 0) break;
                        *piVar3 = *piVar14;
                        *piVar14 = **(int **)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4);
                        **(undefined4 **)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4) = piVar14;
                        piVar14 = (int *)*piVar3;
                        if (piVar14 == (int *)0x0) goto LAB_0c8452e2;
                      }
                      *(int **)(*(int *)(param_1 + 0x18) + (int)piVar7 * 4) = piVar3;
                      goto LAB_0c845420;
                    }
                  }
                }
LAB_0c8452e2:
                piVar14 = *(int **)(param_1 + 0x1c);
LAB_0c8452e6:
                uVar11 = (int)piVar14 - 1;
                if ((uVar11 & (uint)piVar14) == 0) {
LAB_0c845300:
                  piVar13 = (int *)((uint)piVar13 & uVar11);
LAB_0c845302:
                  iVar17 = *(int *)(param_1 + 0x18);
                  goto LAB_0c845306;
                }
                if (piVar13 < piVar14) goto LAB_0c845302;
                iVar17 = *(int *)(param_1 + 0x18);
                iVar2 = ((int)piVar13 - (int)piVar14 * ((uint)piVar13 / (uint)piVar14)) * 4;
              }
LAB_0c844f7e:
              piVar4 = *(int **)(iVar17 + iVar2);
              if (piVar4 == (int *)0x0) {
                iVar18 = *(int *)(param_1 + 0x20);
                *(undefined4 *)(param_1 + 0x20) = piVar16;
                *piVar16 = iVar18;
                *(undefined4 **)(iVar17 + iVar2) = (undefined4 *)(param_1 + 0x20);
                if (*piVar16 != 0) {
                  piVar4 = *(int **)(*piVar16 + 4);
                  if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
                    piVar4 = (int *)((uint)piVar4 & (int)piVar14 - 1U);
                  }
                  else if (piVar14 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
                  }
                  *(int **)(*(int *)(param_1 + 0x18) + (int)piVar4 * 4) = piVar16;
                }
              }
              else {
                *piVar16 = *piVar4;
                *piVar4 = (int)piVar16;
              }
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
LAB_0c844ee8:
              piVar14 = (int *)unaff_r10[2];
              bVar1 = *(byte *)(piVar14 + 0x24);
              piVar16 = (int *)(((uint)bVar1 << 0x1e) >> 0x1f);
              if ((int)((uint)bVar1 << 0x1e) < 0) {
                *(byte *)(piVar14 + 0x24) = bVar1 | 4;
                return 0x300000000;
              }
            } while( true );
          }
        }
        else {
          if (piVar14 <= piVar3) {
            piVar3 = (int *)((int)piVar3 - (int)piVar14 * ((uint)piVar3 / (uint)piVar14));
          }
          if (piVar7 != piVar3) {
            return 0x300000000;
          }
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
  }
  return 0x300000000;
}


