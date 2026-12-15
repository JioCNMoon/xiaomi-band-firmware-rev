// FUN_0c6b0014 @ 0xc6b0014  (thumb)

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

void FUN_0c6b0014(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  undefined4 uVar16;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar17;
  bool bVar18;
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
  
  if ((*(int *)(param_1 + 0xc) == 0) || (*(char *)(*(int *)(param_1 + 0xc) + 9) == '\0')) {
    return;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x44), iVar2 == 0)) ||
     (*(int *)(iVar2 + 0x44) == 0)) {
    return;
  }
  bVar1 = *(byte *)(iVar2 + 5);
  uVar12 = (uint)bVar1;
  if (uVar12 != 0) {
    *(undefined1 *)(iVar2 + 7) = 1;
    return;
  }
  iVar3 = norflash_calib_seq_pattern_valid_4();
  if (iVar3 == 1) {
    uStack_20 = 0x2cdd0550;
    FUN_0ca4ef40(6,0,0x2cc68af0,0x2cc68e54);
    *(undefined1 *)(iVar2 + 7) = 1;
    return;
  }
  *(byte *)(iVar2 + 7) = bVar1;
  FUN_0c895248(*(undefined4 *)(iVar2 + 0x44));
  FUN_0c6af310(*(undefined4 *)(iVar2 + 0x44));
  uVar4 = *(uint *)(iVar2 + 0x44);
  if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  uVar10 = uVar12;
  if (*(int *)(uVar4 + 0x90) < 1) {
    uVar10 = *(int *)(uVar4 + 0x90) - 1;
  }
  uVar11 = *(uint *)(uVar4 + 0x84);
  if (uVar11 == uVar10) {
    return;
  }
  if (uVar11 - 1 != uVar10) {
    if (uVar11 + 1 != uVar10) {
      if (*(int *)(*(int *)(*(int *)(uVar4 + 0x88) + uVar10 * 4) + 0x30) != 0) {
        uVar14 = uVar11;
        uVar12 = uVar10;
        if ((int)uVar10 <= (int)uVar11) {
          uVar14 = uVar10;
          uVar12 = uVar11;
        }
        if ((int)uVar10 < (int)uVar11) {
          UNRECOVERED_JUMPTABLE = (code *)0xc895671;
        }
        else {
          UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
        }
        if ((int)uVar14 < (int)(uVar12 - 1)) {
          do {
            uVar14 = uVar14 + 1;
            (*UNRECOVERED_JUMPTABLE)(uVar4,0);
          } while (uVar14 != uVar12 - 1);
        }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar4,0);
        return;
      }
      if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uVar4 + 0x90) <= (int)uVar10) {
        uVar10 = *(int *)(uVar4 + 0x90) - 1;
      }
      uVar12 = *(uint *)(uVar4 + 0x98);
      if ((int)uVar10 < 0) {
        if ((int)uVar12 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar4,1);
          iVar2 = *(int *)(uVar4 + 0x84);
          if (((iVar2 != -1) && (*(int *)(uVar4 + 200) != 0)) &&
             ((*(int *)(uVar4 + 0x88) != 0 &&
              ((iVar2 != *(int *)(uVar4 + 0xcc) &&
               (iVar3 = *(int *)(*(int *)(uVar4 + 0x88) + iVar2 * 4), iVar3 != 0)))))) {
            FUN_0c8ab63c(*(int *)(uVar4 + 200),*(undefined2 *)(iVar3 + 0x24));
            *(int *)(uVar4 + 0xcc) = iVar2;
          }
          iVar2 = *(int *)(uVar4 + 0x7c);
          if (iVar2 != 0) {
            iVar3 = *(int *)(uVar4 + 0x84);
            if (iVar3 != -1) {
              cVar15 = *(char *)(*(int *)(*(int *)(uVar4 + 0x88) + iVar3 * 4) + 0x1c);
              if (cVar15 == '\0') {
                cVar15 = '\x01';
              }
              if (*(int *)(uVar4 + 0xc4) != iVar3) {
                FUN_0c88ff14();
                iVar2 = *(int *)(uVar4 + 0x7c);
                *(int *)(uVar4 + 0xc4) = iVar3;
              }
              FUN_0c885d70(iVar2,iVar3);
              FUN_0c885e08(*(undefined4 *)(uVar4 + 0x7c),cVar15);
              uVar16 = *(undefined4 *)(uVar4 + 0x7c);
              iVar2 = func_0x0c597298(uVar16);
              if (iVar2 != 0) {
                iVar2 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar16,iVar2 + -1);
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
        iVar2 = 0;
LAB_0c8977fa:
        iVar3 = func_0x0c596478(uVar4);
        if (iVar3 != 0) {
          iVar13 = 0;
          iVar8 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar13);
            if (iVar7 == 0) break;
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            if (iVar5 != 0) {
              if (iVar2 == iVar8) goto code_r0x0c897838;
              iVar8 = iVar8 + 1;
            }
            iVar13 = iVar13 + 1;
            if (iVar3 == iVar13) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar12 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar12) {
        iVar2 = 0;
        uStack_2c = uVar10;
LAB_0c897630:
        iVar3 = func_0x0c596478(uVar4);
        if (iVar3 != 0) {
          iVar13 = 0;
          iVar8 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar13);
            if (iVar7 == 0) break;
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            if (iVar5 != 0) {
              if (iVar2 == iVar8) goto code_r0x0c89766e;
              iVar8 = iVar8 + 1;
            }
            iVar13 = iVar13 + 1;
            if (iVar3 == iVar13) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar11 = *(byte *)(uVar4 + 0x95) & 2;
      if ((*(byte *)(uVar4 + 0x95) & 2) == 0) {
        if (uVar10 == 0) {
          if (0 < (int)uVar12) {
            iVar2 = 0;
            uStack_2c = uVar10;
            do {
              iVar3 = func_0x0c596478(uVar4);
              if (iVar3 != 0) {
                iVar8 = 0;
                iVar13 = 0;
                do {
                  iVar7 = func_0x0c597210(uVar4,iVar13);
                  if (iVar7 == 0) break;
                  iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                  if (iVar5 != 0) {
                    if (iVar2 == iVar8) goto LAB_0c8979a2;
                    iVar8 = iVar8 + 1;
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 != iVar3);
              }
              iVar7 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + iVar2 * 4),iVar7);
              iVar2 = iVar2 + 1;
              uVar10 = uStack_2c;
            } while (iVar2 < *(int *)(uVar4 + 0x98));
          }
        }
        else {
          uVar14 = *(int *)(uVar4 + 0x90) - 1;
          if (uVar14 == uVar10) {
            uVar11 = uVar12 - 1;
            if (-1 < (int)uVar11) {
              uStack_2c = uVar10 << 2;
              uStack_30 = (uVar12 - uVar10) - 1;
              uStack_34 = uVar10;
              do {
                iVar2 = func_0x0c596478(uVar4);
                if (iVar2 != 0) {
                  iVar3 = 0;
                  uVar12 = 0;
                  do {
                    iVar13 = func_0x0c597210(uVar4,iVar3);
                    if (iVar13 == 0) break;
                    iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
                    if (iVar8 != 0) {
                      if (uVar11 == uVar12) goto LAB_0c897c04;
                      uVar12 = uVar12 + 1;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != iVar2);
                }
                iVar13 = 0;
LAB_0c897c04:
                uVar12 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c),iVar13);
                uVar10 = uStack_34;
                if (uStack_30 == uVar11) break;
                uVar11 = uVar11 - 1;
                uStack_2c = uVar12 - 4;
              } while (uVar11 != 0xffffffff);
            }
          }
          else {
            uVar17 = (int)uVar12 / 2;
            if ((int)uVar17 < (int)uVar10) {
              if ((int)(uVar12 - uVar17) < (int)(*(int *)(uVar4 + 0x90) - uVar10)) {
                uVar11 = uVar12;
                uVar14 = uVar10;
                uStack_2c = uVar17;
                if ((int)uVar17 < (int)uVar12) {
                  do {
                    uStack_34 = uVar11;
                    uStack_38 = uVar17;
                    uStack_3c = uVar14;
                    uVar11 = uStack_2c;
                    if ((int)uStack_2c < 0) {
                      uVar11 = uVar12 + uStack_2c;
                    }
                    uStack_30 = uVar10;
                    iVar2 = func_0x0c596478(uVar4);
                    if (iVar2 != 0) {
                      iVar3 = 0;
                      uVar12 = 0;
                      do {
                        iVar13 = func_0x0c597210(uVar4,iVar3);
                        if (iVar13 == 0) break;
                        iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
                        if (iVar8 != 0) {
                          if (uVar11 == uVar12) goto LAB_0c897a6e;
                          uVar12 = uVar12 + 1;
                        }
                        iVar3 = iVar3 + 1;
                      } while (iVar2 != iVar3);
                    }
                    iVar13 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_30 * 4),iVar13);
                    uVar10 = uStack_30 + 1;
                    if (*(int *)(uVar4 + 0x90) <= (int)uVar10) {
                      uVar10 = 0;
                    }
                    uVar12 = *(uint *)(uVar4 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar11 = uStack_34;
                    uVar17 = uStack_38;
                    uVar14 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar12);
                }
                uStack_2c = uVar14 - 1;
                uVar10 = uVar14;
                if (1 < (int)uVar11) {
                  iVar2 = 0;
                  uStack_34 = uVar14;
                  uStack_30 = uVar17;
                  do {
                    iVar3 = func_0x0c596478(uVar4);
                    if (iVar3 != 0) {
                      iVar8 = 0;
                      iVar13 = 0;
                      do {
                        iVar7 = func_0x0c597210(uVar4,iVar8);
                        if (iVar7 == 0) break;
                        iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                        if (iVar5 != 0) {
                          if (iVar2 == iVar13) goto LAB_0c897af4;
                          iVar13 = iVar13 + 1;
                        }
                        iVar8 = iVar8 + 1;
                      } while (iVar8 != iVar3);
                    }
                    iVar7 = 0;
LAB_0c897af4:
                    uVar12 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c * 4),iVar7);
                    uStack_2c = uVar12 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(uVar4 + 0x90) - 1;
                    }
                    iVar2 = iVar2 + 1;
                    uVar10 = uStack_34;
                  } while (iVar2 < (int)uStack_30);
                }
              }
              else {
                iVar2 = uVar12 - 1;
                if (-1 < iVar2) {
                  uStack_2c = uVar14 * 4;
                  uStack_30 = uVar14 - uVar12;
                  uStack_34 = uVar10;
                  do {
                    iVar3 = func_0x0c596478(uVar4);
                    if (iVar3 != 0) {
                      iVar13 = 0;
                      iVar8 = 0;
                      do {
                        iVar7 = func_0x0c597210(uVar4,iVar13);
                        if (iVar7 == 0) break;
                        iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                        if (iVar5 != 0) {
                          if (iVar2 == iVar8) goto LAB_0c897c7e;
                          iVar8 = iVar8 + 1;
                        }
                        iVar13 = iVar13 + 1;
                      } while (iVar13 != iVar3);
                    }
                    iVar7 = 0;
LAB_0c897c7e:
                    uVar12 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c),iVar7);
                    uVar10 = uStack_34;
                    if ((int)(uStack_30 + iVar2) < 0) break;
                    iVar2 = iVar2 + -1;
                    uStack_2c = uVar12 - 4;
                  } while (iVar2 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = uVar10;
                uVar10 = uStack_2c;
                if ((int)uVar12 <= (int)uVar11) break;
                iVar2 = func_0x0c596478(uVar4);
                if (iVar2 != 0) {
                  iVar3 = 0;
                  uVar12 = 0;
                  do {
                    iVar13 = func_0x0c597210(uVar4,iVar3);
                    if (iVar13 == 0) break;
                    iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
                    if (iVar8 != 0) {
                      if (uVar11 == uVar12) goto LAB_0c897b92;
                      uVar12 = uVar12 + 1;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != iVar2);
                }
                iVar13 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uVar11 * 4),iVar13);
                uVar12 = *(uint *)(uVar4 + 0x98);
                uVar11 = uVar11 + 1;
                uVar10 = uStack_2c;
              } while ((int)uVar11 < (int)uVar12);
            }
          }
        }
      }
      else {
        uVar11 = (int)uVar12 / 2;
        uVar14 = uVar11;
        uVar17 = uVar10;
        if ((int)uVar11 < (int)uVar12) {
          do {
            uStack_34 = uVar14;
            uStack_38 = uVar17;
            uVar14 = uVar11;
            if ((int)uVar11 < 0) {
              uVar14 = uVar11 + uVar12;
            }
            uStack_30 = uVar11;
            uStack_2c = uVar10;
            iVar2 = func_0x0c596478(uVar4);
            if (iVar2 != 0) {
              iVar3 = 0;
              uVar12 = 0;
              while (iVar13 = func_0x0c597210(uVar4,iVar3), iVar13 != 0) {
                iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
                if (iVar8 != 0) {
                  if (uVar14 == uVar12) {
                    piVar9 = *(int **)(*(int *)(uVar4 + 0x88) + uStack_2c * 4);
                    if (piVar9 != (int *)0x0) {
                      piVar9[0xc] = iVar13;
                      *(int **)(iVar13 + 0x34) = piVar9;
                      if (*piVar9 != 0) {
                        FUN_0c89015c(piVar9,iVar13);
                      }
                    }
                    break;
                  }
                  uVar12 = uVar12 + 1;
                }
                iVar3 = iVar3 + 1;
                if (iVar2 == iVar3) break;
              }
            }
            uVar12 = *(uint *)(uVar4 + 0x98);
            uVar10 = uStack_2c + 1;
            uVar11 = uStack_30 + 1;
            if (*(int *)(uVar4 + 0x90) <= (int)uVar10) {
              uVar10 = 0;
            }
            uVar14 = uStack_34;
            uVar17 = uStack_38;
          } while ((int)uVar11 < (int)uVar12);
        }
        uVar12 = uVar17;
        if (uVar17 == 0) {
          uVar12 = *(uint *)(uVar4 + 0x90);
        }
        iVar2 = uVar14 - 1;
        uVar10 = uVar17;
        uVar12 = uVar12 - 1;
        if (-1 < iVar2) {
          do {
            uStack_2c = uVar12;
            uStack_30 = uVar17;
            iVar3 = func_0x0c596478(uVar4);
            if (iVar3 != 0) {
              iVar13 = 0;
              iVar8 = 0;
              while (iVar7 = func_0x0c597210(uVar4,iVar13), iVar7 != 0) {
                iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                if (iVar5 != 0) {
                  if (iVar2 == iVar8) {
                    piVar9 = *(int **)(*(int *)(uVar4 + 0x88) + uStack_2c * 4);
                    if (piVar9 != (int *)0x0) {
                      piVar9[0xc] = iVar7;
                      *(int **)(iVar7 + 0x34) = piVar9;
                      if (*piVar9 != 0) {
                        FUN_0c89015c(piVar9,iVar7);
                      }
                    }
                    break;
                  }
                  iVar8 = iVar8 + 1;
                }
                iVar13 = iVar13 + 1;
                if (iVar3 == iVar13) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(uVar4 + 0x90) - 1;
            }
            bVar18 = iVar2 != 0;
            iVar2 = iVar2 + -1;
            uVar10 = uStack_30;
            uVar17 = uStack_30;
            uVar12 = uStack_2c;
          } while (bVar18);
        }
      }
      *(uint *)(uVar4 + 0x84) = uVar10;
      uVar16 = *(undefined4 *)(*(int *)(*(int *)(uVar4 + 0x88) + uVar10 * 4) + 0x30);
      *(undefined4 *)(uVar4 + 0x80) = uVar16;
      func_0x0c595e18(uVar4);
      if (*(char *)(uVar4 + 0x97) == '\0') {
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
        func_0x0c5960e0(uVar16,0);
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(uVar4,1);
        iVar3 = *(int *)(uVar4 + 0x84);
        iVar2 = iVar3 + 1;
        if (((iVar2 != 0) && (*(int *)(uVar4 + 200) != 0)) &&
           ((iVar2 = *(int *)(uVar4 + 0x88), iVar2 != 0 &&
            ((iVar3 != *(int *)(uVar4 + 0xcc) && (iVar2 = *(int *)(iVar2 + iVar3 * 4), iVar2 != 0)))
            ))) {
          FUN_0c8ab63c(*(int *)(uVar4 + 200),*(undefined2 *)(iVar2 + 0x24));
          *(int *)(uVar4 + 0xcc) = iVar3;
        }
        FUN_0c890aac(uVar4);
        iVar3 = *(int *)(uVar4 + 0x80);
        iStack_28 = iVar2;
        iVar2 = func_0x0c596478();
        if (iVar2 == 0) {
          iVar13 = 0;
        }
        else {
          iVar8 = 0;
          iVar13 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar8);
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            iVar8 = iVar8 + 1;
            if (iVar5 != 0) {
              if (iVar3 == iVar7) break;
              iVar13 = iVar13 + 1;
            }
          } while (iVar2 != iVar8);
        }
        if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x19)) {
          FUN_0c890738(uVar4);
        }
        if (*(char *)(uVar4 + 0x94) == '\0') {
          iVar2 = func_0x0c596de8(uVar4);
          iVar8 = *(int *)(uVar4 + 0x84);
          iVar3 = func_0x0c595f78(uVar4);
          iVar3 = iVar3 + iVar8 * iVar2;
        }
        else {
          if (*(char *)(uVar4 + 0x94) != '\x01') {
            return;
          }
          iVar2 = func_0x0c596fa0(uVar4);
          iVar8 = *(int *)(uVar4 + 0x84);
          iVar3 = func_0x0c597318(uVar4);
          iVar3 = iVar3 + iVar8 * iVar2;
        }
        uVar12 = iVar3 - iVar13 * iVar2;
        if ((int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e) < 0) {
          if ((int)uVar12 < 0) {
            uVar12 = iVar2 * *(int *)(uVar4 + 0x90) + uVar12;
          }
          else {
            uVar10 = iVar2 * (*(int *)(uVar4 + 0x90) + -1);
            if (uVar10 < uVar12) {
              uVar12 = uVar12 - (uVar10 + iVar2);
            }
          }
        }
        if ((int)((uint)*(byte *)(uVar4 + 0x58) << 0x1f) < 0) {
          *(uint *)(uVar4 + 0x4c) = uVar12;
          if (*(char *)(uVar4 + 0x3c) == '\x02') {
            *(byte *)(uVar4 + 0x48) = *(byte *)(uVar4 + 0x48) | 1;
            func_0x0c5966b0(uVar4,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(uVar4,0x20000,0x4d);
            uVar12 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar12;
            uStack_5c = 100;
            uStack_64 = 0xcf000000;
            uStack_60 = 0x437f0000;
            puStack_8c = &UNK_0c89d7ad;
            uStack_70 = 0x1c05e5c1;
            uStack_90 = uVar4;
            func_0x0c597680(&uStack_90);
            if (*(int *)(uVar4 + 0x44) != 0) {
              func_0x0c596470();
              func_0x0c596148(*(undefined4 *)(uVar4 + 0x44));
            }
          }
          (*(code *)0x1c02b969)(uVar4);
          return;
        }
        return;
      }
      if (((*(char *)(uVar4 + 0x94) != '\0') || ((*(byte *)(uVar4 + 0x95) & 2) != 0)) ||
         (-1 < (int)((uint)*(byte *)(uVar4 + 0x95) << 0x1f))) {
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
        func_0x0c5960e0(uVar16,0);
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7;
        goto LAB_0c8978b8;
      }
      goto SUB_0c596078;
    }
    if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
      uStack_38 = 0x2ccc2224;
      uStack_2c = uVar12;
      func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
      return;
    }
    iVar3 = *(int *)(uVar4 + 0x80);
    uStack_2c = uVar12;
    iVar2 = func_0x0c596478();
    if (iVar2 == 0) {
      if ((-1 < (int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e)) || (*(int *)(uVar4 + 0x98) != 2))
      goto LAB_0c895af8;
LAB_0c895a2e:
      iVar2 = func_0x0c596478(uVar4);
      iVar3 = 0;
      do {
        if ((iVar3 == iVar2) || (iVar13 = func_0x0c597210(uVar4,iVar3), iVar13 == 0)) {
          iVar13 = 0;
          break;
        }
        iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
        iVar3 = iVar3 + 1;
      } while (iVar8 == 0);
      uStack_30 = *(int *)(uVar4 + 0x98) - 1;
      iVar2 = func_0x0c596478(uVar4);
      if (iVar2 != 0) {
        iVar3 = 0;
        uVar12 = 0;
        do {
          iVar8 = func_0x0c597210(uVar4,iVar3);
          if (iVar8 == 0) break;
          iVar7 = func_0x0c596168(iVar8,0x2cdfad60);
          if (iVar7 != 0) {
            if (uVar12 == uStack_30) goto LAB_0c895aaa;
            uVar12 = uVar12 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar2);
      }
      iVar8 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar13,iVar8);
      iVar3 = *(int *)(uVar4 + 0x80);
      iVar2 = func_0x0c596478(uVar4);
      if (iVar2 != 0) {
        iVar13 = 0;
        bVar18 = false;
        do {
          iVar7 = func_0x0c597210(uVar4,iVar13);
          iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
          if (iVar8 != 0) {
            if (bVar18) goto LAB_0c8959ae;
            bVar18 = iVar3 == iVar7;
          }
          iVar13 = iVar13 + 1;
        } while (iVar2 != iVar13);
      }
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
    iVar13 = 0;
    bVar18 = false;
    do {
      iVar7 = func_0x0c597210(uVar4,iVar13);
      iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
      iVar13 = iVar13 + 1;
      if (iVar8 != 0) {
        if (bVar18) goto LAB_0c8959a6;
        bVar18 = iVar3 == iVar7;
      }
    } while (iVar13 != iVar2);
    iVar7 = 0;
LAB_0c8959a6:
    if (((int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e) < 0) && (*(int *)(uVar4 + 0x98) == 2)) {
      if (iVar7 == 0) goto LAB_0c895a2e;
    }
    else {
LAB_0c8959ae:
      if (iVar7 == 0) goto LAB_0c895af8;
    }
    func_0x0c595e18(uVar4);
    uVar10 = uStack_2c;
    uVar12 = (uint)*(byte *)(uVar4 + 0x97);
    if (uVar12 != 0) {
      if (*(char *)(uVar4 + 0x94) != '\0') {
        if (uStack_2c != 0) {
          *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
          func_0x0c5960e0(iVar7,uStack_2c);
          *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef;
          return;
        }
        goto LAB_0c895b14;
      }
      bVar1 = *(byte *)(uVar4 + 0x95);
      uVar12 = 0;
      if (((bVar1 & 2) == 0) && (uVar12 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
      func_0x0c5960e0(iVar7,uStack_2c);
      *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef | (byte)((uVar12 & 1) << 4);
      return;
    }
LAB_0c895b14:
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
    func_0x0c5960e0(iVar7,uStack_2c);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7 | (byte)((uVar10 & 1) << 3);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x20;
    func_0x0c596a48(uVar4,9,0);
    func_0x0c596a48(uVar4,0xd,0);
    FUN_0c895534(uVar4);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xdf;
    return;
  }
  if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
    uStack_38 = 0x2ccc2224;
    uStack_2c = uVar12;
    func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
    return;
  }
  iVar3 = *(int *)(uVar4 + 0x80);
  uStack_2c = uVar12;
  iVar2 = func_0x0c596478();
  if (iVar2 == 0) {
    if ((-1 < (int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e)) || (*(int *)(uVar4 + 0x98) != 2))
    goto LAB_0c895806;
LAB_0c895748:
    iVar2 = func_0x0c596478(uVar4);
    iVar3 = 0;
    do {
      if ((iVar2 == iVar3) || (iVar13 = func_0x0c597210(uVar4,iVar3), iVar13 == 0)) {
        iVar13 = 0;
        break;
      }
      iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
      iVar3 = iVar3 + 1;
    } while (iVar8 == 0);
    uStack_30 = *(int *)(uVar4 + 0x98) - 1;
    iVar2 = func_0x0c596478(uVar4);
    if (iVar2 != 0) {
      iVar3 = 0;
      uVar12 = 0;
      do {
        iVar8 = func_0x0c597210(uVar4,iVar3);
        if (iVar8 == 0) break;
        iVar7 = func_0x0c596168(iVar8,0x2cdfad60);
        if (iVar7 != 0) {
          if (uStack_30 == uVar12) goto LAB_0c8957c4;
          uVar12 = uVar12 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar2);
    }
    iVar8 = 0;
LAB_0c8957c4:
    FUN_0c88fd44(iVar8,iVar13);
    iVar3 = *(int *)(uVar4 + 0x80);
    iVar2 = func_0x0c596478(uVar4);
    if (iVar2 != 0) {
      iVar8 = 0;
      iVar13 = 0;
      do {
        iVar5 = func_0x0c597210(uVar4,iVar8);
        iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
        iVar7 = iVar13;
        if ((iVar6 != 0) && (iVar7 = iVar5, iVar3 == iVar5)) goto LAB_0c8956c8;
        iVar8 = iVar8 + 1;
        iVar13 = iVar7;
      } while (iVar2 != iVar8);
    }
LAB_0c895806:
    uStack_38 = 0x2cdfaa6c;
    FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
    return;
  }
  iVar8 = 0;
  iVar13 = 0;
  do {
    iVar5 = func_0x0c597210(uVar4,iVar8);
    iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
    iVar8 = iVar8 + 1;
    iVar7 = iVar13;
    if ((iVar6 != 0) && (iVar7 = iVar5, iVar3 == iVar5)) goto LAB_0c8956c0;
    iVar13 = iVar7;
  } while (iVar2 != iVar8);
  iVar13 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e) < 0) && (*(int *)(uVar4 + 0x98) == 2)) {
    if (iVar13 == 0) goto LAB_0c895748;
  }
  else {
LAB_0c8956c8:
    if (iVar13 == 0) goto LAB_0c895806;
  }
  func_0x0c595e18(uVar4);
  uVar10 = uStack_2c;
  uVar12 = (uint)*(byte *)(uVar4 + 0x97);
  if (uVar12 != 0) {
    if (*(char *)(uVar4 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
        func_0x0c5960e0(iVar13,uStack_2c);
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(uVar4 + 0x95);
    uVar12 = 0;
    if (((bVar1 & 2) == 0) && (uVar12 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar4,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
    func_0x0c5960e0(iVar13,uStack_2c);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef | (byte)((uVar12 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
  func_0x0c5960e0(iVar13,uStack_2c);
  *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7 | (byte)((uVar10 & 1) << 3);
  *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x20;
  func_0x0c596a48(uVar4,9,0);
  func_0x0c596a48(uVar4,0xd,0);
  FUN_0c895534(uVar4);
  *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xdf;
  return;
code_r0x0c897838:
  piVar9 = *(int **)(iVar7 + 0x34);
  if (piVar9 != (int *)0x0) {
    piVar9[0xc] = iVar7;
    *(int **)(iVar7 + 0x34) = piVar9;
    if (*piVar9 != 0) {
      FUN_0c89015c(piVar9,iVar7);
    }
  }
  iVar2 = iVar2 + 1;
  if (*(int *)(uVar4 + 0x98) <= iVar2) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar7 + 0x34) != 0) && (*(int *)(*(int *)(iVar7 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar12 = *(uint *)(uVar4 + 0x98);
  iVar2 = iVar2 + 1;
  uVar10 = uStack_2c;
  if ((int)uVar12 <= iVar2) goto LAB_0c89768a;
  goto LAB_0c897630;
}


