// FUN_0c401d5a @ 0xc401d5a  (thumb)

void FUN_0c401d5a(int *param_1,int param_2,int param_3,undefined4 param_4)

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
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_28;
  
  uVar8 = param_1[1];
  uVar7 = param_3 * (param_3 * param_2 ^ (uint)(param_3 * param_2) >> 0x18) ^ 0x6f47a654;
  uVar7 = param_3 * (uVar7 ^ uVar7 >> 0xd);
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  uStack_28 = param_4;
  if (uVar8 == 0) {
    piVar5 = (int *)FUN_0c9c1e5c(0xc);
    fVar16 = (float)param_1[4];
    fVar17 = fVar16 * 0.0;
    fVar18 = (float)(param_1[3] + 1);
    piVar5[1] = uVar7;
    piVar5[2] = param_2;
    *piVar5 = 0;
    uVar9 = 0;
    if (fVar18 == fVar17 || fVar18 < fVar17 != (NAN(fVar18) || NAN(fVar17))) {
      uVar9 = 1;
    }
    else {
LAB_0c401e8c:
      uVar9 = uVar9 + 1;
    }
LAB_0c401e90:
    fVar16 = (float)FPRoundInt(fVar18 / fVar16,0x20,1,0);
    uVar11 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar11 < uVar9) {
      uVar11 = uVar9;
    }
    if (uVar11 == 1) {
      uVar8 = param_1[1];
      if (1 < uVar8) {
        uVar11 = 2;
        goto LAB_0c401ff0;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar1 = *param_1;
      *param_1 = (int)puVar2;
      if (iVar1 != 0) {
        uVar11 = 2;
LAB_0c401ed8:
        FUN_0c9c1eac(iVar1,param_1[1] << 2);
        puVar2 = (undefined4 *)*param_1;
        goto LAB_0c401ee2;
      }
      uVar11 = 2;
      *puVar2 = 0;
      param_1[1] = 2;
LAB_0c401ef4:
      iVar1 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar1) = 0;
        iVar1 = iVar1 + 4;
        if (uVar11 * 4 == iVar1) break;
        puVar2 = (undefined4 *)*param_1;
      }
      piVar6 = (int *)param_1[2];
      if (piVar6 != (int *)0x0) {
        uVar8 = uVar11 - 1;
        uVar9 = piVar6[1];
        if ((uVar8 & uVar11) == 0) goto LAB_0c402168;
        if (uVar11 <= uVar9) {
          uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
        }
        *(int **)(*param_1 + uVar9 * 4) = param_1 + 2;
LAB_0c401f38:
        piVar13 = piVar6;
        uVar8 = uVar9;
        piVar6 = (int *)*piVar13;
        if (piVar6 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar6[1];
            if (uVar11 <= uVar9) {
              uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
            }
            if (uVar8 == uVar9) goto LAB_0c401f38;
            if (*(int *)(*param_1 + uVar9 * 4) == 0) break;
            *piVar13 = *piVar6;
            *piVar6 = **(int **)(*param_1 + uVar9 * 4);
            **(undefined4 **)(*param_1 + uVar9 * 4) = piVar6;
            piVar6 = (int *)*piVar13;
            if (piVar6 == (int *)0x0) goto LAB_0c401f7e;
          }
          *(int **)(*param_1 + uVar9 * 4) = piVar13;
          goto LAB_0c401f38;
        }
      }
LAB_0c401f7e:
      uVar8 = param_1[1];
    }
    else {
      if ((uVar11 - 1 & uVar11) != 0) {
        uVar11 = FUN_0c9b1a94(uVar11);
      }
      uVar8 = param_1[1];
      if (uVar8 < uVar11) {
        if (0x3fffffff < uVar11) goto LAB_0c402276;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar11 << 2);
        iVar1 = *param_1;
        *param_1 = (int)puVar2;
        if (iVar1 != 0) goto LAB_0c401ed8;
LAB_0c401ee2:
        uVar8 = 0;
        param_1[1] = uVar11;
        *puVar2 = 0;
        if (uVar11 != 1) {
          puVar2 = (undefined4 *)*param_1;
          goto LAB_0c401ef4;
        }
        piVar6 = (int *)param_1[2];
        if (piVar6 != (int *)0x0) {
          uVar9 = piVar6[1];
LAB_0c402168:
          *(int **)(*param_1 + (uVar9 & uVar8) * 4) = param_1 + 2;
          uVar9 = uVar9 & uVar8;
          piVar13 = (int *)*piVar6;
          while (piVar14 = piVar13, piVar14 != (int *)0x0) {
            uVar11 = piVar14[1] & uVar8;
            if (uVar11 != uVar9) {
              if (*(int *)(*param_1 + uVar11 * 4) == 0) {
                *(int **)(*param_1 + uVar11 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar14;
                *piVar14 = **(undefined4 **)(*param_1 + uVar11 * 4);
                **(int **)(*param_1 + uVar11 * 4) = (int)piVar14;
                uVar11 = uVar9;
                piVar14 = piVar6;
              }
            }
            uVar9 = uVar11;
            piVar6 = piVar14;
            piVar13 = (int *)*piVar14;
          }
        }
        goto LAB_0c401f7e;
      }
LAB_0c401ff0:
      if (uVar11 < uVar8) {
        fVar16 = (float)FPRoundInt((float)(uint)param_1[3] / (float)param_1[4],0x20,1,0);
        uVar9 = (uint)(0.0 < fVar16) * (int)fVar16;
        if ((uVar8 < 3) || ((uVar8 - 1 & uVar8) != 0)) {
          uVar9 = FUN_0c9b1a94();
          if (uVar11 < uVar9) {
LAB_0c402138:
            uVar11 = uVar9;
            if (uVar8 <= uVar9) goto LAB_0c401f7e;
          }
          else {
LAB_0c4021cc:
            if (uVar11 == 0) {
              iVar1 = *param_1;
              *param_1 = 0;
              if (iVar1 != 0) {
                FUN_0c9c1eac(iVar1,param_1[1] << 2);
                iVar1 = *param_1;
              }
              uVar8 = 0;
              param_1[1] = 0;
              goto LAB_0c401e30;
            }
          }
LAB_0c40203c:
          if (0x3fffffff < uVar11) {
LAB_0c402276:
            uVar15 = 0xc40227b;
            uVar19 = FUN_0ca47fd4();
            iVar1 = (int)((ulonglong)uVar19 >> 0x20);
            piVar5 = (int *)uVar19;
            uVar7 = piVar5[1];
            if (uVar7 != 0) {
              uVar8 = (iVar1 * 0x5bd1e995 ^ (uint)(iVar1 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                      0x6f47a654;
              uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
              uVar11 = uVar7 - 1;
              uVar9 = uVar7 & uVar11;
              uVar8 = uVar8 ^ uVar8 >> 0xf;
              if (uVar9 == 0) {
                uVar3 = uVar8 & uVar11;
              }
              else {
                uVar3 = uVar8;
                if (uVar7 <= uVar8) {
                  uVar3 = uVar8 - uVar7 * (uVar8 / uVar7);
                }
              }
              iVar12 = *piVar5;
              puVar2 = *(undefined4 **)(iVar12 + uVar3 * 4);
              if ((puVar2 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar2, piVar6 != (int *)0x0))
              {
                if (uVar9 == 0) {
                  do {
                    if (uVar8 == piVar6[1]) {
                      if (piVar6[2] == iVar1) {
                        iVar1 = *piVar6;
                        uVar8 = uVar11 & uVar8;
LAB_0c40230c:
                        iVar10 = uVar8 * 4;
                        piVar13 = *(int **)(iVar12 + uVar8 * 4);
                        do {
                          piVar14 = piVar13;
                          piVar13 = (int *)*piVar14;
                        } while ((int *)*piVar14 != piVar6);
                        if (piVar14 == piVar5 + 2) {
                          if (iVar1 == 0) {
                            *(undefined4 *)(iVar12 + iVar10) = 0;
                            if (*piVar6 == 0) goto LAB_0c402468;
                            uVar3 = *(uint *)(*piVar6 + 4);
                            if (uVar9 != 0) goto LAB_0c4023e8;
                          }
                          else {
                            uVar3 = *(uint *)(iVar1 + 4);
                            if (uVar9 != 0) {
                              uVar9 = uVar3;
                              if (uVar3 < uVar7) goto joined_r0x0c40243c;
LAB_0c402408:
                              if (uVar8 != uVar3 - uVar7 * (uVar3 / uVar7)) goto LAB_0c4023da;
                              goto LAB_0c4023e8;
                            }
LAB_0c40233e:
                            if (uVar8 != (uVar11 & uVar3)) goto LAB_0c402346;
                          }
LAB_0c402356:
                          uVar3 = uVar3 & uVar11;
LAB_0c40235a:
                          if (uVar8 != uVar3) {
                            *(int **)(*piVar5 + uVar3 * 4) = piVar14;
                          }
                          iVar1 = *piVar6;
                        }
                        else {
                          uVar3 = piVar14[1];
                          if (uVar9 == 0) {
                            if (uVar8 == (uVar11 & uVar3)) {
                              if (iVar1 != 0) {
                                uVar3 = *(uint *)(iVar1 + 4);
                                goto LAB_0c402356;
                              }
                            }
                            else {
                              if (iVar1 != 0) {
                                uVar3 = *(uint *)(iVar1 + 4);
                                goto LAB_0c40233e;
                              }
LAB_0c402346:
                              *(undefined4 *)(iVar12 + iVar10) = 0;
                              if (*piVar6 != 0) {
                                uVar3 = *(uint *)(*piVar6 + 4);
                                goto LAB_0c402356;
                              }
                            }
                          }
                          else {
                            if (uVar3 < uVar7) {
                              if (uVar8 == uVar3) goto LAB_0c40245c;
                              if (iVar1 != 0) {
                                uVar3 = *(uint *)(iVar1 + 4);
                                uVar9 = uVar3;
                                if (uVar7 <= uVar3) {
                                  uVar9 = uVar3 - uVar7 * (uVar3 / uVar7);
                                }
                                goto joined_r0x0c40243c;
                              }
                            }
                            else {
                              if (uVar8 == uVar3 - uVar7 * (uVar3 / uVar7)) {
LAB_0c40245c:
                                if (iVar1 != 0) {
                                  uVar3 = *(uint *)(iVar1 + 4);
                                  goto LAB_0c4023e8;
                                }
                                goto LAB_0c402468;
                              }
                              if (iVar1 != 0) {
                                uVar3 = *(uint *)(iVar1 + 4);
                                uVar9 = uVar3;
                                if (uVar7 <= uVar3) goto LAB_0c402408;
joined_r0x0c40243c:
                                if (uVar9 == uVar8) goto LAB_0c4023e8;
                              }
                            }
LAB_0c4023da:
                            *(undefined4 *)(iVar12 + iVar10) = 0;
                            if (*piVar6 != 0) {
                              uVar3 = *(uint *)(*piVar6 + 4);
LAB_0c4023e8:
                              if (uVar7 <= uVar3) {
                                uVar3 = uVar3 - uVar7 * (uVar3 / uVar7);
                              }
                              goto LAB_0c40235a;
                            }
                          }
LAB_0c402468:
                          iVar1 = 0;
                        }
                        *piVar14 = iVar1;
                        *piVar6 = 0;
                        iVar1 = piVar5[3];
                        piVar5[3] = iVar1 + -1;
                        FUN_0c9c1e9c(piVar6,0xc,piVar14,iVar1 + -1,&uStack_28,uVar15);
                        return;
                      }
                    }
                    else if (uVar3 != (uVar11 & piVar6[1])) {
                      return;
                    }
                    piVar6 = (int *)*piVar6;
                  } while (piVar6 != (int *)0x0);
                }
                else {
                  uVar4 = piVar6[1];
                  if (uVar8 == uVar4) goto LAB_0c4022fa;
                  while( true ) {
                    if (uVar7 <= uVar4) {
                      uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
                    }
                    if (uVar3 != uVar4) break;
                    while( true ) {
                      piVar6 = (int *)*piVar6;
                      if (piVar6 == (int *)0x0) {
                        return;
                      }
                      uVar4 = piVar6[1];
                      if (uVar8 != uVar4) break;
LAB_0c4022fa:
                      if (iVar1 == piVar6[2]) {
                        iVar1 = *piVar6;
                        if (uVar7 <= uVar8) {
                          uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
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
          if (1 < uVar9) {
            uVar9 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
            if (uVar11 < uVar9) goto LAB_0c402138;
            goto LAB_0c40203c;
          }
          if (uVar9 <= uVar11) goto LAB_0c4021cc;
          uVar11 = 1;
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar11 * 4);
        iVar1 = *param_1;
        *param_1 = (int)puVar2;
        if (iVar1 != 0) {
          FUN_0c9c1eac(iVar1,param_1[1] << 2);
          puVar2 = (undefined4 *)*param_1;
        }
        uVar8 = 0;
        param_1[1] = uVar11;
        *puVar2 = 0;
        if (uVar11 == 1) {
          piVar6 = (int *)param_1[2];
          if (piVar6 != (int *)0x0) {
            uVar9 = piVar6[1];
LAB_0c402224:
            *(int **)(*param_1 + (uVar9 & uVar8) * 4) = param_1 + 2;
            uVar9 = uVar9 & uVar8;
            piVar13 = (int *)*piVar6;
            while (piVar14 = piVar13, piVar14 != (int *)0x0) {
              uVar11 = piVar14[1] & uVar8;
              if (uVar9 != uVar11) {
                if (*(int *)(*param_1 + uVar11 * 4) == 0) {
                  *(int **)(*param_1 + uVar11 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar14;
                  *piVar14 = **(undefined4 **)(*param_1 + uVar11 * 4);
                  **(int **)(*param_1 + uVar11 * 4) = (int)piVar14;
                  uVar11 = uVar9;
                  piVar14 = piVar6;
                }
              }
              uVar9 = uVar11;
              piVar6 = piVar14;
              piVar13 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*param_1 + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while (uVar11 * 4 != iVar1);
          piVar6 = (int *)param_1[2];
          if (piVar6 != (int *)0x0) {
            uVar8 = uVar11 - 1;
            uVar9 = piVar6[1];
            if ((uVar8 & uVar11) == 0) goto LAB_0c402224;
            if (uVar11 <= uVar9) {
              uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
            }
            *(int **)(*param_1 + uVar9 * 4) = param_1 + 2;
LAB_0c4020ae:
            piVar13 = piVar6;
            uVar8 = uVar9;
            piVar6 = (int *)*piVar13;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                uVar9 = piVar6[1];
                if (uVar11 <= uVar9) {
                  uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
                }
                if (uVar9 == uVar8) goto LAB_0c4020ae;
                if (*(int *)(*param_1 + uVar9 * 4) == 0) break;
                *piVar13 = *piVar6;
                *piVar6 = **(int **)(*param_1 + uVar9 * 4);
                **(undefined4 **)(*param_1 + uVar9 * 4) = piVar6;
                piVar6 = (int *)*piVar13;
                if (piVar6 == (int *)0x0) goto LAB_0c401f7e;
              }
              *(int **)(*param_1 + uVar9 * 4) = piVar13;
              goto LAB_0c4020ae;
            }
          }
        }
        goto LAB_0c401f7e;
      }
    }
    iVar1 = *param_1;
    if ((uVar8 - 1 & uVar8) == 0) {
      uVar7 = uVar7 & uVar8 - 1;
    }
    else if (uVar8 <= uVar7) {
      iVar12 = (uVar7 - uVar8 * (uVar7 / uVar8)) * 4;
      piVar6 = *(int **)(iVar1 + iVar12);
      goto joined_r0x0c401f9e;
    }
  }
  else {
    uVar11 = uVar8 - 1;
    if ((uVar8 & uVar11) == 0) {
      uVar9 = uVar7 & uVar11;
    }
    else {
      uVar9 = uVar7;
      if (uVar8 <= uVar7) {
        uVar9 = uVar7 - uVar8 * (uVar7 / uVar8);
      }
    }
    piVar5 = *(int **)(*param_1 + uVar9 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uVar8 & uVar11) == 0) {
        do {
          while (uVar7 != piVar5[1]) {
            if (((uVar11 & piVar5[1]) != uVar9) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
            goto LAB_0c401df4;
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
          if (uVar7 == uVar3) {
            if (param_2 == piVar5[2]) {
              return;
            }
          }
          else {
            if (uVar8 <= uVar3) {
              uVar3 = uVar3 - uVar8 * (uVar3 / uVar8);
            }
            if (uVar9 != uVar3) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c401df4:
    piVar5 = (int *)FUN_0c9c1e5c(0xc);
    fVar16 = (float)param_1[4];
    piVar5[2] = param_2;
    *piVar5 = 0;
    piVar5[1] = uVar7;
    fVar17 = (float)uVar8 * fVar16;
    fVar18 = (float)(param_1[3] + 1);
    if (fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) {
      uVar9 = uVar8 * 2;
      if (uVar8 < 3) goto LAB_0c401e8c;
      if ((uVar11 & uVar8) != 0) {
        uVar9 = uVar9 + 1;
      }
      goto LAB_0c401e90;
    }
    iVar1 = *param_1;
    uVar7 = uVar9;
  }
LAB_0c401e30:
  iVar12 = uVar7 * 4;
  piVar6 = *(int **)(iVar1 + iVar12);
joined_r0x0c401f9e:
  if (piVar6 == (int *)0x0) {
    *piVar5 = param_1[2];
    param_1[2] = (int)piVar5;
    *(int **)(iVar1 + iVar12) = param_1 + 2;
    if (*piVar5 != 0) {
      uVar7 = *(uint *)(*piVar5 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
      }
      *(int **)(*param_1 + uVar7 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
  }
  param_1[3] = param_1[3] + 1;
  return;
}


