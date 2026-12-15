// FUN_0c7b0716 @ 0xc7b0716  (thumb)

void FUN_0c7b0716(int param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  longlong lVar19;
  undefined1 auStack_c8 [56];
  uint uStack_90;
  undefined *puStack_8c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar5 = (**(code **)(iRam200eade4 + 0x20))();
  piVar11 = *(int **)(param_1 + 0x44);
  piVar6 = (int *)FUN_0c7b0cb0();
  if (piVar6 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde56d4);
  }
  else {
    if (*piVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde56d4);
      return;
    }
    iVar7 = FUN_0c76e3d8();
    if (*(int *)(*piVar6 + 8) != 0) {
      FUN_0ca4ef40(6,0,0x2cc9c480,0x2cc93848,0x2cde56d4);
      uVar16 = *(uint *)(*piVar6 + 8);
      iVar7 = FUN_0c895cec(uVar16);
      if (-1 < (int)((uint)*(byte *)(uVar16 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uVar16 + 0x90) <= iVar7) {
        iVar7 = *(int *)(uVar16 + 0x90) + -1;
      }
      iVar12 = *(int *)(uVar16 + 0x98);
      if (iVar7 < 0) {
        if (iVar12 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar16,1);
          iVar7 = *(int *)(uVar16 + 0x84);
          if ((((iVar7 != -1) && (*(int *)(uVar16 + 200) != 0)) && (*(int *)(uVar16 + 0x88) != 0))
             && ((iVar7 != *(int *)(uVar16 + 0xcc) &&
                 (iVar12 = *(int *)(*(int *)(uVar16 + 0x88) + iVar7 * 4), iVar12 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar16 + 200),*(undefined2 *)(iVar12 + 0x24));
            *(int *)(uVar16 + 0xcc) = iVar7;
          }
          iVar7 = *(int *)(uVar16 + 0x7c);
          if (iVar7 != 0) {
            iVar12 = *(int *)(uVar16 + 0x84);
            if (iVar12 != -1) {
              cVar4 = *(char *)(*(int *)(*(int *)(uVar16 + 0x88) + iVar12 * 4) + 0x1c);
              if (cVar4 == '\0') {
                cVar4 = '\x01';
              }
              if (*(int *)(uVar16 + 0xc4) != iVar12) {
                FUN_0c88ff14();
                iVar7 = *(int *)(uVar16 + 0x7c);
                *(int *)(uVar16 + 0xc4) = iVar12;
              }
              FUN_0c885d70(iVar7,iVar12);
              FUN_0c885e08(*(undefined4 *)(uVar16 + 0x7c),cVar4);
              uVar5 = *(undefined4 *)(uVar16 + 0x7c);
              iVar7 = func_0x0c597298(uVar5);
              if (iVar7 != 0) {
                iVar7 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar5,iVar7 + -1);
                return;
              }
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
            }
            return;
          }
          return;
        }
      }
      else if (iVar12 != 1) {
        if (0 < iVar12) {
          iVar13 = 0;
          iStack_2c = iVar7;
LAB_0c897630:
          iVar7 = func_0x0c596478(uVar16);
          if (iVar7 != 0) {
            iVar12 = 0;
            iVar8 = 0;
            do {
              iVar17 = func_0x0c597210(uVar16,iVar12);
              if (iVar17 == 0) break;
              iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
              if (iVar10 != 0) {
                if (iVar13 == iVar8) goto code_r0x0c89766e;
                iVar8 = iVar8 + 1;
              }
              iVar12 = iVar12 + 1;
              if (iVar7 == iVar12) break;
            } while( true );
          }
LAB_0c897ca6:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc897caa);
          (*pcVar1)();
        }
LAB_0c89768a:
        uVar15 = *(byte *)(uVar16 + 0x95) & 2;
        if ((*(byte *)(uVar16 + 0x95) & 2) == 0) {
          if (iVar7 == 0) {
            if (0 < iVar12) {
              iVar12 = 0;
              iStack_2c = iVar7;
              do {
                iVar7 = func_0x0c596478(uVar16);
                if (iVar7 != 0) {
                  iVar8 = 0;
                  iVar13 = 0;
                  do {
                    iVar17 = func_0x0c597210(uVar16,iVar13);
                    if (iVar17 == 0) break;
                    iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                    if (iVar10 != 0) {
                      if (iVar12 == iVar8) goto LAB_0c8979a2;
                      iVar8 = iVar8 + 1;
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 != iVar7);
                }
                iVar17 = 0;
LAB_0c8979a2:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + iVar12 * 4),iVar17);
                iVar12 = iVar12 + 1;
                iVar7 = iStack_2c;
              } while (iVar12 < *(int *)(uVar16 + 0x98));
            }
          }
          else {
            iVar13 = *(int *)(uVar16 + 0x90) + -1;
            if (iVar13 == iVar7) {
              iVar13 = iVar12 + -1;
              if (-1 < iVar13) {
                iStack_2c = iVar7 << 2;
                iStack_30 = (iVar12 - iVar7) + -1;
                iStack_34 = iVar7;
                do {
                  iVar7 = func_0x0c596478(uVar16);
                  if (iVar7 != 0) {
                    iVar8 = 0;
                    iVar12 = 0;
                    do {
                      iVar17 = func_0x0c597210(uVar16,iVar8);
                      if (iVar17 == 0) break;
                      iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                      if (iVar10 != 0) {
                        if (iVar13 == iVar12) goto LAB_0c897c04;
                        iVar12 = iVar12 + 1;
                      }
                      iVar8 = iVar8 + 1;
                    } while (iVar8 != iVar7);
                  }
                  iVar17 = 0;
LAB_0c897c04:
                  iVar12 = iStack_2c;
                  FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + iStack_2c),iVar17);
                  iVar7 = iStack_34;
                  if (iStack_30 == iVar13) break;
                  iVar13 = iVar13 + -1;
                  iStack_2c = iVar12 + -4;
                } while (iVar13 != -1);
              }
            }
            else {
              iVar8 = iVar12 / 2;
              if (iVar8 < iVar7) {
                if (iVar12 - iVar8 < *(int *)(uVar16 + 0x90) - iVar7) {
                  iVar13 = iVar12;
                  iVar17 = iVar7;
                  iStack_2c = iVar8;
                  if (iVar8 < iVar12) {
                    do {
                      iStack_34 = iVar13;
                      iStack_38 = iVar8;
                      iStack_3c = iVar17;
                      iVar13 = iStack_2c;
                      if (iStack_2c < 0) {
                        iVar13 = iVar12 + iStack_2c;
                      }
                      iStack_30 = iVar7;
                      iVar7 = func_0x0c596478(uVar16);
                      if (iVar7 != 0) {
                        iVar8 = 0;
                        iVar12 = 0;
                        do {
                          iVar17 = func_0x0c597210(uVar16,iVar8);
                          if (iVar17 == 0) break;
                          iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar13 == iVar12) goto LAB_0c897a6e;
                            iVar12 = iVar12 + 1;
                          }
                          iVar8 = iVar8 + 1;
                        } while (iVar7 != iVar8);
                      }
                      iVar17 = 0;
LAB_0c897a6e:
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + iStack_30 * 4),iVar17);
                      iVar7 = iStack_30 + 1;
                      if (*(int *)(uVar16 + 0x90) <= iVar7) {
                        iVar7 = 0;
                      }
                      iVar12 = *(int *)(uVar16 + 0x98);
                      iStack_2c = iStack_2c + 1;
                      iVar13 = iStack_34;
                      iVar8 = iStack_38;
                      iVar17 = iStack_3c;
                    } while (iStack_2c < iVar12);
                  }
                  iStack_2c = iVar17 + -1;
                  iVar7 = iVar17;
                  if (1 < iVar13) {
                    iVar12 = 0;
                    iStack_34 = iVar17;
                    iStack_30 = iVar8;
                    do {
                      iVar7 = func_0x0c596478(uVar16);
                      if (iVar7 != 0) {
                        iVar8 = 0;
                        iVar13 = 0;
                        do {
                          iVar17 = func_0x0c597210(uVar16,iVar8);
                          if (iVar17 == 0) break;
                          iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar12 == iVar13) goto LAB_0c897af4;
                            iVar13 = iVar13 + 1;
                          }
                          iVar8 = iVar8 + 1;
                        } while (iVar8 != iVar7);
                      }
                      iVar17 = 0;
LAB_0c897af4:
                      iVar7 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + iStack_2c * 4),iVar17);
                      iStack_2c = iVar7 + -1;
                      if (iStack_2c < 0) {
                        iStack_2c = *(int *)(uVar16 + 0x90) + -1;
                      }
                      iVar12 = iVar12 + 1;
                      iVar7 = iStack_34;
                    } while (iVar12 < iStack_30);
                  }
                }
                else {
                  iVar8 = iVar12 + -1;
                  if (-1 < iVar8) {
                    iStack_2c = iVar13 * 4;
                    iStack_30 = iVar13 - iVar12;
                    iStack_34 = iVar7;
                    do {
                      iVar7 = func_0x0c596478(uVar16);
                      if (iVar7 != 0) {
                        iVar12 = 0;
                        iVar13 = 0;
                        do {
                          iVar17 = func_0x0c597210(uVar16,iVar12);
                          if (iVar17 == 0) break;
                          iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar8 == iVar13) goto LAB_0c897c7e;
                            iVar13 = iVar13 + 1;
                          }
                          iVar12 = iVar12 + 1;
                        } while (iVar12 != iVar7);
                      }
                      iVar17 = 0;
LAB_0c897c7e:
                      iVar12 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + iStack_2c),iVar17);
                      iVar7 = iStack_34;
                      if (iStack_30 + iVar8 < 0) break;
                      iVar8 = iVar8 + -1;
                      iStack_2c = iVar12 + -4;
                    } while (iVar8 != -1);
                  }
                }
              }
              else {
                do {
                  iStack_2c = iVar7;
                  iVar7 = iStack_2c;
                  if (iVar12 <= (int)uVar15) break;
                  iVar7 = func_0x0c596478(uVar16);
                  if (iVar7 != 0) {
                    iVar12 = 0;
                    uVar14 = 0;
                    do {
                      iVar13 = func_0x0c597210(uVar16,iVar12);
                      if (iVar13 == 0) break;
                      iVar8 = func_0x0c596168(iVar13,0x2cdfad60);
                      if (iVar8 != 0) {
                        if (uVar15 == uVar14) goto LAB_0c897b92;
                        uVar14 = uVar14 + 1;
                      }
                      iVar12 = iVar12 + 1;
                    } while (iVar12 != iVar7);
                  }
                  iVar13 = 0;
LAB_0c897b92:
                  FUN_0c891be0(*(undefined4 *)(*(int *)(uVar16 + 0x88) + uVar15 * 4),iVar13);
                  iVar12 = *(int *)(uVar16 + 0x98);
                  uVar15 = uVar15 + 1;
                  iVar7 = iStack_2c;
                } while ((int)uVar15 < iVar12);
              }
            }
          }
        }
        else {
          iVar13 = iVar12 / 2;
          iVar8 = iVar13;
          iVar17 = iVar7;
          if (iVar13 < iVar12) {
            do {
              iStack_34 = iVar8;
              iStack_38 = iVar17;
              iVar8 = iVar13;
              if (iVar13 < 0) {
                iVar8 = iVar13 + iVar12;
              }
              iStack_30 = iVar13;
              iStack_2c = iVar7;
              iVar7 = func_0x0c596478(uVar16);
              if (iVar7 != 0) {
                iVar12 = 0;
                iVar13 = 0;
                while (iVar17 = func_0x0c597210(uVar16,iVar12), iVar17 != 0) {
                  iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                  if (iVar10 != 0) {
                    if (iVar8 == iVar13) {
                      piVar6 = *(int **)(*(int *)(uVar16 + 0x88) + iStack_2c * 4);
                      if (piVar6 != (int *)0x0) {
                        piVar6[0xc] = iVar17;
                        *(int **)(iVar17 + 0x34) = piVar6;
                        if (*piVar6 != 0) {
                          FUN_0c89015c(piVar6,iVar17);
                        }
                      }
                      break;
                    }
                    iVar13 = iVar13 + 1;
                  }
                  iVar12 = iVar12 + 1;
                  if (iVar7 == iVar12) break;
                }
              }
              iVar12 = *(int *)(uVar16 + 0x98);
              iVar7 = iStack_2c + 1;
              iVar13 = iStack_30 + 1;
              if (*(int *)(uVar16 + 0x90) <= iVar7) {
                iVar7 = 0;
              }
              iVar8 = iStack_34;
              iVar17 = iStack_38;
            } while (iVar13 < iVar12);
          }
          iVar12 = iVar17;
          if (iVar17 == 0) {
            iVar12 = *(int *)(uVar16 + 0x90);
          }
          iVar8 = iVar8 + -1;
          iVar7 = iVar17;
          iVar12 = iVar12 + -1;
          if (-1 < iVar8) {
            do {
              iStack_2c = iVar12;
              iStack_30 = iVar17;
              iVar7 = func_0x0c596478(uVar16);
              if (iVar7 != 0) {
                iVar12 = 0;
                iVar13 = 0;
                while (iVar17 = func_0x0c597210(uVar16,iVar12), iVar17 != 0) {
                  iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
                  if (iVar10 != 0) {
                    if (iVar8 == iVar13) {
                      piVar6 = *(int **)(*(int *)(uVar16 + 0x88) + iStack_2c * 4);
                      if (piVar6 != (int *)0x0) {
                        piVar6[0xc] = iVar17;
                        *(int **)(iVar17 + 0x34) = piVar6;
                        if (*piVar6 != 0) {
                          FUN_0c89015c(piVar6,iVar17);
                        }
                      }
                      break;
                    }
                    iVar13 = iVar13 + 1;
                  }
                  iVar12 = iVar12 + 1;
                  if (iVar7 == iVar12) break;
                }
              }
              iStack_2c = iStack_2c + -1;
              if (iStack_2c < 0) {
                iStack_2c = *(int *)(uVar16 + 0x90) + -1;
              }
              bVar18 = iVar8 != 0;
              iVar8 = iVar8 + -1;
              iVar7 = iStack_30;
              iVar17 = iStack_30;
              iVar12 = iStack_2c;
            } while (bVar18);
          }
        }
        *(int *)(uVar16 + 0x84) = iVar7;
        uVar9 = *(undefined4 *)(*(int *)(*(int *)(uVar16 + 0x88) + iVar7 * 4) + 0x30);
        *(undefined4 *)(uVar16 + 0x80) = uVar9;
        uVar5 = func_0x0c595e18(uVar16);
        if (*(char *)(uVar16 + 0x97) == '\0') {
          *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) | 8;
          func_0x0c5960e0(uVar9,0);
          *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) & 0xf7;
        }
        else {
          if (*(char *)(uVar16 + 0x94) == '\0') {
            bVar2 = *(byte *)(uVar16 + 0x95);
            if (((bVar2 & 2) == 0) && ((int)((uint)bVar2 << 0x1f) < 0)) {
              func_0x0c596078(uVar16,0xf);
              *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) | 8;
              func_0x0c5960e0(uVar9,bVar2 & 2);
              *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) & 0xf7;
              func_0x0c596078(uVar16,uVar5);
              goto LAB_0c8978b8;
            }
          }
          *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) | 8;
          func_0x0c5960e0(uVar9,0);
          *(byte *)(uVar16 + 0xad) = *(byte *)(uVar16 + 0xad) & 0xf7;
        }
LAB_0c8978b8:
        FUN_0c895f38(uVar16,1);
        iVar12 = *(int *)(uVar16 + 0x84);
        iVar7 = iVar12 + 1;
        if ((((iVar7 != 0) && (*(int *)(uVar16 + 200) != 0)) &&
            (iVar7 = *(int *)(uVar16 + 0x88), iVar7 != 0)) &&
           ((iVar12 != *(int *)(uVar16 + 0xcc) && (iVar7 = *(int *)(iVar7 + iVar12 * 4), iVar7 != 0)
            ))) {
          FUN_0c8ab63c(*(int *)(uVar16 + 200),*(undefined2 *)(iVar7 + 0x24));
          *(int *)(uVar16 + 0xcc) = iVar12;
        }
        FUN_0c890aac(uVar16);
        iVar12 = *(int *)(uVar16 + 0x80);
        iStack_28 = iVar7;
        iVar7 = func_0x0c596478();
        if (iVar7 == 0) {
          iVar13 = 0;
        }
        else {
          iVar8 = 0;
          iVar13 = 0;
          do {
            iVar17 = func_0x0c597210(uVar16,iVar8);
            iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
            iVar8 = iVar8 + 1;
            if (iVar10 != 0) {
              if (iVar12 == iVar17) break;
              iVar13 = iVar13 + 1;
            }
          } while (iVar7 != iVar8);
        }
        if (-1 < (int)((uint)*(byte *)(uVar16 + 0xad) << 0x19)) {
          FUN_0c890738(uVar16);
        }
        if (*(char *)(uVar16 + 0x94) == '\0') {
          iVar7 = func_0x0c596de8(uVar16);
          iVar8 = *(int *)(uVar16 + 0x84);
          iVar12 = func_0x0c595f78(uVar16);
          iVar12 = iVar12 + iVar8 * iVar7;
        }
        else {
          if (*(char *)(uVar16 + 0x94) != '\x01') {
            return;
          }
          iVar7 = func_0x0c596fa0(uVar16);
          iVar8 = *(int *)(uVar16 + 0x84);
          iVar12 = func_0x0c597318(uVar16);
          iVar12 = iVar12 + iVar8 * iVar7;
        }
        uVar15 = iVar12 - iVar13 * iVar7;
        if ((int)((uint)*(byte *)(uVar16 + 0x95) << 0x1e) < 0) {
          if ((int)uVar15 < 0) {
            uVar15 = iVar7 * *(int *)(uVar16 + 0x90) + uVar15;
          }
          else {
            uVar14 = iVar7 * (*(int *)(uVar16 + 0x90) + -1);
            if (uVar14 < uVar15) {
              uVar15 = uVar15 - (uVar14 + iVar7);
            }
          }
        }
        if (-1 < (int)((uint)*(byte *)(uVar16 + 0x58) << 0x1f)) {
          return;
        }
        *(uint *)(uVar16 + 0x4c) = uVar15;
        if (*(char *)(uVar16 + 0x3c) == '\x02') {
          *(byte *)(uVar16 + 0x48) = *(byte *)(uVar16 + 0x48) | 1;
          func_0x0c5966b0(uVar16,&UNK_0c89d7ad);
          uStack_90 = func_0x0c596100(uVar16,0x20000,0x4d);
          uVar15 = uStack_90 & 0xff;
          func_0x0c595d30(&uStack_90);
          fStack_68 = (float)uVar15;
          uStack_5c = 100;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x437f0000;
          puStack_8c = &UNK_0c89d7ad;
          uStack_70 = 0x1c05e5c1;
          uStack_90 = uVar16;
          func_0x0c597680(&uStack_90);
          if (*(int *)(uVar16 + 0x44) != 0) {
            func_0x0c596470();
            func_0x0c596148(*(undefined4 *)(uVar16 + 0x44));
          }
        }
        (*(code *)0x1c02b969)(uVar16);
        return;
      }
      iVar7 = 0;
LAB_0c8977fa:
      iVar12 = func_0x0c596478(uVar16);
      if (iVar12 != 0) {
        iVar13 = 0;
        iVar8 = 0;
        do {
          iVar17 = func_0x0c597210(uVar16,iVar13);
          if (iVar17 == 0) break;
          iVar10 = func_0x0c596168(iVar17,0x2cdfad60);
          if (iVar10 != 0) {
            if (iVar7 == iVar8) goto code_r0x0c897838;
            iVar8 = iVar8 + 1;
          }
          iVar13 = iVar13 + 1;
          if (iVar12 == iVar13) break;
        } while( true );
      }
      goto LAB_0c897ca6;
    }
    (**(code **)(piVar6[1] + 0x98))(piVar6[1],0);
    (**(code **)(piVar6[1] + 0x1ec))(piVar6[1],&UNK_0c7bae29,uVar5,0);
    (**(code **)(piVar6[1] + 0x1f0))(piVar6[1],&UNK_0c7badc9,uVar5,0);
    (**(code **)(piVar6[1] + 0x200))(piVar6[1],&UNK_0c7bad81,uVar5,0);
    *(undefined4 *)(*piVar6 + 0x34) = 0;
    if (piVar11 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc97cbc,0x2cc93848,0x2cde56d4);
    }
    else {
      (**(code **)(piVar6[1] + 0xc))(piVar6[1],piVar11);
      iVar13 = piVar11[0xd];
      iVar12 = *piVar11;
      if (iVar13 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9c4a4,0x2cc93848,0x2cde56d4);
      }
      else {
        func_0x0c596f60(uVar5,0,0);
        *(undefined4 *)(*piVar6 + 4) = uVar5;
        *(int *)*piVar6 = param_1;
        *(undefined1 *)(*piVar6 + 0x41) = 1;
        iVar8 = FUN_0c89472c(uVar5);
        *(int *)(*piVar6 + 8) = iVar8;
        if (iVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9c4c0,0x2cc93848,0x2cde56d4);
        }
        else {
          FUN_0c895e30(iVar8,0);
          FUN_0c895e70(iVar8,1);
          func_0x0c597290(iVar8,1,0);
          iVar17 = *piVar6;
          uVar3 = FUN_0c7a11ac(iVar13,0x15);
          *(undefined1 *)(iVar17 + 0x40) = uVar3;
          iVar17 = *piVar6;
          uVar3 = FUN_0c7a11ac(iVar13,0x1b);
          *(undefined1 *)(iVar17 + 0x43) = uVar3;
          cVar4 = FUN_0c76ba24(1);
          if (cVar4 == '\x02') {
            *(undefined1 *)(*piVar6 + 0x43) = 0;
          }
          if ((*(byte *)(piVar11 + 2) - 1 < 10) || (*(byte *)(piVar11 + 2) == 0x14)) {
            *(undefined1 *)(*piVar6 + 0x43) = 0;
          }
          lVar19 = FUN_0c76ba24(0xd);
          if (lVar19 != 0) {
            *(undefined1 *)(*piVar6 + 0x43) = 0;
          }
          if ((iVar12 == 0x32b) || (iVar12 == 0x32c)) {
            *(undefined1 *)(*piVar6 + 0x43) = 0;
          }
          if ((9 < *(byte *)(piVar11 + 2) - 1) && (*(byte *)(piVar11 + 2) != 0x14)) {
            iVar17 = *piVar6;
            uVar3 = FUN_0c7a11ac(iVar13,0x16);
            *(undefined1 *)(iVar17 + 0x3c) = uVar3;
          }
          FUN_0c7b31a4(auStack_78,piVar11);
          FUN_0c894748(iVar8,auStack_78);
          FUN_0c7ba6c0(auStack_c8,piVar11);
          func_0x0c595e30(auStack_78,auStack_c8,0x50);
          FUN_0c894748(iVar8,auStack_78);
          if ((cVar4 != '\x02') && (*(char *)(*piVar6 + 0x3c) != '\0')) {
            FUN_0c7b3e78(auStack_c8,iVar12);
            func_0x0c595e30(auStack_78,auStack_c8,0x50);
            FUN_0c894748(iVar8,auStack_78);
          }
          if (iVar7 == 0) {
            iVar13 = FUN_0c7785ec(iVar12);
            if (iVar13 == 0) {
              FUN_0c7b3f50(auStack_c8,0);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar8,auStack_78);
            }
            iVar13 = *piVar6;
            if (*(char *)(iVar13 + 0x3e) != '\0') {
              iVar13 = FUN_0c7785ec(iVar12);
              if (iVar13 == 0) {
                FUN_0c7b0d44(auStack_c8);
                func_0x0c595e30(auStack_78,auStack_c8,0x50);
                FUN_0c894748(iVar8,auStack_78);
              }
              iVar13 = *piVar6;
            }
            if ((*(char *)(iVar13 + 0x3f) != '\0') && (iVar12 = FUN_0c7785ec(iVar12), iVar12 == 0))
            {
              FUN_0c7b3fc8(auStack_c8);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar8,auStack_78);
            }
          }
          iVar12 = FUN_0c899f14(iVar8);
          if (0 < iVar12) {
            FUN_0c899f3c(iVar8);
          }
          FUN_0c894cf0(iVar8);
          uVar5 = FUN_0c7b7d24();
          uVar9 = FUN_0c895424(iVar8);
          FUN_0c899f04(iVar8,1);
          FUN_0c885c28(uVar9,uVar5);
          FUN_0c885e8c(uVar9,0);
          FUN_0c88626c(uVar9,6);
          FUN_0c886028(uVar9,0);
          FUN_0c886488(uVar9,1);
          func_0x0c597290(uVar9,5,0,0xfffffffc);
          FUN_0c7ae51c(uVar9);
          func_0x0c595e50(iVar8,&UNK_0c7bae89,0);
          func_0x0c596cf0(iVar8,0x10);
          FUN_0c897cbc(iVar8,1,0);
          if (iVar7 != 0) {
            (**(code **)(piVar6[1] + 0x16c))(piVar6[1],&UNK_0c7bab81,iVar8,0);
          }
          (**(code **)(piVar6[1] + 0x128))(piVar6[1],&UNK_0c7bb989,iVar8,0);
          (**(code **)(piVar6[1] + 300))(piVar6[1],&UNK_0c7bb8d5,iVar8,0);
          (**(code **)(piVar6[1] + 0x140))(piVar6[1],&UNK_0c7bbaed,iVar8,0);
          (**(code **)(piVar6[1] + 0x148))(piVar6[1],&UNK_0c7bab51,iVar8,0);
          (**(code **)(piVar6[1] + 0x94))();
          (**(code **)(piVar6[1] + 0x70))();
        }
      }
    }
  }
  return;
code_r0x0c897838:
  piVar6 = *(int **)(iVar17 + 0x34);
  if (piVar6 != (int *)0x0) {
    piVar6[0xc] = iVar17;
    *(int **)(iVar17 + 0x34) = piVar6;
    if (*piVar6 != 0) {
      FUN_0c89015c(piVar6,iVar17);
    }
  }
  iVar7 = iVar7 + 1;
  if (*(int *)(uVar16 + 0x98) <= iVar7) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar17 + 0x34) != 0) && (*(int *)(*(int *)(iVar17 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  iVar12 = *(int *)(uVar16 + 0x98);
  iVar13 = iVar13 + 1;
  iVar7 = iStack_2c;
  if (iVar12 <= iVar13) goto LAB_0c89768a;
  goto LAB_0c897630;
}


