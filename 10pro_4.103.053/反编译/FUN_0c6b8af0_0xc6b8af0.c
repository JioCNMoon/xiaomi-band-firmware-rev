// FUN_0c6b8af0 @ 0xc6b8af0  (thumb)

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

void FUN_0c6b8af0(void)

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
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  undefined4 uVar15;
  code *UNRECOVERED_JUMPTABLE;
  int iVar16;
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
  
  uVar2 = uRam20108d38;
  if ((uRam20108d38 == 0) || (cRam20108d45 == '\0')) {
    return;
  }
  uVar9 = 0;
  uRam20108d46 = 0;
  if (-1 < (int)((uint)*(byte *)(uRam20108d38 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  if (*(int *)(uRam20108d38 + 0x90) < 1) {
    uVar9 = *(int *)(uRam20108d38 + 0x90) - 1;
  }
  uVar11 = *(uint *)(uRam20108d38 + 0x84);
  if (uVar11 == uVar9) {
    return;
  }
  if (uVar11 - 1 != uVar9) {
    if (uVar11 + 1 != uVar9) {
      if (*(int *)(*(int *)(*(int *)(uRam20108d38 + 0x88) + uVar9 * 4) + 0x30) != 0) {
        uVar13 = uVar11;
        uVar10 = uVar9;
        if ((int)uVar9 <= (int)uVar11) {
          uVar13 = uVar9;
          uVar10 = uVar11;
        }
        if ((int)uVar9 < (int)uVar11) {
          UNRECOVERED_JUMPTABLE = (code *)0xc895671;
        }
        else {
          UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
        }
        if ((int)uVar13 < (int)(uVar10 - 1)) {
          do {
            uVar13 = uVar13 + 1;
            (*UNRECOVERED_JUMPTABLE)(uVar2,0);
          } while (uVar13 != uVar10 - 1);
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
      if (*(int *)(uRam20108d38 + 0x90) <= (int)uVar9) {
        uVar9 = *(int *)(uRam20108d38 + 0x90) - 1;
      }
      uVar11 = *(uint *)(uRam20108d38 + 0x98);
      if ((int)uVar9 < 0) {
        if ((int)uVar11 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar2,1);
          iVar5 = *(int *)(uVar2 + 0x84);
          if ((((iVar5 != -1) && (*(int *)(uVar2 + 200) != 0)) && (*(int *)(uVar2 + 0x88) != 0)) &&
             ((iVar5 != *(int *)(uVar2 + 0xcc) &&
              (iVar16 = *(int *)(*(int *)(uVar2 + 0x88) + iVar5 * 4), iVar16 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar2 + 200),*(undefined2 *)(iVar16 + 0x24));
            *(int *)(uVar2 + 0xcc) = iVar5;
          }
          iVar5 = *(int *)(uVar2 + 0x7c);
          if (iVar5 != 0) {
            iVar16 = *(int *)(uVar2 + 0x84);
            if (iVar16 != -1) {
              cVar14 = *(char *)(*(int *)(*(int *)(uVar2 + 0x88) + iVar16 * 4) + 0x1c);
              if (cVar14 == '\0') {
                cVar14 = '\x01';
              }
              if (*(int *)(uVar2 + 0xc4) != iVar16) {
                FUN_0c88ff14();
                iVar5 = *(int *)(uVar2 + 0x7c);
                *(int *)(uVar2 + 0xc4) = iVar16;
              }
              FUN_0c885d70(iVar5,iVar16);
              FUN_0c885e08(*(undefined4 *)(uVar2 + 0x7c),cVar14);
              uVar15 = *(undefined4 *)(uVar2 + 0x7c);
              iVar5 = func_0x0c597298(uVar15);
              if (iVar5 != 0) {
                iVar5 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar15,iVar5 + -1);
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
        iVar5 = 0;
LAB_0c8977fa:
        iVar16 = func_0x0c596478(uVar2);
        if (iVar16 != 0) {
          iVar12 = 0;
          iVar7 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar12);
            if (iVar6 == 0) break;
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar3 != 0) {
              if (iVar5 == iVar7) goto code_r0x0c897838;
              iVar7 = iVar7 + 1;
            }
            iVar12 = iVar12 + 1;
            if (iVar16 == iVar12) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar11 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar11) {
        iVar5 = 0;
        uStack_2c = uVar9;
LAB_0c897630:
        iVar16 = func_0x0c596478(uVar2);
        if (iVar16 != 0) {
          iVar12 = 0;
          iVar7 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar12);
            if (iVar6 == 0) break;
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar3 != 0) {
              if (iVar5 == iVar7) goto code_r0x0c89766e;
              iVar7 = iVar7 + 1;
            }
            iVar12 = iVar12 + 1;
            if (iVar16 == iVar12) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar10 = *(byte *)(uVar2 + 0x95) & 2;
      if ((*(byte *)(uVar2 + 0x95) & 2) == 0) {
        if (uVar9 == 0) {
          if (0 < (int)uVar11) {
            iVar5 = 0;
            uStack_2c = uVar9;
            do {
              iVar16 = func_0x0c596478(uVar2);
              if (iVar16 != 0) {
                iVar7 = 0;
                iVar12 = 0;
                do {
                  iVar6 = func_0x0c597210(uVar2,iVar12);
                  if (iVar6 == 0) break;
                  iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                  if (iVar3 != 0) {
                    if (iVar5 == iVar7) goto LAB_0c8979a2;
                    iVar7 = iVar7 + 1;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 != iVar16);
              }
              iVar6 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + iVar5 * 4),iVar6);
              iVar5 = iVar5 + 1;
              uVar9 = uStack_2c;
            } while (iVar5 < *(int *)(uVar2 + 0x98));
          }
        }
        else {
          uVar13 = *(int *)(uVar2 + 0x90) - 1;
          if (uVar13 == uVar9) {
            uVar10 = uVar11 - 1;
            if (-1 < (int)uVar10) {
              uStack_2c = uVar9 << 2;
              uStack_30 = (uVar11 - uVar9) - 1;
              uStack_34 = uVar9;
              do {
                iVar5 = func_0x0c596478(uVar2);
                if (iVar5 != 0) {
                  iVar16 = 0;
                  uVar9 = 0;
                  do {
                    iVar12 = func_0x0c597210(uVar2,iVar16);
                    if (iVar12 == 0) break;
                    iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (uVar10 == uVar9) goto LAB_0c897c04;
                      uVar9 = uVar9 + 1;
                    }
                    iVar16 = iVar16 + 1;
                  } while (iVar16 != iVar5);
                }
                iVar12 = 0;
LAB_0c897c04:
                uVar11 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c),iVar12);
                uVar9 = uStack_34;
                if (uStack_30 == uVar10) break;
                uVar10 = uVar10 - 1;
                uStack_2c = uVar11 - 4;
              } while (uVar10 != 0xffffffff);
            }
          }
          else {
            uVar17 = (int)uVar11 / 2;
            if ((int)uVar17 < (int)uVar9) {
              if ((int)(uVar11 - uVar17) < (int)(*(int *)(uVar2 + 0x90) - uVar9)) {
                uVar10 = uVar11;
                uVar13 = uVar9;
                uStack_2c = uVar17;
                if ((int)uVar17 < (int)uVar11) {
                  do {
                    uStack_34 = uVar10;
                    uStack_38 = uVar17;
                    uStack_3c = uVar13;
                    uVar10 = uStack_2c;
                    if ((int)uStack_2c < 0) {
                      uVar10 = uVar11 + uStack_2c;
                    }
                    uStack_30 = uVar9;
                    iVar5 = func_0x0c596478(uVar2);
                    if (iVar5 != 0) {
                      iVar16 = 0;
                      uVar9 = 0;
                      do {
                        iVar12 = func_0x0c597210(uVar2,iVar16);
                        if (iVar12 == 0) break;
                        iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
                        if (iVar7 != 0) {
                          if (uVar10 == uVar9) goto LAB_0c897a6e;
                          uVar9 = uVar9 + 1;
                        }
                        iVar16 = iVar16 + 1;
                      } while (iVar5 != iVar16);
                    }
                    iVar12 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_30 * 4),iVar12);
                    uVar9 = uStack_30 + 1;
                    if (*(int *)(uVar2 + 0x90) <= (int)uVar9) {
                      uVar9 = 0;
                    }
                    uVar11 = *(uint *)(uVar2 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar10 = uStack_34;
                    uVar17 = uStack_38;
                    uVar13 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar11);
                }
                uStack_2c = uVar13 - 1;
                uVar9 = uVar13;
                if (1 < (int)uVar10) {
                  iVar5 = 0;
                  uStack_34 = uVar13;
                  uStack_30 = uVar17;
                  do {
                    iVar16 = func_0x0c596478(uVar2);
                    if (iVar16 != 0) {
                      iVar7 = 0;
                      iVar12 = 0;
                      do {
                        iVar6 = func_0x0c597210(uVar2,iVar7);
                        if (iVar6 == 0) break;
                        iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                        if (iVar3 != 0) {
                          if (iVar5 == iVar12) goto LAB_0c897af4;
                          iVar12 = iVar12 + 1;
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 != iVar16);
                    }
                    iVar6 = 0;
LAB_0c897af4:
                    uVar9 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c * 4),iVar6);
                    uStack_2c = uVar9 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(uVar2 + 0x90) - 1;
                    }
                    iVar5 = iVar5 + 1;
                    uVar9 = uStack_34;
                  } while (iVar5 < (int)uStack_30);
                }
              }
              else {
                iVar5 = uVar11 - 1;
                if (-1 < iVar5) {
                  uStack_2c = uVar13 * 4;
                  uStack_30 = uVar13 - uVar11;
                  uStack_34 = uVar9;
                  do {
                    iVar16 = func_0x0c596478(uVar2);
                    if (iVar16 != 0) {
                      iVar12 = 0;
                      iVar7 = 0;
                      do {
                        iVar6 = func_0x0c597210(uVar2,iVar12);
                        if (iVar6 == 0) break;
                        iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
                        if (iVar3 != 0) {
                          if (iVar5 == iVar7) goto LAB_0c897c7e;
                          iVar7 = iVar7 + 1;
                        }
                        iVar12 = iVar12 + 1;
                      } while (iVar12 != iVar16);
                    }
                    iVar6 = 0;
LAB_0c897c7e:
                    uVar11 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uStack_2c),iVar6);
                    uVar9 = uStack_34;
                    if ((int)(uStack_30 + iVar5) < 0) break;
                    iVar5 = iVar5 + -1;
                    uStack_2c = uVar11 - 4;
                  } while (iVar5 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = uVar9;
                uVar9 = uStack_2c;
                if ((int)uVar11 <= (int)uVar10) break;
                iVar5 = func_0x0c596478(uVar2);
                if (iVar5 != 0) {
                  iVar16 = 0;
                  uVar9 = 0;
                  do {
                    iVar12 = func_0x0c597210(uVar2,iVar16);
                    if (iVar12 == 0) break;
                    iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (uVar10 == uVar9) goto LAB_0c897b92;
                      uVar9 = uVar9 + 1;
                    }
                    iVar16 = iVar16 + 1;
                  } while (iVar16 != iVar5);
                }
                iVar12 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar2 + 0x88) + uVar10 * 4),iVar12);
                uVar11 = *(uint *)(uVar2 + 0x98);
                uVar10 = uVar10 + 1;
                uVar9 = uStack_2c;
              } while ((int)uVar10 < (int)uVar11);
            }
          }
        }
      }
      else {
        uVar10 = (int)uVar11 / 2;
        uVar13 = uVar10;
        uVar17 = uVar9;
        if ((int)uVar10 < (int)uVar11) {
          do {
            uStack_34 = uVar13;
            uStack_38 = uVar17;
            uVar13 = uVar10;
            if ((int)uVar10 < 0) {
              uVar13 = uVar10 + uVar11;
            }
            uStack_30 = uVar10;
            uStack_2c = uVar9;
            iVar5 = func_0x0c596478(uVar2);
            if (iVar5 != 0) {
              iVar16 = 0;
              uVar9 = 0;
              while (iVar12 = func_0x0c597210(uVar2,iVar16), iVar12 != 0) {
                iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
                if (iVar7 != 0) {
                  if (uVar13 == uVar9) {
                    piVar8 = *(int **)(*(int *)(uVar2 + 0x88) + uStack_2c * 4);
                    if (piVar8 != (int *)0x0) {
                      piVar8[0xc] = iVar12;
                      *(int **)(iVar12 + 0x34) = piVar8;
                      if (*piVar8 != 0) {
                        FUN_0c89015c(piVar8,iVar12);
                      }
                    }
                    break;
                  }
                  uVar9 = uVar9 + 1;
                }
                iVar16 = iVar16 + 1;
                if (iVar5 == iVar16) break;
              }
            }
            uVar11 = *(uint *)(uVar2 + 0x98);
            uVar9 = uStack_2c + 1;
            uVar10 = uStack_30 + 1;
            if (*(int *)(uVar2 + 0x90) <= (int)uVar9) {
              uVar9 = 0;
            }
            uVar13 = uStack_34;
            uVar17 = uStack_38;
          } while ((int)uVar10 < (int)uVar11);
        }
        uVar11 = uVar17;
        if (uVar17 == 0) {
          uVar11 = *(uint *)(uVar2 + 0x90);
        }
        iVar5 = uVar13 - 1;
        uVar9 = uVar17;
        uVar11 = uVar11 - 1;
        if (-1 < iVar5) {
          do {
            uStack_2c = uVar11;
            uStack_30 = uVar17;
            iVar16 = func_0x0c596478(uVar2);
            if (iVar16 != 0) {
              iVar12 = 0;
              iVar7 = 0;
              while (iVar6 = func_0x0c597210(uVar2,iVar12), iVar6 != 0) {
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
                iVar12 = iVar12 + 1;
                if (iVar16 == iVar12) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(uVar2 + 0x90) - 1;
            }
            bVar18 = iVar5 != 0;
            iVar5 = iVar5 + -1;
            uVar9 = uStack_30;
            uVar17 = uStack_30;
            uVar11 = uStack_2c;
          } while (bVar18);
        }
      }
      *(uint *)(uVar2 + 0x84) = uVar9;
      uVar15 = *(undefined4 *)(*(int *)(*(int *)(uVar2 + 0x88) + uVar9 * 4) + 0x30);
      *(undefined4 *)(uVar2 + 0x80) = uVar15;
      func_0x0c595e18(uVar2);
      if (*(char *)(uVar2 + 0x97) == '\0') {
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
        func_0x0c5960e0(uVar15,0);
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(uVar2,1);
        iVar16 = *(int *)(uVar2 + 0x84);
        iVar5 = iVar16 + 1;
        if (((iVar5 != 0) && (*(int *)(uVar2 + 200) != 0)) &&
           ((iVar5 = *(int *)(uVar2 + 0x88), iVar5 != 0 &&
            ((iVar16 != *(int *)(uVar2 + 0xcc) && (iVar5 = *(int *)(iVar5 + iVar16 * 4), iVar5 != 0)
             ))))) {
          FUN_0c8ab63c(*(int *)(uVar2 + 200),*(undefined2 *)(iVar5 + 0x24));
          *(int *)(uVar2 + 0xcc) = iVar16;
        }
        FUN_0c890aac(uVar2);
        iVar16 = *(int *)(uVar2 + 0x80);
        iStack_28 = iVar5;
        iVar5 = func_0x0c596478();
        if (iVar5 == 0) {
          iVar12 = 0;
        }
        else {
          iVar7 = 0;
          iVar12 = 0;
          do {
            iVar6 = func_0x0c597210(uVar2,iVar7);
            iVar3 = func_0x0c596168(iVar6,0x2cdfad60);
            iVar7 = iVar7 + 1;
            if (iVar3 != 0) {
              if (iVar16 == iVar6) break;
              iVar12 = iVar12 + 1;
            }
          } while (iVar5 != iVar7);
        }
        if (-1 < (int)((uint)*(byte *)(uVar2 + 0xad) << 0x19)) {
          FUN_0c890738(uVar2);
        }
        if (*(char *)(uVar2 + 0x94) == '\0') {
          iVar5 = func_0x0c596de8(uVar2);
          iVar7 = *(int *)(uVar2 + 0x84);
          iVar16 = func_0x0c595f78(uVar2);
          iVar16 = iVar16 + iVar7 * iVar5;
        }
        else {
          if (*(char *)(uVar2 + 0x94) != '\x01') {
            return;
          }
          iVar5 = func_0x0c596fa0(uVar2);
          iVar7 = *(int *)(uVar2 + 0x84);
          iVar16 = func_0x0c597318(uVar2);
          iVar16 = iVar16 + iVar7 * iVar5;
        }
        uVar9 = iVar16 - iVar12 * iVar5;
        if ((int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e) < 0) {
          if ((int)uVar9 < 0) {
            uVar9 = iVar5 * *(int *)(uVar2 + 0x90) + uVar9;
          }
          else {
            uVar11 = iVar5 * (*(int *)(uVar2 + 0x90) + -1);
            if (uVar11 < uVar9) {
              uVar9 = uVar9 - (uVar11 + iVar5);
            }
          }
        }
        if ((int)((uint)*(byte *)(uVar2 + 0x58) << 0x1f) < 0) {
          *(uint *)(uVar2 + 0x4c) = uVar9;
          if (*(char *)(uVar2 + 0x3c) == '\x02') {
            *(byte *)(uVar2 + 0x48) = *(byte *)(uVar2 + 0x48) | 1;
            func_0x0c5966b0(uVar2,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(uVar2,0x20000,0x4d);
            uVar9 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar9;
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
        func_0x0c5960e0(uVar15,0);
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
    iVar16 = *(int *)(uRam20108d38 + 0x80);
    iVar5 = func_0x0c596478();
    if (iVar5 == 0) {
      if ((-1 < (int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e)) || (*(int *)(uVar2 + 0x98) != 2))
      goto LAB_0c895af8;
LAB_0c895a2e:
      iVar5 = func_0x0c596478(uVar2);
      iVar16 = 0;
      do {
        if ((iVar16 == iVar5) || (iVar12 = func_0x0c597210(uVar2,iVar16), iVar12 == 0)) {
          iVar12 = 0;
          break;
        }
        iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
        iVar16 = iVar16 + 1;
      } while (iVar7 == 0);
      uStack_30 = *(int *)(uVar2 + 0x98) - 1;
      iVar5 = func_0x0c596478(uVar2);
      if (iVar5 != 0) {
        iVar16 = 0;
        uVar9 = 0;
        do {
          iVar7 = func_0x0c597210(uVar2,iVar16);
          if (iVar7 == 0) break;
          iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
          if (iVar6 != 0) {
            if (uVar9 == uStack_30) goto LAB_0c895aaa;
            uVar9 = uVar9 + 1;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 != iVar5);
      }
      iVar7 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar12,iVar7);
      iVar16 = *(int *)(uVar2 + 0x80);
      iVar5 = func_0x0c596478(uVar2);
      if (iVar5 != 0) {
        iVar12 = 0;
        bVar18 = false;
        do {
          iVar6 = func_0x0c597210(uVar2,iVar12);
          iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
          if (iVar7 != 0) {
            if (bVar18) goto LAB_0c8959ae;
            bVar18 = iVar16 == iVar6;
          }
          iVar12 = iVar12 + 1;
        } while (iVar5 != iVar12);
      }
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
    iVar12 = 0;
    bVar18 = false;
    do {
      iVar6 = func_0x0c597210(uVar2,iVar12);
      iVar7 = func_0x0c596168(iVar6,0x2cdfad60);
      iVar12 = iVar12 + 1;
      if (iVar7 != 0) {
        if (bVar18) goto LAB_0c8959a6;
        bVar18 = iVar16 == iVar6;
      }
    } while (iVar12 != iVar5);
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
    uVar11 = uStack_2c;
    uVar9 = (uint)*(byte *)(uVar2 + 0x97);
    if (uVar9 != 0) {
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
      uVar9 = 0;
      if (((bVar1 & 2) == 0) && (uVar9 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
      func_0x0c5960e0(iVar6,uStack_2c);
      *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef | (byte)((uVar9 & 1) << 4);
      return;
    }
LAB_0c895b14:
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
    func_0x0c5960e0(iVar6,uStack_2c);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7 | (byte)((uVar11 & 1) << 3);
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
  iVar16 = *(int *)(uRam20108d38 + 0x80);
  iVar5 = func_0x0c596478();
  if (iVar5 == 0) {
    if ((-1 < (int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e)) || (*(int *)(uVar2 + 0x98) != 2))
    goto LAB_0c895806;
LAB_0c895748:
    iVar5 = func_0x0c596478(uVar2);
    iVar16 = 0;
    do {
      if ((iVar5 == iVar16) || (iVar12 = func_0x0c597210(uVar2,iVar16), iVar12 == 0)) {
        iVar12 = 0;
        break;
      }
      iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
      iVar16 = iVar16 + 1;
    } while (iVar7 == 0);
    uStack_30 = *(int *)(uVar2 + 0x98) - 1;
    iVar5 = func_0x0c596478(uVar2);
    if (iVar5 != 0) {
      iVar16 = 0;
      uVar9 = 0;
      do {
        iVar7 = func_0x0c597210(uVar2,iVar16);
        if (iVar7 == 0) break;
        iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
        if (iVar6 != 0) {
          if (uStack_30 == uVar9) goto LAB_0c8957c4;
          uVar9 = uVar9 + 1;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar5);
    }
    iVar7 = 0;
LAB_0c8957c4:
    FUN_0c88fd44(iVar7,iVar12);
    iVar16 = *(int *)(uVar2 + 0x80);
    iVar5 = func_0x0c596478(uVar2);
    if (iVar5 != 0) {
      iVar7 = 0;
      iVar12 = 0;
      do {
        iVar3 = func_0x0c597210(uVar2,iVar7);
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar6 = iVar12;
        if ((iVar4 != 0) && (iVar6 = iVar3, iVar16 == iVar3)) goto LAB_0c8956c8;
        iVar7 = iVar7 + 1;
        iVar12 = iVar6;
      } while (iVar5 != iVar7);
    }
LAB_0c895806:
    uStack_38 = 0x2cdfaa6c;
    FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
    return;
  }
  iVar7 = 0;
  iVar12 = 0;
  do {
    iVar3 = func_0x0c597210(uVar2,iVar7);
    iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
    iVar7 = iVar7 + 1;
    iVar6 = iVar12;
    if ((iVar4 != 0) && (iVar6 = iVar3, iVar16 == iVar3)) goto LAB_0c8956c0;
    iVar12 = iVar6;
  } while (iVar5 != iVar7);
  iVar12 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(uVar2 + 0x95) << 0x1e) < 0) && (*(int *)(uVar2 + 0x98) == 2)) {
    if (iVar12 == 0) goto LAB_0c895748;
  }
  else {
LAB_0c8956c8:
    if (iVar12 == 0) goto LAB_0c895806;
  }
  func_0x0c595e18(uVar2);
  uVar11 = uStack_2c;
  uVar9 = (uint)*(byte *)(uVar2 + 0x97);
  if (uVar9 != 0) {
    if (*(char *)(uVar2 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
        func_0x0c5960e0(iVar12,uStack_2c);
        *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(uVar2 + 0x95);
    uVar9 = 0;
    if (((bVar1 & 2) == 0) && (uVar9 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar2,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 0x10;
    func_0x0c5960e0(iVar12,uStack_2c);
    *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xef | (byte)((uVar9 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) | 8;
  func_0x0c5960e0(iVar12,uStack_2c);
  *(byte *)(uVar2 + 0xad) = *(byte *)(uVar2 + 0xad) & 0xf7 | (byte)((uVar11 & 1) << 3);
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
  uVar11 = *(uint *)(uVar2 + 0x98);
  iVar5 = iVar5 + 1;
  uVar9 = uStack_2c;
  if ((int)uVar11 <= iVar5) goto LAB_0c89768a;
  goto LAB_0c897630;
}


