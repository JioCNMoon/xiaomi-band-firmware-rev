// FUN_0c41cfb8 @ 0xc41cfb8  (thumb)

void FUN_0c41cfb8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uStack_28;
  
  piVar3 = (int *)(param_1 + 0x8c);
  uVar10 = *(uint *)(param_1 + 0x90);
  uVar9 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
  uVar9 = uVar9 ^ uVar9 >> 0xf;
  uStack_28 = param_4;
  if (uVar10 == 0) {
    piVar6 = (int *)FUN_0c9c1e5c(0xc);
    fVar17 = *(float *)(param_1 + 0x9c);
    fVar18 = fVar17 * 0.0;
    fVar19 = (float)(*(int *)(param_1 + 0x98) + 1);
    piVar6[1] = uVar9;
    piVar6[2] = param_2;
    *piVar6 = 0;
    uVar11 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      uVar11 = 1;
    }
    else {
LAB_0c401e8c:
      uVar11 = uVar11 + 1;
    }
LAB_0c401e90:
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    uVar13 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar13 < uVar11) {
      uVar13 = uVar11;
    }
    if (uVar13 == 1) {
      uVar10 = *(uint *)(param_1 + 0x90);
      if (1 < uVar10) {
        uVar13 = 2;
        goto LAB_0c401ff0;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar1 = *piVar3;
      *piVar3 = (int)puVar2;
      if (iVar1 != 0) {
        uVar13 = 2;
LAB_0c401ed8:
        FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x90) << 2);
        puVar2 = (undefined4 *)*piVar3;
        goto LAB_0c401ee2;
      }
      uVar13 = 2;
      *puVar2 = 0;
      *(undefined4 *)(param_1 + 0x90) = 2;
LAB_0c401ef4:
      iVar1 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar1) = 0;
        iVar1 = iVar1 + 4;
        if (uVar13 * 4 == iVar1) break;
        puVar2 = (undefined4 *)*piVar3;
      }
      piVar7 = *(int **)(param_1 + 0x94);
      if (piVar7 != (int *)0x0) {
        uVar10 = uVar13 - 1;
        uVar11 = piVar7[1];
        if ((uVar10 & uVar13) == 0) goto LAB_0c402168;
        if (uVar13 <= uVar11) {
          uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
        }
        *(int *)(*piVar3 + uVar11 * 4) = param_1 + 0x94;
LAB_0c401f38:
        piVar8 = piVar7;
        uVar10 = uVar11;
        piVar7 = (int *)*piVar8;
        if (piVar7 != (int *)0x0) {
          while( true ) {
            uVar11 = piVar7[1];
            if (uVar13 <= uVar11) {
              uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
            }
            if (uVar10 == uVar11) goto LAB_0c401f38;
            if (*(int *)(*piVar3 + uVar11 * 4) == 0) break;
            *piVar8 = *piVar7;
            *piVar7 = **(int **)(*piVar3 + uVar11 * 4);
            **(undefined4 **)(*piVar3 + uVar11 * 4) = piVar7;
            piVar7 = (int *)*piVar8;
            if (piVar7 == (int *)0x0) goto LAB_0c401f7e;
          }
          *(int **)(*piVar3 + uVar11 * 4) = piVar8;
          goto LAB_0c401f38;
        }
      }
LAB_0c401f7e:
      uVar10 = *(uint *)(param_1 + 0x90);
    }
    else {
      if ((uVar13 - 1 & uVar13) != 0) {
        uVar13 = FUN_0c9b1a94(uVar13);
      }
      uVar10 = *(uint *)(param_1 + 0x90);
      if (uVar10 < uVar13) {
        if (0x3fffffff < uVar13) goto LAB_0c402276;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar13 << 2);
        iVar1 = *piVar3;
        *piVar3 = (int)puVar2;
        if (iVar1 != 0) goto LAB_0c401ed8;
LAB_0c401ee2:
        uVar10 = 0;
        *(uint *)(param_1 + 0x90) = uVar13;
        *puVar2 = 0;
        if (uVar13 != 1) {
          puVar2 = (undefined4 *)*piVar3;
          goto LAB_0c401ef4;
        }
        piVar7 = *(int **)(param_1 + 0x94);
        if (piVar7 != (int *)0x0) {
          uVar11 = piVar7[1];
LAB_0c402168:
          *(int *)(*piVar3 + (uVar11 & uVar10) * 4) = param_1 + 0x94;
          uVar11 = uVar11 & uVar10;
          piVar8 = (int *)*piVar7;
          while (piVar15 = piVar8, piVar15 != (int *)0x0) {
            uVar13 = piVar15[1] & uVar10;
            if (uVar13 != uVar11) {
              if (*(int *)(*piVar3 + uVar13 * 4) == 0) {
                *(int **)(*piVar3 + uVar13 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar15;
                *piVar15 = **(undefined4 **)(*piVar3 + uVar13 * 4);
                **(int **)(*piVar3 + uVar13 * 4) = (int)piVar15;
                uVar13 = uVar11;
                piVar15 = piVar7;
              }
            }
            uVar11 = uVar13;
            piVar7 = piVar15;
            piVar8 = (int *)*piVar15;
          }
        }
        goto LAB_0c401f7e;
      }
LAB_0c401ff0:
      if (uVar13 < uVar10) {
        fVar17 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x98) / *(float *)(param_1 + 0x9c),
                                   0x20,1,0);
        uVar11 = (uint)(0.0 < fVar17) * (int)fVar17;
        if ((uVar10 < 3) || ((uVar10 - 1 & uVar10) != 0)) {
          uVar11 = FUN_0c9b1a94();
          if (uVar13 < uVar11) {
LAB_0c402138:
            uVar13 = uVar11;
            if (uVar10 <= uVar11) goto LAB_0c401f7e;
          }
          else {
LAB_0c4021cc:
            if (uVar13 == 0) {
              iVar1 = *piVar3;
              *piVar3 = 0;
              if (iVar1 != 0) {
                FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x90) << 2);
                iVar1 = *piVar3;
              }
              uVar10 = 0;
              *(undefined4 *)(param_1 + 0x90) = 0;
              goto LAB_0c401e30;
            }
          }
LAB_0c40203c:
          if (0x3fffffff < uVar13) {
LAB_0c402276:
            uVar16 = 0xc40227b;
            uVar20 = FUN_0ca47fd4();
            iVar1 = (int)((ulonglong)uVar20 >> 0x20);
            piVar3 = (int *)uVar20;
            uVar9 = piVar3[1];
            if (uVar9 != 0) {
              uVar10 = (iVar1 * 0x5bd1e995 ^ (uint)(iVar1 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                       0x6f47a654;
              uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
              uVar13 = uVar9 - 1;
              uVar11 = uVar9 & uVar13;
              uVar10 = uVar10 ^ uVar10 >> 0xf;
              if (uVar11 == 0) {
                uVar4 = uVar10 & uVar13;
              }
              else {
                uVar4 = uVar10;
                if (uVar9 <= uVar10) {
                  uVar4 = uVar10 - uVar9 * (uVar10 / uVar9);
                }
              }
              iVar14 = *piVar3;
              puVar2 = *(undefined4 **)(iVar14 + uVar4 * 4);
              if ((puVar2 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar2, piVar6 != (int *)0x0))
              {
                if (uVar11 == 0) {
                  do {
                    if (uVar10 == piVar6[1]) {
                      if (piVar6[2] == iVar1) {
                        iVar1 = *piVar6;
                        uVar10 = uVar13 & uVar10;
LAB_0c40230c:
                        iVar12 = uVar10 * 4;
                        piVar7 = *(int **)(iVar14 + uVar10 * 4);
                        do {
                          piVar8 = piVar7;
                          piVar7 = (int *)*piVar8;
                        } while ((int *)*piVar8 != piVar6);
                        if (piVar8 == piVar3 + 2) {
                          if (iVar1 == 0) {
                            *(undefined4 *)(iVar14 + iVar12) = 0;
                            if (*piVar6 == 0) goto LAB_0c402468;
                            uVar4 = *(uint *)(*piVar6 + 4);
                            if (uVar11 != 0) goto LAB_0c4023e8;
                          }
                          else {
                            uVar4 = *(uint *)(iVar1 + 4);
                            if (uVar11 != 0) {
                              uVar11 = uVar4;
                              if (uVar4 < uVar9) goto joined_r0x0c40243c;
LAB_0c402408:
                              if (uVar10 != uVar4 - uVar9 * (uVar4 / uVar9)) goto LAB_0c4023da;
                              goto LAB_0c4023e8;
                            }
LAB_0c40233e:
                            if (uVar10 != (uVar13 & uVar4)) goto LAB_0c402346;
                          }
LAB_0c402356:
                          uVar4 = uVar4 & uVar13;
LAB_0c40235a:
                          if (uVar10 != uVar4) {
                            *(int **)(*piVar3 + uVar4 * 4) = piVar8;
                          }
                          iVar1 = *piVar6;
                        }
                        else {
                          uVar4 = piVar8[1];
                          if (uVar11 == 0) {
                            if (uVar10 == (uVar13 & uVar4)) {
                              if (iVar1 != 0) {
                                uVar4 = *(uint *)(iVar1 + 4);
                                goto LAB_0c402356;
                              }
                            }
                            else {
                              if (iVar1 != 0) {
                                uVar4 = *(uint *)(iVar1 + 4);
                                goto LAB_0c40233e;
                              }
LAB_0c402346:
                              *(undefined4 *)(iVar14 + iVar12) = 0;
                              if (*piVar6 != 0) {
                                uVar4 = *(uint *)(*piVar6 + 4);
                                goto LAB_0c402356;
                              }
                            }
                          }
                          else {
                            if (uVar4 < uVar9) {
                              if (uVar10 == uVar4) goto LAB_0c40245c;
                              if (iVar1 != 0) {
                                uVar4 = *(uint *)(iVar1 + 4);
                                uVar11 = uVar4;
                                if (uVar9 <= uVar4) {
                                  uVar11 = uVar4 - uVar9 * (uVar4 / uVar9);
                                }
                                goto joined_r0x0c40243c;
                              }
                            }
                            else {
                              if (uVar10 == uVar4 - uVar9 * (uVar4 / uVar9)) {
LAB_0c40245c:
                                if (iVar1 != 0) {
                                  uVar4 = *(uint *)(iVar1 + 4);
                                  goto LAB_0c4023e8;
                                }
                                goto LAB_0c402468;
                              }
                              if (iVar1 != 0) {
                                uVar4 = *(uint *)(iVar1 + 4);
                                uVar11 = uVar4;
                                if (uVar9 <= uVar4) goto LAB_0c402408;
joined_r0x0c40243c:
                                if (uVar11 == uVar10) goto LAB_0c4023e8;
                              }
                            }
LAB_0c4023da:
                            *(undefined4 *)(iVar14 + iVar12) = 0;
                            if (*piVar6 != 0) {
                              uVar4 = *(uint *)(*piVar6 + 4);
LAB_0c4023e8:
                              if (uVar9 <= uVar4) {
                                uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
                              }
                              goto LAB_0c40235a;
                            }
                          }
LAB_0c402468:
                          iVar1 = 0;
                        }
                        *piVar8 = iVar1;
                        *piVar6 = 0;
                        iVar1 = piVar3[3];
                        piVar3[3] = iVar1 + -1;
                        FUN_0c9c1e9c(piVar6,0xc,piVar8,iVar1 + -1,&uStack_28,uVar16);
                        return;
                      }
                    }
                    else if (uVar4 != (uVar13 & piVar6[1])) {
                      return;
                    }
                    piVar6 = (int *)*piVar6;
                  } while (piVar6 != (int *)0x0);
                }
                else {
                  uVar5 = piVar6[1];
                  if (uVar10 == uVar5) goto LAB_0c4022fa;
                  while( true ) {
                    if (uVar9 <= uVar5) {
                      uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
                    }
                    if (uVar4 != uVar5) break;
                    while( true ) {
                      piVar6 = (int *)*piVar6;
                      if (piVar6 == (int *)0x0) {
                        return;
                      }
                      uVar5 = piVar6[1];
                      if (uVar10 != uVar5) break;
LAB_0c4022fa:
                      if (iVar1 == piVar6[2]) {
                        iVar1 = *piVar6;
                        if (uVar9 <= uVar10) {
                          uVar10 = uVar10 - uVar9 * (uVar10 / uVar9);
                        }
                        goto LAB_0c40230c;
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
          if (1 < uVar11) {
            uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
            if (uVar13 < uVar11) goto LAB_0c402138;
            goto LAB_0c40203c;
          }
          if (uVar11 <= uVar13) goto LAB_0c4021cc;
          uVar13 = 1;
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar13 * 4);
        iVar1 = *piVar3;
        *piVar3 = (int)puVar2;
        if (iVar1 != 0) {
          FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x90) << 2);
          puVar2 = (undefined4 *)*piVar3;
        }
        uVar10 = 0;
        *(uint *)(param_1 + 0x90) = uVar13;
        *puVar2 = 0;
        if (uVar13 == 1) {
          piVar7 = *(int **)(param_1 + 0x94);
          if (piVar7 != (int *)0x0) {
            uVar11 = piVar7[1];
LAB_0c402224:
            *(int *)(*piVar3 + (uVar11 & uVar10) * 4) = param_1 + 0x94;
            uVar11 = uVar11 & uVar10;
            piVar8 = (int *)*piVar7;
            while (piVar15 = piVar8, piVar15 != (int *)0x0) {
              uVar13 = piVar15[1] & uVar10;
              if (uVar11 != uVar13) {
                if (*(int *)(*piVar3 + uVar13 * 4) == 0) {
                  *(int **)(*piVar3 + uVar13 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar15;
                  *piVar15 = **(undefined4 **)(*piVar3 + uVar13 * 4);
                  **(int **)(*piVar3 + uVar13 * 4) = (int)piVar15;
                  uVar13 = uVar11;
                  piVar15 = piVar7;
                }
              }
              uVar11 = uVar13;
              piVar7 = piVar15;
              piVar8 = (int *)*piVar15;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*piVar3 + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while (uVar13 * 4 != iVar1);
          piVar7 = *(int **)(param_1 + 0x94);
          if (piVar7 != (int *)0x0) {
            uVar10 = uVar13 - 1;
            uVar11 = piVar7[1];
            if ((uVar10 & uVar13) == 0) goto LAB_0c402224;
            if (uVar13 <= uVar11) {
              uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
            }
            *(int *)(*piVar3 + uVar11 * 4) = param_1 + 0x94;
LAB_0c4020ae:
            piVar8 = piVar7;
            uVar10 = uVar11;
            piVar7 = (int *)*piVar8;
            if (piVar7 != (int *)0x0) {
              while( true ) {
                uVar11 = piVar7[1];
                if (uVar13 <= uVar11) {
                  uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
                }
                if (uVar11 == uVar10) goto LAB_0c4020ae;
                if (*(int *)(*piVar3 + uVar11 * 4) == 0) break;
                *piVar8 = *piVar7;
                *piVar7 = **(int **)(*piVar3 + uVar11 * 4);
                **(undefined4 **)(*piVar3 + uVar11 * 4) = piVar7;
                piVar7 = (int *)*piVar8;
                if (piVar7 == (int *)0x0) goto LAB_0c401f7e;
              }
              *(int **)(*piVar3 + uVar11 * 4) = piVar8;
              goto LAB_0c4020ae;
            }
          }
        }
        goto LAB_0c401f7e;
      }
    }
    iVar1 = *piVar3;
    if ((uVar10 - 1 & uVar10) == 0) {
      uVar9 = uVar9 & uVar10 - 1;
    }
    else if (uVar10 <= uVar9) {
      iVar14 = (uVar9 - uVar10 * (uVar9 / uVar10)) * 4;
      piVar7 = *(int **)(iVar1 + iVar14);
      goto joined_r0x0c401f9e;
    }
  }
  else {
    uVar13 = uVar10 - 1;
    if ((uVar10 & uVar13) == 0) {
      uVar11 = uVar9 & uVar13;
    }
    else {
      uVar11 = uVar9;
      if (uVar10 <= uVar9) {
        uVar11 = uVar9 - uVar10 * (uVar9 / uVar10);
      }
    }
    piVar6 = *(int **)(*piVar3 + uVar11 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      if ((uVar10 & uVar13) == 0) {
        do {
          while (uVar9 != piVar6[1]) {
            if (((uVar13 & piVar6[1]) != uVar11) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c401df4;
          }
          if (piVar6[2] == param_2) {
            return;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
      else {
        do {
          uVar4 = piVar6[1];
          if (uVar9 == uVar4) {
            if (param_2 == piVar6[2]) {
              return;
            }
          }
          else {
            if (uVar10 <= uVar4) {
              uVar4 = uVar4 - uVar10 * (uVar4 / uVar10);
            }
            if (uVar11 != uVar4) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
LAB_0c401df4:
    piVar6 = (int *)FUN_0c9c1e5c(0xc);
    fVar17 = *(float *)(param_1 + 0x9c);
    piVar6[2] = param_2;
    *piVar6 = 0;
    piVar6[1] = uVar9;
    fVar18 = (float)uVar10 * fVar17;
    fVar19 = (float)(*(int *)(param_1 + 0x98) + 1);
    if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) {
      uVar11 = uVar10 * 2;
      if (uVar10 < 3) goto LAB_0c401e8c;
      if ((uVar13 & uVar10) != 0) {
        uVar11 = uVar11 + 1;
      }
      goto LAB_0c401e90;
    }
    iVar1 = *piVar3;
    uVar9 = uVar11;
  }
LAB_0c401e30:
  iVar14 = uVar9 * 4;
  piVar7 = *(int **)(iVar1 + iVar14);
joined_r0x0c401f9e:
  if (piVar7 == (int *)0x0) {
    *piVar6 = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = piVar6;
    *(undefined4 **)(iVar1 + iVar14) = (undefined4 *)(param_1 + 0x94);
    if (*piVar6 != 0) {
      uVar9 = *(uint *)(*piVar6 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar9 = uVar9 & uVar10 - 1;
      }
      else if (uVar10 <= uVar9) {
        uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
      }
      *(int **)(*piVar3 + uVar9 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar7;
    *piVar7 = (int)piVar6;
  }
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  return;
}


