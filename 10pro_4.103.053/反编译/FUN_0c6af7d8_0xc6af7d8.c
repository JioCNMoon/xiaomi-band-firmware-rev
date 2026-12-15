// FUN_0c6af7d8 @ 0xc6af7d8  (thumb)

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

void FUN_0c6af7d8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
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
  uint uStack_1c;
  uint uStack_18;
  
  uVar2 = func_0x0c596428(param_2);
  iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x44), iVar3 == 0)) ||
      (*(int *)(iVar3 + 0x44) == 0)) ||
     ((iVar4 = FUN_0c899f14(), iVar4 < 3 || (uStack_1c = uVar2 & 0xff, uStack_1c == 0xff)))) {
    return;
  }
  uVar2 = uStack_1c + 1;
  if (iVar4 + -1 <= (int)uVar2) {
    uVar2 = iVar4 - 2;
  }
  uStack_20 = 0x2cdd04cc;
  uStack_18 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc68814,0x2cc68e54);
  uVar5 = *(uint *)(iVar3 + 0x44);
  if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
    uVar12 = *(uint *)(uVar5 + 0x84);
    if (uVar12 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(uVar5 + 0x90) <= (int)uVar2) {
      uVar2 = *(int *)(uVar5 + 0x90) - 1;
    }
    uVar12 = *(uint *)(uVar5 + 0x84);
    if (uVar12 == uVar2) {
      return;
    }
  }
  if (uVar12 - 1 != uVar2) {
    if (uVar12 + 1 != uVar2) {
      if (*(int *)(*(int *)(*(int *)(uVar5 + 0x88) + uVar2 * 4) + 0x30) != 0) {
        uVar14 = uVar12;
        uVar11 = uVar2;
        if ((int)uVar2 <= (int)uVar12) {
          uVar14 = uVar2;
          uVar11 = uVar12;
        }
        if ((int)uVar2 < (int)uVar12) {
          UNRECOVERED_JUMPTABLE = (code *)0xc895671;
        }
        else {
          UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
        }
        if ((int)uVar14 < (int)(uVar11 - 1)) {
          do {
            uVar14 = uVar14 + 1;
            (*UNRECOVERED_JUMPTABLE)(uVar5,0);
          } while (uVar14 != uVar11 - 1);
        }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar5,0);
        return;
      }
      if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uVar5 + 0x90) <= (int)uVar2) {
        uVar2 = *(int *)(uVar5 + 0x90) - 1;
      }
      uVar12 = *(uint *)(uVar5 + 0x98);
      if ((int)uVar2 < 0) {
        if ((int)uVar12 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar5,1);
          iVar3 = *(int *)(uVar5 + 0x84);
          if (((iVar3 != -1) && (*(int *)(uVar5 + 200) != 0)) &&
             ((*(int *)(uVar5 + 0x88) != 0 &&
              ((iVar3 != *(int *)(uVar5 + 0xcc) &&
               (iVar4 = *(int *)(*(int *)(uVar5 + 0x88) + iVar3 * 4), iVar4 != 0)))))) {
            FUN_0c8ab63c(*(int *)(uVar5 + 200),*(undefined2 *)(iVar4 + 0x24));
            *(int *)(uVar5 + 0xcc) = iVar3;
          }
          iVar3 = *(int *)(uVar5 + 0x7c);
          if (iVar3 == 0) {
            return;
          }
          iVar4 = *(int *)(uVar5 + 0x84);
          if (iVar4 != -1) {
            cVar15 = *(char *)(*(int *)(*(int *)(uVar5 + 0x88) + iVar4 * 4) + 0x1c);
            if (cVar15 == '\0') {
              cVar15 = '\x01';
            }
            if (*(int *)(uVar5 + 0xc4) != iVar4) {
              FUN_0c88ff14();
              iVar3 = *(int *)(uVar5 + 0x7c);
              *(int *)(uVar5 + 0xc4) = iVar4;
            }
            FUN_0c885d70(iVar3,iVar4);
            FUN_0c885e08(*(undefined4 *)(uVar5 + 0x7c),cVar15);
            uVar16 = *(undefined4 *)(uVar5 + 0x7c);
            iVar3 = func_0x0c597298(uVar16);
            if (iVar3 != 0) {
              iVar3 = func_0x0c596478();
              (*(code *)0x1c02fabd)(uVar16,iVar3 + -1);
              return;
            }
            uStack_20 = 0x2cbda5e4;
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
          }
          return;
        }
LAB_0c8977f2:
        iVar3 = 0;
LAB_0c8977fa:
        iVar4 = func_0x0c596478(uVar5);
        if (iVar4 != 0) {
          iVar13 = 0;
          iVar9 = 0;
          do {
            iVar8 = func_0x0c597210(uVar5,iVar13);
            if (iVar8 == 0) break;
            iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
            if (iVar6 != 0) {
              if (iVar3 == iVar9) goto code_r0x0c897838;
              iVar9 = iVar9 + 1;
            }
            iVar13 = iVar13 + 1;
            if (iVar4 == iVar13) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar12 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar12) {
        iVar3 = 0;
        uStack_2c = uVar2;
LAB_0c897630:
        iVar4 = func_0x0c596478(uVar5);
        if (iVar4 != 0) {
          iVar13 = 0;
          iVar9 = 0;
          do {
            iVar8 = func_0x0c597210(uVar5,iVar13);
            if (iVar8 == 0) break;
            iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
            if (iVar6 != 0) {
              if (iVar3 == iVar9) goto code_r0x0c89766e;
              iVar9 = iVar9 + 1;
            }
            iVar13 = iVar13 + 1;
            if (iVar4 == iVar13) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar11 = *(byte *)(uVar5 + 0x95) & 2;
      if ((*(byte *)(uVar5 + 0x95) & 2) == 0) {
        if (uVar2 == 0) {
          if (0 < (int)uVar12) {
            iVar3 = 0;
            uStack_2c = uVar2;
            do {
              iVar4 = func_0x0c596478(uVar5);
              if (iVar4 != 0) {
                iVar9 = 0;
                iVar13 = 0;
                do {
                  iVar8 = func_0x0c597210(uVar5,iVar13);
                  if (iVar8 == 0) break;
                  iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                  if (iVar6 != 0) {
                    if (iVar3 == iVar9) goto LAB_0c8979a2;
                    iVar9 = iVar9 + 1;
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 != iVar4);
              }
              iVar8 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + iVar3 * 4),iVar8);
              iVar3 = iVar3 + 1;
              uVar2 = uStack_2c;
            } while (iVar3 < *(int *)(uVar5 + 0x98));
          }
        }
        else {
          uVar14 = *(int *)(uVar5 + 0x90) - 1;
          if (uVar14 == uVar2) {
            uVar11 = uVar12 - 1;
            if (-1 < (int)uVar11) {
              uStack_2c = uVar2 << 2;
              uStack_30 = (uVar12 - uVar2) - 1;
              uStack_34 = uVar2;
              do {
                iVar3 = func_0x0c596478(uVar5);
                if (iVar3 != 0) {
                  iVar4 = 0;
                  uVar2 = 0;
                  do {
                    iVar13 = func_0x0c597210(uVar5,iVar4);
                    if (iVar13 == 0) break;
                    iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
                    if (iVar9 != 0) {
                      if (uVar11 == uVar2) goto LAB_0c897c04;
                      uVar2 = uVar2 + 1;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 != iVar3);
                }
                iVar13 = 0;
LAB_0c897c04:
                uVar12 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uStack_2c),iVar13);
                uVar2 = uStack_34;
                if (uStack_30 == uVar11) break;
                uVar11 = uVar11 - 1;
                uStack_2c = uVar12 - 4;
              } while (uVar11 != 0xffffffff);
            }
          }
          else {
            uVar17 = (int)uVar12 / 2;
            if ((int)uVar17 < (int)uVar2) {
              if ((int)(uVar12 - uVar17) < (int)(*(int *)(uVar5 + 0x90) - uVar2)) {
                uVar11 = uVar12;
                uVar14 = uVar2;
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
                    uStack_30 = uVar2;
                    iVar3 = func_0x0c596478(uVar5);
                    if (iVar3 != 0) {
                      iVar4 = 0;
                      uVar2 = 0;
                      do {
                        iVar13 = func_0x0c597210(uVar5,iVar4);
                        if (iVar13 == 0) break;
                        iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
                        if (iVar9 != 0) {
                          if (uVar11 == uVar2) goto LAB_0c897a6e;
                          uVar2 = uVar2 + 1;
                        }
                        iVar4 = iVar4 + 1;
                      } while (iVar3 != iVar4);
                    }
                    iVar13 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uStack_30 * 4),iVar13);
                    uVar2 = uStack_30 + 1;
                    if (*(int *)(uVar5 + 0x90) <= (int)uVar2) {
                      uVar2 = 0;
                    }
                    uVar12 = *(uint *)(uVar5 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar11 = uStack_34;
                    uVar17 = uStack_38;
                    uVar14 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar12);
                }
                uStack_2c = uVar14 - 1;
                uVar2 = uVar14;
                if (1 < (int)uVar11) {
                  iVar3 = 0;
                  uStack_34 = uVar14;
                  uStack_30 = uVar17;
                  do {
                    iVar4 = func_0x0c596478(uVar5);
                    if (iVar4 != 0) {
                      iVar9 = 0;
                      iVar13 = 0;
                      do {
                        iVar8 = func_0x0c597210(uVar5,iVar9);
                        if (iVar8 == 0) break;
                        iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                        if (iVar6 != 0) {
                          if (iVar3 == iVar13) goto LAB_0c897af4;
                          iVar13 = iVar13 + 1;
                        }
                        iVar9 = iVar9 + 1;
                      } while (iVar9 != iVar4);
                    }
                    iVar8 = 0;
LAB_0c897af4:
                    uVar2 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uStack_2c * 4),iVar8);
                    uStack_2c = uVar2 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(uVar5 + 0x90) - 1;
                    }
                    iVar3 = iVar3 + 1;
                    uVar2 = uStack_34;
                  } while (iVar3 < (int)uStack_30);
                }
              }
              else {
                iVar3 = uVar12 - 1;
                if (-1 < iVar3) {
                  uStack_2c = uVar14 * 4;
                  uStack_30 = uVar14 - uVar12;
                  uStack_34 = uVar2;
                  do {
                    iVar4 = func_0x0c596478(uVar5);
                    if (iVar4 != 0) {
                      iVar13 = 0;
                      iVar9 = 0;
                      do {
                        iVar8 = func_0x0c597210(uVar5,iVar13);
                        if (iVar8 == 0) break;
                        iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                        if (iVar6 != 0) {
                          if (iVar3 == iVar9) goto LAB_0c897c7e;
                          iVar9 = iVar9 + 1;
                        }
                        iVar13 = iVar13 + 1;
                      } while (iVar13 != iVar4);
                    }
                    iVar8 = 0;
LAB_0c897c7e:
                    uVar12 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uStack_2c),iVar8);
                    uVar2 = uStack_34;
                    if ((int)(uStack_30 + iVar3) < 0) break;
                    iVar3 = iVar3 + -1;
                    uStack_2c = uVar12 - 4;
                  } while (iVar3 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = uVar2;
                uVar2 = uStack_2c;
                if ((int)uVar12 <= (int)uVar11) break;
                iVar3 = func_0x0c596478(uVar5);
                if (iVar3 != 0) {
                  iVar4 = 0;
                  uVar2 = 0;
                  do {
                    iVar13 = func_0x0c597210(uVar5,iVar4);
                    if (iVar13 == 0) break;
                    iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
                    if (iVar9 != 0) {
                      if (uVar11 == uVar2) goto LAB_0c897b92;
                      uVar2 = uVar2 + 1;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 != iVar3);
                }
                iVar13 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar5 + 0x88) + uVar11 * 4),iVar13);
                uVar12 = *(uint *)(uVar5 + 0x98);
                uVar11 = uVar11 + 1;
                uVar2 = uStack_2c;
              } while ((int)uVar11 < (int)uVar12);
            }
          }
        }
      }
      else {
        uVar11 = (int)uVar12 / 2;
        uVar14 = uVar11;
        uVar17 = uVar2;
        if ((int)uVar11 < (int)uVar12) {
          do {
            uStack_34 = uVar14;
            uStack_38 = uVar17;
            uVar14 = uVar11;
            if ((int)uVar11 < 0) {
              uVar14 = uVar11 + uVar12;
            }
            uStack_30 = uVar11;
            uStack_2c = uVar2;
            iVar3 = func_0x0c596478(uVar5);
            if (iVar3 != 0) {
              iVar4 = 0;
              uVar2 = 0;
              while (iVar13 = func_0x0c597210(uVar5,iVar4), iVar13 != 0) {
                iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
                if (iVar9 != 0) {
                  if (uVar14 == uVar2) {
                    piVar10 = *(int **)(*(int *)(uVar5 + 0x88) + uStack_2c * 4);
                    if (piVar10 != (int *)0x0) {
                      piVar10[0xc] = iVar13;
                      *(int **)(iVar13 + 0x34) = piVar10;
                      if (*piVar10 != 0) {
                        FUN_0c89015c(piVar10,iVar13);
                      }
                    }
                    break;
                  }
                  uVar2 = uVar2 + 1;
                }
                iVar4 = iVar4 + 1;
                if (iVar3 == iVar4) break;
              }
            }
            uVar12 = *(uint *)(uVar5 + 0x98);
            uVar2 = uStack_2c + 1;
            uVar11 = uStack_30 + 1;
            if (*(int *)(uVar5 + 0x90) <= (int)uVar2) {
              uVar2 = 0;
            }
            uVar14 = uStack_34;
            uVar17 = uStack_38;
          } while ((int)uVar11 < (int)uVar12);
        }
        uVar12 = uVar17;
        if (uVar17 == 0) {
          uVar12 = *(uint *)(uVar5 + 0x90);
        }
        iVar3 = uVar14 - 1;
        uVar2 = uVar17;
        uVar12 = uVar12 - 1;
        if (-1 < iVar3) {
          do {
            uStack_2c = uVar12;
            uStack_30 = uVar17;
            iVar4 = func_0x0c596478(uVar5);
            if (iVar4 != 0) {
              iVar13 = 0;
              iVar9 = 0;
              while (iVar8 = func_0x0c597210(uVar5,iVar13), iVar8 != 0) {
                iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
                if (iVar6 != 0) {
                  if (iVar3 == iVar9) {
                    piVar10 = *(int **)(*(int *)(uVar5 + 0x88) + uStack_2c * 4);
                    if (piVar10 != (int *)0x0) {
                      piVar10[0xc] = iVar8;
                      *(int **)(iVar8 + 0x34) = piVar10;
                      if (*piVar10 != 0) {
                        FUN_0c89015c(piVar10,iVar8);
                      }
                    }
                    break;
                  }
                  iVar9 = iVar9 + 1;
                }
                iVar13 = iVar13 + 1;
                if (iVar4 == iVar13) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(uVar5 + 0x90) - 1;
            }
            bVar18 = iVar3 != 0;
            iVar3 = iVar3 + -1;
            uVar2 = uStack_30;
            uVar17 = uStack_30;
            uVar12 = uStack_2c;
          } while (bVar18);
        }
      }
      *(uint *)(uVar5 + 0x84) = uVar2;
      uVar16 = *(undefined4 *)(*(int *)(*(int *)(uVar5 + 0x88) + uVar2 * 4) + 0x30);
      *(undefined4 *)(uVar5 + 0x80) = uVar16;
      func_0x0c595e18(uVar5);
      if (*(char *)(uVar5 + 0x97) == '\0') {
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 8;
        func_0x0c5960e0(uVar16,0);
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(uVar5,1);
        iVar4 = *(int *)(uVar5 + 0x84);
        iVar3 = iVar4 + 1;
        if (((iVar3 != 0) && (*(int *)(uVar5 + 200) != 0)) &&
           ((iVar3 = *(int *)(uVar5 + 0x88), iVar3 != 0 &&
            ((iVar4 != *(int *)(uVar5 + 0xcc) && (iVar3 = *(int *)(iVar3 + iVar4 * 4), iVar3 != 0)))
            ))) {
          FUN_0c8ab63c(*(int *)(uVar5 + 200),*(undefined2 *)(iVar3 + 0x24));
          *(int *)(uVar5 + 0xcc) = iVar4;
        }
        FUN_0c890aac(uVar5);
        iVar4 = *(int *)(uVar5 + 0x80);
        iStack_28 = iVar3;
        iVar3 = func_0x0c596478();
        if (iVar3 == 0) {
          iVar13 = 0;
        }
        else {
          iVar9 = 0;
          iVar13 = 0;
          do {
            iVar8 = func_0x0c597210(uVar5,iVar9);
            iVar6 = func_0x0c596168(iVar8,0x2cdfad60);
            iVar9 = iVar9 + 1;
            if (iVar6 != 0) {
              if (iVar4 == iVar8) break;
              iVar13 = iVar13 + 1;
            }
          } while (iVar3 != iVar9);
        }
        if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x19)) {
          FUN_0c890738(uVar5);
        }
        if (*(char *)(uVar5 + 0x94) == '\0') {
          iVar3 = func_0x0c596de8(uVar5);
          iVar9 = *(int *)(uVar5 + 0x84);
          iVar4 = func_0x0c595f78(uVar5);
          iVar4 = iVar4 + iVar9 * iVar3;
        }
        else {
          if (*(char *)(uVar5 + 0x94) != '\x01') {
            return;
          }
          iVar3 = func_0x0c596fa0(uVar5);
          iVar9 = *(int *)(uVar5 + 0x84);
          iVar4 = func_0x0c597318(uVar5);
          iVar4 = iVar4 + iVar9 * iVar3;
        }
        uVar2 = iVar4 - iVar13 * iVar3;
        if ((int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e) < 0) {
          if ((int)uVar2 < 0) {
            uVar2 = iVar3 * *(int *)(uVar5 + 0x90) + uVar2;
          }
          else {
            uVar12 = iVar3 * (*(int *)(uVar5 + 0x90) + -1);
            if (uVar12 < uVar2) {
              uVar2 = uVar2 - (uVar12 + iVar3);
            }
          }
        }
        if ((int)((uint)*(byte *)(uVar5 + 0x58) << 0x1f) < 0) {
          *(uint *)(uVar5 + 0x4c) = uVar2;
          if (*(char *)(uVar5 + 0x3c) == '\x02') {
            *(byte *)(uVar5 + 0x48) = *(byte *)(uVar5 + 0x48) | 1;
            func_0x0c5966b0(uVar5,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(uVar5,0x20000,0x4d);
            uVar2 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar2;
            uStack_5c = 100;
            uStack_64 = 0xcf000000;
            uStack_60 = 0x437f0000;
            puStack_8c = &UNK_0c89d7ad;
            uStack_70 = 0x1c05e5c1;
            uStack_90 = uVar5;
            func_0x0c597680(&uStack_90);
            if (*(int *)(uVar5 + 0x44) != 0) {
              func_0x0c596470();
              func_0x0c596148(*(undefined4 *)(uVar5 + 0x44));
            }
          }
          (*(code *)0x1c02b969)(uVar5);
          return;
        }
        return;
      }
      if (((*(char *)(uVar5 + 0x94) != '\0') || ((*(byte *)(uVar5 + 0x95) & 2) != 0)) ||
         (-1 < (int)((uint)*(byte *)(uVar5 + 0x95) << 0x1f))) {
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 8;
        func_0x0c5960e0(uVar16,0);
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xf7;
        goto LAB_0c8978b8;
      }
      goto SUB_0c596078;
    }
    uStack_2c = 0;
    if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x1f)) {
      uStack_38 = 0x2ccc2224;
      func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
      return;
    }
    iVar4 = *(int *)(uVar5 + 0x80);
    iVar3 = func_0x0c596478();
    if (iVar3 == 0) {
      if ((-1 < (int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e)) || (*(int *)(uVar5 + 0x98) != 2))
      goto LAB_0c895af8;
LAB_0c895a2e:
      iVar3 = func_0x0c596478(uVar5);
      iVar4 = 0;
      do {
        if ((iVar4 == iVar3) || (iVar13 = func_0x0c597210(uVar5,iVar4), iVar13 == 0)) {
          iVar13 = 0;
          break;
        }
        iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
        iVar4 = iVar4 + 1;
      } while (iVar9 == 0);
      uStack_30 = *(int *)(uVar5 + 0x98) - 1;
      iVar3 = func_0x0c596478(uVar5);
      if (iVar3 != 0) {
        iVar4 = 0;
        uVar2 = 0;
        do {
          iVar9 = func_0x0c597210(uVar5,iVar4);
          if (iVar9 == 0) break;
          iVar8 = func_0x0c596168(iVar9,0x2cdfad60);
          if (iVar8 != 0) {
            if (uVar2 == uStack_30) goto LAB_0c895aaa;
            uVar2 = uVar2 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar3);
      }
      iVar9 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar13,iVar9);
      iVar4 = *(int *)(uVar5 + 0x80);
      iVar3 = func_0x0c596478(uVar5);
      if (iVar3 != 0) {
        iVar13 = 0;
        bVar18 = false;
        do {
          iVar8 = func_0x0c597210(uVar5,iVar13);
          iVar9 = func_0x0c596168(iVar8,0x2cdfad60);
          if (iVar9 != 0) {
            if (bVar18) goto LAB_0c8959ae;
            bVar18 = iVar4 == iVar8;
          }
          iVar13 = iVar13 + 1;
        } while (iVar3 != iVar13);
      }
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
    iVar13 = 0;
    bVar18 = false;
    do {
      iVar8 = func_0x0c597210(uVar5,iVar13);
      iVar9 = func_0x0c596168(iVar8,0x2cdfad60);
      iVar13 = iVar13 + 1;
      if (iVar9 != 0) {
        if (bVar18) goto LAB_0c8959a6;
        bVar18 = iVar4 == iVar8;
      }
    } while (iVar13 != iVar3);
    iVar8 = 0;
LAB_0c8959a6:
    if (((int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e) < 0) && (*(int *)(uVar5 + 0x98) == 2)) {
      if (iVar8 == 0) goto LAB_0c895a2e;
    }
    else {
LAB_0c8959ae:
      if (iVar8 == 0) goto LAB_0c895af8;
    }
    func_0x0c595e18(uVar5);
    uVar12 = uStack_2c;
    uVar2 = (uint)*(byte *)(uVar5 + 0x97);
    if (uVar2 != 0) {
      if (*(char *)(uVar5 + 0x94) != '\0') {
        if (uStack_2c != 0) {
          *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x10;
          func_0x0c5960e0(iVar8,uStack_2c);
          *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xef;
          return;
        }
        goto LAB_0c895b14;
      }
      bVar1 = *(byte *)(uVar5 + 0x95);
      uVar2 = 0;
      if (((bVar1 & 2) == 0) && (uVar2 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x10;
      func_0x0c5960e0(iVar8,uStack_2c);
      *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xef | (byte)((uVar2 & 1) << 4);
      return;
    }
LAB_0c895b14:
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 8;
    func_0x0c5960e0(iVar8,uStack_2c);
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xf7 | (byte)((uVar12 & 1) << 3);
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x20;
    func_0x0c596a48(uVar5,9,0);
    func_0x0c596a48(uVar5,0xd,0);
    FUN_0c895534(uVar5);
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xdf;
    return;
  }
  uStack_2c = 0;
  if (-1 < (int)((uint)*(byte *)(uVar5 + 0xad) << 0x1f)) {
    uStack_38 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
    return;
  }
  iVar4 = *(int *)(uVar5 + 0x80);
  iVar3 = func_0x0c596478();
  if (iVar3 == 0) {
    if ((-1 < (int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e)) || (*(int *)(uVar5 + 0x98) != 2))
    goto LAB_0c895806;
LAB_0c895748:
    iVar3 = func_0x0c596478(uVar5);
    iVar4 = 0;
    do {
      if ((iVar3 == iVar4) || (iVar13 = func_0x0c597210(uVar5,iVar4), iVar13 == 0)) {
        iVar13 = 0;
        break;
      }
      iVar9 = func_0x0c596168(iVar13,0x2cdfad60);
      iVar4 = iVar4 + 1;
    } while (iVar9 == 0);
    uStack_30 = *(int *)(uVar5 + 0x98) - 1;
    iVar3 = func_0x0c596478(uVar5);
    if (iVar3 != 0) {
      iVar4 = 0;
      uVar2 = 0;
      do {
        iVar9 = func_0x0c597210(uVar5,iVar4);
        if (iVar9 == 0) break;
        iVar8 = func_0x0c596168(iVar9,0x2cdfad60);
        if (iVar8 != 0) {
          if (uStack_30 == uVar2) goto LAB_0c8957c4;
          uVar2 = uVar2 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar3);
    }
    iVar9 = 0;
LAB_0c8957c4:
    FUN_0c88fd44(iVar9,iVar13);
    iVar4 = *(int *)(uVar5 + 0x80);
    iVar3 = func_0x0c596478(uVar5);
    if (iVar3 != 0) {
      iVar9 = 0;
      iVar13 = 0;
      do {
        iVar6 = func_0x0c597210(uVar5,iVar9);
        iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
        iVar8 = iVar13;
        if ((iVar7 != 0) && (iVar8 = iVar6, iVar4 == iVar6)) goto LAB_0c8956c8;
        iVar9 = iVar9 + 1;
        iVar13 = iVar8;
      } while (iVar3 != iVar9);
    }
LAB_0c895806:
    uStack_38 = 0x2cdfaa6c;
    FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
    return;
  }
  iVar9 = 0;
  iVar13 = 0;
  do {
    iVar6 = func_0x0c597210(uVar5,iVar9);
    iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
    iVar9 = iVar9 + 1;
    iVar8 = iVar13;
    if ((iVar7 != 0) && (iVar8 = iVar6, iVar4 == iVar6)) goto LAB_0c8956c0;
    iVar13 = iVar8;
  } while (iVar3 != iVar9);
  iVar13 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(uVar5 + 0x95) << 0x1e) < 0) && (*(int *)(uVar5 + 0x98) == 2)) {
    if (iVar13 == 0) goto LAB_0c895748;
  }
  else {
LAB_0c8956c8:
    if (iVar13 == 0) goto LAB_0c895806;
  }
  func_0x0c595e18(uVar5);
  uVar12 = uStack_2c;
  uVar2 = (uint)*(byte *)(uVar5 + 0x97);
  if (uVar2 != 0) {
    if (*(char *)(uVar5 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x10;
        func_0x0c5960e0(iVar13,uStack_2c);
        *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(uVar5 + 0x95);
    uVar2 = 0;
    if (((bVar1 & 2) == 0) && (uVar2 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar5,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x10;
    func_0x0c5960e0(iVar13,uStack_2c);
    *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xef | (byte)((uVar2 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 8;
  func_0x0c5960e0(iVar13,uStack_2c);
  *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xf7 | (byte)((uVar12 & 1) << 3);
  *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) | 0x20;
  func_0x0c596a48(uVar5,9,0);
  func_0x0c596a48(uVar5,0xd,0);
  FUN_0c895534(uVar5);
  *(byte *)(uVar5 + 0xad) = *(byte *)(uVar5 + 0xad) & 0xdf;
  return;
code_r0x0c897838:
  piVar10 = *(int **)(iVar8 + 0x34);
  if (piVar10 != (int *)0x0) {
    piVar10[0xc] = iVar8;
    *(int **)(iVar8 + 0x34) = piVar10;
    if (*piVar10 != 0) {
      FUN_0c89015c(piVar10,iVar8);
    }
  }
  iVar3 = iVar3 + 1;
  if (*(int *)(uVar5 + 0x98) <= iVar3) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar8 + 0x34) != 0) && (*(int *)(*(int *)(iVar8 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar12 = *(uint *)(uVar5 + 0x98);
  iVar3 = iVar3 + 1;
  uVar2 = uStack_2c;
  if ((int)uVar12 <= iVar3) goto LAB_0c89768a;
  goto LAB_0c897630;
}


