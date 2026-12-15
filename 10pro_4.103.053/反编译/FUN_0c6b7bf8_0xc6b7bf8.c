// FUN_0c6b7bf8 @ 0xc6b7bf8  (thumb)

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

void FUN_0c6b7bf8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  undefined4 uVar14;
  code *UNRECOVERED_JUMPTABLE;
  int iVar15;
  uint uVar16;
  bool bVar17;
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
  
  if (uRam20108d38 == 0) {
    return;
  }
  FUN_0c895248();
  FUN_0c6b7010(uRam20108d38);
  FUN_0c894cf0(uRam20108d38);
  FUN_0c895534(uRam20108d38);
  if (iRam20108d3c != 0) {
    func_0x0c596038();
    func_0x0c597290(iRam20108d3c,5,0,0xfffffffc);
  }
  uVar2 = uRam20108d38;
  uRam20108d47 = 0;
  if (param_1 == 0xff) {
    uRam20108d47 = 0;
    return;
  }
  if (-1 < (int)((uint)*(byte *)(uRam20108d38 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  if ((int)param_1 < 0) {
    param_1 = 0;
    uVar10 = *(uint *)(uRam20108d38 + 0x84);
    if (uVar10 == 0) {
      uRam20108d47 = 0;
      return;
    }
  }
  else {
    if (*(int *)(uRam20108d38 + 0x90) <= (int)param_1) {
      param_1 = *(int *)(uRam20108d38 + 0x90) - 1;
    }
    uVar10 = *(uint *)(uRam20108d38 + 0x84);
    if (uVar10 == param_1) {
      return;
    }
  }
  if (uVar10 - 1 != param_1) {
    if (uVar10 + 1 != param_1) {
      if (*(int *)(*(int *)(*(int *)(uRam20108d38 + 0x88) + param_1 * 4) + 0x30) != 0) {
        uVar12 = uVar10;
        uVar9 = param_1;
        if ((int)param_1 <= (int)uVar10) {
          uVar12 = param_1;
          uVar9 = uVar10;
        }
        if ((int)param_1 < (int)uVar10) {
          UNRECOVERED_JUMPTABLE = (code *)0xc895671;
        }
        else {
          UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
        }
        if ((int)uVar12 < (int)(uVar9 - 1)) {
          do {
            uVar12 = uVar12 + 1;
            (*UNRECOVERED_JUMPTABLE)(uVar2,0);
          } while (uVar12 != uVar9 - 1);
        }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar2,0);
        return;
      }
      if (-1 < (int)((uint)*(byte *)(uRam20108d38 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uRam20108d38 + 0x90) <= (int)param_1) {
        param_1 = *(int *)(uRam20108d38 + 0x90) - 1;
      }
      uVar10 = *(uint *)(uRam20108d38 + 0x98);
      if ((int)param_1 < 0) {
        if ((int)uVar10 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar2,1);
          iVar5 = *(int *)(uVar2 + 0x84);
          if ((((iVar5 != -1) && (*(int *)(uVar2 + 200) != 0)) && (*(int *)(uVar2 + 0x88) != 0)) &&
             ((iVar5 != *(int *)(uVar2 + 0xcc) &&
              (iVar15 = *(int *)(*(int *)(uVar2 + 0x88) + iVar5 * 4), iVar15 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar2 + 200),*(undefined2 *)(iVar15 + 0x24));
            *(int *)(uVar2 + 0xcc) = iVar5;
          }
          iVar5 = *(int *)(uVar2 + 0x7c);
          if (iVar5 == 0) {
            return;
          }
          iVar15 = *(int *)(uVar2 + 0x84);
          if (iVar15 != -1) {
            cVar13 = *(char *)(*(int *)(*(int *)(uVar2 + 0x88) + iVar15 * 4) + 0x1c);
            if (cVar13 == '\0') {
              cVar13 = '\x01';
            }
            if (*(int *)(uVar2 + 0xc4) != iVar15) {
              FUN_0c88ff14();
              iVar5 = *(int *)(uVar2 + 0x7c);
              *(int *)(uVar2 + 0xc4) = iVar15;
            }
            FUN_0c885d70(iVar5,iVar15);
            FUN_0c885e08(*(undefined4 *)(uVar2 + 0x7c),cVar13);
            uVar14 = *(undefined4 *)(uVar2 + 0x7c);
            iVar5 = func_0x0c597298(uVar14);
            if (iVar5 != 0) {
              iVar5 = func_0x0c596478();
              (*(code *)0x1c02fabd)(uVar14,iVar5 + -1);
              return;
            }
            uStack_20 = 0x2cbda5e4;
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
          }
          return;
        }
LAB_0c8977f2:
        iVar5 = 0;
LAB_0c8977fa:
        iVar15 = func_0x0c596478(uVar2);
        if (iVar15 != 0) {
          iVar11 = 0;
          iVar7 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar11);
            if (iVar6 == 0) break;
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar3 != 0) {
              if (iVar5 == iVar7) goto code_r0x0c897838;
              iVar7 = iVar7 + 1;
            }
            iVar11 = iVar11 + 1;
            if (iVar15 == iVar11) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar10 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar10) {
        iVar5 = 0;
        uStack_2c = param_1;
LAB_0c897630:
        iVar15 = func_0x0c596478(uVar2);
        if (iVar15 != 0) {
          iVar11 = 0;
          iVar7 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar11);
            if (iVar6 == 0) break;
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar3 != 0) {
              if (iVar5 == iVar7) goto code_r0x0c89766e;
              iVar7 = iVar7 + 1;
            }
            iVar11 = iVar11 + 1;
            if (iVar15 == iVar11) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar9 = *(byte *)(uVar2 + 0x95) & 2;
      if ((*(byte *)(uVar2 + 0x95) & 2) == 0) {
        if (param_1 == 0) {
          if (0 < (int)uVar10) {
            iVar5 = 0;
            uStack_2c = param_1;
            do {
              iVar15 = func_0x0c596478(uVar2);
              if (iVar15 != 0) {
                iVar7 = 0;
                iVar11 = 0;
                do {
                  iVar6 = func_0x0c597210(uVar2,iVar11);
                  if (iVar6 == 0) break;
                  iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                  if (iVar3 != 0) {
                    if (iVar5 == iVar7) goto LAB_0c8979a2;
                    iVar7 = iVar7 + 1;
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 != iVar15);
              }
              iVar6 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + iVar5 * 4),iVar6);
              iVar5 = iVar5 + 1;
              param_1 = uStack_2c;
            } while (iVar5 < *(int *)(uVar2 + 0x98));
          }
        }
        else {
          uVar12 = *(int *)(uVar2 + 0x90) - 1;
          if (uVar12 == param_1) {
            uVar9 = uVar10 - 1;
            if (-1 < (int)uVar9) {
              uStack_2c = param_1 << 2;
              uStack_30 = (uVar10 - param_1) - 1;
              uStack_34 = param_1;
              do {
                iVar5 = func_0x0c596478(uVar2);
                if (iVar5 != 0) {
                  iVar15 = 0;
                  uVar10 = 0;
                  do {
                    iVar11 = func_0x0c597210(uVar2,iVar15);
                    if (iVar11 == 0) break;
                    iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (uVar9 == uVar10) goto LAB_0c897c04;
                      uVar10 = uVar10 + 1;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 != iVar5);
                }
                iVar11 = 0;
LAB_0c897c04:
                uVar10 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c),iVar11);
                param_1 = uStack_34;
                if (uStack_30 == uVar9) break;
                uVar9 = uVar9 - 1;
                uStack_2c = uVar10 - 4;
              } while (uVar9 != 0xffffffff);
            }
          }
          else {
            uVar16 = (int)uVar10 / 2;
            if ((int)uVar16 < (int)param_1) {
              if ((int)(uVar10 - uVar16) < (int)(*(int *)(uVar2 + 0x90) - param_1)) {
                uVar9 = uVar10;
                uVar12 = param_1;
                uStack_2c = uVar16;
                if ((int)uVar16 < (int)uVar10) {
                  do {
                    uStack_34 = uVar9;
                    uStack_38 = uVar16;
                    uStack_3c = uVar12;
                    uVar9 = uStack_2c;
                    if ((int)uStack_2c < 0) {
                      uVar9 = uVar10 + uStack_2c;
                    }
                    uStack_30 = param_1;
                    iVar5 = func_0x0c596478(uVar2);
                    if (iVar5 != 0) {
                      iVar15 = 0;
                      uVar10 = 0;
                      do {
                        iVar11 = func_0x0c597210(uVar2,iVar15);
                        if (iVar11 == 0) break;
                        iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
                        if (iVar7 != 0) {
                          if (uVar9 == uVar10) goto LAB_0c897a6e;
                          uVar10 = uVar10 + 1;
                        }
                        iVar15 = iVar15 + 1;
                      } while (iVar5 != iVar15);
                    }
                    iVar11 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_30 * 4),iVar11);
                    param_1 = uStack_30 + 1;
                    if (*(int *)(uVar2 + 0x90) <= (int)param_1) {
                      param_1 = 0;
                    }
                    uVar10 = *(uint *)(uVar2 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar9 = uStack_34;
                    uVar16 = uStack_38;
                    uVar12 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar10);
                }
                uStack_2c = uVar12 - 1;
                param_1 = uVar12;
                if (1 < (int)uVar9) {
                  iVar5 = 0;
                  uStack_34 = uVar12;
                  uStack_30 = uVar16;
                  do {
                    iVar15 = func_0x0c596478(uVar2);
                    if (iVar15 != 0) {
                      iVar7 = 0;
                      iVar11 = 0;
                      do {
                        iVar6 = func_0x0c597210(uVar2,iVar7);
                        if (iVar6 == 0) break;
                        iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                        if (iVar3 != 0) {
                          if (iVar5 == iVar11) goto LAB_0c897af4;
                          iVar11 = iVar11 + 1;
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 != iVar15);
                    }
                    iVar6 = 0;
LAB_0c897af4:
                    uVar10 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c * 4),iVar6);
                    uStack_2c = uVar10 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(uVar2 + 0x90) - 1;
                    }
                    iVar5 = iVar5 + 1;
                    param_1 = uStack_34;
                  } while (iVar5 < (int)uStack_30);
                }
              }
              else {
                iVar5 = uVar10 - 1;
                if (-1 < iVar5) {
                  uStack_2c = uVar12 * 4;
                  uStack_30 = uVar12 - uVar10;
                  uStack_34 = param_1;
                  do {
                    iVar15 = func_0x0c596478(uVar2);
                    if (iVar15 != 0) {
                      iVar11 = 0;
                      iVar7 = 0;
                      do {
                        iVar6 = func_0x0c597210(uVar2,iVar11);
                        if (iVar6 == 0) break;
                        iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                        if (iVar3 != 0) {
                          if (iVar5 == iVar7) goto LAB_0c897c7e;
                          iVar7 = iVar7 + 1;
                        }
                        iVar11 = iVar11 + 1;
                      } while (iVar11 != iVar15);
                    }
                    iVar6 = 0;
LAB_0c897c7e:
                    uVar10 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c),iVar6);
                    param_1 = uStack_34;
                    if ((int)(uStack_30 + iVar5) < 0) break;
                    iVar5 = iVar5 + -1;
                    uStack_2c = uVar10 - 4;
                  } while (iVar5 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = param_1;
                param_1 = uStack_2c;
                if ((int)uVar10 <= (int)uVar9) break;
                iVar5 = func_0x0c596478(uVar2);
                if (iVar5 != 0) {
                  iVar15 = 0;
                  uVar10 = 0;
                  do {
                    iVar11 = func_0x0c597210(uVar2,iVar15);
                    if (iVar11 == 0) break;
                    iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (uVar9 == uVar10) goto LAB_0c897b92;
                      uVar10 = uVar10 + 1;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 != iVar5);
                }
                iVar11 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uVar9 * 4),iVar11);
                uVar10 = *(uint *)(uVar2 + 0x98);
                uVar9 = uVar9 + 1;
                param_1 = uStack_2c;
              } while ((int)uVar9 < (int)uVar10);
            }
          }
        }
      }
      else {
        uVar9 = (int)uVar10 / 2;
        uVar12 = uVar9;
        uVar16 = param_1;
        if ((int)uVar9 < (int)uVar10) {
          do {
            uStack_34 = uVar12;
            uStack_38 = uVar16;
            uVar12 = uVar9;
            if ((int)uVar9 < 0) {
              uVar12 = uVar9 + uVar10;
            }
            uStack_30 = uVar9;
            uStack_2c = param_1;
            iVar5 = func_0x0c596478(uVar2);
            if (iVar5 != 0) {
              iVar15 = 0;
              uVar10 = 0;
              while (iVar11 = func_0x0c597210(uVar2,iVar15), iVar11 != 0) {
                iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
                if (iVar7 != 0) {
                  if (uVar12 == uVar10) {
                    piVar8 = *(int **)(*(int *)(uVar2 + 0x88) + uStack_2c * 4);
                    if (piVar8 != (int *)0x0) {
                      piVar8[0xc] = iVar11;
                      *(int **)(iVar11 + 0x34) = piVar8;
                      if (*piVar8 != 0) {
                        FUN_0c89015c(piVar8,iVar11);
                      }
                    }
                    break;
                  }
                  uVar10 = uVar10 + 1;
                }
                iVar15 = iVar15 + 1;
                if (iVar5 == iVar15) break;
              }
            }
            uVar10 = *(uint *)(uVar2 + 0x98);
            param_1 = uStack_2c + 1;
            uVar9 = uStack_30 + 1;
            if (*(int *)(uVar2 + 0x90) <= (int)param_1) {
              param_1 = 0;
            }
            uVar12 = uStack_34;
            uVar16 = uStack_38;
          } while ((int)uVar9 < (int)uVar10);
        }
        uVar10 = uVar16;
        if (uVar16 == 0) {
          uVar10 = *(uint *)(uVar2 + 0x90);
        }
        iVar5 = uVar12 - 1;
        param_1 = uVar16;
        uVar10 = uVar10 - 1;
        if (-1 < iVar5) {
          do {
            uStack_2c = uVar10;
            uStack_30 = uVar16;
            iVar15 = func_0x0c596478(uVar2);
            if (iVar15 != 0) {
              iVar11 = 0;
              iVar7 = 0;
              while (iVar6 = func_0x0c597210(uVar2,iVar11), iVar6 != 0) {
                iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                if (iVar3 != 0) {
                  if (iVar5 == iVar7) {
                    piVar8 = *(int **)(*(int *)(uVar2 + 0x88) + uStack_2c * 4);
                    if (piVar8 != (int *)0x0) {
                      piVar8[0xc] = iVar6;
                      *(int **)(iVar6 + 0x34) = piVar8;
                      if (*piVar8 != 0) {
                        FUN_0c89015c(piVar8,iVar6);
                      }
                    }
                    break;
                  }
                  iVar7 = iVar7 + 1;
                }
                iVar11 = iVar11 + 1;
                if (iVar15 == iVar11) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(uVar2 + 0x90) - 1;
            }
            bVar17 = iVar5 != 0;
            iVar5 = iVar5 + -1;
            param_1 = uStack_30;
            uVar16 = uStack_30;
            uVar10 = uStack_2c;
          } while (bVar17);
        }
      }
      *(uint *)(uVar2 + 0x84) = param_1;
      uVar14 = *(undefined4 *)(*(int *)(*(int *)(uVar2 + 0x88) + param_1 * 4) + 0x30);
      *(undefined4 *)(uVar2 + 0x80) = uVar14;
      func_0x0c595e18(uVar2);
      if (*(char *)(uVar2 + 0x97) == '\0') {
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
        func_0x0c5960e0(uVar14,0);
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(uVar2,1);
        iVar15 = *(int *)(uVar2 + 0x84);
        iVar5 = iVar15 + 1;
        if (((iVar5 != 0) && (*(int *)(uVar2 + 200) != 0)) &&
           ((iVar5 = *(int *)(uVar2 + 0x88), iVar5 != 0 &&
            ((iVar15 != *(int *)(uVar2 + 0xcc) && (iVar5 = *(int *)(iVar5 + iVar15 * 4), iVar5 != 0)
             ))))) {
          FUN_0c8ab63c(*(int *)(uVar2 + 200),*(undefined2 *)(iVar5 + 0x24));
          *(int *)(uVar2 + 0xcc) = iVar15;
        }
        FUN_0c890aac(uVar2);
        iVar15 = *(int *)(uVar2 + 0x80);
        iStack_28 = iVar5;
        iVar5 = func_0x0c596478();
        if (iVar5 == 0) {
          iVar11 = 0;
        }
        else {
          iVar7 = 0;
          iVar11 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar7);
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            iVar7 = iVar7 + 1;
            if (iVar3 != 0) {
              if (iVar15 == iVar6) break;
              iVar11 = iVar11 + 1;
            }
          } while (iVar5 != iVar7);
        }
        if (-1 < (int)((uint)*(byte *)(uVar2 + 0xad) << 0x19)) {
          FUN_0c890738(uVar2);
        }
        if (*(char *)(uVar2 + 0x94) == '\0') {
          iVar5 = func_0x0c596de8(uVar2);
          iVar7 = *(int *)(uVar2 + 0x84);
          iVar15 = func_0x0c595f78(uVar2);
          iVar15 = iVar15 + iVar7 * iVar5;
        }
        else {
          if (*(char *)(uVar2 + 0x94) != '\x01') {
            return;
          }
          iVar5 = func_0x0c596fa0(uVar2);
          iVar7 = *(int *)(uVar2 + 0x84);
          iVar15 = func_0x0c597318(uVar2);
          iVar15 = iVar15 + iVar7 * iVar5;
        }
        uVar10 = iVar15 - iVar11 * iVar5;
        if ((int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e) < 0) {
          if ((int)uVar10 < 0) {
            uVar10 = iVar5 * *(int *)(uVar2 + 0x90) + uVar10;
          }
          else {
            uVar9 = iVar5 * (*(int *)(uVar2 + 0x90) + -1);
            if (uVar9 < uVar10) {
              uVar10 = uVar10 - (uVar9 + iVar5);
            }
          }
        }
        if ((int)((uint)*(byte *)(uVar2 + 0x58) << 0x1f) < 0) {
          *(uint *)(uVar2 + 0x4c) = uVar10;
          if (*(char *)(uVar2 + 0x3c) == '\x02') {
            *(byte *)(uVar2 + 0x48) = *(byte *)(uVar2 + 0x48) | 1;
            func_0x0c5966b0(uVar2,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(uVar2,0x20000,0x4d);
            uVar10 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar10;
            uStack_5c = 100;
            uStack_90 = uVar2;
            uStack_64 = 0xcf000000;
            uStack_60 = 0x437f0000;
            puStack_8c = &UNK_0c89d7ad;
            uStack_70 = 0x1c05e5c1;
            func_0x0c597680(&uStack_90);
            if (*(int *)(uVar2 + 0x44) != 0) {
              func_0x0c596470();
              func_0x0c596148(*(undefined4 *)(uVar2 + 0x44));
            }
          }
          (*(code *)0x1c02b969)(uVar2);
          return;
        }
        return;
      }
      if (((*(char *)(uVar2 + 0x94) != '\0') || ((*(byte *)(uVar2 + 0x95) & 2) != 0)) ||
         (-1 < (int)((uint)*(byte *)(uVar2 + 0x95) << 0x1f))) {
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
        func_0x0c5960e0(uVar14,0);
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7;
        goto LAB_0c8978b8;
      }
      goto SUB_0c596078;
    }
    uStack_2c = 0;
    if (-1 < (int)((uint)*(byte *)(uRam20108d38 + 0xad) << 0x1f)) {
      uStack_38 = 0x2ccc2224;
      func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
      return;
    }
    iVar15 = *(int *)(uRam20108d38 + 0x80);
    iVar5 = func_0x0c596478();
    if (iVar5 == 0) {
      if ((-1 < (int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e)) || (*(int *)(uVar2 + 0x98) != 2))
      goto LAB_0c895af8;
LAB_0c895a2e:
      iVar5 = func_0x0c596478(uVar2);
      iVar15 = 0;
      do {
        if ((iVar15 == iVar5) || (iVar11 = func_0x0c597210(uVar2,iVar15), iVar11 == 0)) {
          iVar11 = 0;
          break;
        }
        iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
        iVar15 = iVar15 + 1;
      } while (iVar7 == 0);
      uStack_30 = *(int *)(uVar2 + 0x98) - 1;
      iVar5 = func_0x0c596478(uVar2);
      if (iVar5 != 0) {
        iVar15 = 0;
        uVar10 = 0;
        do {
          iVar7 = func_0x0c597210(uVar2,iVar15);
          if (iVar7 == 0) break;
          iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
          if (iVar6 != 0) {
            if (uVar10 == uStack_30) goto LAB_0c895aaa;
            uVar10 = uVar10 + 1;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar5);
      }
      iVar7 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar11,iVar7);
      iVar15 = *(int *)(uVar2 + 0x80);
      iVar5 = func_0x0c596478(uVar2);
      if (iVar5 != 0) {
        iVar11 = 0;
        bVar17 = false;
        do {
          iVar6 = func_0x0c597210(uVar2,iVar11);
          iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
          if (iVar7 != 0) {
            if (bVar17) goto LAB_0c8959ae;
            bVar17 = iVar15 == iVar6;
          }
          iVar11 = iVar11 + 1;
        } while (iVar5 != iVar11);
      }
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
    iVar11 = 0;
    bVar17 = false;
    do {
      iVar6 = func_0x0c597210(uVar2,iVar11);
      iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
      iVar11 = iVar11 + 1;
      if (iVar7 != 0) {
        if (bVar17) goto LAB_0c8959a6;
        bVar17 = iVar15 == iVar6;
      }
    } while (iVar11 != iVar5);
    iVar6 = 0;
LAB_0c8959a6:
    if (((int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e) < 0) && (*(int *)(uVar2 + 0x98) == 2)) {
      if (iVar6 == 0) goto LAB_0c895a2e;
    }
    else {
LAB_0c8959ae:
      if (iVar6 == 0) goto LAB_0c895af8;
    }
    func_0x0c595e18(uVar2);
    uVar9 = uStack_2c;
    uVar10 = (uint)*(byte *)(uVar2 + 0x97);
    if (uVar10 != 0) {
      if (*(char *)(uVar2 + 0x94) != '\0') {
        if (uStack_2c != 0) {
          *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
          func_0x0c5960e0(iVar6,uStack_2c);
          *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef;
          return;
        }
        goto LAB_0c895b14;
      }
      bVar1 = *(byte *)(uVar2 + 0x95);
      uVar10 = 0;
      if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
      func_0x0c5960e0(iVar6,uStack_2c);
      *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef | (byte)((uVar10 & 1) << 4);
      return;
    }
LAB_0c895b14:
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
    func_0x0c5960e0(iVar6,uStack_2c);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7 | (byte)((uVar9 & 1) << 3);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x20;
    func_0x0c596a48(uVar2,9,0);
    func_0x0c596a48(uVar2,0xd,0);
    FUN_0c895534(uVar2);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xdf;
    return;
  }
  uStack_2c = 0;
  if (-1 < (int)((uint)*(byte *)(uRam20108d38 + 0xad) << 0x1f)) {
    uStack_38 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
    return;
  }
  iVar15 = *(int *)(uRam20108d38 + 0x80);
  iVar5 = func_0x0c596478();
  if (iVar5 == 0) {
    if ((-1 < (int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e)) || (*(int *)(uVar2 + 0x98) != 2))
    goto LAB_0c895806;
LAB_0c895748:
    iVar5 = func_0x0c596478(uVar2);
    iVar15 = 0;
    do {
      if ((iVar5 == iVar15) || (iVar11 = func_0x0c597210(uVar2,iVar15), iVar11 == 0)) {
        iVar11 = 0;
        break;
      }
      iVar7 = func_0x0c596168(iVar11,0x2cdfad60);
      iVar15 = iVar15 + 1;
    } while (iVar7 == 0);
    uStack_30 = *(int *)(uVar2 + 0x98) - 1;
    iVar5 = func_0x0c596478(uVar2);
    if (iVar5 != 0) {
      iVar15 = 0;
      uVar10 = 0;
      do {
        iVar7 = func_0x0c597210(uVar2,iVar15);
        if (iVar7 == 0) break;
        iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
        if (iVar6 != 0) {
          if (uStack_30 == uVar10) goto LAB_0c8957c4;
          uVar10 = uVar10 + 1;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar5);
    }
    iVar7 = 0;
LAB_0c8957c4:
    FUN_0c88fd44(iVar7,iVar11);
    iVar15 = *(int *)(uVar2 + 0x80);
    iVar5 = func_0x0c596478(uVar2);
    if (iVar5 != 0) {
      iVar7 = 0;
      iVar11 = 0;
      do {
        iVar3 = func_0x0c597210(uVar2,iVar7);
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar6 = iVar11;
        if ((iVar4 != 0) && (iVar6 = iVar3, iVar15 == iVar3)) goto LAB_0c8956c8;
        iVar7 = iVar7 + 1;
        iVar11 = iVar6;
      } while (iVar5 != iVar7);
    }
LAB_0c895806:
    uStack_38 = 0x2cdfaa6c;
    FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
    return;
  }
  iVar7 = 0;
  iVar11 = 0;
  do {
    iVar3 = func_0x0c597210(uVar2,iVar7);
    iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
    iVar7 = iVar7 + 1;
    iVar6 = iVar11;
    if ((iVar4 != 0) && (iVar6 = iVar3, iVar15 == iVar3)) goto LAB_0c8956c0;
    iVar11 = iVar6;
  } while (iVar5 != iVar7);
  iVar11 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e) < 0) && (*(int *)(uVar2 + 0x98) == 2)) {
    if (iVar11 == 0) goto LAB_0c895748;
  }
  else {
LAB_0c8956c8:
    if (iVar11 == 0) goto LAB_0c895806;
  }
  func_0x0c595e18(uVar2);
  uVar9 = uStack_2c;
  uVar10 = (uint)*(byte *)(uVar2 + 0x97);
  if (uVar10 != 0) {
    if (*(char *)(uVar2 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
        func_0x0c5960e0(iVar11,uStack_2c);
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(uVar2 + 0x95);
    uVar10 = 0;
    if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar2,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
    func_0x0c5960e0(iVar11,uStack_2c);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef | (byte)((uVar10 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
  func_0x0c5960e0(iVar11,uStack_2c);
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7 | (byte)((uVar9 & 1) << 3);
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x20;
  func_0x0c596a48(uVar2,9,0);
  func_0x0c596a48(uVar2,0xd,0);
  FUN_0c895534(uVar2);
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xdf;
  return;
code_r0x0c897838:
  piVar8 = *(int **)(iVar6 + 0x34);
  if (piVar8 != (int *)0x0) {
    piVar8[0xc] = iVar6;
    *(int **)(iVar6 + 0x34) = piVar8;
    if (*piVar8 != 0) {
      FUN_0c89015c(piVar8,iVar6);
    }
  }
  iVar5 = iVar5 + 1;
  if (*(int *)(uVar2 + 0x98) <= iVar5) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar6 + 0x34) != 0) && (*(int *)(*(int *)(iVar6 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar10 = *(uint *)(uVar2 + 0x98);
  iVar5 = iVar5 + 1;
  param_1 = uStack_2c;
  if ((int)uVar10 <= iVar5) goto LAB_0c89768a;
  goto LAB_0c897630;
}


