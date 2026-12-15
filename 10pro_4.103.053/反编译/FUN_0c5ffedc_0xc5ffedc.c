// FUN_0c5ffedc @ 0xc5ffedc  (thumb)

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

void FUN_0c5ffedc(uint param_1,uint param_2)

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
  int iVar12;
  uint uVar13;
  char cVar14;
  undefined4 uVar15;
  code *UNRECOVERED_JUMPTABLE;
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
  
  if (iRam201052f4 == 0) {
    iStack_28 = 0x2cdc5190;
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0);
    return;
  }
  if (*(int *)(iRam201052f4 + 4) == 0) {
    iStack_28 = 0x2cdc5190;
    FUN_0ca4ef40(3,0,0x2cc46510,0x2cc454b0);
    return;
  }
  *(undefined1 *)(iRam201052f4 + 0x35) = 1;
  FUN_0c895348();
  iVar2 = FUN_0c899f14(*(undefined4 *)(iRam201052f4 + 4));
  if (iVar2 < 1) {
    return;
  }
  iVar12 = 0;
  do {
    iVar3 = FUN_0c899f88(*(undefined4 *)(iRam201052f4 + 4),iVar12);
    iVar12 = iVar12 + 1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  } while (iVar2 != iVar12);
  if ((int)param_1 < 1) {
    return;
  }
  if (iVar2 <= (int)param_1) {
    return;
  }
  uVar4 = *(uint *)(iRam201052f4 + 4);
  if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
    iStack_28 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
    return;
  }
  if ((int)param_1 < 0) {
    param_1 = 0;
    uVar11 = *(uint *)(uVar4 + 0x84);
    if (uVar11 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(uVar4 + 0x90) <= (int)param_1) {
      param_1 = *(int *)(uVar4 + 0x90) - 1;
    }
    uVar11 = *(uint *)(uVar4 + 0x84);
    if (uVar11 == param_1) {
      return;
    }
  }
  if (uVar11 - 1 == param_1) {
FUN_0c895670:
    if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
      uStack_38 = 0x2ccc2224;
      uStack_2c = param_2;
      func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
      return;
    }
    iVar12 = *(int *)(uVar4 + 0x80);
    uStack_2c = param_2;
    iVar2 = func_0x0c596478();
    if (iVar2 == 0) {
      if ((-1 < (int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e)) || (*(int *)(uVar4 + 0x98) != 2))
      goto LAB_0c895806;
LAB_0c895748:
      iVar2 = func_0x0c596478(uVar4);
      iVar12 = 0;
      do {
        if ((iVar2 == iVar12) || (iVar3 = func_0x0c597210(uVar4,iVar12), iVar3 == 0)) {
          iVar3 = 0;
          break;
        }
        iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar12 = iVar12 + 1;
      } while (iVar8 == 0);
      uStack_30 = *(int *)(uVar4 + 0x98) - 1;
      iVar2 = func_0x0c596478(uVar4);
      if (iVar2 != 0) {
        iVar12 = 0;
        uVar11 = 0;
        do {
          iVar8 = func_0x0c597210(uVar4,iVar12);
          if (iVar8 == 0) break;
          iVar7 = func_0x0c596168(iVar8,0x2cdfad60);
          if (iVar7 != 0) {
            if (uStack_30 == uVar11) goto LAB_0c8957c4;
            uVar11 = uVar11 + 1;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar2);
      }
      iVar8 = 0;
LAB_0c8957c4:
      FUN_0c88fd44(iVar8,iVar3);
      iVar12 = *(int *)(uVar4 + 0x80);
      iVar2 = func_0x0c596478(uVar4);
      if (iVar2 != 0) {
        iVar8 = 0;
        iVar3 = 0;
        do {
          iVar5 = func_0x0c597210(uVar4,iVar8);
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          iVar7 = iVar3;
          if ((iVar6 != 0) && (iVar7 = iVar5, iVar12 == iVar5)) goto LAB_0c8956c8;
          iVar8 = iVar8 + 1;
          iVar3 = iVar7;
        } while (iVar2 != iVar8);
      }
LAB_0c895806:
      uStack_38 = 0x2cdfaa6c;
      FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
      return;
    }
    iVar8 = 0;
    iVar3 = 0;
    do {
      iVar5 = func_0x0c597210(uVar4,iVar8);
      iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
      iVar8 = iVar8 + 1;
      iVar7 = iVar3;
      if ((iVar6 != 0) && (iVar7 = iVar5, iVar12 == iVar5)) goto LAB_0c8956c0;
      iVar3 = iVar7;
    } while (iVar2 != iVar8);
    iVar3 = 0;
LAB_0c8956c0:
    if (((int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e) < 0) && (*(int *)(uVar4 + 0x98) == 2)) {
      if (iVar3 == 0) goto LAB_0c895748;
    }
    else {
LAB_0c8956c8:
      if (iVar3 == 0) goto LAB_0c895806;
    }
    func_0x0c595e18(uVar4);
    uVar10 = uStack_2c;
    uVar11 = (uint)*(byte *)(uVar4 + 0x97);
    if (uVar11 != 0) {
      if (*(char *)(uVar4 + 0x94) != '\0') {
        if (uStack_2c != 0) {
          *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
          func_0x0c5960e0(iVar3,uStack_2c);
          *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef;
          return;
        }
        goto LAB_0c895822;
      }
      bVar1 = *(byte *)(uVar4 + 0x95);
      uVar11 = 0;
      if (((bVar1 & 2) == 0) && (uVar11 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
    }
    if (uStack_2c != 0) {
      *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
      func_0x0c5960e0(iVar3,uStack_2c);
      *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef | (byte)((uVar11 & 1) << 4);
      return;
    }
LAB_0c895822:
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
    func_0x0c5960e0(iVar3,uStack_2c);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7 | (byte)((uVar10 & 1) << 3);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x20;
    func_0x0c596a48(uVar4,9,0);
    func_0x0c596a48(uVar4,0xd,0);
    FUN_0c895534(uVar4);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xdf;
    return;
  }
  if (uVar11 + 1 != param_1) {
    if (*(int *)(*(int *)(*(int *)(uVar4 + 0x88) + param_1 * 4) + 0x30) != 0) {
      uVar13 = uVar11;
      uVar10 = param_1;
      if ((int)param_1 <= (int)uVar11) {
        uVar13 = param_1;
        uVar10 = uVar11;
      }
      if ((int)param_1 < (int)uVar11) {
        UNRECOVERED_JUMPTABLE = (code *)0xc895671;
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
      }
      if ((int)uVar13 < (int)(uVar10 - 1)) {
        do {
          uVar13 = uVar13 + 1;
          (*UNRECOVERED_JUMPTABLE)(uVar4,0);
        } while (uVar13 != uVar10 - 1);
      }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar4,param_2);
      return;
    }
    if (param_2 == 0) {
      if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uVar4 + 0x90) <= (int)param_1) {
        param_1 = *(int *)(uVar4 + 0x90) - 1;
      }
      uVar11 = *(uint *)(uVar4 + 0x98);
      if ((int)param_1 < 0) {
        if ((int)uVar11 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar4,1);
          iVar2 = *(int *)(uVar4 + 0x84);
          if ((((iVar2 != -1) && (*(int *)(uVar4 + 200) != 0)) && (*(int *)(uVar4 + 0x88) != 0)) &&
             ((iVar2 != *(int *)(uVar4 + 0xcc) &&
              (iVar12 = *(int *)(*(int *)(uVar4 + 0x88) + iVar2 * 4), iVar12 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar4 + 200),*(undefined2 *)(iVar12 + 0x24));
            *(int *)(uVar4 + 0xcc) = iVar2;
          }
          iVar2 = *(int *)(uVar4 + 0x7c);
          if (iVar2 != 0) {
            iVar12 = *(int *)(uVar4 + 0x84);
            if (iVar12 != -1) {
              cVar14 = *(char *)(*(int *)(*(int *)(uVar4 + 0x88) + iVar12 * 4) + 0x1c);
              if (cVar14 == '\0') {
                cVar14 = '\x01';
              }
              if (*(int *)(uVar4 + 0xc4) != iVar12) {
                FUN_0c88ff14();
                iVar2 = *(int *)(uVar4 + 0x7c);
                *(int *)(uVar4 + 0xc4) = iVar12;
              }
              FUN_0c885d70(iVar2,iVar12);
              FUN_0c885e08(*(undefined4 *)(uVar4 + 0x7c),cVar14);
              uVar15 = *(undefined4 *)(uVar4 + 0x7c);
              iVar2 = func_0x0c597298(uVar15);
              if (iVar2 != 0) {
                iVar2 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar15,iVar2 + -1);
                return;
              }
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
            }
            return;
          }
          return;
        }
LAB_0c8977f2:
        iVar2 = 0;
LAB_0c8977fa:
        iVar12 = func_0x0c596478(uVar4);
        if (iVar12 != 0) {
          iVar3 = 0;
          iVar8 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar3);
            if (iVar7 == 0) break;
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            if (iVar5 != 0) {
              if (iVar2 == iVar8) goto code_r0x0c897838;
              iVar8 = iVar8 + 1;
            }
            iVar3 = iVar3 + 1;
            if (iVar12 == iVar3) break;
          } while( true );
        }
        goto LAB_0c897ca6;
      }
      if (uVar11 == 1) goto LAB_0c8977f2;
      if (0 < (int)uVar11) {
        iVar2 = 0;
        uStack_2c = param_1;
LAB_0c897630:
        iVar12 = func_0x0c596478(uVar4);
        if (iVar12 != 0) {
          iVar3 = 0;
          iVar8 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar3);
            if (iVar7 == 0) break;
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            if (iVar5 != 0) {
              if (iVar2 == iVar8) goto code_r0x0c89766e;
              iVar8 = iVar8 + 1;
            }
            iVar3 = iVar3 + 1;
            if (iVar12 == iVar3) break;
          } while( true );
        }
LAB_0c897ca6:
                    /* WARNING: Does not return */
        UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
        (*UNRECOVERED_JUMPTABLE)();
      }
LAB_0c89768a:
      uVar10 = *(byte *)(uVar4 + 0x95) & 2;
      if ((*(byte *)(uVar4 + 0x95) & 2) == 0) {
        if (param_1 == 0) {
          if (0 < (int)uVar11) {
            iVar2 = 0;
            uStack_2c = param_1;
            do {
              iVar12 = func_0x0c596478(uVar4);
              if (iVar12 != 0) {
                iVar8 = 0;
                iVar3 = 0;
                do {
                  iVar7 = func_0x0c597210(uVar4,iVar3);
                  if (iVar7 == 0) break;
                  iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                  if (iVar5 != 0) {
                    if (iVar2 == iVar8) goto LAB_0c8979a2;
                    iVar8 = iVar8 + 1;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 != iVar12);
              }
              iVar7 = 0;
LAB_0c8979a2:
              FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + iVar2 * 4),iVar7);
              iVar2 = iVar2 + 1;
              param_1 = uStack_2c;
            } while (iVar2 < *(int *)(uVar4 + 0x98));
          }
        }
        else {
          uVar13 = *(int *)(uVar4 + 0x90) - 1;
          if (uVar13 == param_1) {
            uVar10 = uVar11 - 1;
            if (-1 < (int)uVar10) {
              uStack_2c = param_1 << 2;
              uStack_30 = (uVar11 - param_1) - 1;
              uStack_34 = param_1;
              do {
                iVar2 = func_0x0c596478(uVar4);
                if (iVar2 != 0) {
                  iVar12 = 0;
                  uVar11 = 0;
                  do {
                    iVar3 = func_0x0c597210(uVar4,iVar12);
                    if (iVar3 == 0) break;
                    iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
                    if (iVar8 != 0) {
                      if (uVar10 == uVar11) goto LAB_0c897c04;
                      uVar11 = uVar11 + 1;
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 != iVar2);
                }
                iVar3 = 0;
LAB_0c897c04:
                uVar11 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c),iVar3);
                param_1 = uStack_34;
                if (uStack_30 == uVar10) break;
                uVar10 = uVar10 - 1;
                uStack_2c = uVar11 - 4;
              } while (uVar10 != 0xffffffff);
            }
          }
          else {
            uVar16 = (int)uVar11 / 2;
            if ((int)uVar16 < (int)param_1) {
              if ((int)(uVar11 - uVar16) < (int)(*(int *)(uVar4 + 0x90) - param_1)) {
                uVar10 = uVar11;
                uVar13 = param_1;
                uStack_2c = uVar16;
                if ((int)uVar16 < (int)uVar11) {
                  do {
                    uStack_34 = uVar10;
                    uStack_38 = uVar16;
                    uStack_3c = uVar13;
                    uVar10 = uStack_2c;
                    if ((int)uStack_2c < 0) {
                      uVar10 = uVar11 + uStack_2c;
                    }
                    uStack_30 = param_1;
                    iVar2 = func_0x0c596478(uVar4);
                    if (iVar2 != 0) {
                      iVar12 = 0;
                      uVar11 = 0;
                      do {
                        iVar3 = func_0x0c597210(uVar4,iVar12);
                        if (iVar3 == 0) break;
                        iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
                        if (iVar8 != 0) {
                          if (uVar10 == uVar11) goto LAB_0c897a6e;
                          uVar11 = uVar11 + 1;
                        }
                        iVar12 = iVar12 + 1;
                      } while (iVar2 != iVar12);
                    }
                    iVar3 = 0;
LAB_0c897a6e:
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_30 * 4),iVar3);
                    param_1 = uStack_30 + 1;
                    if (*(int *)(uVar4 + 0x90) <= (int)param_1) {
                      param_1 = 0;
                    }
                    uVar11 = *(uint *)(uVar4 + 0x98);
                    uStack_2c = uStack_2c + 1;
                    uVar10 = uStack_34;
                    uVar16 = uStack_38;
                    uVar13 = uStack_3c;
                  } while ((int)uStack_2c < (int)uVar11);
                }
                uStack_2c = uVar13 - 1;
                param_1 = uVar13;
                if (1 < (int)uVar10) {
                  iVar2 = 0;
                  uStack_34 = uVar13;
                  uStack_30 = uVar16;
                  do {
                    iVar12 = func_0x0c596478(uVar4);
                    if (iVar12 != 0) {
                      iVar8 = 0;
                      iVar3 = 0;
                      do {
                        iVar7 = func_0x0c597210(uVar4,iVar8);
                        if (iVar7 == 0) break;
                        iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                        if (iVar5 != 0) {
                          if (iVar2 == iVar3) goto LAB_0c897af4;
                          iVar3 = iVar3 + 1;
                        }
                        iVar8 = iVar8 + 1;
                      } while (iVar8 != iVar12);
                    }
                    iVar7 = 0;
LAB_0c897af4:
                    uVar11 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c * 4),iVar7);
                    uStack_2c = uVar11 - 1;
                    if ((int)uStack_2c < 0) {
                      uStack_2c = *(int *)(uVar4 + 0x90) - 1;
                    }
                    iVar2 = iVar2 + 1;
                    param_1 = uStack_34;
                  } while (iVar2 < (int)uStack_30);
                }
              }
              else {
                iVar2 = uVar11 - 1;
                if (-1 < iVar2) {
                  uStack_2c = uVar13 * 4;
                  uStack_30 = uVar13 - uVar11;
                  uStack_34 = param_1;
                  do {
                    iVar12 = func_0x0c596478(uVar4);
                    if (iVar12 != 0) {
                      iVar3 = 0;
                      iVar8 = 0;
                      do {
                        iVar7 = func_0x0c597210(uVar4,iVar3);
                        if (iVar7 == 0) break;
                        iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
                        if (iVar5 != 0) {
                          if (iVar2 == iVar8) goto LAB_0c897c7e;
                          iVar8 = iVar8 + 1;
                        }
                        iVar3 = iVar3 + 1;
                      } while (iVar3 != iVar12);
                    }
                    iVar7 = 0;
LAB_0c897c7e:
                    uVar11 = uStack_2c;
                    FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uStack_2c),iVar7);
                    param_1 = uStack_34;
                    if ((int)(uStack_30 + iVar2) < 0) break;
                    iVar2 = iVar2 + -1;
                    uStack_2c = uVar11 - 4;
                  } while (iVar2 != -1);
                }
              }
            }
            else {
              do {
                uStack_2c = param_1;
                param_1 = uStack_2c;
                if ((int)uVar11 <= (int)uVar10) break;
                iVar2 = func_0x0c596478(uVar4);
                if (iVar2 != 0) {
                  iVar12 = 0;
                  uVar11 = 0;
                  do {
                    iVar3 = func_0x0c597210(uVar4,iVar12);
                    if (iVar3 == 0) break;
                    iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
                    if (iVar8 != 0) {
                      if (uVar10 == uVar11) goto LAB_0c897b92;
                      uVar11 = uVar11 + 1;
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 != iVar2);
                }
                iVar3 = 0;
LAB_0c897b92:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar4 + 0x88) + uVar10 * 4),iVar3);
                uVar11 = *(uint *)(uVar4 + 0x98);
                uVar10 = uVar10 + 1;
                param_1 = uStack_2c;
              } while ((int)uVar10 < (int)uVar11);
            }
          }
        }
      }
      else {
        uVar10 = (int)uVar11 / 2;
        uVar13 = uVar10;
        uVar16 = param_1;
        if ((int)uVar10 < (int)uVar11) {
          do {
            uStack_34 = uVar13;
            uStack_38 = uVar16;
            uVar13 = uVar10;
            if ((int)uVar10 < 0) {
              uVar13 = uVar10 + uVar11;
            }
            uStack_30 = uVar10;
            uStack_2c = param_1;
            iVar2 = func_0x0c596478(uVar4);
            if (iVar2 != 0) {
              iVar12 = 0;
              uVar11 = 0;
              while (iVar3 = func_0x0c597210(uVar4,iVar12), iVar3 != 0) {
                iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
                if (iVar8 != 0) {
                  if (uVar13 == uVar11) {
                    piVar9 = *(int **)(*(int *)(uVar4 + 0x88) + uStack_2c * 4);
                    if (piVar9 != (int *)0x0) {
                      piVar9[0xc] = iVar3;
                      *(int **)(iVar3 + 0x34) = piVar9;
                      if (*piVar9 != 0) {
                        FUN_0c89015c(piVar9,iVar3);
                      }
                    }
                    break;
                  }
                  uVar11 = uVar11 + 1;
                }
                iVar12 = iVar12 + 1;
                if (iVar2 == iVar12) break;
              }
            }
            uVar11 = *(uint *)(uVar4 + 0x98);
            param_1 = uStack_2c + 1;
            uVar10 = uStack_30 + 1;
            if (*(int *)(uVar4 + 0x90) <= (int)param_1) {
              param_1 = 0;
            }
            uVar13 = uStack_34;
            uVar16 = uStack_38;
          } while ((int)uVar10 < (int)uVar11);
        }
        uVar11 = uVar16;
        if (uVar16 == 0) {
          uVar11 = *(uint *)(uVar4 + 0x90);
        }
        iVar2 = uVar13 - 1;
        param_1 = uVar16;
        uVar11 = uVar11 - 1;
        if (-1 < iVar2) {
          do {
            uStack_2c = uVar11;
            uStack_30 = uVar16;
            iVar12 = func_0x0c596478(uVar4);
            if (iVar12 != 0) {
              iVar3 = 0;
              iVar8 = 0;
              while (iVar7 = func_0x0c597210(uVar4,iVar3), iVar7 != 0) {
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
                iVar3 = iVar3 + 1;
                if (iVar12 == iVar3) break;
              }
            }
            uStack_2c = uStack_2c - 1;
            if ((int)uStack_2c < 0) {
              uStack_2c = *(int *)(uVar4 + 0x90) - 1;
            }
            bVar17 = iVar2 != 0;
            iVar2 = iVar2 + -1;
            param_1 = uStack_30;
            uVar16 = uStack_30;
            uVar11 = uStack_2c;
          } while (bVar17);
        }
      }
      *(uint *)(uVar4 + 0x84) = param_1;
      uVar15 = *(undefined4 *)(*(int *)(*(int *)(uVar4 + 0x88) + param_1 * 4) + 0x30);
      *(undefined4 *)(uVar4 + 0x80) = uVar15;
      func_0x0c595e18(uVar4);
      if (*(char *)(uVar4 + 0x97) == '\0') {
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 8;
        func_0x0c5960e0(uVar15,0);
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7;
LAB_0c8978b8:
        FUN_0c895f38(uVar4,1);
        iVar12 = *(int *)(uVar4 + 0x84);
        iVar2 = iVar12 + 1;
        if (((iVar2 != 0) && (*(int *)(uVar4 + 200) != 0)) &&
           ((iVar2 = *(int *)(uVar4 + 0x88), iVar2 != 0 &&
            ((iVar12 != *(int *)(uVar4 + 0xcc) && (iVar2 = *(int *)(iVar2 + iVar12 * 4), iVar2 != 0)
             ))))) {
          FUN_0c8ab63c(*(int *)(uVar4 + 200),*(undefined2 *)(iVar2 + 0x24));
          *(int *)(uVar4 + 0xcc) = iVar12;
        }
        FUN_0c890aac(uVar4);
        iVar12 = *(int *)(uVar4 + 0x80);
        iStack_28 = iVar2;
        iVar2 = func_0x0c596478();
        if (iVar2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar8 = 0;
          iVar3 = 0;
          do {
            iVar7 = func_0x0c597210(uVar4,iVar8);
            iVar5 = func_0x0c596168(iVar7,0x2cdfad60);
            iVar8 = iVar8 + 1;
            if (iVar5 != 0) {
              if (iVar12 == iVar7) break;
              iVar3 = iVar3 + 1;
            }
          } while (iVar2 != iVar8);
        }
        if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x19)) {
          FUN_0c890738(uVar4);
        }
        if (*(char *)(uVar4 + 0x94) == '\0') {
          iVar2 = func_0x0c596de8(uVar4);
          iVar8 = *(int *)(uVar4 + 0x84);
          iVar12 = func_0x0c595f78(uVar4);
          iVar12 = iVar12 + iVar8 * iVar2;
        }
        else {
          if (*(char *)(uVar4 + 0x94) != '\x01') {
            return;
          }
          iVar2 = func_0x0c596fa0(uVar4);
          iVar8 = *(int *)(uVar4 + 0x84);
          iVar12 = func_0x0c597318(uVar4);
          iVar12 = iVar12 + iVar8 * iVar2;
        }
        uVar11 = iVar12 - iVar3 * iVar2;
        if ((int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e) < 0) {
          if ((int)uVar11 < 0) {
            uVar11 = iVar2 * *(int *)(uVar4 + 0x90) + uVar11;
          }
          else {
            uVar10 = iVar2 * (*(int *)(uVar4 + 0x90) + -1);
            if (uVar10 < uVar11) {
              uVar11 = uVar11 - (uVar10 + iVar2);
            }
          }
        }
        if ((int)((uint)*(byte *)(uVar4 + 0x58) << 0x1f) < 0) {
          *(uint *)(uVar4 + 0x4c) = uVar11;
          if (*(char *)(uVar4 + 0x3c) == '\x02') {
            *(byte *)(uVar4 + 0x48) = *(byte *)(uVar4 + 0x48) | 1;
            func_0x0c5966b0(uVar4,&UNK_0c89d7ad);
            uStack_90 = func_0x0c596100(uVar4,0x20000,0x4d);
            uVar11 = uStack_90 & 0xff;
            func_0x0c595d30(&uStack_90);
            fStack_68 = (float)uVar11;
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
        func_0x0c5960e0(uVar15,0);
        *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xf7;
        goto LAB_0c8978b8;
      }
      goto SUB_0c596078;
    }
    if ((int)param_1 <= (int)uVar11) {
      FUN_0c8975ec(uVar4,param_1 + 1);
      goto FUN_0c895670;
    }
    FUN_0c8975ec(uVar4,param_1 - 1);
  }
  if (-1 < (int)((uint)*(byte *)(uVar4 + 0xad) << 0x1f)) {
    uStack_38 = 0x2ccc2224;
    uStack_2c = param_2;
    func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
    return;
  }
  iVar12 = *(int *)(uVar4 + 0x80);
  uStack_2c = param_2;
  iVar2 = func_0x0c596478();
  if (iVar2 == 0) {
    if ((-1 < (int)((uint)*(byte *)(uVar4 + 0x95) << 0x1e)) || (*(int *)(uVar4 + 0x98) != 2))
    goto LAB_0c895af8;
LAB_0c895a2e:
    iVar2 = func_0x0c596478(uVar4);
    iVar12 = 0;
    do {
      if ((iVar12 == iVar2) || (iVar3 = func_0x0c597210(uVar4,iVar12), iVar3 == 0)) {
        iVar3 = 0;
        break;
      }
      iVar8 = func_0x0c596168(iVar3,0x2cdfad60);
      iVar12 = iVar12 + 1;
    } while (iVar8 == 0);
    uStack_30 = *(int *)(uVar4 + 0x98) - 1;
    iVar2 = func_0x0c596478(uVar4);
    if (iVar2 != 0) {
      iVar12 = 0;
      uVar11 = 0;
      do {
        iVar8 = func_0x0c597210(uVar4,iVar12);
        if (iVar8 == 0) break;
        iVar7 = func_0x0c596168(iVar8,0x2cdfad60);
        if (iVar7 != 0) {
          if (uVar11 == uStack_30) goto LAB_0c895aaa;
          uVar11 = uVar11 + 1;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar2);
    }
    iVar8 = 0;
LAB_0c895aaa:
    FUN_0c88fd44(iVar3,iVar8);
    iVar12 = *(int *)(uVar4 + 0x80);
    iVar2 = func_0x0c596478(uVar4);
    if (iVar2 != 0) {
      iVar3 = 0;
      bVar17 = false;
      do {
        iVar7 = func_0x0c597210(uVar4,iVar3);
        iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
        if (iVar8 != 0) {
          if (bVar17) goto LAB_0c8959ae;
          bVar17 = iVar12 == iVar7;
        }
        iVar3 = iVar3 + 1;
      } while (iVar2 != iVar3);
    }
LAB_0c895af8:
    uStack_38 = 0x2cdfaa34;
    FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
    return;
  }
  iVar3 = 0;
  bVar17 = false;
  do {
    iVar7 = func_0x0c597210(uVar4,iVar3);
    iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
    iVar3 = iVar3 + 1;
    if (iVar8 != 0) {
      if (bVar17) goto LAB_0c8959a6;
      bVar17 = iVar12 == iVar7;
    }
  } while (iVar3 != iVar2);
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
  uVar11 = (uint)*(byte *)(uVar4 + 0x97);
  if (uVar11 != 0) {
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
    uVar11 = 0;
    if (((bVar1 & 2) == 0) && (uVar11 = bVar1 & 1, (bVar1 & 1) != 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar4,0xf);
      return;
    }
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) | 0x10;
    func_0x0c5960e0(iVar7,uStack_2c);
    *(byte *)(uVar4 + 0xad) = *(byte *)(uVar4 + 0xad) & 0xef | (byte)((uVar11 & 1) << 4);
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
  uVar11 = *(uint *)(uVar4 + 0x98);
  iVar2 = iVar2 + 1;
  param_1 = uStack_2c;
  if ((int)uVar11 <= iVar2) goto LAB_0c89768a;
  goto LAB_0c897630;
}


