// FUN_0c693190 @ 0xc693190  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c897d3e) */
/* WARNING: Removing unreachable block (ram,0x0c897d54) */
/* WARNING: Removing unreachable block (ram,0x0c897d94) */
/* WARNING: Removing unreachable block (ram,0x0c897d58) */

void FUN_0c693190(void)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  undefined4 uVar18;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar19;
  bool bVar20;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float afStack_68 [8];
  undefined4 uStack_48;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  
  if (puRam201086cc == (uint *)0x0) {
    return;
  }
  if (*(char *)((int)puRam201086cc + 0x1d) == '\0') {
    return;
  }
  uVar4 = *puRam201086cc;
  if (uVar4 == 0) {
    return;
  }
  if (((puRam201086cc[5] == 0) || ((int *)puRam201086cc[6] == (int *)0x0)) ||
     (iVar12 = *(int *)puRam201086cc[6], iVar12 == 0)) {
    uVar13 = puRam201086cc[1];
LAB_0c69325e:
    if (uVar13 != 0) {
      iVar12 = FUN_0c895cec(uVar4);
      iVar5 = FUN_0c895cfc(*puRam201086cc,puRam201086cc[1]);
      if (iVar5 < 0) {
        puRam201086cc[1] = 0;
        return;
      }
      FUN_0c897098(*puRam201086cc,iVar5,0);
      uVar4 = *puRam201086cc;
      puRam201086cc[1] = 0;
      iVar6 = FUN_0c895cec(uVar4);
      if (-1 < iVar6) {
        if (iVar12 != iVar5) {
          return;
        }
        if (iVar6 == 0) {
          return;
        }
      }
      uVar4 = 0;
      uVar13 = *puRam201086cc;
      if (-1 < (int)((uint)*(byte *)(uVar13 + 0xad) << 0x1f)) {
        iStack_28 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
        return;
      }
      if (*(int *)(uVar13 + 0x90) < 1) {
        uVar4 = *(int *)(uVar13 + 0x90) - 1;
      }
      uVar15 = *(uint *)(uVar13 + 0x84);
      if (uVar15 == uVar4) {
        return;
      }
      if (uVar15 - 1 != uVar4) {
        if (uVar15 + 1 != uVar4) {
          if (*(int *)(*(int *)(*(int *)(uVar13 + 0x88) + uVar4 * 4) + 0x30) != 0) {
            uVar16 = uVar15;
            uVar14 = uVar4;
            if ((int)uVar4 <= (int)uVar15) {
              uVar16 = uVar4;
              uVar14 = uVar15;
            }
            if ((int)uVar4 < (int)uVar15) {
              UNRECOVERED_JUMPTABLE = (code *)0xc895671;
            }
            else {
              UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
            }
            if ((int)uVar16 < (int)(uVar14 - 1)) {
              do {
                uVar16 = uVar16 + 1;
                (*UNRECOVERED_JUMPTABLE)(uVar13,0);
              } while (uVar16 != uVar14 - 1);
            }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(uVar13,0);
            return;
          }
          if (-1 < (int)((uint)*(byte *)(uVar13 + 0xad) << 0x1f)) {
            uStack_48 = 0x2ccc2224;
            func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
            return;
          }
          if (*(int *)(uVar13 + 0x90) <= (int)uVar4) {
            uVar4 = *(int *)(uVar13 + 0x90) - 1;
          }
          uVar15 = *(uint *)(uVar13 + 0x98);
          if (-1 < (int)uVar4) {
            if (uVar15 == 1) goto LAB_0c8977f2;
            if (0 < (int)uVar15) {
              iVar12 = 0;
              uStack_2c = uVar4;
LAB_0c897630:
              iVar5 = func_0x0c596478(uVar13);
              if (iVar5 != 0) {
                iVar6 = 0;
                iVar10 = 0;
                do {
                  iVar9 = func_0x0c597210(uVar13,iVar6);
                  if (iVar9 == 0) break;
                  iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                  if (iVar7 != 0) {
                    if (iVar12 == iVar10) goto code_r0x0c89766e;
                    iVar10 = iVar10 + 1;
                  }
                  iVar6 = iVar6 + 1;
                  if (iVar5 == iVar6) break;
                } while( true );
              }
              goto LAB_0c897ca6;
            }
LAB_0c89768a:
            uVar14 = *(byte *)(uVar13 + 0x95) & 2;
            if ((*(byte *)(uVar13 + 0x95) & 2) == 0) {
              if (uVar4 == 0) {
                if (0 < (int)uVar15) {
                  iVar12 = 0;
                  uStack_2c = uVar4;
                  do {
                    iVar5 = func_0x0c596478(uVar13);
                    if (iVar5 != 0) {
                      iVar10 = 0;
                      iVar6 = 0;
                      do {
                        iVar9 = func_0x0c597210(uVar13,iVar6);
                        if (iVar9 == 0) break;
                        iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                        if (iVar7 != 0) {
                          if (iVar12 == iVar10) goto LAB_0c8979a2;
                          iVar10 = iVar10 + 1;
                        }
                        iVar6 = iVar6 + 1;
                      } while (iVar6 != iVar5);
                    }
                    iVar9 = 0;
LAB_0c8979a2:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + iVar12 * 4),iVar9);
                    iVar12 = iVar12 + 1;
                    uVar4 = uStack_2c;
                  } while (iVar12 < *(int *)(uVar13 + 0x98));
                }
              }
              else {
                uVar16 = *(int *)(uVar13 + 0x90) - 1;
                if (uVar16 == uVar4) {
                  uVar14 = uVar15 - 1;
                  if (-1 < (int)uVar14) {
                    uStack_2c = uVar4 << 2;
                    uStack_30 = (uVar15 - uVar4) - 1;
                    uStack_34 = uVar4;
                    do {
                      iVar12 = func_0x0c596478(uVar13);
                      if (iVar12 != 0) {
                        iVar5 = 0;
                        uVar4 = 0;
                        do {
                          iVar6 = func_0x0c597210(uVar13,iVar5);
                          if (iVar6 == 0) break;
                          iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (uVar14 == uVar4) goto LAB_0c897c04;
                            uVar4 = uVar4 + 1;
                          }
                          iVar5 = iVar5 + 1;
                        } while (iVar5 != iVar12);
                      }
                      iVar6 = 0;
LAB_0c897c04:
                      uVar15 = uStack_2c;
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + uStack_2c),iVar6);
                      uVar4 = uStack_34;
                      if (uStack_30 == uVar14) break;
                      uVar14 = uVar14 - 1;
                      uStack_2c = uVar15 - 4;
                    } while (uVar14 != 0xffffffff);
                  }
                }
                else {
                  uVar19 = (int)uVar15 / 2;
                  if ((int)uVar19 < (int)uVar4) {
                    if ((int)(uVar15 - uVar19) < (int)(*(int *)(uVar13 + 0x90) - uVar4)) {
                      uVar14 = uVar15;
                      uVar16 = uVar4;
                      uStack_2c = uVar19;
                      if ((int)uVar19 < (int)uVar15) {
                        do {
                          uStack_34 = uVar14;
                          uStack_38 = uVar19;
                          uStack_3c = uVar16;
                          uVar14 = uStack_2c;
                          if ((int)uStack_2c < 0) {
                            uVar14 = uVar15 + uStack_2c;
                          }
                          uStack_30 = uVar4;
                          iVar12 = func_0x0c596478(uVar13);
                          if (iVar12 != 0) {
                            iVar5 = 0;
                            uVar4 = 0;
                            do {
                              iVar6 = func_0x0c597210(uVar13,iVar5);
                              if (iVar6 == 0) break;
                              iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
                              if (iVar10 != 0) {
                                if (uVar14 == uVar4) goto LAB_0c897a6e;
                                uVar4 = uVar4 + 1;
                              }
                              iVar5 = iVar5 + 1;
                            } while (iVar12 != iVar5);
                          }
                          iVar6 = 0;
LAB_0c897a6e:
                          FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + uStack_30 * 4),
                                       iVar6);
                          uVar4 = uStack_30 + 1;
                          if (*(int *)(uVar13 + 0x90) <= (int)uVar4) {
                            uVar4 = 0;
                          }
                          uVar15 = *(uint *)(uVar13 + 0x98);
                          uStack_2c = uStack_2c + 1;
                          uVar14 = uStack_34;
                          uVar19 = uStack_38;
                          uVar16 = uStack_3c;
                        } while ((int)uStack_2c < (int)uVar15);
                      }
                      uStack_2c = uVar16 - 1;
                      uVar4 = uVar16;
                      if (1 < (int)uVar14) {
                        iVar12 = 0;
                        uStack_34 = uVar16;
                        uStack_30 = uVar19;
                        do {
                          iVar5 = func_0x0c596478(uVar13);
                          if (iVar5 != 0) {
                            iVar10 = 0;
                            iVar6 = 0;
                            do {
                              iVar9 = func_0x0c597210(uVar13,iVar10);
                              if (iVar9 == 0) break;
                              iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                              if (iVar7 != 0) {
                                if (iVar12 == iVar6) goto LAB_0c897af4;
                                iVar6 = iVar6 + 1;
                              }
                              iVar10 = iVar10 + 1;
                            } while (iVar10 != iVar5);
                          }
                          iVar9 = 0;
LAB_0c897af4:
                          uVar4 = uStack_2c;
                          FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + uStack_2c * 4),
                                       iVar9);
                          uStack_2c = uVar4 - 1;
                          if ((int)uStack_2c < 0) {
                            uStack_2c = *(int *)(uVar13 + 0x90) - 1;
                          }
                          iVar12 = iVar12 + 1;
                          uVar4 = uStack_34;
                        } while (iVar12 < (int)uStack_30);
                      }
                    }
                    else {
                      iVar12 = uVar15 - 1;
                      if (-1 < iVar12) {
                        uStack_2c = uVar16 * 4;
                        uStack_30 = uVar16 - uVar15;
                        uStack_34 = uVar4;
                        do {
                          iVar5 = func_0x0c596478(uVar13);
                          if (iVar5 != 0) {
                            iVar6 = 0;
                            iVar10 = 0;
                            do {
                              iVar9 = func_0x0c597210(uVar13,iVar6);
                              if (iVar9 == 0) break;
                              iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                              if (iVar7 != 0) {
                                if (iVar12 == iVar10) goto LAB_0c897c7e;
                                iVar10 = iVar10 + 1;
                              }
                              iVar6 = iVar6 + 1;
                            } while (iVar6 != iVar5);
                          }
                          iVar9 = 0;
LAB_0c897c7e:
                          uVar15 = uStack_2c;
                          FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + uStack_2c),iVar9);
                          uVar4 = uStack_34;
                          if ((int)(uStack_30 + iVar12) < 0) break;
                          iVar12 = iVar12 + -1;
                          uStack_2c = uVar15 - 4;
                        } while (iVar12 != -1);
                      }
                    }
                  }
                  else {
                    do {
                      uStack_2c = uVar4;
                      uVar4 = uStack_2c;
                      if ((int)uVar15 <= (int)uVar14) break;
                      iVar12 = func_0x0c596478(uVar13);
                      if (iVar12 != 0) {
                        iVar5 = 0;
                        uVar4 = 0;
                        do {
                          iVar6 = func_0x0c597210(uVar13,iVar5);
                          if (iVar6 == 0) break;
                          iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (uVar14 == uVar4) goto LAB_0c897b92;
                            uVar4 = uVar4 + 1;
                          }
                          iVar5 = iVar5 + 1;
                        } while (iVar5 != iVar12);
                      }
                      iVar6 = 0;
LAB_0c897b92:
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar13 + 0x88) + uVar14 * 4),iVar6);
                      uVar15 = *(uint *)(uVar13 + 0x98);
                      uVar14 = uVar14 + 1;
                      uVar4 = uStack_2c;
                    } while ((int)uVar14 < (int)uVar15);
                  }
                }
              }
            }
            else {
              uVar14 = (int)uVar15 / 2;
              uVar16 = uVar14;
              uVar19 = uVar4;
              if ((int)uVar14 < (int)uVar15) {
                do {
                  uStack_34 = uVar16;
                  uStack_38 = uVar19;
                  uVar16 = uVar14;
                  if ((int)uVar14 < 0) {
                    uVar16 = uVar14 + uVar15;
                  }
                  uStack_30 = uVar14;
                  uStack_2c = uVar4;
                  iVar12 = func_0x0c596478(uVar13);
                  if (iVar12 != 0) {
                    iVar5 = 0;
                    uVar4 = 0;
                    while (iVar6 = func_0x0c597210(uVar13,iVar5), iVar6 != 0) {
                      iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
                      if (iVar10 != 0) {
                        if (uVar16 == uVar4) {
                          piVar11 = *(int **)(*(int *)(uVar13 + 0x88) + uStack_2c * 4);
                          if (piVar11 != (int *)0x0) {
                            piVar11[0xc] = iVar6;
                            *(int **)(iVar6 + 0x34) = piVar11;
                            if (*piVar11 != 0) {
                              FUN_0c89015c(piVar11,iVar6);
                            }
                          }
                          break;
                        }
                        uVar4 = uVar4 + 1;
                      }
                      iVar5 = iVar5 + 1;
                      if (iVar12 == iVar5) break;
                    }
                  }
                  uVar15 = *(uint *)(uVar13 + 0x98);
                  uVar4 = uStack_2c + 1;
                  uVar14 = uStack_30 + 1;
                  if (*(int *)(uVar13 + 0x90) <= (int)uVar4) {
                    uVar4 = 0;
                  }
                  uVar16 = uStack_34;
                  uVar19 = uStack_38;
                } while ((int)uVar14 < (int)uVar15);
              }
              uVar15 = uVar19;
              if (uVar19 == 0) {
                uVar15 = *(uint *)(uVar13 + 0x90);
              }
              iVar12 = uVar16 - 1;
              uVar4 = uVar19;
              uVar15 = uVar15 - 1;
              if (-1 < iVar12) {
                do {
                  uStack_2c = uVar15;
                  uStack_30 = uVar19;
                  iVar5 = func_0x0c596478(uVar13);
                  if (iVar5 != 0) {
                    iVar6 = 0;
                    iVar10 = 0;
                    while (iVar9 = func_0x0c597210(uVar13,iVar6), iVar9 != 0) {
                      iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                      if (iVar7 != 0) {
                        if (iVar12 == iVar10) {
                          piVar11 = *(int **)(*(int *)(uVar13 + 0x88) + uStack_2c * 4);
                          if (piVar11 != (int *)0x0) {
                            piVar11[0xc] = iVar9;
                            *(int **)(iVar9 + 0x34) = piVar11;
                            if (*piVar11 != 0) {
                              FUN_0c89015c(piVar11,iVar9);
                            }
                          }
                          break;
                        }
                        iVar10 = iVar10 + 1;
                      }
                      iVar6 = iVar6 + 1;
                      if (iVar5 == iVar6) break;
                    }
                  }
                  uStack_2c = uStack_2c - 1;
                  if ((int)uStack_2c < 0) {
                    uStack_2c = *(int *)(uVar13 + 0x90) - 1;
                  }
                  bVar20 = iVar12 != 0;
                  iVar12 = iVar12 + -1;
                  uVar4 = uStack_30;
                  uVar19 = uStack_30;
                  uVar15 = uStack_2c;
                } while (bVar20);
              }
            }
            *(uint *)(uVar13 + 0x84) = uVar4;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)(uVar13 + 0x88) + uVar4 * 4) + 0x30);
            *(undefined4 *)(uVar13 + 0x80) = uVar18;
            func_0x0c595e18(uVar13);
            if (*(char *)(uVar13 + 0x97) == '\0') {
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 8;
              func_0x0c5960e0(uVar18,0);
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xf7;
LAB_0c8978b8:
              FUN_0c895f38(uVar13,1);
              iVar5 = *(int *)(uVar13 + 0x84);
              iVar12 = iVar5 + 1;
              if (((iVar12 != 0) && (*(int *)(uVar13 + 200) != 0)) &&
                 ((iVar12 = *(int *)(uVar13 + 0x88), iVar12 != 0 &&
                  ((iVar5 != *(int *)(uVar13 + 0xcc) &&
                   (iVar12 = *(int *)(iVar12 + iVar5 * 4), iVar12 != 0)))))) {
                FUN_0c8ab63c(*(int *)(uVar13 + 200),*(undefined2 *)(iVar12 + 0x24));
                *(int *)(uVar13 + 0xcc) = iVar5;
              }
              FUN_0c890aac(uVar13);
              iVar5 = *(int *)(uVar13 + 0x80);
              iStack_28 = iVar12;
              iVar12 = func_0x0c596478();
              if (iVar12 == 0) {
                iVar6 = 0;
              }
              else {
                iVar10 = 0;
                iVar6 = 0;
                do {
                  iVar9 = func_0x0c597210(uVar13,iVar10);
                  iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                  iVar10 = iVar10 + 1;
                  if (iVar7 != 0) {
                    if (iVar5 == iVar9) break;
                    iVar6 = iVar6 + 1;
                  }
                } while (iVar12 != iVar10);
              }
              if (-1 < (int)((uint)*(byte *)(uVar13 + 0xad) << 0x19)) {
                FUN_0c890738(uVar13);
              }
              if (*(char *)(uVar13 + 0x94) == '\0') {
                iVar12 = func_0x0c596de8(uVar13);
                iVar10 = *(int *)(uVar13 + 0x84);
                iVar5 = func_0x0c595f78(uVar13);
                iVar5 = iVar5 + iVar10 * iVar12;
              }
              else {
                if (*(char *)(uVar13 + 0x94) != '\x01') {
                  return;
                }
                iVar12 = func_0x0c596fa0(uVar13);
                iVar10 = *(int *)(uVar13 + 0x84);
                iVar5 = func_0x0c597318(uVar13);
                iVar5 = iVar5 + iVar10 * iVar12;
              }
              uVar4 = iVar5 - iVar6 * iVar12;
              if ((int)((uint)*(byte *)(uVar13 + 0x95) << 0x1e) < 0) {
                if ((int)uVar4 < 0) {
                  uVar4 = iVar12 * *(int *)(uVar13 + 0x90) + uVar4;
                }
                else {
                  uVar15 = iVar12 * (*(int *)(uVar13 + 0x90) + -1);
                  if (uVar15 < uVar4) {
                    uVar4 = uVar4 - (uVar15 + iVar12);
                  }
                }
              }
              if ((int)((uint)*(byte *)(uVar13 + 0x58) << 0x1f) < 0) {
                *(uint *)(uVar13 + 0x4c) = uVar4;
                if (*(char *)(uVar13 + 0x3c) == '\x02') {
                  *(byte *)(uVar13 + 0x48) = *(byte *)(uVar13 + 0x48) | 1;
                  func_0x0c5966b0(uVar13,&UNK_0c89d7ad);
                  uStack_90 = func_0x0c596100(uVar13,0x20000,0x4d);
                  uVar4 = uStack_90 & 0xff;
                  func_0x0c595d30(&uStack_90);
                  afStack_68[0] = (float)uVar4;
                  afStack_68[3] = 1.4013e-43;
                  afStack_68[1] = -2.1474836e+09;
                  afStack_68[2] = 255.0;
                  puStack_8c = &UNK_0c89d7ad;
                  uStack_70 = 0x1c05e5c1;
                  uStack_90 = uVar13;
                  func_0x0c597680(&uStack_90);
                  if (*(int *)(uVar13 + 0x44) != 0) {
                    func_0x0c596470();
                    func_0x0c596148(*(undefined4 *)(uVar13 + 0x44));
                  }
                }
                (*(code *)0x1c02b969)(uVar13);
                return;
              }
              return;
            }
            if (((*(char *)(uVar13 + 0x94) != '\0') || ((*(byte *)(uVar13 + 0x95) & 2) != 0)) ||
               (-1 < (int)((uint)*(byte *)(uVar13 + 0x95) << 0x1f))) {
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 8;
              func_0x0c5960e0(uVar18,0);
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xf7;
              goto LAB_0c8978b8;
            }
            goto SUB_0c596078;
          }
          if (0 < (int)uVar15) {
LAB_0c8977f2:
            iVar12 = 0;
LAB_0c8977fa:
            iVar5 = func_0x0c596478(uVar13);
            if (iVar5 != 0) {
              iVar6 = 0;
              iVar10 = 0;
              do {
                iVar9 = func_0x0c597210(uVar13,iVar6);
                if (iVar9 == 0) break;
                iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                if (iVar7 != 0) {
                  if (iVar12 == iVar10) goto code_r0x0c897838;
                  iVar10 = iVar10 + 1;
                }
                iVar6 = iVar6 + 1;
                if (iVar5 == iVar6) break;
              } while( true );
            }
LAB_0c897ca6:
                    /* WARNING: Does not return */
            UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
            (*UNRECOVERED_JUMPTABLE)();
          }
LAB_0c897856:
          FUN_0c895f38(uVar13,1);
          iVar12 = *(int *)(uVar13 + 0x84);
          if ((((iVar12 != -1) && (*(int *)(uVar13 + 200) != 0)) && (*(int *)(uVar13 + 0x88) != 0))
             && ((iVar12 != *(int *)(uVar13 + 0xcc) &&
                 (iVar5 = *(int *)(*(int *)(uVar13 + 0x88) + iVar12 * 4), iVar5 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar13 + 200),*(undefined2 *)(iVar5 + 0x24));
            *(int *)(uVar13 + 0xcc) = iVar12;
          }
          iVar12 = *(int *)(uVar13 + 0x7c);
          if (iVar12 == 0) {
            return;
          }
          iVar5 = *(int *)(uVar13 + 0x84);
          if (iVar5 == -1) {
            return;
          }
          cVar17 = *(char *)(*(int *)(*(int *)(uVar13 + 0x88) + iVar5 * 4) + 0x1c);
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          if (*(int *)(uVar13 + 0xc4) != iVar5) {
            FUN_0c88ff14();
            iVar12 = *(int *)(uVar13 + 0x7c);
            *(int *)(uVar13 + 0xc4) = iVar5;
          }
          FUN_0c885d70(iVar12,iVar5);
          FUN_0c885e08(*(undefined4 *)(uVar13 + 0x7c),cVar17);
          uVar18 = *(undefined4 *)(uVar13 + 0x7c);
          iVar12 = func_0x0c597298(uVar18);
          if (iVar12 == 0) {
            uStack_20 = 0x2cbda5e4;
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
            return;
          }
          iVar12 = func_0x0c596478();
          goto SUB_0c5973a8;
        }
        uStack_2c = 0;
        if (-1 < (int)((uint)*(byte *)(uVar13 + 0xad) << 0x1f)) {
          uStack_38 = 0x2ccc2224;
          func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
          return;
        }
        iVar5 = *(int *)(uVar13 + 0x80);
        iVar12 = func_0x0c596478();
        if (iVar12 == 0) {
          if ((-1 < (int)((uint)*(byte *)(uVar13 + 0x95) << 0x1e)) || (*(int *)(uVar13 + 0x98) != 2)
             ) goto LAB_0c895af8;
LAB_0c895a2e:
          iVar12 = func_0x0c596478(uVar13);
          iVar5 = 0;
          do {
            if ((iVar5 == iVar12) || (iVar6 = func_0x0c597210(uVar13,iVar5), iVar6 == 0)) {
              iVar6 = 0;
              break;
            }
            iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
            iVar5 = iVar5 + 1;
          } while (iVar10 == 0);
          uStack_30 = *(int *)(uVar13 + 0x98) - 1;
          iVar12 = func_0x0c596478(uVar13);
          if (iVar12 != 0) {
            iVar5 = 0;
            uVar4 = 0;
            do {
              iVar10 = func_0x0c597210(uVar13,iVar5);
              if (iVar10 == 0) break;
              iVar9 = func_0x0c596168(iVar10,0x2cdfad60);
              if (iVar9 != 0) {
                if (uVar4 == uStack_30) goto LAB_0c895aaa;
                uVar4 = uVar4 + 1;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != iVar12);
          }
          iVar10 = 0;
LAB_0c895aaa:
          FUN_0c88fd44(iVar6,iVar10);
          iVar5 = *(int *)(uVar13 + 0x80);
          iVar12 = func_0x0c596478(uVar13);
          if (iVar12 != 0) {
            iVar6 = 0;
            bVar20 = false;
            do {
              iVar9 = func_0x0c597210(uVar13,iVar6);
              iVar10 = func_0x0c596168(iVar9,0x2cdfad60);
              if (iVar10 != 0) {
                if (bVar20) goto LAB_0c8959ae;
                bVar20 = iVar5 == iVar9;
              }
              iVar6 = iVar6 + 1;
            } while (iVar12 != iVar6);
          }
LAB_0c895af8:
          uStack_38 = 0x2cdfaa34;
          FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
          return;
        }
        iVar6 = 0;
        bVar20 = false;
        do {
          iVar9 = func_0x0c597210(uVar13,iVar6);
          iVar10 = func_0x0c596168(iVar9,0x2cdfad60);
          iVar6 = iVar6 + 1;
          if (iVar10 != 0) {
            if (bVar20) goto LAB_0c8959a6;
            bVar20 = iVar5 == iVar9;
          }
        } while (iVar6 != iVar12);
        iVar9 = 0;
LAB_0c8959a6:
        if (((int)((uint)*(byte *)(uVar13 + 0x95) << 0x1e) < 0) && (*(int *)(uVar13 + 0x98) == 2)) {
          if (iVar9 == 0) goto LAB_0c895a2e;
        }
        else {
LAB_0c8959ae:
          if (iVar9 == 0) goto LAB_0c895af8;
        }
        func_0x0c595e18(uVar13);
        uVar15 = uStack_2c;
        uVar4 = (uint)*(byte *)(uVar13 + 0x97);
        if (uVar4 != 0) {
          if (*(char *)(uVar13 + 0x94) != '\0') {
            if (uStack_2c != 0) {
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x10;
              func_0x0c5960e0(iVar9,uStack_2c);
              *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xef;
              return;
            }
            goto LAB_0c895b14;
          }
          bVar1 = *(byte *)(uVar13 + 0x95);
          uVar4 = 0;
          if (((bVar1 & 2) == 0) && (uVar4 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
        }
        if (uStack_2c != 0) {
          *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x10;
          func_0x0c5960e0(iVar9,uStack_2c);
          *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xef | (byte)((uVar4 & 1) << 4);
          return;
        }
LAB_0c895b14:
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 8;
        func_0x0c5960e0(iVar9,uStack_2c);
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xf7 | (byte)((uVar15 & 1) << 3);
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x20;
        func_0x0c596a48(uVar13,9,0);
        func_0x0c596a48(uVar13,0xd,0);
        FUN_0c895534(uVar13);
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xdf;
        return;
      }
      uStack_2c = 0;
      if (-1 < (int)((uint)*(byte *)(uVar13 + 0xad) << 0x1f)) {
        uStack_38 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
        return;
      }
      iVar5 = *(int *)(uVar13 + 0x80);
      iVar12 = func_0x0c596478();
      if (iVar12 == 0) {
        if ((-1 < (int)((uint)*(byte *)(uVar13 + 0x95) << 0x1e)) || (*(int *)(uVar13 + 0x98) != 2))
        goto LAB_0c895806;
LAB_0c895748:
        iVar12 = func_0x0c596478(uVar13);
        iVar5 = 0;
        do {
          if ((iVar12 == iVar5) || (iVar6 = func_0x0c597210(uVar13,iVar5), iVar6 == 0)) {
            iVar6 = 0;
            break;
          }
          iVar10 = func_0x0c596168(iVar6,0x2cdfad60);
          iVar5 = iVar5 + 1;
        } while (iVar10 == 0);
        uStack_30 = *(int *)(uVar13 + 0x98) - 1;
        iVar12 = func_0x0c596478(uVar13);
        if (iVar12 != 0) {
          iVar5 = 0;
          uVar4 = 0;
          do {
            iVar10 = func_0x0c597210(uVar13,iVar5);
            if (iVar10 == 0) break;
            iVar9 = func_0x0c596168(iVar10,0x2cdfad60);
            if (iVar9 != 0) {
              if (uStack_30 == uVar4) goto LAB_0c8957c4;
              uVar4 = uVar4 + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar12);
        }
        iVar10 = 0;
LAB_0c8957c4:
        FUN_0c88fd44(iVar10,iVar6);
        iVar5 = *(int *)(uVar13 + 0x80);
        iVar12 = func_0x0c596478(uVar13);
        if (iVar12 != 0) {
          iVar10 = 0;
          iVar6 = 0;
          do {
            iVar7 = func_0x0c597210(uVar13,iVar10);
            iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
            iVar9 = iVar6;
            if ((iVar8 != 0) && (iVar9 = iVar7, iVar5 == iVar7)) goto LAB_0c8956c8;
            iVar10 = iVar10 + 1;
            iVar6 = iVar9;
          } while (iVar12 != iVar10);
        }
LAB_0c895806:
        uStack_38 = 0x2cdfaa6c;
        FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
        return;
      }
      iVar10 = 0;
      iVar6 = 0;
      do {
        iVar7 = func_0x0c597210(uVar13,iVar10);
        iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
        iVar10 = iVar10 + 1;
        iVar9 = iVar6;
        if ((iVar8 != 0) && (iVar9 = iVar7, iVar5 == iVar7)) goto LAB_0c8956c0;
        iVar6 = iVar9;
      } while (iVar12 != iVar10);
      iVar6 = 0;
LAB_0c8956c0:
      if (((int)((uint)*(byte *)(uVar13 + 0x95) << 0x1e) < 0) && (*(int *)(uVar13 + 0x98) == 2)) {
        if (iVar6 == 0) goto LAB_0c895748;
      }
      else {
LAB_0c8956c8:
        if (iVar6 == 0) goto LAB_0c895806;
      }
      func_0x0c595e18(uVar13);
      uVar15 = uStack_2c;
      uVar4 = (uint)*(byte *)(uVar13 + 0x97);
      if (uVar4 != 0) {
        if (*(char *)(uVar13 + 0x94) != '\0') {
          if (uStack_2c != 0) {
            *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x10;
            func_0x0c5960e0(iVar6,uStack_2c);
            *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xef;
            return;
          }
          goto LAB_0c895822;
        }
        bVar1 = *(byte *)(uVar13 + 0x95);
        uVar4 = 0;
        if (((bVar1 & 2) == 0) && (uVar4 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
          (*(code *)0x1c02d331)(uVar13,0xf);
          return;
        }
      }
      if (uStack_2c != 0) {
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x10;
        func_0x0c5960e0(iVar6,uStack_2c);
        *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xef | (byte)((uVar4 & 1) << 4);
        return;
      }
LAB_0c895822:
      *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 8;
      func_0x0c5960e0(iVar6,uStack_2c);
      *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xf7 | (byte)((uVar15 & 1) << 3);
      *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) | 0x20;
      func_0x0c596a48(uVar13,9,0);
      func_0x0c596a48(uVar13,0xd,0);
      FUN_0c895534(uVar13);
      *(byte *)(uVar13 + 0xad) = *(byte *)(uVar13 + 0xad) & 0xdf;
      return;
    }
  }
  else {
    iVar12 = func_0x0c595db0(iVar12);
    if (iVar12 == 0) {
      uVar4 = *puRam201086cc;
      uVar13 = puRam201086cc[1];
      goto LAB_0c69325e;
    }
    uVar13 = puRam201086cc[1];
    if (((*(char *)(iVar12 + 8) == '\0') || (*(int *)(iVar12 + 4) == 0)) ||
       (0x2f < *(byte *)(*(int *)(iVar12 + 4) + 8) - 0xc)) {
      uVar4 = *puRam201086cc;
      goto LAB_0c69325e;
    }
    if (uVar13 == 0) {
      FUN_0c690c64(afStack_68,puRam201086cc[5]);
      iVar12 = FUN_0c897f9c(*puRam201086cc,afStack_68,1);
      puVar2 = puRam201086cc;
      if (iVar12 == 1) {
        uVar4 = FUN_0c899f88(*puRam201086cc,1);
        puVar3 = puRam201086cc;
        puVar2[1] = uVar4;
        if (puVar3[1] != 0) {
          return;
        }
        uStack_70 = 0x2cdce774;
        FUN_0ca4ef40(3,0,0x2cc63110,0x2cc61a9c);
        return;
      }
      uStack_70 = 0x2cdce774;
      FUN_0ca4ef40(3,0,0x2cc630ec,0x2cc61a9c);
      FUN_0c895348(*puRam201086cc);
      if (puRam201086cc == (uint *)0x0) {
        return;
      }
      if (*puRam201086cc == 0) {
        return;
      }
      if (puRam201086cc[2] == 0) {
        return;
      }
      FUN_0c899ffc(*puRam201086cc,puRam201086cc[2],2);
      FUN_0c895534(*puRam201086cc);
      return;
    }
    uVar4 = *puRam201086cc;
  }
  iVar12 = FUN_0c895cec(uVar4);
  iVar5 = FUN_0c895cfc(*puRam201086cc,puRam201086cc[2]);
  if ((((iVar5 < 0) || (iVar12 != iVar5)) || (iVar12 = FUN_0c895dfc(*puRam201086cc), iVar12 == 0))
     || (iVar12 = func_0x0c597210(iVar12,1), iVar12 == 0)) {
    uVar18 = 0;
  }
  else {
    uVar18 = func_0x0c597318();
  }
  FUN_0c895348(*puRam201086cc);
  iVar12 = FUN_0c895cec(*puRam201086cc);
  iVar5 = FUN_0c895cfc(*puRam201086cc,puRam201086cc[2]);
  if (((-1 < iVar5) && (iVar12 == iVar5)) &&
     ((iVar12 = FUN_0c895dfc(*puRam201086cc), iVar12 != 0 &&
      (iVar12 = func_0x0c597210(iVar12,1), iVar12 != 0)))) {
    func_0x0c595d70(iVar12,uVar18,0);
  }
  if (((puRam201086cc == (uint *)0x0) || (*puRam201086cc == 0)) || (puRam201086cc[2] == 0)) {
    return;
  }
  FUN_0c899ffc(*puRam201086cc,puRam201086cc[2],2);
  uVar4 = *puRam201086cc;
  if ((int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f) < 0) {
    if (*(int *)(uVar4 + 0x7c) != 0) {
      FUN_0c885c28(*(int *)(uVar4 + 0x7c),*(undefined4 *)(uVar4 + 0x90));
      iVar12 = *(int *)(uVar4 + 0x84);
      if ((((iVar12 != -1) && (*(int *)(uVar4 + 200) != 0)) && (*(int *)(uVar4 + 0x88) != 0)) &&
         ((iVar12 != *(int *)(uVar4 + 0xcc) &&
          (iVar5 = *(int *)(*(int *)(uVar4 + 0x88) + iVar12 * 4), iVar5 != 0)))) {
        FUN_0c8ab63c(*(int *)(uVar4 + 200),*(undefined2 *)(iVar5 + 0x24));
        *(int *)(uVar4 + 0xcc) = iVar12;
      }
      FUN_0c890aac(uVar4);
      uVar18 = *(undefined4 *)(uVar4 + 0x7c);
      iVar12 = func_0x0c597298(uVar18);
      if (iVar12 != 0) {
        iVar12 = func_0x0c596478();
SUB_0c5973a8:
        (*(code *)0x1c02fabd)(uVar18,iVar12 + -1);
        return;
      }
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
    }
  }
  else {
    func_0x0c596c78(2,0x2ccc21c8,0x59c,0x2cdfaaa4);
  }
  return;
code_r0x0c89766e:
  if ((*(int *)(iVar9 + 0x34) != 0) && (*(int *)(*(int *)(iVar9 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar15 = *(uint *)(uVar13 + 0x98);
  iVar12 = iVar12 + 1;
  uVar4 = uStack_2c;
  if ((int)uVar15 <= iVar12) goto LAB_0c89768a;
  goto LAB_0c897630;
code_r0x0c897838:
  piVar11 = *(int **)(iVar9 + 0x34);
  if (piVar11 != (int *)0x0) {
    piVar11[0xc] = iVar9;
    *(int **)(iVar9 + 0x34) = piVar11;
    if (*piVar11 != 0) {
      FUN_0c89015c(piVar11,iVar9);
    }
  }
  iVar12 = iVar12 + 1;
  if (*(int *)(uVar13 + 0x98) <= iVar12) goto LAB_0c897856;
  goto LAB_0c8977fa;
}


