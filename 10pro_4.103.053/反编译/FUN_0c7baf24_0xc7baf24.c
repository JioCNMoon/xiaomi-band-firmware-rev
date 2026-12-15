// FUN_0c7baf24 @ 0xc7baf24  (thumb)

void FUN_0c7baf24(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  longlong lVar18;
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
  
  piVar5 = (int *)FUN_0c7b0cb0();
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde56d4);
  }
  else {
    if (*piVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde56d4);
      return;
    }
    iVar6 = FUN_0c76e3d8();
    if (*(int *)(*piVar5 + 8) != 0) {
      FUN_0ca4ef40(6,0,0x2cc9c480,0x2cc93848,0x2cde56d4);
      uVar15 = *(uint *)(*piVar5 + 8);
      iVar6 = FUN_0c895cec(uVar15);
      if (-1 < (int)((uint)*(byte *)(uVar15 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return;
      }
      if (*(int *)(uVar15 + 0x90) <= iVar6) {
        iVar6 = *(int *)(uVar15 + 0x90) + -1;
      }
      iVar11 = *(int *)(uVar15 + 0x98);
      if (iVar6 < 0) {
        if (iVar11 < 1) {
LAB_0c897856:
          FUN_0c895f38(uVar15,1);
          iVar6 = *(int *)(uVar15 + 0x84);
          if ((((iVar6 != -1) && (*(int *)(uVar15 + 200) != 0)) && (*(int *)(uVar15 + 0x88) != 0))
             && ((iVar6 != *(int *)(uVar15 + 0xcc) &&
                 (iVar11 = *(int *)(*(int *)(uVar15 + 0x88) + iVar6 * 4), iVar11 != 0)))) {
            FUN_0c8ab63c(*(int *)(uVar15 + 200),*(undefined2 *)(iVar11 + 0x24));
            *(int *)(uVar15 + 0xcc) = iVar6;
          }
          iVar6 = *(int *)(uVar15 + 0x7c);
          if (iVar6 != 0) {
            iVar11 = *(int *)(uVar15 + 0x84);
            if (iVar11 != -1) {
              cVar4 = *(char *)(*(int *)(*(int *)(uVar15 + 0x88) + iVar11 * 4) + 0x1c);
              if (cVar4 == '\0') {
                cVar4 = '\x01';
              }
              if (*(int *)(uVar15 + 0xc4) != iVar11) {
                FUN_0c88ff14();
                iVar6 = *(int *)(uVar15 + 0x7c);
                *(int *)(uVar15 + 0xc4) = iVar11;
              }
              FUN_0c885d70(iVar6,iVar11);
              FUN_0c885e08(*(undefined4 *)(uVar15 + 0x7c),cVar4);
              uVar8 = *(undefined4 *)(uVar15 + 0x7c);
              iVar6 = func_0x0c597298(uVar8);
              if (iVar6 != 0) {
                iVar6 = func_0x0c596478();
                (*(code *)0x1c02fabd)(uVar8,iVar6 + -1);
                return;
              }
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
            }
            return;
          }
          return;
        }
      }
      else if (iVar11 != 1) {
        if (0 < iVar11) {
          iVar12 = 0;
          iStack_2c = iVar6;
LAB_0c897630:
          iVar6 = func_0x0c596478(uVar15);
          if (iVar6 != 0) {
            iVar11 = 0;
            iVar7 = 0;
            do {
              iVar16 = func_0x0c597210(uVar15,iVar11);
              if (iVar16 == 0) break;
              iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
              if (iVar10 != 0) {
                if (iVar12 == iVar7) goto code_r0x0c89766e;
                iVar7 = iVar7 + 1;
              }
              iVar11 = iVar11 + 1;
              if (iVar6 == iVar11) break;
            } while( true );
          }
LAB_0c897ca6:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc897caa);
          (*pcVar1)();
        }
LAB_0c89768a:
        uVar14 = *(byte *)(uVar15 + 0x95) & 2;
        if ((*(byte *)(uVar15 + 0x95) & 2) == 0) {
          if (iVar6 == 0) {
            if (0 < iVar11) {
              iVar11 = 0;
              iStack_2c = iVar6;
              do {
                iVar6 = func_0x0c596478(uVar15);
                if (iVar6 != 0) {
                  iVar7 = 0;
                  iVar12 = 0;
                  do {
                    iVar16 = func_0x0c597210(uVar15,iVar12);
                    if (iVar16 == 0) break;
                    iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                    if (iVar10 != 0) {
                      if (iVar11 == iVar7) goto LAB_0c8979a2;
                      iVar7 = iVar7 + 1;
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 != iVar6);
                }
                iVar16 = 0;
LAB_0c8979a2:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + iVar11 * 4),iVar16);
                iVar11 = iVar11 + 1;
                iVar6 = iStack_2c;
              } while (iVar11 < *(int *)(uVar15 + 0x98));
            }
          }
          else {
            iVar12 = *(int *)(uVar15 + 0x90) + -1;
            if (iVar12 == iVar6) {
              iVar12 = iVar11 + -1;
              if (-1 < iVar12) {
                iStack_2c = iVar6 << 2;
                iStack_30 = (iVar11 - iVar6) + -1;
                iStack_34 = iVar6;
                do {
                  iVar6 = func_0x0c596478(uVar15);
                  if (iVar6 != 0) {
                    iVar7 = 0;
                    iVar11 = 0;
                    do {
                      iVar16 = func_0x0c597210(uVar15,iVar7);
                      if (iVar16 == 0) break;
                      iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                      if (iVar10 != 0) {
                        if (iVar12 == iVar11) goto LAB_0c897c04;
                        iVar11 = iVar11 + 1;
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 != iVar6);
                  }
                  iVar16 = 0;
LAB_0c897c04:
                  iVar11 = iStack_2c;
                  FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + iStack_2c),iVar16);
                  iVar6 = iStack_34;
                  if (iStack_30 == iVar12) break;
                  iVar12 = iVar12 + -1;
                  iStack_2c = iVar11 + -4;
                } while (iVar12 != -1);
              }
            }
            else {
              iVar7 = iVar11 / 2;
              if (iVar7 < iVar6) {
                if (iVar11 - iVar7 < *(int *)(uVar15 + 0x90) - iVar6) {
                  iVar12 = iVar11;
                  iVar16 = iVar6;
                  iStack_2c = iVar7;
                  if (iVar7 < iVar11) {
                    do {
                      iStack_34 = iVar12;
                      iStack_38 = iVar7;
                      iStack_3c = iVar16;
                      iVar12 = iStack_2c;
                      if (iStack_2c < 0) {
                        iVar12 = iVar11 + iStack_2c;
                      }
                      iStack_30 = iVar6;
                      iVar6 = func_0x0c596478(uVar15);
                      if (iVar6 != 0) {
                        iVar7 = 0;
                        iVar11 = 0;
                        do {
                          iVar16 = func_0x0c597210(uVar15,iVar7);
                          if (iVar16 == 0) break;
                          iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar12 == iVar11) goto LAB_0c897a6e;
                            iVar11 = iVar11 + 1;
                          }
                          iVar7 = iVar7 + 1;
                        } while (iVar6 != iVar7);
                      }
                      iVar16 = 0;
LAB_0c897a6e:
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + iStack_30 * 4),iVar16);
                      iVar6 = iStack_30 + 1;
                      if (*(int *)(uVar15 + 0x90) <= iVar6) {
                        iVar6 = 0;
                      }
                      iVar11 = *(int *)(uVar15 + 0x98);
                      iStack_2c = iStack_2c + 1;
                      iVar12 = iStack_34;
                      iVar7 = iStack_38;
                      iVar16 = iStack_3c;
                    } while (iStack_2c < iVar11);
                  }
                  iStack_2c = iVar16 + -1;
                  iVar6 = iVar16;
                  if (1 < iVar12) {
                    iVar11 = 0;
                    iStack_34 = iVar16;
                    iStack_30 = iVar7;
                    do {
                      iVar6 = func_0x0c596478(uVar15);
                      if (iVar6 != 0) {
                        iVar7 = 0;
                        iVar12 = 0;
                        do {
                          iVar16 = func_0x0c597210(uVar15,iVar7);
                          if (iVar16 == 0) break;
                          iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar11 == iVar12) goto LAB_0c897af4;
                            iVar12 = iVar12 + 1;
                          }
                          iVar7 = iVar7 + 1;
                        } while (iVar7 != iVar6);
                      }
                      iVar16 = 0;
LAB_0c897af4:
                      iVar6 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + iStack_2c * 4),iVar16);
                      iStack_2c = iVar6 + -1;
                      if (iStack_2c < 0) {
                        iStack_2c = *(int *)(uVar15 + 0x90) + -1;
                      }
                      iVar11 = iVar11 + 1;
                      iVar6 = iStack_34;
                    } while (iVar11 < iStack_30);
                  }
                }
                else {
                  iVar7 = iVar11 + -1;
                  if (-1 < iVar7) {
                    iStack_2c = iVar12 * 4;
                    iStack_30 = iVar12 - iVar11;
                    iStack_34 = iVar6;
                    do {
                      iVar6 = func_0x0c596478(uVar15);
                      if (iVar6 != 0) {
                        iVar11 = 0;
                        iVar12 = 0;
                        do {
                          iVar16 = func_0x0c597210(uVar15,iVar11);
                          if (iVar16 == 0) break;
                          iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                          if (iVar10 != 0) {
                            if (iVar7 == iVar12) goto LAB_0c897c7e;
                            iVar12 = iVar12 + 1;
                          }
                          iVar11 = iVar11 + 1;
                        } while (iVar11 != iVar6);
                      }
                      iVar16 = 0;
LAB_0c897c7e:
                      iVar11 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + iStack_2c),iVar16);
                      iVar6 = iStack_34;
                      if (iStack_30 + iVar7 < 0) break;
                      iVar7 = iVar7 + -1;
                      iStack_2c = iVar11 + -4;
                    } while (iVar7 != -1);
                  }
                }
              }
              else {
                do {
                  iStack_2c = iVar6;
                  iVar6 = iStack_2c;
                  if (iVar11 <= (int)uVar14) break;
                  iVar6 = func_0x0c596478(uVar15);
                  if (iVar6 != 0) {
                    iVar11 = 0;
                    uVar13 = 0;
                    do {
                      iVar12 = func_0x0c597210(uVar15,iVar11);
                      if (iVar12 == 0) break;
                      iVar7 = func_0x0c596168(iVar12,0x2cdfad60);
                      if (iVar7 != 0) {
                        if (uVar14 == uVar13) goto LAB_0c897b92;
                        uVar13 = uVar13 + 1;
                      }
                      iVar11 = iVar11 + 1;
                    } while (iVar11 != iVar6);
                  }
                  iVar12 = 0;
LAB_0c897b92:
                  FUN_0c891be0(*(undefined4 *)(*(int *)(uVar15 + 0x88) + uVar14 * 4),iVar12);
                  iVar11 = *(int *)(uVar15 + 0x98);
                  uVar14 = uVar14 + 1;
                  iVar6 = iStack_2c;
                } while ((int)uVar14 < iVar11);
              }
            }
          }
        }
        else {
          iVar12 = iVar11 / 2;
          iVar7 = iVar12;
          iVar16 = iVar6;
          if (iVar12 < iVar11) {
            do {
              iStack_34 = iVar7;
              iStack_38 = iVar16;
              iVar7 = iVar12;
              if (iVar12 < 0) {
                iVar7 = iVar12 + iVar11;
              }
              iStack_30 = iVar12;
              iStack_2c = iVar6;
              iVar6 = func_0x0c596478(uVar15);
              if (iVar6 != 0) {
                iVar11 = 0;
                iVar12 = 0;
                while (iVar16 = func_0x0c597210(uVar15,iVar11), iVar16 != 0) {
                  iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                  if (iVar10 != 0) {
                    if (iVar7 == iVar12) {
                      piVar5 = *(int **)(*(int *)(uVar15 + 0x88) + iStack_2c * 4);
                      if (piVar5 != (int *)0x0) {
                        piVar5[0xc] = iVar16;
                        *(int **)(iVar16 + 0x34) = piVar5;
                        if (*piVar5 != 0) {
                          FUN_0c89015c(piVar5,iVar16);
                        }
                      }
                      break;
                    }
                    iVar12 = iVar12 + 1;
                  }
                  iVar11 = iVar11 + 1;
                  if (iVar6 == iVar11) break;
                }
              }
              iVar11 = *(int *)(uVar15 + 0x98);
              iVar6 = iStack_2c + 1;
              iVar12 = iStack_30 + 1;
              if (*(int *)(uVar15 + 0x90) <= iVar6) {
                iVar6 = 0;
              }
              iVar7 = iStack_34;
              iVar16 = iStack_38;
            } while (iVar12 < iVar11);
          }
          iVar11 = iVar16;
          if (iVar16 == 0) {
            iVar11 = *(int *)(uVar15 + 0x90);
          }
          iVar7 = iVar7 + -1;
          iVar6 = iVar16;
          iVar11 = iVar11 + -1;
          if (-1 < iVar7) {
            do {
              iStack_2c = iVar11;
              iStack_30 = iVar16;
              iVar6 = func_0x0c596478(uVar15);
              if (iVar6 != 0) {
                iVar11 = 0;
                iVar12 = 0;
                while (iVar16 = func_0x0c597210(uVar15,iVar11), iVar16 != 0) {
                  iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                  if (iVar10 != 0) {
                    if (iVar7 == iVar12) {
                      piVar5 = *(int **)(*(int *)(uVar15 + 0x88) + iStack_2c * 4);
                      if (piVar5 != (int *)0x0) {
                        piVar5[0xc] = iVar16;
                        *(int **)(iVar16 + 0x34) = piVar5;
                        if (*piVar5 != 0) {
                          FUN_0c89015c(piVar5,iVar16);
                        }
                      }
                      break;
                    }
                    iVar12 = iVar12 + 1;
                  }
                  iVar11 = iVar11 + 1;
                  if (iVar6 == iVar11) break;
                }
              }
              iStack_2c = iStack_2c + -1;
              if (iStack_2c < 0) {
                iStack_2c = *(int *)(uVar15 + 0x90) + -1;
              }
              bVar17 = iVar7 != 0;
              iVar7 = iVar7 + -1;
              iVar6 = iStack_30;
              iVar16 = iStack_30;
              iVar11 = iStack_2c;
            } while (bVar17);
          }
        }
        *(int *)(uVar15 + 0x84) = iVar6;
        uVar9 = *(undefined4 *)(*(int *)(*(int *)(uVar15 + 0x88) + iVar6 * 4) + 0x30);
        *(undefined4 *)(uVar15 + 0x80) = uVar9;
        uVar8 = func_0x0c595e18(uVar15);
        if (*(char *)(uVar15 + 0x97) == '\0') {
          *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) | 8;
          func_0x0c5960e0(uVar9,0);
          *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) & 0xf7;
        }
        else {
          if (*(char *)(uVar15 + 0x94) == '\0') {
            bVar2 = *(byte *)(uVar15 + 0x95);
            if (((bVar2 & 2) == 0) && ((int)((uint)bVar2 << 0x1f) < 0)) {
              func_0x0c596078(uVar15,0xf);
              *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) | 8;
              func_0x0c5960e0(uVar9,bVar2 & 2);
              *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) & 0xf7;
              func_0x0c596078(uVar15,uVar8);
              goto LAB_0c8978b8;
            }
          }
          *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) | 8;
          func_0x0c5960e0(uVar9,0);
          *(byte *)(uVar15 + 0xad) = *(byte *)(uVar15 + 0xad) & 0xf7;
        }
LAB_0c8978b8:
        FUN_0c895f38(uVar15,1);
        iVar11 = *(int *)(uVar15 + 0x84);
        iVar6 = iVar11 + 1;
        if ((((iVar6 != 0) && (*(int *)(uVar15 + 200) != 0)) &&
            (iVar6 = *(int *)(uVar15 + 0x88), iVar6 != 0)) &&
           ((iVar11 != *(int *)(uVar15 + 0xcc) && (iVar6 = *(int *)(iVar6 + iVar11 * 4), iVar6 != 0)
            ))) {
          FUN_0c8ab63c(*(int *)(uVar15 + 200),*(undefined2 *)(iVar6 + 0x24));
          *(int *)(uVar15 + 0xcc) = iVar11;
        }
        FUN_0c890aac(uVar15);
        iVar11 = *(int *)(uVar15 + 0x80);
        iStack_28 = iVar6;
        iVar6 = func_0x0c596478();
        if (iVar6 == 0) {
          iVar12 = 0;
        }
        else {
          iVar7 = 0;
          iVar12 = 0;
          do {
            iVar16 = func_0x0c597210(uVar15,iVar7);
            iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
            iVar7 = iVar7 + 1;
            if (iVar10 != 0) {
              if (iVar11 == iVar16) break;
              iVar12 = iVar12 + 1;
            }
          } while (iVar6 != iVar7);
        }
        if (-1 < (int)((uint)*(byte *)(uVar15 + 0xad) << 0x19)) {
          FUN_0c890738(uVar15);
        }
        if (*(char *)(uVar15 + 0x94) == '\0') {
          iVar6 = func_0x0c596de8(uVar15);
          iVar7 = *(int *)(uVar15 + 0x84);
          iVar11 = func_0x0c595f78(uVar15);
          iVar11 = iVar11 + iVar7 * iVar6;
        }
        else {
          if (*(char *)(uVar15 + 0x94) != '\x01') {
            return;
          }
          iVar6 = func_0x0c596fa0(uVar15);
          iVar7 = *(int *)(uVar15 + 0x84);
          iVar11 = func_0x0c597318(uVar15);
          iVar11 = iVar11 + iVar7 * iVar6;
        }
        uVar14 = iVar11 - iVar12 * iVar6;
        if ((int)((uint)*(byte *)(uVar15 + 0x95) << 0x1e) < 0) {
          if ((int)uVar14 < 0) {
            uVar14 = iVar6 * *(int *)(uVar15 + 0x90) + uVar14;
          }
          else {
            uVar13 = iVar6 * (*(int *)(uVar15 + 0x90) + -1);
            if (uVar13 < uVar14) {
              uVar14 = uVar14 - (uVar13 + iVar6);
            }
          }
        }
        if (-1 < (int)((uint)*(byte *)(uVar15 + 0x58) << 0x1f)) {
          return;
        }
        *(uint *)(uVar15 + 0x4c) = uVar14;
        if (*(char *)(uVar15 + 0x3c) == '\x02') {
          *(byte *)(uVar15 + 0x48) = *(byte *)(uVar15 + 0x48) | 1;
          func_0x0c5966b0(uVar15,&UNK_0c89d7ad);
          uStack_90 = func_0x0c596100(uVar15,0x20000,0x4d);
          uVar14 = uStack_90 & 0xff;
          func_0x0c595d30(&uStack_90);
          fStack_68 = (float)uVar14;
          uStack_5c = 100;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x437f0000;
          puStack_8c = &UNK_0c89d7ad;
          uStack_70 = 0x1c05e5c1;
          uStack_90 = uVar15;
          func_0x0c597680(&uStack_90);
          if (*(int *)(uVar15 + 0x44) != 0) {
            func_0x0c596470();
            func_0x0c596148(*(undefined4 *)(uVar15 + 0x44));
          }
        }
        (*(code *)0x1c02b969)(uVar15);
        return;
      }
      iVar6 = 0;
LAB_0c8977fa:
      iVar11 = func_0x0c596478(uVar15);
      if (iVar11 != 0) {
        iVar12 = 0;
        iVar7 = 0;
        do {
          iVar16 = func_0x0c597210(uVar15,iVar12);
          if (iVar16 == 0) break;
          iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
          if (iVar10 != 0) {
            if (iVar6 == iVar7) goto code_r0x0c897838;
            iVar7 = iVar7 + 1;
          }
          iVar12 = iVar12 + 1;
          if (iVar11 == iVar12) break;
        } while( true );
      }
      goto LAB_0c897ca6;
    }
    (**(code **)(piVar5[1] + 0x98))(piVar5[1],0);
    (**(code **)(piVar5[1] + 0x1ec))(piVar5[1],0xc7bae29,param_1,0);
    (**(code **)(piVar5[1] + 0x1f0))(piVar5[1],0xc7badc9,param_1,0);
    (**(code **)(piVar5[1] + 0x200))(piVar5[1],0xc7bad81,param_1,0);
    *(undefined4 *)(*piVar5 + 0x34) = 0;
    if (param_2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc97cbc,0x2cc93848,0x2cde56d4);
    }
    else {
      (**(code **)(piVar5[1] + 0xc))(piVar5[1],param_2);
      iVar12 = param_2[0xd];
      iVar11 = *param_2;
      if (iVar12 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9c4a4,0x2cc93848,0x2cde56d4);
      }
      else {
        func_0x0c596f60(param_1,0,0);
        *(undefined4 *)(*piVar5 + 4) = param_1;
        *(undefined4 *)*piVar5 = param_3;
        *(undefined1 *)(*piVar5 + 0x41) = 1;
        iVar7 = FUN_0c89472c(param_1);
        *(int *)(*piVar5 + 8) = iVar7;
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9c4c0,0x2cc93848,0x2cde56d4);
        }
        else {
          FUN_0c895e30(iVar7,0);
          FUN_0c895e70(iVar7,1);
          func_0x0c597290(iVar7,1,0);
          iVar16 = *piVar5;
          uVar3 = FUN_0c7a11ac(iVar12,0x15);
          *(undefined1 *)(iVar16 + 0x40) = uVar3;
          iVar16 = *piVar5;
          uVar3 = FUN_0c7a11ac(iVar12,0x1b);
          *(undefined1 *)(iVar16 + 0x43) = uVar3;
          cVar4 = FUN_0c76ba24(1);
          if (cVar4 == '\x02') {
            *(undefined1 *)(*piVar5 + 0x43) = 0;
          }
          if ((*(byte *)(param_2 + 2) - 1 < 10) || (*(byte *)(param_2 + 2) == 0x14)) {
            *(undefined1 *)(*piVar5 + 0x43) = 0;
          }
          lVar18 = FUN_0c76ba24(0xd);
          if (lVar18 != 0) {
            *(undefined1 *)(*piVar5 + 0x43) = 0;
          }
          if ((iVar11 == 0x32b) || (iVar11 == 0x32c)) {
            *(undefined1 *)(*piVar5 + 0x43) = 0;
          }
          if ((9 < *(byte *)(param_2 + 2) - 1) && (*(byte *)(param_2 + 2) != 0x14)) {
            iVar16 = *piVar5;
            uVar3 = FUN_0c7a11ac(iVar12,0x16);
            *(undefined1 *)(iVar16 + 0x3c) = uVar3;
          }
          FUN_0c7b31a4(auStack_78,param_2);
          FUN_0c894748(iVar7,auStack_78);
          FUN_0c7ba6c0(auStack_c8,param_2);
          func_0x0c595e30(auStack_78,auStack_c8,0x50);
          FUN_0c894748(iVar7,auStack_78);
          if ((cVar4 != '\x02') && (*(char *)(*piVar5 + 0x3c) != '\0')) {
            FUN_0c7b3e78(auStack_c8,iVar11);
            func_0x0c595e30(auStack_78,auStack_c8,0x50);
            FUN_0c894748(iVar7,auStack_78);
          }
          if (iVar6 == 0) {
            iVar12 = FUN_0c7785ec(iVar11);
            if (iVar12 == 0) {
              FUN_0c7b3f50(auStack_c8,0);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar7,auStack_78);
            }
            iVar12 = *piVar5;
            if (*(char *)(iVar12 + 0x3e) != '\0') {
              iVar12 = FUN_0c7785ec(iVar11);
              if (iVar12 == 0) {
                FUN_0c7b0d44(auStack_c8);
                func_0x0c595e30(auStack_78,auStack_c8,0x50);
                FUN_0c894748(iVar7,auStack_78);
              }
              iVar12 = *piVar5;
            }
            if ((*(char *)(iVar12 + 0x3f) != '\0') && (iVar11 = FUN_0c7785ec(iVar11), iVar11 == 0))
            {
              FUN_0c7b3fc8(auStack_c8);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar7,auStack_78);
            }
          }
          iVar11 = FUN_0c899f14(iVar7);
          if (0 < iVar11) {
            FUN_0c899f3c(iVar7);
          }
          FUN_0c894cf0(iVar7);
          uVar8 = FUN_0c7b7d24();
          uVar9 = FUN_0c895424(iVar7);
          FUN_0c899f04(iVar7,1);
          FUN_0c885c28(uVar9,uVar8);
          FUN_0c885e8c(uVar9,0);
          FUN_0c88626c(uVar9,6);
          FUN_0c886028(uVar9,0);
          FUN_0c886488(uVar9,1);
          func_0x0c597290(uVar9,5,0,0xfffffffc);
          FUN_0c7ae51c(uVar9);
          func_0x0c595e50(iVar7,0xc7bae89,0);
          func_0x0c596cf0(iVar7,0x10);
          FUN_0c897cbc(iVar7,1,0);
          if (iVar6 != 0) {
            (**(code **)(piVar5[1] + 0x16c))(piVar5[1],0xc7bab81,iVar7,0);
          }
          (**(code **)(piVar5[1] + 0x128))(piVar5[1],&UNK_0c7bb989,iVar7,0);
          (**(code **)(piVar5[1] + 300))(piVar5[1],&UNK_0c7bb8d5,iVar7,0);
          (**(code **)(piVar5[1] + 0x140))(piVar5[1],&UNK_0c7bbaed,iVar7,0);
          (**(code **)(piVar5[1] + 0x148))(piVar5[1],0xc7bab51,iVar7,0);
          (**(code **)(piVar5[1] + 0x94))();
          (**(code **)(piVar5[1] + 0x70))();
        }
      }
    }
  }
  return;
code_r0x0c897838:
  piVar5 = *(int **)(iVar16 + 0x34);
  if (piVar5 != (int *)0x0) {
    piVar5[0xc] = iVar16;
    *(int **)(iVar16 + 0x34) = piVar5;
    if (*piVar5 != 0) {
      FUN_0c89015c(piVar5,iVar16);
    }
  }
  iVar6 = iVar6 + 1;
  if (*(int *)(uVar15 + 0x98) <= iVar6) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar16 + 0x34) != 0) && (*(int *)(*(int *)(iVar16 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  iVar11 = *(int *)(uVar15 + 0x98);
  iVar12 = iVar12 + 1;
  iVar6 = iStack_2c;
  if (iVar11 <= iVar12) goto LAB_0c89768a;
  goto LAB_0c897630;
}


