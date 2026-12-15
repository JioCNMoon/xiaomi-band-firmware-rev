// FUN_0c897e1c @ 0xc897e1c  (thumb)

void FUN_0c897e1c(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  code *pcVar14;
  int iVar15;
  undefined4 uVar16;
  code *pcVar17;
  code *pcVar18;
  bool bVar19;
  undefined1 auStack_f8 [104];
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  
  if ((*(int *)(param_1 + 0xb0) == 0) || (*(char *)(*(int *)(param_1 + 0xb0) + 0x140) != '\x06')) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc2690,0x2ccbe4d8,0x2cdfa87c,*(undefined4 *)(param_1 + 0x84));
  iVar8 = *(int *)(param_1 + 0xb0);
  if (*(int *)(iVar8 + 0x128) != 0) {
    func_0x0c596ec8();
    iVar8 = *(int *)(param_1 + 0xb0);
  }
  func_0x0c595e30(auStack_f8,iVar8,0xe0);
  func_0x0c596cf0(param_1,1);
  func_0x0c597748(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0));
  func_0x0c596b38(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe4));
  func_0x0c596b38(*(undefined4 *)(param_1 + 0xb0));
  pcVar14 = *(code **)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if ((pcStack_3c == (code *)0x0) || (iVar8 = (*pcStack_3c)(param_1,pcVar14), iVar8 == 0)) {
    FUN_0ca4ef40(6,0,0x2ccc26b8,0x2ccbe4d8,0x2cdfa87c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc26f0,0x2ccbe4d8,0x2cdfa87c);
  func_0x0c5964b8(param_1,1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    uStack_48 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
    return;
  }
  if (*(int *)(param_1 + 0x90) <= (int)pcVar14) {
    pcVar14 = (code *)(*(int *)(param_1 + 0x90) + -1);
  }
  pcVar7 = *(code **)(param_1 + 0x98);
  if ((int)pcVar14 < 0) {
    if ((int)pcVar7 < 1) {
LAB_0c897856:
      FUN_0c895f38(param_1,1);
      iVar8 = *(int *)(param_1 + 0x84);
      if ((((iVar8 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
         ((iVar8 != *(int *)(param_1 + 0xcc) &&
          (iVar2 = *(int *)(*(int *)(param_1 + 0x88) + iVar8 * 4), iVar2 != 0)))) {
        FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar2 + 0x24));
        *(int *)(param_1 + 0xcc) = iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x7c);
      if (iVar8 != 0) {
        iVar2 = *(int *)(param_1 + 0x84);
        if (iVar2 != -1) {
          cVar13 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar2 * 4) + 0x1c);
          if (cVar13 == '\0') {
            cVar13 = '\x01';
          }
          if (*(int *)(param_1 + 0xc4) != iVar2) {
            FUN_0c88ff14();
            iVar8 = *(int *)(param_1 + 0x7c);
            *(int *)(param_1 + 0xc4) = iVar2;
          }
          FUN_0c885d70(iVar8,iVar2);
          FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar13);
          uVar5 = *(undefined4 *)(param_1 + 0x7c);
          iVar8 = func_0x0c597298(uVar5);
          if (iVar8 != 0) {
            iVar8 = func_0x0c596478();
            (*(code *)0x1c02fabd)(uVar5,iVar8 + -1);
            return;
          }
          uStack_20 = 0x2cbda5e4;
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
        }
        return;
      }
      return;
    }
  }
  else if (pcVar7 != (code *)0x1) {
    if (0 < (int)pcVar7) {
      iVar8 = 0;
      pcStack_2c = pcVar14;
LAB_0c897630:
      iVar2 = func_0x0c596478(param_1);
      if (iVar2 != 0) {
        iVar12 = 0;
        iVar15 = 0;
        do {
          iVar3 = func_0x0c597210(param_1,iVar12);
          if (iVar3 == 0) break;
          iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
          if (iVar4 != 0) {
            if (iVar8 == iVar15) goto code_r0x0c89766e;
            iVar15 = iVar15 + 1;
          }
          iVar12 = iVar12 + 1;
          if (iVar2 == iVar12) break;
        } while( true );
      }
LAB_0c897ca6:
                    /* WARNING: Does not return */
      pcVar14 = (code *)software_udf(0xff,0xc897caa);
      (*pcVar14)();
    }
LAB_0c89768a:
    uVar11 = *(byte *)(param_1 + 0x95) & 2;
    if ((*(byte *)(param_1 + 0x95) & 2) == 0) {
      if (pcVar14 == (code *)0x0) {
        if (0 < (int)pcVar7) {
          iVar8 = 0;
          pcStack_2c = pcVar14;
          do {
            iVar2 = func_0x0c596478(param_1);
            if (iVar2 != 0) {
              iVar15 = 0;
              iVar12 = 0;
              do {
                iVar3 = func_0x0c597210(param_1,iVar12);
                if (iVar3 == 0) break;
                iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                if (iVar4 != 0) {
                  if (iVar8 == iVar15) goto LAB_0c8979a2;
                  iVar15 = iVar15 + 1;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 != iVar2);
            }
            iVar3 = 0;
LAB_0c8979a2:
            FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar8 * 4),iVar3);
            iVar8 = iVar8 + 1;
            pcVar14 = pcStack_2c;
          } while (iVar8 < *(int *)(param_1 + 0x98));
        }
      }
      else {
        pcVar9 = (code *)(*(int *)(param_1 + 0x90) + -1);
        if (pcVar9 == pcVar14) {
          pcVar9 = pcVar7 + -1;
          if (-1 < (int)pcVar9) {
            pcStack_2c = (code *)((int)pcVar14 << 2);
            pcStack_30 = pcVar7 + (-1 - (int)pcVar14);
            pcStack_34 = pcVar14;
            do {
              iVar8 = func_0x0c596478(param_1);
              if (iVar8 != 0) {
                iVar2 = 0;
                pcVar14 = (code *)0x0;
                do {
                  iVar12 = func_0x0c597210(param_1,iVar2);
                  if (iVar12 == 0) break;
                  iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
                  if (iVar15 != 0) {
                    if (pcVar9 == pcVar14) goto LAB_0c897c04;
                    pcVar14 = pcVar14 + 1;
                  }
                  iVar2 = iVar2 + 1;
                } while (iVar2 != iVar8);
              }
              iVar12 = 0;
LAB_0c897c04:
              pcVar7 = pcStack_2c;
              FUN_0c891be0(*(undefined4 *)(pcStack_2c + *(int *)(param_1 + 0x88)),iVar12);
              pcVar14 = pcStack_34;
              if (pcStack_30 == pcVar9) break;
              pcVar9 = pcVar9 + -1;
              pcStack_2c = pcVar7 + -4;
            } while (pcVar9 != (code *)0xffffffff);
          }
        }
        else {
          pcVar17 = (code *)((int)pcVar7 / 2);
          if ((int)pcVar17 < (int)pcVar14) {
            if ((int)pcVar7 - (int)pcVar17 < *(int *)(param_1 + 0x90) - (int)pcVar14) {
              pcVar9 = pcVar7;
              pcVar18 = pcVar14;
              pcStack_2c = pcVar17;
              if ((int)pcVar17 < (int)pcVar7) {
                do {
                  pcStack_34 = pcVar9;
                  pcStack_38 = pcVar17;
                  pcStack_3c = pcVar18;
                  pcVar9 = pcStack_2c;
                  if ((int)pcStack_2c < 0) {
                    pcVar9 = pcVar7 + (int)pcStack_2c;
                  }
                  pcStack_30 = pcVar14;
                  iVar8 = func_0x0c596478(param_1);
                  if (iVar8 != 0) {
                    iVar2 = 0;
                    pcVar14 = (code *)0x0;
                    do {
                      iVar12 = func_0x0c597210(param_1,iVar2);
                      if (iVar12 == 0) break;
                      iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
                      if (iVar15 != 0) {
                        if (pcVar9 == pcVar14) goto LAB_0c897a6e;
                        pcVar14 = pcVar14 + 1;
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar8 != iVar2);
                  }
                  iVar12 = 0;
LAB_0c897a6e:
                  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + (int)pcStack_30 * 4),
                               iVar12);
                  pcVar14 = pcStack_30 + 1;
                  if (*(int *)(param_1 + 0x90) <= (int)pcVar14) {
                    pcVar14 = (code *)0x0;
                  }
                  pcVar7 = *(code **)(param_1 + 0x98);
                  pcStack_2c = pcStack_2c + 1;
                  pcVar9 = pcStack_34;
                  pcVar17 = pcStack_38;
                  pcVar18 = pcStack_3c;
                } while ((int)pcStack_2c < (int)pcVar7);
              }
              pcStack_2c = pcVar18 + -1;
              pcVar14 = pcVar18;
              if (1 < (int)pcVar9) {
                iVar8 = 0;
                pcStack_34 = pcVar18;
                pcStack_30 = pcVar17;
                do {
                  iVar2 = func_0x0c596478(param_1);
                  if (iVar2 != 0) {
                    iVar15 = 0;
                    iVar12 = 0;
                    do {
                      iVar3 = func_0x0c597210(param_1,iVar15);
                      if (iVar3 == 0) break;
                      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                      if (iVar4 != 0) {
                        if (iVar8 == iVar12) goto LAB_0c897af4;
                        iVar12 = iVar12 + 1;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 != iVar2);
                  }
                  iVar3 = 0;
LAB_0c897af4:
                  pcVar14 = pcStack_2c;
                  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + (int)pcStack_2c * 4),iVar3
                              );
                  pcStack_2c = pcVar14 + -1;
                  if ((int)pcStack_2c < 0) {
                    pcStack_2c = (code *)(*(int *)(param_1 + 0x90) + -1);
                  }
                  iVar8 = iVar8 + 1;
                  pcVar14 = pcStack_34;
                } while (iVar8 < (int)pcStack_30);
              }
            }
            else {
              pcVar17 = pcVar7 + -1;
              if (-1 < (int)pcVar17) {
                pcStack_2c = (code *)((int)pcVar9 * 4);
                pcStack_30 = pcVar9 + -(int)pcVar7;
                pcStack_34 = pcVar14;
                do {
                  iVar8 = func_0x0c596478(param_1);
                  if (iVar8 != 0) {
                    iVar2 = 0;
                    pcVar14 = (code *)0x0;
                    do {
                      iVar12 = func_0x0c597210(param_1,iVar2);
                      if (iVar12 == 0) break;
                      iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
                      if (iVar15 != 0) {
                        if (pcVar17 == pcVar14) goto LAB_0c897c7e;
                        pcVar14 = pcVar14 + 1;
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar2 != iVar8);
                  }
                  iVar12 = 0;
LAB_0c897c7e:
                  pcVar7 = pcStack_2c;
                  FUN_0c891be0(*(undefined4 *)(pcStack_2c + *(int *)(param_1 + 0x88)),iVar12);
                  pcVar14 = pcStack_34;
                  if ((int)(pcStack_30 + (int)pcVar17) < 0) break;
                  pcVar17 = pcVar17 + -1;
                  pcStack_2c = pcVar7 + -4;
                } while (pcVar17 != (code *)0xffffffff);
              }
            }
          }
          else {
            do {
              pcStack_2c = pcVar14;
              pcVar14 = pcStack_2c;
              if ((int)pcVar7 <= (int)uVar11) break;
              iVar8 = func_0x0c596478(param_1);
              if (iVar8 != 0) {
                iVar2 = 0;
                uVar10 = 0;
                do {
                  iVar12 = func_0x0c597210(param_1,iVar2);
                  if (iVar12 == 0) break;
                  iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
                  if (iVar15 != 0) {
                    if (uVar11 == uVar10) goto LAB_0c897b92;
                    uVar10 = uVar10 + 1;
                  }
                  iVar2 = iVar2 + 1;
                } while (iVar2 != iVar8);
              }
              iVar12 = 0;
LAB_0c897b92:
              FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar11 * 4),iVar12);
              pcVar7 = *(code **)(param_1 + 0x98);
              uVar11 = uVar11 + 1;
              pcVar14 = pcStack_2c;
            } while ((int)uVar11 < (int)pcVar7);
          }
        }
      }
    }
    else {
      pcVar9 = (code *)((int)pcVar7 / 2);
      pcVar17 = pcVar9;
      pcVar18 = pcVar14;
      if ((int)pcVar9 < (int)pcVar7) {
        do {
          pcStack_34 = pcVar17;
          pcStack_38 = pcVar18;
          pcVar17 = pcVar9;
          if ((int)pcVar9 < 0) {
            pcVar17 = pcVar9 + (int)pcVar7;
          }
          pcStack_30 = pcVar9;
          pcStack_2c = pcVar14;
          iVar8 = func_0x0c596478(param_1);
          if (iVar8 != 0) {
            iVar2 = 0;
            pcVar14 = (code *)0x0;
            while (iVar12 = func_0x0c597210(param_1,iVar2), iVar12 != 0) {
              iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
              if (iVar15 != 0) {
                if (pcVar17 == pcVar14) {
                  piVar6 = *(int **)(*(int *)(param_1 + 0x88) + (int)pcStack_2c * 4);
                  if (piVar6 != (int *)0x0) {
                    piVar6[0xc] = iVar12;
                    *(int **)(iVar12 + 0x34) = piVar6;
                    if (*piVar6 != 0) {
                      FUN_0c89015c(piVar6,iVar12);
                    }
                  }
                  break;
                }
                pcVar14 = pcVar14 + 1;
              }
              iVar2 = iVar2 + 1;
              if (iVar8 == iVar2) break;
            }
          }
          pcVar7 = *(code **)(param_1 + 0x98);
          pcVar14 = pcStack_2c + 1;
          pcVar9 = pcStack_30 + 1;
          if (*(int *)(param_1 + 0x90) <= (int)pcVar14) {
            pcVar14 = (code *)0x0;
          }
          pcVar17 = pcStack_34;
          pcVar18 = pcStack_38;
        } while ((int)pcVar9 < (int)pcVar7);
      }
      pcVar7 = pcVar18;
      if (pcVar18 == (code *)0x0) {
        pcVar7 = *(code **)(param_1 + 0x90);
      }
      pcVar17 = pcVar17 + -1;
      pcVar14 = pcVar18;
      pcVar7 = pcVar7 + -1;
      if (-1 < (int)pcVar17) {
        do {
          pcStack_2c = pcVar7;
          pcStack_30 = pcVar18;
          iVar8 = func_0x0c596478(param_1);
          if (iVar8 != 0) {
            iVar2 = 0;
            pcVar14 = (code *)0x0;
            while (iVar12 = func_0x0c597210(param_1,iVar2), iVar12 != 0) {
              iVar15 = func_0x0c596168(iVar12,0x2cdfad60);
              if (iVar15 != 0) {
                if (pcVar17 == pcVar14) {
                  piVar6 = *(int **)(*(int *)(param_1 + 0x88) + (int)pcStack_2c * 4);
                  if (piVar6 != (int *)0x0) {
                    piVar6[0xc] = iVar12;
                    *(int **)(iVar12 + 0x34) = piVar6;
                    if (*piVar6 != 0) {
                      FUN_0c89015c(piVar6,iVar12);
                    }
                  }
                  break;
                }
                pcVar14 = pcVar14 + 1;
              }
              iVar2 = iVar2 + 1;
              if (iVar8 == iVar2) break;
            }
          }
          pcStack_2c = pcStack_2c + -1;
          if ((int)pcStack_2c < 0) {
            pcStack_2c = (code *)(*(int *)(param_1 + 0x90) + -1);
          }
          bVar19 = pcVar17 != (code *)0x0;
          pcVar17 = pcVar17 + -1;
          pcVar14 = pcStack_30;
          pcVar18 = pcStack_30;
          pcVar7 = pcStack_2c;
        } while (bVar19);
      }
    }
    *(code **)(param_1 + 0x84) = pcVar14;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + (int)pcVar14 * 4) + 0x30);
    *(undefined4 *)(param_1 + 0x80) = uVar16;
    uVar5 = func_0x0c595e18(param_1);
    if (*(char *)(param_1 + 0x97) == '\0') {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(uVar16,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
    else {
      if (*(char *)(param_1 + 0x94) == '\0') {
        bVar1 = *(byte *)(param_1 + 0x95);
        if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
          func_0x0c596078(param_1,0xf);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(uVar16,bVar1 & 2);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
          func_0x0c596078(param_1,uVar5);
          goto LAB_0c8978b8;
        }
      }
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(uVar16,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
LAB_0c8978b8:
    FUN_0c895f38(param_1,1);
    iVar2 = *(int *)(param_1 + 0x84);
    iVar8 = iVar2 + 1;
    if ((((iVar8 != 0) && (*(int *)(param_1 + 200) != 0)) &&
        (iVar8 = *(int *)(param_1 + 0x88), iVar8 != 0)) &&
       ((iVar2 != *(int *)(param_1 + 0xcc) && (iVar8 = *(int *)(iVar8 + iVar2 * 4), iVar8 != 0)))) {
      FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar8 + 0x24));
      *(int *)(param_1 + 0xcc) = iVar2;
    }
    FUN_0c890aac(param_1);
    iVar2 = *(int *)(param_1 + 0x80);
    iStack_28 = iVar8;
    iVar8 = func_0x0c596478();
    if (iVar8 == 0) {
      iVar12 = 0;
    }
    else {
      iVar15 = 0;
      iVar12 = 0;
      do {
        iVar3 = func_0x0c597210(param_1,iVar15);
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar15 = iVar15 + 1;
        if (iVar4 != 0) {
          if (iVar2 == iVar3) break;
          iVar12 = iVar12 + 1;
        }
      } while (iVar8 != iVar15);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
      FUN_0c890738(param_1);
    }
    if (*(char *)(param_1 + 0x94) == '\0') {
      iVar8 = func_0x0c596de8(param_1);
      iVar15 = *(int *)(param_1 + 0x84);
      iVar2 = func_0x0c595f78(param_1);
      iVar2 = iVar2 + iVar15 * iVar8;
    }
    else {
      if (*(char *)(param_1 + 0x94) != '\x01') {
        return;
      }
      iVar8 = func_0x0c596fa0(param_1);
      iVar15 = *(int *)(param_1 + 0x84);
      iVar2 = func_0x0c597318(param_1);
      iVar2 = iVar2 + iVar15 * iVar8;
    }
    uVar11 = iVar2 - iVar12 * iVar8;
    if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
      if ((int)uVar11 < 0) {
        uVar11 = iVar8 * *(int *)(param_1 + 0x90) + uVar11;
      }
      else {
        uVar10 = iVar8 * (*(int *)(param_1 + 0x90) + -1);
        if (uVar10 < uVar11) {
          uVar11 = uVar11 - (uVar10 + iVar8);
        }
      }
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
      return;
    }
    *(uint *)(param_1 + 0x4c) = uVar11;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(param_1,0x20000,0x4d);
      uVar11 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar11;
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
  iVar8 = 0;
LAB_0c8977fa:
  iVar2 = func_0x0c596478(param_1);
  if (iVar2 != 0) {
    iVar12 = 0;
    iVar15 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar12);
      if (iVar3 == 0) break;
      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
      if (iVar4 != 0) {
        if (iVar8 == iVar15) goto code_r0x0c897838;
        iVar15 = iVar15 + 1;
      }
      iVar12 = iVar12 + 1;
      if (iVar2 == iVar12) break;
    } while( true );
  }
  goto LAB_0c897ca6;
code_r0x0c897838:
  piVar6 = *(int **)(iVar3 + 0x34);
  if (piVar6 != (int *)0x0) {
    piVar6[0xc] = iVar3;
    *(int **)(iVar3 + 0x34) = piVar6;
    if (*piVar6 != 0) {
      FUN_0c89015c(piVar6,iVar3);
    }
  }
  iVar8 = iVar8 + 1;
  if (*(int *)(param_1 + 0x98) <= iVar8) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar3 + 0x34) != 0) && (*(int *)(*(int *)(iVar3 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  pcVar7 = *(code **)(param_1 + 0x98);
  iVar8 = iVar8 + 1;
  pcVar14 = pcStack_2c;
  if ((int)pcVar7 <= iVar8) goto LAB_0c89768a;
  goto LAB_0c897630;
}


