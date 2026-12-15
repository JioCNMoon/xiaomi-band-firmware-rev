// FUN_0c897dc0 @ 0xc897dc0  (thumb)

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

void FUN_0c897dc0(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 unaff_r4;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r5;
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
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) {
    if (0 < (int)*(uint *)(param_1 + 0x90)) {
      piVar10 = (int *)(*(int *)(param_1 + 0x88) + -4);
      uVar7 = 0;
      do {
        piVar10 = piVar10 + 1;
        if (*piVar10 == param_2) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
            iStack_28 = 0x2ccc2224;
            func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
            return;
          }
          if ((int)uVar7 < 0) {
            uVar7 = 0;
            uVar9 = *(uint *)(param_1 + 0x84);
            if (uVar9 == 0) {
              return;
            }
          }
          else {
            if (*(int *)(param_1 + 0x90) <= (int)uVar7) {
              uVar7 = *(int *)(param_1 + 0x90) - 1;
            }
            uVar9 = *(uint *)(param_1 + 0x84);
            if (uVar9 == uVar7) {
              return;
            }
          }
          uStack_1c = unaff_r4;
          uStack_18 = unaff_r5;
          if (uVar9 - 1 == uVar7) {
FUN_0c895670:
            uStack_20 = uStack_18;
            uStack_24 = uStack_1c;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
              uStack_38 = 0x2ccc2224;
              uStack_2c = param_3;
              func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
              return;
            }
            iVar15 = *(int *)(param_1 + 0x80);
            uStack_2c = param_3;
            iVar4 = func_0x0c596478();
            if (iVar4 != 0) {
              iVar6 = 0;
              iVar11 = 0;
              goto LAB_0c89569e;
            }
            if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) ||
               (*(int *)(param_1 + 0x98) != 2)) goto LAB_0c895806;
            goto LAB_0c895748;
          }
          if (uVar9 + 1 != uVar7) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x88) + uVar7 * 4) + 0x30) != 0) {
              uVar12 = uVar9;
              uVar8 = uVar7;
              if ((int)uVar7 <= (int)uVar9) {
                uVar12 = uVar7;
                uVar8 = uVar9;
              }
              if ((int)uVar7 < (int)uVar9) {
                UNRECOVERED_JUMPTABLE = (code *)0xc895671;
              }
              else {
                UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
              }
              if ((int)uVar12 < (int)(uVar8 - 1)) {
                do {
                  uVar12 = uVar12 + 1;
                  (*UNRECOVERED_JUMPTABLE)(param_1,0);
                } while (uVar12 != uVar8 - 1);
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
              if (*(int *)(param_1 + 0x90) <= (int)uVar7) {
                uVar7 = *(int *)(param_1 + 0x90) - 1;
              }
              uVar9 = *(uint *)(param_1 + 0x98);
              if ((int)uVar7 < 0) {
                if ((int)uVar9 < 1) goto LAB_0c897856;
              }
              else if (uVar9 != 1) {
                uStack_24 = unaff_r4;
                uStack_20 = unaff_r5;
                if ((int)uVar9 < 1) goto LAB_0c89768a;
                iVar4 = 0;
                uStack_2c = uVar7;
                goto LAB_0c897630;
              }
              iVar4 = 0;
              goto LAB_0c8977fa;
            }
            if ((int)uVar7 <= (int)uVar9) {
              FUN_0c8975ec(param_1,uVar7 + 1);
              goto FUN_0c895670;
            }
            FUN_0c8975ec(param_1,uVar7 - 1);
          }
          uStack_20 = uStack_18;
          uStack_24 = uStack_1c;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
            uStack_38 = 0x2ccc2224;
            uStack_2c = param_3;
            func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
            return;
          }
          iVar15 = *(int *)(param_1 + 0x80);
          uStack_2c = param_3;
          iVar4 = func_0x0c596478();
          if (iVar4 != 0) {
            iVar11 = 0;
            bVar17 = false;
            goto LAB_0c89597a;
          }
          if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) ||
             (*(int *)(param_1 + 0x98) != 2)) goto LAB_0c895af8;
          goto LAB_0c895a2e;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x90));
    }
  }
  else {
    uStack_18 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x685,0x2cdfa9e8);
  }
  return;
LAB_0c897630:
  iVar15 = func_0x0c596478(param_1);
  if (iVar15 != 0) {
    iVar11 = 0;
    iVar6 = 0;
    do {
      iVar5 = func_0x0c597210(param_1,iVar11);
      if (iVar5 == 0) break;
      iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
      if (iVar2 != 0) {
        if (iVar4 == iVar6) goto code_r0x0c89766e;
        iVar6 = iVar6 + 1;
      }
      iVar11 = iVar11 + 1;
      if (iVar15 == iVar11) break;
    } while( true );
  }
  goto LAB_0c897ca6;
code_r0x0c89766e:
  if ((*(int *)(iVar5 + 0x34) != 0) && (*(int *)(*(int *)(iVar5 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar9 = *(uint *)(param_1 + 0x98);
  iVar4 = iVar4 + 1;
  uVar7 = uStack_2c;
  if ((int)uVar9 <= iVar4) goto LAB_0c89768a;
  goto LAB_0c897630;
LAB_0c8977fa:
  iVar15 = func_0x0c596478(param_1);
  if (iVar15 != 0) {
    iVar11 = 0;
    iVar6 = 0;
    do {
      iVar5 = func_0x0c597210(param_1,iVar11);
      if (iVar5 == 0) break;
      iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
      if (iVar2 != 0) {
        if (iVar4 == iVar6) goto code_r0x0c897838;
        iVar6 = iVar6 + 1;
      }
      iVar11 = iVar11 + 1;
      if (iVar15 == iVar11) break;
    } while( true );
  }
  goto LAB_0c897ca6;
code_r0x0c897838:
  piVar10 = *(int **)(iVar5 + 0x34);
  if (piVar10 != (int *)0x0) {
    piVar10[0xc] = iVar5;
    *(int **)(iVar5 + 0x34) = piVar10;
    if (*piVar10 != 0) {
      FUN_0c89015c(piVar10,iVar5);
    }
  }
  iVar4 = iVar4 + 1;
  if (*(int *)(param_1 + 0x98) <= iVar4) {
LAB_0c897856:
    FUN_0c895f38(param_1,1);
    iVar4 = *(int *)(param_1 + 0x84);
    if ((((iVar4 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
       ((iVar4 != *(int *)(param_1 + 0xcc) &&
        (iVar15 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4), iVar15 != 0)))) {
      FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar15 + 0x24));
      *(int *)(param_1 + 0xcc) = iVar4;
    }
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      return;
    }
    iVar15 = *(int *)(param_1 + 0x84);
    if (iVar15 != -1) {
      cVar13 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar15 * 4) + 0x1c);
      if (cVar13 == '\0') {
        cVar13 = '\x01';
      }
      if (*(int *)(param_1 + 0xc4) != iVar15) {
        FUN_0c88ff14();
        iVar4 = *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0xc4) = iVar15;
      }
      FUN_0c885d70(iVar4,iVar15);
      FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar13);
      uVar14 = *(undefined4 *)(param_1 + 0x7c);
      iVar4 = func_0x0c597298(uVar14);
      if (iVar4 != 0) {
        iVar4 = func_0x0c596478();
        (*(code *)0x1c02fabd)(uVar14,iVar4 + -1);
        return;
      }
      uStack_20 = 0x2cbda5e4;
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
    }
    return;
  }
  goto LAB_0c8977fa;
LAB_0c897ca6:
                    /* WARNING: Does not return */
  UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
  (*UNRECOVERED_JUMPTABLE)();
LAB_0c89768a:
  uVar8 = *(byte *)(param_1 + 0x95) & 2;
  if ((*(byte *)(param_1 + 0x95) & 2) == 0) {
    if (uVar7 == 0) {
      if (0 < (int)uVar9) {
        iVar4 = 0;
        uStack_2c = uVar7;
        do {
          iVar15 = func_0x0c596478(param_1);
          if (iVar15 != 0) {
            iVar6 = 0;
            iVar11 = 0;
            do {
              iVar5 = func_0x0c597210(param_1,iVar11);
              if (iVar5 == 0) break;
              iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
              if (iVar2 != 0) {
                if (iVar4 == iVar6) goto LAB_0c8979a2;
                iVar6 = iVar6 + 1;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != iVar15);
          }
          iVar5 = 0;
LAB_0c8979a2:
          FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar4 * 4),iVar5);
          iVar4 = iVar4 + 1;
          uVar7 = uStack_2c;
        } while (iVar4 < *(int *)(param_1 + 0x98));
      }
    }
    else {
      uVar12 = *(int *)(param_1 + 0x90) - 1;
      if (uVar12 == uVar7) {
        uVar8 = uVar9 - 1;
        if (-1 < (int)uVar8) {
          uStack_2c = uVar7 << 2;
          uStack_30 = (uVar9 - uVar7) - 1;
          uStack_34 = uVar7;
          do {
            iVar4 = func_0x0c596478(param_1);
            if (iVar4 != 0) {
              iVar15 = 0;
              uVar7 = 0;
              do {
                iVar11 = func_0x0c597210(param_1,iVar15);
                if (iVar11 == 0) break;
                iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
                if (iVar6 != 0) {
                  if (uVar8 == uVar7) goto LAB_0c897c04;
                  uVar7 = uVar7 + 1;
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 != iVar4);
            }
            iVar11 = 0;
LAB_0c897c04:
            uVar9 = uStack_2c;
            FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c),iVar11);
            uVar7 = uStack_34;
            if (uStack_30 == uVar8) break;
            uVar8 = uVar8 - 1;
            uStack_2c = uVar9 - 4;
          } while (uVar8 != 0xffffffff);
        }
      }
      else {
        uVar16 = (int)uVar9 / 2;
        if ((int)uVar16 < (int)uVar7) {
          if ((int)(uVar9 - uVar16) < (int)(*(int *)(param_1 + 0x90) - uVar7)) {
            uVar8 = uVar9;
            uVar12 = uVar7;
            uStack_2c = uVar16;
            if ((int)uVar16 < (int)uVar9) {
              do {
                uStack_34 = uVar8;
                uStack_38 = uVar16;
                uStack_3c = uVar12;
                uVar8 = uStack_2c;
                if ((int)uStack_2c < 0) {
                  uVar8 = uVar9 + uStack_2c;
                }
                uStack_30 = uVar7;
                iVar4 = func_0x0c596478(param_1);
                if (iVar4 != 0) {
                  iVar15 = 0;
                  uVar7 = 0;
                  do {
                    iVar11 = func_0x0c597210(param_1,iVar15);
                    if (iVar11 == 0) break;
                    iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
                    if (iVar6 != 0) {
                      if (uVar8 == uVar7) goto LAB_0c897a6e;
                      uVar7 = uVar7 + 1;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar4 != iVar15);
                }
                iVar11 = 0;
LAB_0c897a6e:
                FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_30 * 4),iVar11);
                uVar7 = uStack_30 + 1;
                if (*(int *)(param_1 + 0x90) <= (int)uVar7) {
                  uVar7 = 0;
                }
                uVar9 = *(uint *)(param_1 + 0x98);
                uStack_2c = uStack_2c + 1;
                uVar8 = uStack_34;
                uVar16 = uStack_38;
                uVar12 = uStack_3c;
              } while ((int)uStack_2c < (int)uVar9);
            }
            uStack_2c = uVar12 - 1;
            uVar7 = uVar12;
            if (1 < (int)uVar8) {
              iVar4 = 0;
              uStack_34 = uVar12;
              uStack_30 = uVar16;
              do {
                iVar15 = func_0x0c596478(param_1);
                if (iVar15 != 0) {
                  iVar6 = 0;
                  iVar11 = 0;
                  do {
                    iVar5 = func_0x0c597210(param_1,iVar6);
                    if (iVar5 == 0) break;
                    iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                    if (iVar2 != 0) {
                      if (iVar4 == iVar11) goto LAB_0c897af4;
                      iVar11 = iVar11 + 1;
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar6 != iVar15);
                }
                iVar5 = 0;
LAB_0c897af4:
                uVar7 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c * 4),iVar5);
                uStack_2c = uVar7 - 1;
                if ((int)uStack_2c < 0) {
                  uStack_2c = *(int *)(param_1 + 0x90) - 1;
                }
                iVar4 = iVar4 + 1;
                uVar7 = uStack_34;
              } while (iVar4 < (int)uStack_30);
            }
          }
          else {
            iVar4 = uVar9 - 1;
            if (-1 < iVar4) {
              uStack_2c = uVar12 * 4;
              uStack_30 = uVar12 - uVar9;
              uStack_34 = uVar7;
              do {
                iVar15 = func_0x0c596478(param_1);
                if (iVar15 != 0) {
                  iVar11 = 0;
                  iVar6 = 0;
                  do {
                    iVar5 = func_0x0c597210(param_1,iVar11);
                    if (iVar5 == 0) break;
                    iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
                    if (iVar2 != 0) {
                      if (iVar4 == iVar6) goto LAB_0c897c7e;
                      iVar6 = iVar6 + 1;
                    }
                    iVar11 = iVar11 + 1;
                  } while (iVar11 != iVar15);
                }
                iVar5 = 0;
LAB_0c897c7e:
                uVar9 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uStack_2c),iVar5);
                uVar7 = uStack_34;
                if ((int)(uStack_30 + iVar4) < 0) break;
                iVar4 = iVar4 + -1;
                uStack_2c = uVar9 - 4;
              } while (iVar4 != -1);
            }
          }
        }
        else {
          do {
            uStack_2c = uVar7;
            uVar7 = uStack_2c;
            if ((int)uVar9 <= (int)uVar8) break;
            iVar4 = func_0x0c596478(param_1);
            if (iVar4 != 0) {
              iVar15 = 0;
              uVar7 = 0;
              do {
                iVar11 = func_0x0c597210(param_1,iVar15);
                if (iVar11 == 0) break;
                iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
                if (iVar6 != 0) {
                  if (uVar8 == uVar7) goto LAB_0c897b92;
                  uVar7 = uVar7 + 1;
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 != iVar4);
            }
            iVar11 = 0;
LAB_0c897b92:
            FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar8 * 4),iVar11);
            uVar9 = *(uint *)(param_1 + 0x98);
            uVar8 = uVar8 + 1;
            uVar7 = uStack_2c;
          } while ((int)uVar8 < (int)uVar9);
        }
      }
    }
  }
  else {
    uVar8 = (int)uVar9 / 2;
    uVar12 = uVar8;
    uVar16 = uVar7;
    if ((int)uVar8 < (int)uVar9) {
      do {
        uStack_34 = uVar12;
        uStack_38 = uVar16;
        uVar12 = uVar8;
        if ((int)uVar8 < 0) {
          uVar12 = uVar8 + uVar9;
        }
        uStack_30 = uVar8;
        uStack_2c = uVar7;
        iVar4 = func_0x0c596478(param_1);
        if (iVar4 != 0) {
          iVar15 = 0;
          uVar7 = 0;
          while (iVar11 = func_0x0c597210(param_1,iVar15), iVar11 != 0) {
            iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
            if (iVar6 != 0) {
              if (uVar12 == uVar7) {
                piVar10 = *(int **)(*(int *)(param_1 + 0x88) + uStack_2c * 4);
                if (piVar10 != (int *)0x0) {
                  piVar10[0xc] = iVar11;
                  *(int **)(iVar11 + 0x34) = piVar10;
                  if (*piVar10 != 0) {
                    FUN_0c89015c(piVar10,iVar11);
                  }
                }
                break;
              }
              uVar7 = uVar7 + 1;
            }
            iVar15 = iVar15 + 1;
            if (iVar4 == iVar15) break;
          }
        }
        uVar9 = *(uint *)(param_1 + 0x98);
        uVar7 = uStack_2c + 1;
        uVar8 = uStack_30 + 1;
        if (*(int *)(param_1 + 0x90) <= (int)uVar7) {
          uVar7 = 0;
        }
        uVar12 = uStack_34;
        uVar16 = uStack_38;
      } while ((int)uVar8 < (int)uVar9);
    }
    uVar9 = uVar16;
    if (uVar16 == 0) {
      uVar9 = *(uint *)(param_1 + 0x90);
    }
    iVar4 = uVar12 - 1;
    uVar7 = uVar16;
    uVar9 = uVar9 - 1;
    if (-1 < iVar4) {
      do {
        uStack_2c = uVar9;
        uStack_30 = uVar16;
        iVar15 = func_0x0c596478(param_1);
        if (iVar15 != 0) {
          iVar11 = 0;
          iVar6 = 0;
          while (iVar5 = func_0x0c597210(param_1,iVar11), iVar5 != 0) {
            iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
            if (iVar2 != 0) {
              if (iVar4 == iVar6) {
                piVar10 = *(int **)(*(int *)(param_1 + 0x88) + uStack_2c * 4);
                if (piVar10 != (int *)0x0) {
                  piVar10[0xc] = iVar5;
                  *(int **)(iVar5 + 0x34) = piVar10;
                  if (*piVar10 != 0) {
                    FUN_0c89015c(piVar10,iVar5);
                  }
                }
                break;
              }
              iVar6 = iVar6 + 1;
            }
            iVar11 = iVar11 + 1;
            if (iVar15 == iVar11) break;
          }
        }
        uStack_2c = uStack_2c - 1;
        if ((int)uStack_2c < 0) {
          uStack_2c = *(int *)(param_1 + 0x90) - 1;
        }
        bVar17 = iVar4 != 0;
        iVar4 = iVar4 + -1;
        uVar7 = uStack_30;
        uVar16 = uStack_30;
        uVar9 = uStack_2c;
      } while (bVar17);
    }
  }
  *(uint *)(param_1 + 0x84) = uVar7;
  uVar14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + uVar7 * 4) + 0x30);
  *(undefined4 *)(param_1 + 0x80) = uVar14;
  func_0x0c595e18(param_1);
  if (*(char *)(param_1 + 0x97) == '\0') {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar14,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
  else {
    if (((*(char *)(param_1 + 0x94) == '\0') && ((*(byte *)(param_1 + 0x95) & 2) == 0)) &&
       ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(param_1,0xf);
      return;
    }
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(uVar14,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
  FUN_0c895f38(param_1,1);
  iVar15 = *(int *)(param_1 + 0x84);
  iVar4 = iVar15 + 1;
  if (((iVar4 != 0) && (*(int *)(param_1 + 200) != 0)) &&
     ((iVar4 = *(int *)(param_1 + 0x88), iVar4 != 0 &&
      ((iVar15 != *(int *)(param_1 + 0xcc) && (iVar4 = *(int *)(iVar4 + iVar15 * 4), iVar4 != 0)))))
     ) {
    FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar4 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar15;
  }
  FUN_0c890aac(param_1);
  iVar15 = *(int *)(param_1 + 0x80);
  iStack_28 = iVar4;
  iVar4 = func_0x0c596478();
  if (iVar4 == 0) {
    iVar11 = 0;
  }
  else {
    iVar6 = 0;
    iVar11 = 0;
    do {
      iVar5 = func_0x0c597210(param_1,iVar6);
      iVar2 = func_0x0c596168(iVar5,0x2cdfad60);
      iVar6 = iVar6 + 1;
      if (iVar2 != 0) {
        if (iVar15 == iVar5) break;
        iVar11 = iVar11 + 1;
      }
    } while (iVar4 != iVar6);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
    FUN_0c890738(param_1);
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    iVar4 = func_0x0c596de8(param_1);
    iVar6 = *(int *)(param_1 + 0x84);
    iVar15 = func_0x0c595f78(param_1);
    iVar15 = iVar15 + iVar6 * iVar4;
  }
  else {
    if (*(char *)(param_1 + 0x94) != '\x01') {
      return;
    }
    iVar4 = func_0x0c596fa0(param_1);
    iVar6 = *(int *)(param_1 + 0x84);
    iVar15 = func_0x0c597318(param_1);
    iVar15 = iVar15 + iVar6 * iVar4;
  }
  uVar7 = iVar15 - iVar11 * iVar4;
  if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
    if ((int)uVar7 < 0) {
      uVar7 = iVar4 * *(int *)(param_1 + 0x90) + uVar7;
    }
    else {
      uVar9 = iVar4 * (*(int *)(param_1 + 0x90) + -1);
      if (uVar9 < uVar7) {
        uVar7 = uVar7 - (uVar9 + iVar4);
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x4c) = uVar7;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar7 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar7;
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
  while (iVar11 = iVar5, iVar4 != iVar6) {
LAB_0c89569e:
    iVar2 = func_0x0c597210(param_1,iVar6);
    iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
    iVar6 = iVar6 + 1;
    iVar5 = iVar11;
    if ((iVar3 != 0) && (iVar5 = iVar2, iVar15 == iVar2)) goto LAB_0c8956c0;
  }
  iVar11 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar11 == 0) {
LAB_0c895748:
      iVar4 = func_0x0c596478(param_1);
      iVar15 = 0;
      do {
        if ((iVar4 == iVar15) || (iVar11 = func_0x0c597210(param_1,iVar15), iVar11 == 0)) {
          iVar11 = 0;
          break;
        }
        iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
        iVar15 = iVar15 + 1;
      } while (iVar6 == 0);
      uStack_30 = *(int *)(param_1 + 0x98) - 1;
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar15 = 0;
        uVar7 = 0;
        do {
          iVar6 = func_0x0c597210(param_1,iVar15);
          if (iVar6 == 0) break;
          iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
          if (iVar5 != 0) {
            if (uStack_30 == uVar7) goto LAB_0c8957c4;
            uVar7 = uVar7 + 1;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar4);
      }
      iVar6 = 0;
LAB_0c8957c4:
      FUN_0c88fd44(iVar6,iVar11);
      iVar15 = *(int *)(param_1 + 0x80);
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar6 = 0;
        iVar11 = 0;
        do {
          iVar2 = func_0x0c597210(param_1,iVar6);
          iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
          iVar5 = iVar11;
          if ((iVar3 != 0) && (iVar5 = iVar2, iVar15 == iVar2)) goto LAB_0c8956c8;
          iVar6 = iVar6 + 1;
          iVar11 = iVar5;
        } while (iVar4 != iVar6);
      }
      goto LAB_0c895806;
    }
  }
  else {
LAB_0c8956c8:
    if (iVar11 == 0) {
LAB_0c895806:
      uStack_38 = 0x2cdfaa6c;
      FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
      return;
    }
  }
  func_0x0c595e18(param_1);
  uVar9 = uStack_2c;
  uVar7 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar7 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
        func_0x0c5960e0(iVar11,uStack_2c);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar7 = 0;
    if (((bVar1 & 2) == 0) && (uVar7 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
  }
  if (uStack_2c != 0) {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar11,uStack_2c);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar7 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar11,uStack_2c);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar9 & 1) << 3);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
  func_0x0c596a48(param_1,9,0);
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c895534(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  return;
LAB_0c89597a:
  do {
    iVar5 = func_0x0c597210(param_1,iVar11);
    iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
    iVar11 = iVar11 + 1;
    if (iVar6 != 0) {
      if (bVar17) goto LAB_0c8959a6;
      bVar17 = iVar15 == iVar5;
    }
  } while (iVar11 != iVar4);
  iVar5 = 0;
LAB_0c8959a6:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar5 == 0) {
LAB_0c895a2e:
      iVar4 = func_0x0c596478(param_1);
      iVar15 = 0;
      do {
        if ((iVar15 == iVar4) || (iVar11 = func_0x0c597210(param_1,iVar15), iVar11 == 0)) {
          iVar11 = 0;
          break;
        }
        iVar6 = func_0x0c596168(iVar11,0x2cdfad60);
        iVar15 = iVar15 + 1;
      } while (iVar6 == 0);
      uStack_30 = *(int *)(param_1 + 0x98) - 1;
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar15 = 0;
        uVar7 = 0;
        do {
          iVar6 = func_0x0c597210(param_1,iVar15);
          if (iVar6 == 0) break;
          iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
          if (iVar5 != 0) {
            if (uVar7 == uStack_30) goto LAB_0c895aaa;
            uVar7 = uVar7 + 1;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 != iVar4);
      }
      iVar6 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar11,iVar6);
      iVar15 = *(int *)(param_1 + 0x80);
      iVar4 = func_0x0c596478(param_1);
      if (iVar4 != 0) {
        iVar11 = 0;
        bVar17 = false;
        do {
          iVar5 = func_0x0c597210(param_1,iVar11);
          iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
          if (iVar6 != 0) {
            if (bVar17) goto LAB_0c8959ae;
            bVar17 = iVar15 == iVar5;
          }
          iVar11 = iVar11 + 1;
        } while (iVar4 != iVar11);
      }
      goto LAB_0c895af8;
    }
  }
  else {
LAB_0c8959ae:
    if (iVar5 == 0) {
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
  }
  func_0x0c595e18(param_1);
  uVar9 = uStack_2c;
  uVar7 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar7 != 0) {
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
    uVar7 = 0;
    if (((bVar1 & 2) == 0) && (uVar7 = bVar1 & 1, (bVar1 & 1) != 0)) goto SUB_0c596078;
  }
  if (uStack_2c != 0) {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar5,uStack_2c);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar7 & 1) << 4);
    return;
  }
LAB_0c895b14:
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar5,uStack_2c);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((uVar9 & 1) << 3);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
  func_0x0c596a48(param_1,9,0);
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c895534(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  return;
}


