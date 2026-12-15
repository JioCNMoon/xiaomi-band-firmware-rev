// FUN_0c6890dc @ 0xc6890dc  (thumb)

/* WARNING: Possible PIC construction at 0x0c8959ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895a1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895734: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8977c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8977e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8977c4) */
/* WARNING: Removing unreachable block (ram,0x0c895738) */
/* WARNING: Removing unreachable block (ram,0x0c895708) */
/* WARNING: Removing unreachable block (ram,0x0c8958be) */
/* WARNING: Removing unreachable block (ram,0x0c895710) */
/* WARNING: Removing unreachable block (ram,0x0c895a20) */
/* WARNING: Removing unreachable block (ram,0x0c8959f0) */
/* WARNING: Removing unreachable block (ram,0x0c895bb0) */
/* WARNING: Removing unreachable block (ram,0x0c8959f8) */
/* WARNING: Removing unreachable block (ram,0x0c8977ec) */
/* WARNING: Removing unreachable block (ram,0x0c897d54) */
/* WARNING: Removing unreachable block (ram,0x0c897d94) */
/* WARNING: Removing unreachable block (ram,0x0c897d58) */

void FUN_0c6890dc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  char cVar17;
  undefined4 uVar18;
  code *UNRECOVERED_JUMPTABLE;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  if ((iRam201081d4 == 0) || (*(char *)(iRam201081d4 + 0x5c) == '\0')) {
    return;
  }
  iVar4 = func_0x0c596428(param_2);
  if (iVar4 == 2) {
    FUN_0c895248(uRam201081cc);
    FUN_0c688c48();
    iVar4 = *(int *)(iRam201081d4 + 0x2c);
    goto FUN_0c897dc0;
  }
  if (iVar4 == 3) {
    (**(code **)(*(int *)(iRam201081d4 + 0x48) + 0x44))();
    pcVar5 = (char *)func_0x0c595db0();
    iVar4 = iRam201081d4;
    if (pcVar5 != (char *)0x0) {
      cVar17 = *pcVar5;
      cVar2 = *(char *)(iRam201081d4 + 0x50);
      uVar18 = *(undefined4 *)(pcVar5 + 4);
      uVar11 = *(undefined4 *)(pcVar5 + 8);
      *(undefined4 *)(iRam201081d4 + 0x50) = *(undefined4 *)pcVar5;
      *(undefined4 *)(iVar4 + 0x54) = uVar18;
      *(undefined4 *)(iVar4 + 0x58) = uVar11;
      if (cVar17 == cVar2) {
        return;
      }
    }
    iVar4 = FUN_0c895d3c(uRam201081cc);
    if (*(int *)(iRam201081d4 + 0x30) != iVar4) {
      uVar10 = FUN_0c895cec(uRam201081cc);
      FUN_0c895248(uRam201081cc);
      FUN_0c688c48();
FUN_0c897cbc:
      uVar3 = uRam201081cc;
      if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
        iStack_28 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
        return;
      }
      if ((int)uVar10 < 0) {
        uVar10 = 0;
        uVar13 = *(uint *)(uRam201081cc + 0x84);
        if (uVar13 == 0) {
          return;
        }
      }
      else {
        if (*(int *)(uRam201081cc + 0x90) <= (int)uVar10) {
          uVar10 = *(int *)(uRam201081cc + 0x90) - 1;
        }
        uVar13 = *(uint *)(uRam201081cc + 0x84);
        if (uVar13 == uVar10) {
          return;
        }
      }
      if (uVar13 - 1 != uVar10) {
        if (uVar13 + 1 != uVar10) {
          if (*(int *)(*(int *)(*(int *)(uRam201081cc + 0x88) + uVar10 * 4) + 0x30) != 0) {
            uVar16 = uVar13;
            uVar12 = uVar10;
            if ((int)uVar10 <= (int)uVar13) {
              uVar16 = uVar10;
              uVar12 = uVar13;
            }
            if ((int)uVar10 < (int)uVar13) {
              UNRECOVERED_JUMPTABLE = (code *)0xc895671;
            }
            else {
              UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
            }
            if ((int)uVar16 < (int)(uVar12 - 1)) {
              do {
                uVar16 = uVar16 + 1;
                (*UNRECOVERED_JUMPTABLE)(uVar3,0);
              } while (uVar16 != uVar12 - 1);
            }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(uVar3,0);
            return;
          }
          if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
            uStack_48 = 0x2ccc2224;
            func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
            return;
          }
          if (*(int *)(uRam201081cc + 0x90) <= (int)uVar10) {
            uVar10 = *(int *)(uRam201081cc + 0x90) - 1;
          }
          uVar13 = *(uint *)(uRam201081cc + 0x98);
          if ((int)uVar10 < 0) {
            if ((int)uVar13 < 1) {
LAB_0c897856:
              FUN_0c895f38(uVar3,1);
              iVar4 = *(int *)(uVar3 + 0x84);
              if ((((iVar4 != -1) && (*(int *)(uVar3 + 200) != 0)) && (*(int *)(uVar3 + 0x88) != 0))
                 && ((iVar4 != *(int *)(uVar3 + 0xcc) &&
                     (iVar19 = *(int *)(*(int *)(uVar3 + 0x88) + iVar4 * 4), iVar19 != 0)))) {
                FUN_0c8ab63c(*(int *)(uVar3 + 200),*(undefined2 *)(iVar19 + 0x24));
                *(int *)(uVar3 + 0xcc) = iVar4;
              }
              iVar4 = *(int *)(uVar3 + 0x7c);
              if (iVar4 != 0) {
                iVar19 = *(int *)(uVar3 + 0x84);
                if (iVar19 != -1) {
                  cVar17 = *(char *)(*(int *)(*(int *)(uVar3 + 0x88) + iVar19 * 4) + 0x1c);
                  if (cVar17 == '\0') {
                    cVar17 = '\x01';
                  }
                  if (*(int *)(uVar3 + 0xc4) != iVar19) {
                    FUN_0c88ff14();
                    iVar4 = *(int *)(uVar3 + 0x7c);
                    *(int *)(uVar3 + 0xc4) = iVar19;
                  }
                  FUN_0c885d70(iVar4,iVar19);
                  FUN_0c885e08(*(undefined4 *)(uVar3 + 0x7c),cVar17);
                  uVar18 = *(undefined4 *)(uVar3 + 0x7c);
                  iVar4 = func_0x0c597298(uVar18);
                  if (iVar4 != 0) {
                    iVar4 = func_0x0c596478();
                    (*(code *)0x1c02fabd)(uVar18,iVar4 + -1);
                    return;
                  }
                  uStack_20 = 0x2cbda5e4;
                  func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
                }
                return;
              }
              return;
            }
LAB_0c8977f2:
            iVar4 = 0;
LAB_0c8977fa:
            iVar19 = func_0x0c596478(uVar3);
            if (iVar19 != 0) {
              iVar15 = 0;
              iVar9 = 0;
              do {
                iVar8 = func_0x0c597210(uVar3,iVar15);
                if (iVar8 == 0) break;
                iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                if (iVar6 != 0) {
                  if (iVar4 == iVar9) goto code_r0x0c897838;
                  iVar9 = iVar9 + 1;
                }
                iVar15 = iVar15 + 1;
                if (iVar19 == iVar15) break;
              } while( true );
            }
            goto LAB_0c897ca6;
          }
          if (uVar13 == 1) goto LAB_0c8977f2;
          if (0 < (int)uVar13) {
            iVar4 = 0;
            uStack_2c = uVar10;
LAB_0c897630:
            iVar19 = func_0x0c596478(uVar3);
            if (iVar19 != 0) {
              iVar15 = 0;
              iVar9 = 0;
              do {
                iVar8 = func_0x0c597210(uVar3,iVar15);
                if (iVar8 == 0) break;
                iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                if (iVar6 != 0) {
                  if (iVar4 == iVar9) goto code_r0x0c89766e;
                  iVar9 = iVar9 + 1;
                }
                iVar15 = iVar15 + 1;
                if (iVar19 == iVar15) break;
              } while( true );
            }
LAB_0c897ca6:
                    /* WARNING: Does not return */
            UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
            (*UNRECOVERED_JUMPTABLE)();
          }
LAB_0c89768a:
          uVar12 = *(byte *)(uVar3 + 0x95) & 2;
          if ((*(byte *)(uVar3 + 0x95) & 2) == 0) {
            if (uVar10 == 0) {
              if (0 < (int)uVar13) {
                iVar4 = 0;
                uStack_2c = uVar10;
                do {
                  iVar19 = func_0x0c596478(uVar3);
                  if (iVar19 != 0) {
                    iVar9 = 0;
                    iVar15 = 0;
                    do {
                      iVar8 = func_0x0c597210(uVar3,iVar15);
                      if (iVar8 == 0) break;
                      iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                      if (iVar6 != 0) {
                        if (iVar4 == iVar9) goto LAB_0c8979a2;
                        iVar9 = iVar9 + 1;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 != iVar19);
                  }
                  iVar8 = 0;
LAB_0c8979a2:
                  FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + iVar4 * 4),iVar8);
                  iVar4 = iVar4 + 1;
                  uVar10 = uStack_2c;
                } while (iVar4 < *(int *)(uVar3 + 0x98));
              }
            }
            else {
              uVar16 = *(int *)(uVar3 + 0x90) - 1;
              if (uVar16 == uVar10) {
                uVar12 = uVar13 - 1;
                if (-1 < (int)uVar12) {
                  uStack_2c = uVar10 << 2;
                  uStack_30 = (uVar13 - uVar10) - 1;
                  uStack_34 = uVar10;
                  do {
                    iVar4 = func_0x0c596478(uVar3);
                    if (iVar4 != 0) {
                      iVar19 = 0;
                      uVar10 = 0;
                      do {
                        iVar15 = func_0x0c597210(uVar3,iVar19);
                        if (iVar15 == 0) break;
                        iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
                        if (iVar9 != 0) {
                          if (uVar12 == uVar10) goto LAB_0c897c04;
                          uVar10 = uVar10 + 1;
                        }
                        iVar19 = iVar19 + 1;
                      } while (iVar19 != iVar4);
                    }
                    iVar15 = 0;
LAB_0c897c04:
                    uVar13 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + uStack_2c),iVar15);
                    uVar10 = uStack_34;
                    if (uStack_30 == uVar12) break;
                    uVar12 = uVar12 - 1;
                    uStack_2c = uVar13 - 4;
                  } while (uVar12 != 0xffffffff);
                }
              }
              else {
                uVar20 = (int)uVar13 / 2;
                if ((int)uVar20 < (int)uVar10) {
                  if ((int)(uVar13 - uVar20) < (int)(*(int *)(uVar3 + 0x90) - uVar10)) {
                    uVar12 = uVar13;
                    uVar16 = uVar10;
                    uStack_2c = uVar20;
                    if ((int)uVar20 < (int)uVar13) {
                      do {
                        uStack_34 = uVar12;
                        uStack_38 = uVar20;
                        uStack_3c = uVar16;
                        uVar12 = uStack_2c;
                        if ((int)uStack_2c < 0) {
                          uVar12 = uVar13 + uStack_2c;
                        }
                        uStack_30 = uVar10;
                        iVar4 = func_0x0c596478(uVar3);
                        if (iVar4 != 0) {
                          iVar19 = 0;
                          uVar10 = 0;
                          do {
                            iVar15 = func_0x0c597210(uVar3,iVar19);
                            if (iVar15 == 0) break;
                            iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
                            if (iVar9 != 0) {
                              if (uVar12 == uVar10) goto LAB_0c897a6e;
                              uVar10 = uVar10 + 1;
                            }
                            iVar19 = iVar19 + 1;
                          } while (iVar4 != iVar19);
                        }
                        iVar15 = 0;
LAB_0c897a6e:
                        FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + uStack_30 * 4),iVar15)
                        ;
                        uVar10 = uStack_30 + 1;
                        if (*(int *)(uVar3 + 0x90) <= (int)uVar10) {
                          uVar10 = 0;
                        }
                        uVar13 = *(uint *)(uVar3 + 0x98);
                        uStack_2c = uStack_2c + 1;
                        uVar12 = uStack_34;
                        uVar20 = uStack_38;
                        uVar16 = uStack_3c;
                      } while ((int)uStack_2c < (int)uVar13);
                    }
                    uStack_2c = uVar16 - 1;
                    uVar10 = uVar16;
                    if (1 < (int)uVar12) {
                      iVar4 = 0;
                      uStack_34 = uVar16;
                      uStack_30 = uVar20;
                      do {
                        iVar19 = func_0x0c596478(uVar3);
                        if (iVar19 != 0) {
                          iVar9 = 0;
                          iVar15 = 0;
                          do {
                            iVar8 = func_0x0c597210(uVar3,iVar9);
                            if (iVar8 == 0) break;
                            iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                            if (iVar6 != 0) {
                              if (iVar4 == iVar15) goto LAB_0c897af4;
                              iVar15 = iVar15 + 1;
                            }
                            iVar9 = iVar9 + 1;
                          } while (iVar9 != iVar19);
                        }
                        iVar8 = 0;
LAB_0c897af4:
                        uVar10 = uStack_2c;
                        FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + uStack_2c * 4),iVar8);
                        uStack_2c = uVar10 - 1;
                        if ((int)uStack_2c < 0) {
                          uStack_2c = *(int *)(uVar3 + 0x90) - 1;
                        }
                        iVar4 = iVar4 + 1;
                        uVar10 = uStack_34;
                      } while (iVar4 < (int)uStack_30);
                    }
                  }
                  else {
                    iVar4 = uVar13 - 1;
                    if (-1 < iVar4) {
                      uStack_2c = uVar16 * 4;
                      uStack_30 = uVar16 - uVar13;
                      uStack_34 = uVar10;
                      do {
                        iVar19 = func_0x0c596478(uVar3);
                        if (iVar19 != 0) {
                          iVar15 = 0;
                          iVar9 = 0;
                          do {
                            iVar8 = func_0x0c597210(uVar3,iVar15);
                            if (iVar8 == 0) break;
                            iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                            if (iVar6 != 0) {
                              if (iVar4 == iVar9) goto LAB_0c897c7e;
                              iVar9 = iVar9 + 1;
                            }
                            iVar15 = iVar15 + 1;
                          } while (iVar15 != iVar19);
                        }
                        iVar8 = 0;
LAB_0c897c7e:
                        uVar13 = uStack_2c;
                        FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + uStack_2c),iVar8);
                        uVar10 = uStack_34;
                        if ((int)(uStack_30 + iVar4) < 0) break;
                        iVar4 = iVar4 + -1;
                        uStack_2c = uVar13 - 4;
                      } while (iVar4 != -1);
                    }
                  }
                }
                else {
                  do {
                    uStack_2c = uVar10;
                    uVar10 = uStack_2c;
                    if ((int)uVar13 <= (int)uVar12) break;
                    iVar4 = func_0x0c596478(uVar3);
                    if (iVar4 != 0) {
                      iVar19 = 0;
                      uVar10 = 0;
                      do {
                        iVar15 = func_0x0c597210(uVar3,iVar19);
                        if (iVar15 == 0) break;
                        iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
                        if (iVar9 != 0) {
                          if (uVar12 == uVar10) goto LAB_0c897b92;
                          uVar10 = uVar10 + 1;
                        }
                        iVar19 = iVar19 + 1;
                      } while (iVar19 != iVar4);
                    }
                    iVar15 = 0;
LAB_0c897b92:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar3 + 0x88) + uVar12 * 4),iVar15);
                    uVar13 = *(uint *)(uVar3 + 0x98);
                    uVar12 = uVar12 + 1;
                    uVar10 = uStack_2c;
                  } while ((int)uVar12 < (int)uVar13);
                }
              }
            }
          }
          else {
            uVar12 = (int)uVar13 / 2;
            uVar16 = uVar12;
            uVar20 = uVar10;
            if ((int)uVar12 < (int)uVar13) {
              do {
                uStack_34 = uVar16;
                uStack_38 = uVar20;
                uVar16 = uVar12;
                if ((int)uVar12 < 0) {
                  uVar16 = uVar12 + uVar13;
                }
                uStack_30 = uVar12;
                uStack_2c = uVar10;
                iVar4 = func_0x0c596478(uVar3);
                if (iVar4 != 0) {
                  iVar19 = 0;
                  uVar10 = 0;
                  while (iVar15 = func_0x0c597210(uVar3,iVar19), iVar15 != 0) {
                    iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
                    if (iVar9 != 0) {
                      if (uVar16 == uVar10) {
                        piVar14 = *(int **)(*(int *)(uVar3 + 0x88) + uStack_2c * 4);
                        if (piVar14 != (int *)0x0) {
                          piVar14[0xc] = iVar15;
                          *(int **)(iVar15 + 0x34) = piVar14;
                          if (*piVar14 != 0) {
                            FUN_0c89015c(piVar14,iVar15);
                          }
                        }
                        break;
                      }
                      uVar10 = uVar10 + 1;
                    }
                    iVar19 = iVar19 + 1;
                    if (iVar4 == iVar19) break;
                  }
                }
                uVar13 = *(uint *)(uVar3 + 0x98);
                uVar10 = uStack_2c + 1;
                uVar12 = uStack_30 + 1;
                if (*(int *)(uVar3 + 0x90) <= (int)uVar10) {
                  uVar10 = 0;
                }
                uVar16 = uStack_34;
                uVar20 = uStack_38;
              } while ((int)uVar12 < (int)uVar13);
            }
            uVar13 = uVar20;
            if (uVar20 == 0) {
              uVar13 = *(uint *)(uVar3 + 0x90);
            }
            iVar4 = uVar16 - 1;
            uVar10 = uVar20;
            uVar13 = uVar13 - 1;
            if (-1 < iVar4) {
              do {
                uStack_2c = uVar13;
                uStack_30 = uVar20;
                iVar19 = func_0x0c596478(uVar3);
                if (iVar19 != 0) {
                  iVar15 = 0;
                  iVar9 = 0;
                  while (iVar8 = func_0x0c597210(uVar3,iVar15), iVar8 != 0) {
                    iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                    if (iVar6 != 0) {
                      if (iVar4 == iVar9) {
                        piVar14 = *(int **)(*(int *)(uVar3 + 0x88) + uStack_2c * 4);
                        if (piVar14 != (int *)0x0) {
                          piVar14[0xc] = iVar8;
                          *(int **)(iVar8 + 0x34) = piVar14;
                          if (*piVar14 != 0) {
                            FUN_0c89015c(piVar14,iVar8);
                          }
                        }
                        break;
                      }
                      iVar9 = iVar9 + 1;
                    }
                    iVar15 = iVar15 + 1;
                    if (iVar19 == iVar15) break;
                  }
                }
                uStack_2c = uStack_2c - 1;
                if ((int)uStack_2c < 0) {
                  uStack_2c = *(int *)(uVar3 + 0x90) - 1;
                }
                bVar21 = iVar4 != 0;
                iVar4 = iVar4 + -1;
                uVar10 = uStack_30;
                uVar20 = uStack_30;
                uVar13 = uStack_2c;
              } while (bVar21);
            }
          }
          *(uint *)(uVar3 + 0x84) = uVar10;
          uVar18 = *(undefined4 *)(*(int *)(*(int *)(uVar3 + 0x88) + uVar10 * 4) + 0x30);
          *(undefined4 *)(uVar3 + 0x80) = uVar18;
          func_0x0c595e18(uVar3);
          if (*(char *)(uVar3 + 0x97) == '\0') {
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 8;
            func_0x0c5960e0(uVar18,0);
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xf7;
LAB_0c8978b8:
            FUN_0c895f38(uVar3,1);
            iVar19 = *(int *)(uVar3 + 0x84);
            iVar4 = iVar19 + 1;
            if (((iVar4 != 0) && (*(int *)(uVar3 + 200) != 0)) &&
               ((iVar4 = *(int *)(uVar3 + 0x88), iVar4 != 0 &&
                ((iVar19 != *(int *)(uVar3 + 0xcc) &&
                 (iVar4 = *(int *)(iVar4 + iVar19 * 4), iVar4 != 0)))))) {
              FUN_0c8ab63c(*(int *)(uVar3 + 200),*(undefined2 *)(iVar4 + 0x24));
              *(int *)(uVar3 + 0xcc) = iVar19;
            }
            FUN_0c890aac(uVar3);
            iVar19 = *(int *)(uVar3 + 0x80);
            iStack_28 = iVar4;
            iVar4 = func_0x0c596478();
            if (iVar4 == 0) {
              iVar15 = 0;
            }
            else {
              iVar9 = 0;
              iVar15 = 0;
              do {
                iVar8 = func_0x0c597210(uVar3,iVar9);
                iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                iVar9 = iVar9 + 1;
                if (iVar6 != 0) {
                  if (iVar19 == iVar8) break;
                  iVar15 = iVar15 + 1;
                }
              } while (iVar4 != iVar9);
            }
            if (-1 < (int)((uint)*(byte *)(uVar3 + 0xad) << 0x19)) {
              FUN_0c890738(uVar3);
            }
            if (*(char *)(uVar3 + 0x94) == '\0') {
              iVar4 = func_0x0c596de8(uVar3);
              iVar9 = *(int *)(uVar3 + 0x84);
              iVar19 = func_0x0c595f78(uVar3);
              iVar19 = iVar19 + iVar9 * iVar4;
            }
            else {
              if (*(char *)(uVar3 + 0x94) != '\x01') {
                return;
              }
              iVar4 = func_0x0c596fa0(uVar3);
              iVar9 = *(int *)(uVar3 + 0x84);
              iVar19 = func_0x0c597318(uVar3);
              iVar19 = iVar19 + iVar9 * iVar4;
            }
            uVar10 = iVar19 - iVar15 * iVar4;
            if ((int)((uint)*(byte *)(uVar3 + 0x95) << 0x1e) < 0) {
              if ((int)uVar10 < 0) {
                uVar10 = iVar4 * *(int *)(uVar3 + 0x90) + uVar10;
              }
              else {
                uVar13 = iVar4 * (*(int *)(uVar3 + 0x90) + -1);
                if (uVar13 < uVar10) {
                  uVar10 = uVar10 - (uVar13 + iVar4);
                }
              }
            }
            if ((int)((uint)*(byte *)(uVar3 + 0x58) << 0x1f) < 0) {
              *(uint *)(uVar3 + 0x4c) = uVar10;
              if (*(char *)(uVar3 + 0x3c) == '\x02') {
                *(byte *)(uVar3 + 0x48) = *(byte *)(uVar3 + 0x48) | 1;
                func_0x0c5966b0(uVar3,&UNK_0c89d7ad);
                uStack_90 = func_0x0c596100(uVar3,0x20000,0x4d);
                uVar10 = uStack_90 & 0xff;
                func_0x0c595d30(&uStack_90);
                fStack_68 = (float)uVar10;
                uStack_5c = 100;
                uStack_64 = 0xcf000000;
                uStack_60 = 0x437f0000;
                puStack_8c = &UNK_0c89d7ad;
                uStack_70 = 0x1c05e5c1;
                uStack_90 = uVar3;
                func_0x0c597680(&uStack_90);
                if (*(int *)(uVar3 + 0x44) != 0) {
                  func_0x0c596470();
                  func_0x0c596148(*(undefined4 *)(uVar3 + 0x44));
                }
              }
              (*(code *)0x1c02b969)(uVar3);
              return;
            }
            return;
          }
          if (((*(char *)(uVar3 + 0x94) != '\0') || ((*(byte *)(uVar3 + 0x95) & 2) != 0)) ||
             (-1 < (int)((uint)*(byte *)(uVar3 + 0x95) << 0x1f))) {
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 8;
            func_0x0c5960e0(uVar18,0);
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xf7;
            goto LAB_0c8978b8;
          }
          goto SUB_0c596078;
        }
        uStack_2c = 0;
        if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
          uStack_38 = 0x2ccc2224;
          func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
          return;
        }
        iVar19 = *(int *)(uRam201081cc + 0x80);
        iVar4 = func_0x0c596478();
        if (iVar4 == 0) {
          if ((-1 < (int)((uint)*(byte *)(uVar3 + 0x95) << 0x1e)) || (*(int *)(uVar3 + 0x98) != 2))
          goto LAB_0c895af8;
LAB_0c895a2e:
          iVar4 = func_0x0c596478(uVar3);
          iVar19 = 0;
          do {
            if ((iVar19 == iVar4) || (iVar15 = func_0x0c597210(uVar3,iVar19), iVar15 == 0)) {
              iVar15 = 0;
              break;
            }
            iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
            iVar19 = iVar19 + 1;
          } while (iVar9 == 0);
          uStack_30 = *(int *)(uVar3 + 0x98) - 1;
          iVar4 = func_0x0c596478(uVar3);
          if (iVar4 != 0) {
            iVar19 = 0;
            uVar10 = 0;
            do {
              iVar9 = func_0x0c597210(uVar3,iVar19);
              if (iVar9 == 0) break;
              iVar8 = func_0x0c596168(iVar9,0x2cdfad60);
              if (iVar8 != 0) {
                if (uVar10 == uStack_30) goto LAB_0c895aaa;
                uVar10 = uVar10 + 1;
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 != iVar4);
          }
          iVar9 = 0;
LAB_0c895aaa:
          FUN_0c88fd44(iVar15,iVar9);
          iVar19 = *(int *)(uVar3 + 0x80);
          iVar4 = func_0x0c596478(uVar3);
          if (iVar4 != 0) {
            iVar15 = 0;
            bVar21 = false;
            do {
              iVar8 = func_0x0c597210(uVar3,iVar15);
              iVar9 = func_0x0c596168(iVar8,0x2cdfad60);
              if (iVar9 != 0) {
                if (bVar21) goto LAB_0c8959ae;
                bVar21 = iVar19 == iVar8;
              }
              iVar15 = iVar15 + 1;
            } while (iVar4 != iVar15);
          }
LAB_0c895af8:
          uStack_38 = 0x2cdfaa34;
          FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
          return;
        }
        iVar15 = 0;
        bVar21 = false;
        do {
          iVar8 = func_0x0c597210(uVar3,iVar15);
          iVar9 = func_0x0c596168(iVar8,0x2cdfad60);
          iVar15 = iVar15 + 1;
          if (iVar9 != 0) {
            if (bVar21) goto LAB_0c8959a6;
            bVar21 = iVar19 == iVar8;
          }
        } while (iVar15 != iVar4);
        iVar8 = 0;
LAB_0c8959a6:
        if (((int)((uint)*(byte *)(uVar3 + 0x95) << 0x1e) < 0) && (*(int *)(uVar3 + 0x98) == 2)) {
          if (iVar8 == 0) goto LAB_0c895a2e;
        }
        else {
LAB_0c8959ae:
          if (iVar8 == 0) goto LAB_0c895af8;
        }
        func_0x0c595e18(uVar3);
        uVar13 = uStack_2c;
        uVar10 = (uint)*(byte *)(uVar3 + 0x97);
        if (uVar10 != 0) {
          if (*(char *)(uVar3 + 0x94) != '\0') {
            if (uStack_2c != 0) {
              *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x10;
              func_0x0c5960e0(iVar8,uStack_2c);
              *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xef;
              return;
            }
            goto LAB_0c895b14;
          }
          bVar1 = *(byte *)(uVar3 + 0x95);
          uVar10 = 0;
          if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
        }
        if (uStack_2c != 0) {
          *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x10;
          func_0x0c5960e0(iVar8,uStack_2c);
          *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xef | (byte)((uVar10 & 1) << 4);
          return;
        }
LAB_0c895b14:
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 8;
        func_0x0c5960e0(iVar8,uStack_2c);
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xf7 | (byte)((uVar13 & 1) << 3);
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x20;
        func_0x0c596a48(uVar3,9,0);
        func_0x0c596a48(uVar3,0xd,0);
        FUN_0c895534(uVar3);
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xdf;
        return;
      }
      uStack_2c = 0;
      if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
        uStack_38 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
        return;
      }
      iVar19 = *(int *)(uRam201081cc + 0x80);
      iVar4 = func_0x0c596478();
      if (iVar4 == 0) {
        if ((-1 < (int)((uint)*(byte *)(uVar3 + 0x95) << 0x1e)) || (*(int *)(uVar3 + 0x98) != 2))
        goto LAB_0c895806;
LAB_0c895748:
        iVar4 = func_0x0c596478(uVar3);
        iVar19 = 0;
        do {
          if ((iVar4 == iVar19) || (iVar15 = func_0x0c597210(uVar3,iVar19), iVar15 == 0)) {
            iVar15 = 0;
            break;
          }
          iVar9 = func_0x0c596168(iVar15,0x2cdfad60);
          iVar19 = iVar19 + 1;
        } while (iVar9 == 0);
        uStack_30 = *(int *)(uVar3 + 0x98) - 1;
        iVar4 = func_0x0c596478(uVar3);
        if (iVar4 != 0) {
          iVar19 = 0;
          uVar10 = 0;
          do {
            iVar9 = func_0x0c597210(uVar3,iVar19);
            if (iVar9 == 0) break;
            iVar8 = func_0x0c596168(iVar9,0x2cdfad60);
            if (iVar8 != 0) {
              if (uStack_30 == uVar10) goto LAB_0c8957c4;
              uVar10 = uVar10 + 1;
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar4);
        }
        iVar9 = 0;
LAB_0c8957c4:
        FUN_0c88fd44(iVar9,iVar15);
        iVar19 = *(int *)(uVar3 + 0x80);
        iVar4 = func_0x0c596478(uVar3);
        if (iVar4 != 0) {
          iVar9 = 0;
          iVar15 = 0;
          do {
            iVar6 = func_0x0c597210(uVar3,iVar9);
            iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
            iVar8 = iVar15;
            if ((iVar7 != 0) && (iVar8 = iVar6, iVar19 == iVar6)) goto LAB_0c8956c8;
            iVar9 = iVar9 + 1;
            iVar15 = iVar8;
          } while (iVar4 != iVar9);
        }
LAB_0c895806:
        uStack_38 = 0x2cdfaa6c;
        FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
        return;
      }
      iVar9 = 0;
      iVar15 = 0;
      do {
        iVar6 = func_0x0c597210(uVar3,iVar9);
        iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
        iVar9 = iVar9 + 1;
        iVar8 = iVar15;
        if ((iVar7 != 0) && (iVar8 = iVar6, iVar19 == iVar6)) goto LAB_0c8956c0;
        iVar15 = iVar8;
      } while (iVar4 != iVar9);
      iVar15 = 0;
LAB_0c8956c0:
      if (((int)((uint)*(byte *)(uVar3 + 0x95) << 0x1e) < 0) && (*(int *)(uVar3 + 0x98) == 2)) {
        if (iVar15 == 0) goto LAB_0c895748;
      }
      else {
LAB_0c8956c8:
        if (iVar15 == 0) goto LAB_0c895806;
      }
      func_0x0c595e18(uVar3);
      uVar13 = uStack_2c;
      uVar10 = (uint)*(byte *)(uVar3 + 0x97);
      if (uVar10 != 0) {
        if (*(char *)(uVar3 + 0x94) != '\0') {
          if (uStack_2c != 0) {
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x10;
            func_0x0c5960e0(iVar15,uStack_2c);
            *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xef;
            return;
          }
          goto LAB_0c895822;
        }
        bVar1 = *(byte *)(uVar3 + 0x95);
        uVar10 = 0;
        if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
          (*(code *)0x1c02d331)(uVar3,0xf);
          return;
        }
      }
      if (uStack_2c != 0) {
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x10;
        func_0x0c5960e0(iVar15,uStack_2c);
        *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xef | (byte)((uVar10 & 1) << 4);
        return;
      }
LAB_0c895822:
      *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 8;
      func_0x0c5960e0(iVar15,uStack_2c);
      *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xf7 | (byte)((uVar13 & 1) << 3);
      *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) | 0x20;
      func_0x0c596a48(uVar3,9,0);
      func_0x0c596a48(uVar3,0xd,0);
      FUN_0c895534(uVar3);
      *(byte *)(uVar3 + 0xad) = *(byte *)(uVar3 + 0xad) & 0xdf;
      return;
    }
  }
  else if (iVar4 != 1) {
    return;
  }
  FUN_0c895248(uRam201081cc);
  FUN_0c688c48();
  iVar4 = *(int *)(iRam201081d4 + 0x30);
FUN_0c897dc0:
  if ((int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f) < 0) {
    if (0 < (int)*(uint *)(uRam201081cc + 0x90)) {
      piVar14 = (int *)(*(int *)(uRam201081cc + 0x88) + -4);
      uVar10 = 0;
      do {
        piVar14 = piVar14 + 1;
        if (*piVar14 == iVar4) goto FUN_0c897cbc;
        uVar10 = uVar10 + 1;
      } while (uVar10 != *(uint *)(uRam201081cc + 0x90));
    }
  }
  else {
    uStack_18 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x685,0x2cdfa9e8);
  }
  return;
code_r0x0c897838:
  piVar14 = *(int **)(iVar8 + 0x34);
  if (piVar14 != (int *)0x0) {
    piVar14[0xc] = iVar8;
    *(int **)(iVar8 + 0x34) = piVar14;
    if (*piVar14 != 0) {
      FUN_0c89015c(piVar14,iVar8);
    }
  }
  iVar4 = iVar4 + 1;
  if (*(int *)(uVar3 + 0x98) <= iVar4) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar8 + 0x34) != 0) && (*(int *)(*(int *)(iVar8 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar13 = *(uint *)(uVar3 + 0x98);
  iVar4 = iVar4 + 1;
  uVar10 = uStack_2c;
  if ((int)uVar13 <= iVar4) goto LAB_0c89768a;
  goto LAB_0c897630;
}


