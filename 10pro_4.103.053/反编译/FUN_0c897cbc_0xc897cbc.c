// FUN_0c897cbc @ 0xc897cbc  (thumb)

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

void FUN_0c897cbc(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  undefined4 uVar13;
  code *UNRECOVERED_JUMPTABLE;
  int iVar14;
  uint uVar15;
  bool bVar16;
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
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
    uVar9 = *(uint *)(param_1 + 0x84);
    if (uVar9 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x90) <= (int)param_2) {
      param_2 = *(int *)(param_1 + 0x90) - 1;
    }
    uVar9 = *(uint *)(param_1 + 0x84);
    if (uVar9 == param_2) {
      return;
    }
  }
  if (uVar9 - 1 == param_2) {
FUN_0c895670:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
      uStack_38 = 0x2ccc2224;
      uStack_2c = param_3;
      func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
      return;
    }
    iVar14 = *(int *)(param_1 + 0x80);
    uStack_2c = param_3;
    iVar4 = func_0x0c596478();
    if (iVar4 == 0) {
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
      goto LAB_0c895806;
LAB_0c895748:
      iVar4 = func_0x0c596478(param_1);
      iVar14 = 0;
      do {
        if ((iVar4 == iVar14) || (iVar10 = func_0x0c597210(param_1,iVar14), iVar10 == 0)) {
          iVar10 = 0;
          break;
        }
        iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
        iVar14 = iVar14 + 1;
      } while (iVar6 == 0);
      uStack_30 = *(int *)(param_1 + 0x98) - 1;
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar14 = 0;
        uVar9 = 0;
        do {
          iVar6 = func_0x0c597210(param_1,iVar14);
          if (iVar6 == 0) break;
          iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
          if (iVar5 != 0) {
            if (uStack_30 == uVar9) goto LAB_0c8957c4;
            uVar9 = uVar9 + 1;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar4);
      }
      iVar6 = 0;
LAB_0c8957c4:
      FUN_0c88fd44(iVar6,iVar10);
      iVar14 = *(int *)(param_1 + 0x80);
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar6 = 0;
        iVar10 = 0;
        do {
          iVar2 = func_0x0c597210(param_1,iVar6);
          iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
          iVar5 = iVar10;
          if ((iVar3 != 0) && (iVar5 = iVar2, iVar14 == iVar2)) goto LAB_0c8956c8;
          iVar6 = iVar6 + 1;
          iVar10 = iVar5;
        } while (iVar4 != iVar6);
      }
LAB_0c895806:
      uStack_38 = 0x2cdfaa6c;
      FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
      return;
    }
    iVar6 = 0;
    iVar10 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar6);
      iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
      iVar6 = iVar6 + 1;
      iVar5 = iVar10;
      if ((iVar3 != 0) && (iVar5 = iVar2, iVar14 == iVar2)) goto LAB_0c8956c0;
      iVar10 = iVar5;
    } while (iVar4 != iVar6);
    iVar10 = 0;
LAB_0c8956c0:
    if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
      if (iVar10 == 0) goto LAB_0c895748;
    }
    else {
LAB_0c8956c8:
      if (iVar10 == 0) goto LAB_0c895806;
    }
    func_0x0c595e18(param_1);
    uVar8 = uStack_2c;
    uVar9 = (uint)*(byte *)(param_1 + 0x97);
    if (uVar9 != 0) {
      if (*(char *)(param_1 + 0x94) != '\0') {
        if (uStack_2c != 0) {
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
          func_0x0c5960e0(iVar10,uStack_2c);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
          return;
        }
        goto LAB_0c895822;
      }
      bVar1 = *(byte *)(param_1 + 0x95);
      uVar9 = 0;
      if (((bVar1 & 2) == 0) && (uVar9 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
      func_0x0c5960e0(iVar10,uStack_2c);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar9 & 1) << 4);
      return;
    }
LAB_0c895822:
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(iVar10,uStack_2c);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar8 & 1) << 3);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
    func_0x0c596a48(param_1,9,0);
    func_0x0c596a48(param_1,0xd,0);
    FUN_0c895534(param_1);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
    return;
  }
  if (uVar9 + 1 != param_2) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x88) + param_2 * 4) + 0x30) != 0) {
      uVar11 = uVar9;
      uVar8 = param_2;
      if ((int)param_2 <= (int)uVar9) {
        uVar11 = param_2;
        uVar8 = uVar9;
      }
      if ((int)param_2 < (int)uVar9) {
        UNRECOVERED_JUMPTABLE = (code *)0xc895671;
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
      }
      if ((int)uVar11 < (int)(uVar8 - 1)) {
        do {
          uVar11 = uVar11 + 1;
          (*UNRECOVERED_JUMPTABLE)(param_1,0);
        } while (uVar11 != uVar8 - 1);
      }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_3);
      return;
    }
    if (param_3 == 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(param_1 + 0x90) <= (int)param_2) {
        param_2 = *(int *)(param_1 + 0x90) - 1;
      }
      uVar9 = *(uint *)(param_1 + 0x98);
      if ((int)param_2 < 0) {
        if ((int)uVar9 < 1) {
LAB_0c897856:
          FUN_0c895f38(param_1,1);
          iVar4 = *(int *)(param_1 + 0x84);
          if ((((iVar4 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0))
             && ((iVar4 != *(int *)(param_1 + 0xcc) &&
                 (iVar14 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4), iVar14 != 0)))) {
            FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar14 + 0x24));
            *(int *)(param_1 + 0xcc) = iVar4;
          }
          iVar4 = *(int *)(param_1 + 0x7c);
          if (iVar4 != 0) {
            iVar14 = *(int *)(param_1 + 0x84);
            if (iVar14 != -1) {
              cVar12 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar14 * 4) + 0x1c);
              if (cVar12 == '\0') {
                cVar12 = '\x01';
              }
              if (*(int *)(param_1 + 0xc4) != iVar14) {
                FUN_0c88ff14();
                iVar4 = *(int *)(param_1 + 0x7c);
                *(int *)(param_1 + 0xc4) = iVar14;
              }
              FUN_0c885d70(iVar4,iVar14);
              FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar12);
              uVar13 = *(undefined4 *)(param_1 + 0x7c);
              iVar4 = func_0x0c597298(uVar13);
              if (iVar4 != 0) {
                iVar4 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar13,iVar4 + -1);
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
        iVar14 = func_0x0c596478(param_1);
        if (iVar14 != 0) {
          iVar10 = 0;
          iVar6 = 0;
          do {
            iVar5 = func_0x0c597210(param_1,iVar10);
            if (iVar5 == 0) break;
            iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
            if (iVar2 != 0) {
              if (iVar4 == iVar6) goto code_r0x0c897838;
              iVar6 = iVar6 + 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar14 == iVar10) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar9 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar9) {
        iVar4 = 0;
        uStack_2c = param_2;
LAB_0c897630:
        iVar14 = func_0x0c596478(param_1);
        if (iVar14 != 0) {
          iVar10 = 0;
          iVar6 = 0;
          do {
            iVar5 = func_0x0c597210(param_1,iVar10);
            if (iVar5 == 0) break;
            iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
            if (iVar2 != 0) {
              if (iVar4 == iVar6) goto code_r0x0c89766e;
              iVar6 = iVar6 + 1;
            }
            iVar10 = iVar10 + 1;
            if (iVar14 == iVar10) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar8 = *(byte *)(param_1 + 0x95) & 2;
      if ((*(byte *)(param_1 + 0x95) & 2) == 0) {
        if (param_2 == 0) {
          if (0 < (int)uVar9) {
            iVar4 = 0;
            uStack_2c = param_2;
            do {
              iVar14 = func_0x0c596478(param_1);
              if (iVar14 != 0) {
                iVar6 = 0;
                iVar10 = 0;
                do {
                  iVar5 = func_0x0c597210(param_1,iVar10);
                  if (iVar5 == 0) break;
                  iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                  if (iVar2 != 0) {
                    if (iVar4 == iVar6) goto LAB_0c8979a2;
                    iVar6 = iVar6 + 1;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 != iVar14);
              }
              iVar5 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar4 * 4),iVar5);
              iVar4 = iVar4 + 1;
              param_2 = uStack_2c;
            } while (iVar4 < *(int *)(param_1 + 0x98));
          }
        }
        else {
          uVar11 = *(int *)(param_1 + 0x90) - 1;
          if (uVar11 == param_2) {
            uVar8 = uVar9 - 1;
            if (-1 < (int)uVar8) {
              uStack_2c = param_2 << 2;
              uStack_30 = (uVar9 - param_2) - 1;
              uStack_34 = param_2;
              do {
                iVar4 = func_0x0c596478(param_1);
                if (iVar4 != 0) {
                  iVar14 = 0;
                  uVar9 = 0;
                  do {
                    iVar10 = func_0x0c597210(param_1,iVar14);
                    if (iVar10 == 0) break;
                    iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
                    if (iVar6 != 0) {
                      if (uVar8 == uVar9) goto LAB_0c897c04;
                      uVar9 = uVar9 + 1;
                    }
                    iVar14 = iVar14 + 1;
                  } while (iVar14 != iVar4);
                }
                iVar10 = 0;
LAB_0c897c04:
                uVar9 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c),iVar10);
                param_2 = uStack_34;
                if (uStack_30 == uVar8) break;
                uVar8 = uVar8 - 1;
                uStack_2c = uVar9 - 4;
              } while (uVar8 != 0xffffffff);
            }
          }
          else {
            uVar15 = (int)uVar9 / 2;
            if ((int)uVar15 < (int)param_2) {
              if ((int)(uVar9 - uVar15) < (int)(*(int *)(param_1 + 0x90) - param_2)) {
                uVar8 = uVar9;
                uVar11 = param_2;
                uStack_2c = uVar15;
                if ((int)uVar15 < (int)uVar9) {
                  do {
                    uStack_34 = uVar8;
                    uStack_38 = uVar15;
                    uStack_3c = uVar11;
                    uVar8 = uStack_2c;
                    if ((int)uStack_2c < 0) {
                      uVar8 = uVar9 + uStack_2c;
                    }
                    uStack_30 = param_2;
                    iVar4 = func_0x0c596478(param_1);
                    if (iVar4 != 0) {
                      iVar14 = 0;
                      uVar9 = 0;
                      do {
                        iVar10 = func_0x0c597210(param_1,iVar14);
                        if (iVar10 == 0) break;
                        iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
                        if (iVar6 != 0) {
                          if (uVar8 == uVar9) goto LAB_0c897a6e;
                          uVar9 = uVar9 + 1;
                        }
                        iVar14 = iVar14 + 1;
                      } while (iVar4 != iVar14);
                    }
                    iVar10 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_30 * 4),iVar10);
                    param_2 = uStack_30 + 1;
                    if (*(int *)(param_1 + 0x90) <= (int)param_2) {
                      param_2 = 0;
                    }
                    uVar9 = *(uint *)(param_1 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar8 = uStack_34;
                    uVar15 = uStack_38;
                    uVar11 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar9);
                }
                uStack_2c = uVar11 - 1;
                param_2 = uVar11;
                if (1 < (int)uVar8) {
                  iVar4 = 0;
                  uStack_34 = uVar11;
                  uStack_30 = uVar15;
                  do {
                    iVar14 = func_0x0c596478(param_1);
                    if (iVar14 != 0) {
                      iVar6 = 0;
                      iVar10 = 0;
                      do {
                        iVar5 = func_0x0c597210(param_1,iVar6);
                        if (iVar5 == 0) break;
                        iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                        if (iVar2 != 0) {
                          if (iVar4 == iVar10) goto LAB_0c897af4;
                          iVar10 = iVar10 + 1;
                        }
                        iVar6 = iVar6 + 1;
                      } while (iVar6 != iVar14);
                    }
                    iVar5 = 0;
LAB_0c897af4:
                    uVar9 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c * 4),iVar5);
                    uStack_2c = uVar9 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(param_1 + 0x90) - 1;
                    }
                    iVar4 = iVar4 + 1;
                    param_2 = uStack_34;
                  } while (iVar4 < (int)uStack_30);
                }
              }
              else {
                iVar4 = uVar9 - 1;
                if (-1 < iVar4) {
                  uStack_2c = uVar11 * 4;
                  uStack_30 = uVar11 - uVar9;
                  uStack_34 = param_2;
                  do {
                    iVar14 = func_0x0c596478(param_1);
                    if (iVar14 != 0) {
                      iVar10 = 0;
                      iVar6 = 0;
                      do {
                        iVar5 = func_0x0c597210(param_1,iVar10);
                        if (iVar5 == 0) break;
                        iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                        if (iVar2 != 0) {
                          if (iVar4 == iVar6) goto LAB_0c897c7e;
                          iVar6 = iVar6 + 1;
                        }
                        iVar10 = iVar10 + 1;
                      } while (iVar10 != iVar14);
                    }
                    iVar5 = 0;
LAB_0c897c7e:
                    uVar9 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c),iVar5);
                    param_2 = uStack_34;
                    if ((int)(uStack_30 + iVar4) < 0) break;
                    iVar4 = iVar4 + -1;
                    uStack_2c = uVar9 - 4;
                  } while (iVar4 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = param_2;
                param_2 = uStack_2c;
                if ((int)uVar9 <= (int)uVar8) break;
                iVar4 = func_0x0c596478(param_1);
                if (iVar4 != 0) {
                  iVar14 = 0;
                  uVar9 = 0;
                  do {
                    iVar10 = func_0x0c597210(param_1,iVar14);
                    if (iVar10 == 0) break;
                    iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
                    if (iVar6 != 0) {
                      if (uVar8 == uVar9) goto LAB_0c897b92;
                      uVar9 = uVar9 + 1;
                    }
                    iVar14 = iVar14 + 1;
                  } while (iVar14 != iVar4);
                }
                iVar10 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar8 * 4),iVar10);
                uVar9 = *(uint *)(param_1 + 0x98);
                uVar8 = uVar8 + 1;
                param_2 = uStack_2c;
              } while ((int)uVar8 < (int)uVar9);
            }
          }
        }
      }
      else {
        uVar8 = (int)uVar9 / 2;
        uVar11 = uVar8;
        uVar15 = param_2;
        if ((int)uVar8 < (int)uVar9) {
          do {
            uStack_34 = uVar11;
            uStack_38 = uVar15;
            uVar11 = uVar8;
            if ((int)uVar8 < 0) {
              uVar11 = uVar8 + uVar9;
            }
            uStack_30 = uVar8;
            uStack_2c = param_2;
            iVar4 = func_0x0c596478(param_1);
            if (iVar4 != 0) {
              iVar14 = 0;
              uVar9 = 0;
              while (iVar10 = func_0x0c597210(param_1,iVar14), iVar10 != 0) {
                iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
                if (iVar6 != 0) {
                  if (uVar11 == uVar9) {
                    piVar7 = *(int **)(*(int *)(param_1 + 0x88) + uStack_2c * 4);
                    if (piVar7 != (int *)0x0) {
                      piVar7[0xc] = iVar10;
                      *(int **)(iVar10 + 0x34) = piVar7;
                      if (*piVar7 != 0) {
                        FUN_0c89015c(piVar7,iVar10);
                      }
                    }
                    break;
                  }
                  uVar9 = uVar9 + 1;
                }
                iVar14 = iVar14 + 1;
                if (iVar4 == iVar14) break;
              }
            }
            uVar9 = *(uint *)(param_1 + 0x98);
            param_2 = uStack_2c + 1;
            uVar8 = uStack_30 + 1;
            if (*(int *)(param_1 + 0x90) <= (int)param_2) {
              param_2 = 0;
            }
            uVar11 = uStack_34;
            uVar15 = uStack_38;
          } while ((int)uVar8 < (int)uVar9);
        }
        uVar9 = uVar15;
        if (uVar15 == 0) {
          uVar9 = *(uint *)(param_1 + 0x90);
        }
        iVar4 = uVar11 - 1;
        param_2 = uVar15;
        uVar9 = uVar9 - 1;
        if (-1 < iVar4) {
          do {
            uStack_2c = uVar9;
            uStack_30 = uVar15;
            iVar14 = func_0x0c596478(param_1);
            if (iVar14 != 0) {
              iVar10 = 0;
              iVar6 = 0;
              while (iVar5 = func_0x0c597210(param_1,iVar10), iVar5 != 0) {
                iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                if (iVar2 != 0) {
                  if (iVar4 == iVar6) {
                    piVar7 = *(int **)(*(int *)(param_1 + 0x88) + uStack_2c * 4);
                    if (piVar7 != (int *)0x0) {
                      piVar7[0xc] = iVar5;
                      *(int **)(iVar5 + 0x34) = piVar7;
                      if (*piVar7 != 0) {
                        FUN_0c89015c(piVar7,iVar5);
                      }
                    }
                    break;
                  }
                  iVar6 = iVar6 + 1;
                }
                iVar10 = iVar10 + 1;
                if (iVar14 == iVar10) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(param_1 + 0x90) - 1;
            }
            bVar16 = iVar4 != 0;
            iVar4 = iVar4 + -1;
            param_2 = uStack_30;
            uVar15 = uStack_30;
            uVar9 = uStack_2c;
          } while (bVar16);
        }
      }
      *(uint *)(param_1 + 0x84) = param_2;
      uVar13 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + param_2 * 4) + 0x30);
      *(undefined4 *)(param_1 + 0x80) = uVar13;
      func_0x0c595e18(param_1);
      if (*(char *)(param_1 + 0x97) == '\0') {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
        func_0x0c5960e0(uVar13,0);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(param_1,1);
        iVar14 = *(int *)(param_1 + 0x84);
        iVar4 = iVar14 + 1;
        if (((iVar4 != 0) && (*(int *)(param_1 + 200) != 0)) &&
           ((iVar4 = *(int *)(param_1 + 0x88), iVar4 != 0 &&
            ((iVar14 != *(int *)(param_1 + 0xcc) &&
             (iVar4 = *(int *)(iVar4 + iVar14 * 4), iVar4 != 0)))))) {
          FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar4 + 0x24));
          *(int *)(param_1 + 0xcc) = iVar14;
        }
        FUN_0c890aac(param_1);
        iVar14 = *(int *)(param_1 + 0x80);
        iStack_28 = iVar4;
        iVar4 = func_0x0c596478();
        if (iVar4 == 0) {
          iVar10 = 0;
        }
        else {
          iVar6 = 0;
          iVar10 = 0;
          do {
            iVar5 = func_0x0c597210(param_1,iVar6);
            iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
            iVar6 = iVar6 + 1;
            if (iVar2 != 0) {
              if (iVar14 == iVar5) break;
              iVar10 = iVar10 + 1;
            }
          } while (iVar4 != iVar6);
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
          FUN_0c890738(param_1);
        }
        if (*(char *)(param_1 + 0x94) == '\0') {
          iVar4 = func_0x0c596de8(param_1);
          iVar6 = *(int *)(param_1 + 0x84);
          iVar14 = func_0x0c595f78(param_1);
          iVar14 = iVar14 + iVar6 * iVar4;
        }
        else {
          if (*(char *)(param_1 + 0x94) != '\x01') {
            return;
          }
          iVar4 = func_0x0c596fa0(param_1);
          iVar6 = *(int *)(param_1 + 0x84);
          iVar14 = func_0x0c597318(param_1);
          iVar14 = iVar14 + iVar6 * iVar4;
        }
        uVar9 = iVar14 - iVar10 * iVar4;
        if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
          if ((int)uVar9 < 0) {
            uVar9 = iVar4 * *(int *)(param_1 + 0x90) + uVar9;
          }
          else {
            uVar8 = iVar4 * (*(int *)(param_1 + 0x90) + -1);
            if (uVar8 < uVar9) {
              uVar9 = uVar9 - (uVar8 + iVar4);
            }
          }
        }
        if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
          *(uint *)(param_1 + 0x4c) = uVar9;
          if (*(char *)(param_1 + 0x3c) == '\x02') {
            *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
            func_0x0c5966b0(param_1,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
            uVar9 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar9;
            uStack_5c = 100;
            uStack_64 = 0xcf000000;
            uStack_60 = 0x437f0000;
            puStack_8c = &UNK_0c89d7ad;
            uStack_70 = 0x1c05e5c1;
            uStack_90 = param_1;
            func_0x0c597680(&uStack_90);
            if (*(int *)(param_1 + 0x44) != 0) {
              func_0x0c596470();
              func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
            }
          }
          (*(code *)0x1c02b969)(param_1);
          return;
        }
        return;
      }
      if (((*(char *)(param_1 + 0x94) != '\0') || ((*(byte *)(param_1 + 0x95) & 2) != 0)) ||
         (-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1f))) {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
        func_0x0c5960e0(uVar13,0);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
        goto LAB_0c8978b8;
      }
      goto SUB_0c596078;
    }
    if ((int)param_2 <= (int)uVar9) {
      FUN_0c8975ec(param_1,param_2 + 1);
      goto FUN_0c895670;
    }
    FUN_0c8975ec(param_1,param_2 - 1);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    uStack_38 = 0x2ccc2224;
    uStack_2c = param_3;
    func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
    return;
  }
  iVar14 = *(int *)(param_1 + 0x80);
  uStack_2c = param_3;
  iVar4 = func_0x0c596478();
  if (iVar4 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
    goto LAB_0c895af8;
LAB_0c895a2e:
    iVar4 = func_0x0c596478(param_1);
    iVar14 = 0;
    do {
      if ((iVar14 == iVar4) || (iVar10 = func_0x0c597210(param_1,iVar14), iVar10 == 0)) {
        iVar10 = 0;
        break;
      }
      iVar6 = func_0x0c596168(iVar10,0x2cdfad60);
      iVar14 = iVar14 + 1;
    } while (iVar6 == 0);
    uStack_30 = *(int *)(param_1 + 0x98) - 1;
    iVar4 = func_0x0c596478(param_1);
    if (iVar4 != 0) {
      iVar14 = 0;
      uVar9 = 0;
      do {
        iVar6 = func_0x0c597210(param_1,iVar14);
        if (iVar6 == 0) break;
        iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
        if (iVar5 != 0) {
          if (uVar9 == uStack_30) goto LAB_0c895aaa;
          uVar9 = uVar9 + 1;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar4);
    }
    iVar6 = 0;
LAB_0c895aaa:
    FUN_0c88fd44(iVar10,iVar6);
    iVar14 = *(int *)(param_1 + 0x80);
    iVar4 = func_0x0c596478(param_1);
    if (iVar4 != 0) {
      iVar10 = 0;
      bVar16 = false;
      do {
        iVar5 = func_0x0c597210(param_1,iVar10);
        iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
        if (iVar6 != 0) {
          if (bVar16) goto LAB_0c8959ae;
          bVar16 = iVar14 == iVar5;
        }
        iVar10 = iVar10 + 1;
      } while (iVar4 != iVar10);
    }
LAB_0c895af8:
    uStack_38 = 0x2cdfaa34;
    FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
    return;
  }
  iVar10 = 0;
  bVar16 = false;
  do {
    iVar5 = func_0x0c597210(param_1,iVar10);
    iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
    iVar10 = iVar10 + 1;
    if (iVar6 != 0) {
      if (bVar16) goto LAB_0c8959a6;
      bVar16 = iVar14 == iVar5;
    }
  } while (iVar10 != iVar4);
  iVar5 = 0;
LAB_0c8959a6:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar5 == 0) goto LAB_0c895a2e;
  }
  else {
LAB_0c8959ae:
    if (iVar5 == 0) goto LAB_0c895af8;
  }
  func_0x0c595e18(param_1);
  uVar8 = uStack_2c;
  uVar9 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar9 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
        func_0x0c5960e0(iVar5,uStack_2c);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895b14;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar9 = 0;
    if (((bVar1 & 2) == 0) && (uVar9 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(param_1,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar5,uStack_2c);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar9 & 1) << 4);
    return;
  }
LAB_0c895b14:
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar5,uStack_2c);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar8 & 1) << 3);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
  func_0x0c596a48(param_1,9,0);
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c895534(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  return;
code_r0x0c897838:
  piVar7 = *(int **)(iVar5 + 0x34);
  if (piVar7 != (int *)0x0) {
    piVar7[0xc] = iVar5;
    *(int **)(iVar5 + 0x34) = piVar7;
    if (*piVar7 != 0) {
      FUN_0c89015c(piVar7,iVar5);
    }
  }
  iVar4 = iVar4 + 1;
  if (*(int *)(param_1 + 0x98) <= iVar4) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar5 + 0x34) != 0) && (*(int *)(*(int *)(iVar5 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar9 = *(uint *)(param_1 + 0x98);
  iVar4 = iVar4 + 1;
  param_2 = uStack_2c;
  if ((int)uVar9 <= iVar4) goto LAB_0c89768a;
  goto LAB_0c897630;
}


