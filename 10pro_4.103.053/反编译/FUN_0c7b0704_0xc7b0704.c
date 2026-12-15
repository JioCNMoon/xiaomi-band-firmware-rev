// FUN_0c7b0704 @ 0xc7b0704  (thumb)

undefined4 * FUN_0c7b0704(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  bool bVar20;
  longlong lVar21;
  undefined1 auStack_c8 [56];
  undefined4 *puStack_90;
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
  
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      pcVar18 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      puVar5 = (undefined4 *)func_0x0c5971d0(pcVar18);
      puVar6 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x1;
        *puVar5 = 0xc7b007d;
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
      }
      return puVar6;
    }
    return param_1;
  }
  uVar7 = (**(code **)(iRam200eade4 + 0x20))();
  piVar13 = (int *)param_1[0x11];
  piVar8 = (int *)FUN_0c7b0cb0();
  if (piVar8 == (int *)0x0) {
    puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde56d4);
  }
  else {
    if (*piVar8 == 0) {
      puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde56d4);
      return puVar6;
    }
    iVar9 = FUN_0c76e3d8();
    if (*(int *)(*piVar8 + 8) != 0) {
      FUN_0ca4ef40(6,0,0x2cc9c480,0x2cc93848,0x2cde56d4);
      puVar6 = *(undefined4 **)(*piVar8 + 8);
      iVar9 = FUN_0c895cec(puVar6);
      if (-1 < (int)((uint)*(byte *)((int)puVar6 + 0xad) << 0x1f)) {
        uStack_48 = 0x2ccc2224;
        puVar6 = (undefined4 *)func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
        return puVar6;
      }
      if ((int)puVar6[0x24] <= iVar9) {
        iVar9 = puVar6[0x24] + -1;
      }
      iVar14 = puVar6[0x26];
      if (iVar9 < 0) {
        if (iVar14 < 1) {
LAB_0c897856:
          FUN_0c895f38(puVar6,1);
          iVar9 = puVar6[0x21];
          if ((((iVar9 != -1) && (puVar6[0x32] != 0)) && (puVar6[0x22] != 0)) &&
             ((iVar9 != puVar6[0x33] && (iVar14 = *(int *)(puVar6[0x22] + iVar9 * 4), iVar14 != 0)))
             ) {
            FUN_0c8ab63c(puVar6[0x32],*(undefined2 *)(iVar14 + 0x24));
            puVar6[0x33] = iVar9;
          }
          iVar9 = puVar6[0x1f];
          if (iVar9 != 0) {
            iVar14 = puVar6[0x21];
            if (iVar14 != -1) {
              cVar4 = *(char *)(*(int *)(puVar6[0x22] + iVar14 * 4) + 0x1c);
              if (cVar4 == '\0') {
                cVar4 = '\x01';
              }
              if (puVar6[0x31] != iVar14) {
                FUN_0c88ff14();
                iVar9 = puVar6[0x1f];
                puVar6[0x31] = iVar14;
              }
              FUN_0c885d70(iVar9,iVar14);
              FUN_0c885e08(puVar6[0x1f],cVar4);
              uVar7 = puVar6[0x1f];
              iVar9 = func_0x0c597298(uVar7);
              if (iVar9 != 0) {
                iVar9 = func_0x0c596478();
                puVar6 = (undefined4 *)(*(code *)0x1c02fabd)(uVar7,iVar9 + -1);
                return puVar6;
              }
              puVar6 = (undefined4 *)func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
            }
            return puVar6;
          }
          return puVar6;
        }
      }
      else if (iVar14 != 1) {
        if (0 < iVar14) {
          iVar15 = 0;
          iStack_2c = iVar9;
LAB_0c897630:
          iVar9 = func_0x0c596478(puVar6);
          if (iVar9 != 0) {
            iVar14 = 0;
            iVar10 = 0;
            do {
              iVar19 = func_0x0c597210(puVar6,iVar14);
              if (iVar19 == 0) break;
              iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
              if (iVar12 != 0) {
                if (iVar15 == iVar10) goto code_r0x0c89766e;
                iVar10 = iVar10 + 1;
              }
              iVar14 = iVar14 + 1;
              if (iVar9 == iVar14) break;
            } while( true );
          }
LAB_0c897ca6:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc897caa);
          (*pcVar1)();
        }
LAB_0c89768a:
        uVar17 = *(byte *)((int)puVar6 + 0x95) & 2;
        if ((*(byte *)((int)puVar6 + 0x95) & 2) == 0) {
          if (iVar9 == 0) {
            if (0 < iVar14) {
              iVar14 = 0;
              iStack_2c = iVar9;
              do {
                iVar9 = func_0x0c596478(puVar6);
                if (iVar9 != 0) {
                  iVar10 = 0;
                  iVar15 = 0;
                  do {
                    iVar19 = func_0x0c597210(puVar6,iVar15);
                    if (iVar19 == 0) break;
                    iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                    if (iVar12 != 0) {
                      if (iVar14 == iVar10) goto LAB_0c8979a2;
                      iVar10 = iVar10 + 1;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 != iVar9);
                }
                iVar19 = 0;
LAB_0c8979a2:
                FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + iVar14 * 4),iVar19);
                iVar14 = iVar14 + 1;
                iVar9 = iStack_2c;
              } while (iVar14 < (int)puVar6[0x26]);
            }
          }
          else {
            iVar15 = puVar6[0x24] + -1;
            if (iVar15 == iVar9) {
              iVar15 = iVar14 + -1;
              if (-1 < iVar15) {
                iStack_2c = iVar9 << 2;
                iStack_30 = (iVar14 - iVar9) + -1;
                iStack_34 = iVar9;
                do {
                  iVar9 = func_0x0c596478(puVar6);
                  if (iVar9 != 0) {
                    iVar10 = 0;
                    iVar14 = 0;
                    do {
                      iVar19 = func_0x0c597210(puVar6,iVar10);
                      if (iVar19 == 0) break;
                      iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                      if (iVar12 != 0) {
                        if (iVar15 == iVar14) goto LAB_0c897c04;
                        iVar14 = iVar14 + 1;
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar10 != iVar9);
                  }
                  iVar19 = 0;
LAB_0c897c04:
                  iVar14 = iStack_2c;
                  FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + iStack_2c),iVar19);
                  iVar9 = iStack_34;
                  if (iStack_30 == iVar15) break;
                  iVar15 = iVar15 + -1;
                  iStack_2c = iVar14 + -4;
                } while (iVar15 != -1);
              }
            }
            else {
              iVar10 = iVar14 / 2;
              if (iVar10 < iVar9) {
                if (iVar14 - iVar10 < puVar6[0x24] - iVar9) {
                  iVar15 = iVar14;
                  iVar19 = iVar9;
                  iStack_2c = iVar10;
                  if (iVar10 < iVar14) {
                    do {
                      iStack_34 = iVar15;
                      iStack_38 = iVar10;
                      iStack_3c = iVar19;
                      iVar15 = iStack_2c;
                      if (iStack_2c < 0) {
                        iVar15 = iVar14 + iStack_2c;
                      }
                      iStack_30 = iVar9;
                      iVar9 = func_0x0c596478(puVar6);
                      if (iVar9 != 0) {
                        iVar10 = 0;
                        iVar14 = 0;
                        do {
                          iVar19 = func_0x0c597210(puVar6,iVar10);
                          if (iVar19 == 0) break;
                          iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                          if (iVar12 != 0) {
                            if (iVar15 == iVar14) goto LAB_0c897a6e;
                            iVar14 = iVar14 + 1;
                          }
                          iVar10 = iVar10 + 1;
                        } while (iVar9 != iVar10);
                      }
                      iVar19 = 0;
LAB_0c897a6e:
                      FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + iStack_30 * 4),iVar19);
                      iVar9 = iStack_30 + 1;
                      if ((int)puVar6[0x24] <= iVar9) {
                        iVar9 = 0;
                      }
                      iVar14 = puVar6[0x26];
                      iStack_2c = iStack_2c + 1;
                      iVar15 = iStack_34;
                      iVar10 = iStack_38;
                      iVar19 = iStack_3c;
                    } while (iStack_2c < iVar14);
                  }
                  iStack_2c = iVar19 + -1;
                  iVar9 = iVar19;
                  if (1 < iVar15) {
                    iVar14 = 0;
                    iStack_34 = iVar19;
                    iStack_30 = iVar10;
                    do {
                      iVar9 = func_0x0c596478(puVar6);
                      if (iVar9 != 0) {
                        iVar10 = 0;
                        iVar15 = 0;
                        do {
                          iVar19 = func_0x0c597210(puVar6,iVar10);
                          if (iVar19 == 0) break;
                          iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                          if (iVar12 != 0) {
                            if (iVar14 == iVar15) goto LAB_0c897af4;
                            iVar15 = iVar15 + 1;
                          }
                          iVar10 = iVar10 + 1;
                        } while (iVar10 != iVar9);
                      }
                      iVar19 = 0;
LAB_0c897af4:
                      iVar9 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + iStack_2c * 4),iVar19);
                      iStack_2c = iVar9 + -1;
                      if (iStack_2c < 0) {
                        iStack_2c = puVar6[0x24] + -1;
                      }
                      iVar14 = iVar14 + 1;
                      iVar9 = iStack_34;
                    } while (iVar14 < iStack_30);
                  }
                }
                else {
                  iVar10 = iVar14 + -1;
                  if (-1 < iVar10) {
                    iStack_2c = iVar15 * 4;
                    iStack_30 = iVar15 - iVar14;
                    iStack_34 = iVar9;
                    do {
                      iVar9 = func_0x0c596478(puVar6);
                      if (iVar9 != 0) {
                        iVar14 = 0;
                        iVar15 = 0;
                        do {
                          iVar19 = func_0x0c597210(puVar6,iVar14);
                          if (iVar19 == 0) break;
                          iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                          if (iVar12 != 0) {
                            if (iVar10 == iVar15) goto LAB_0c897c7e;
                            iVar15 = iVar15 + 1;
                          }
                          iVar14 = iVar14 + 1;
                        } while (iVar14 != iVar9);
                      }
                      iVar19 = 0;
LAB_0c897c7e:
                      iVar14 = iStack_2c;
                      FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + iStack_2c),iVar19);
                      iVar9 = iStack_34;
                      if (iStack_30 + iVar10 < 0) break;
                      iVar10 = iVar10 + -1;
                      iStack_2c = iVar14 + -4;
                    } while (iVar10 != -1);
                  }
                }
              }
              else {
                do {
                  iStack_2c = iVar9;
                  iVar9 = iStack_2c;
                  if (iVar14 <= (int)uVar17) break;
                  iVar9 = func_0x0c596478(puVar6);
                  if (iVar9 != 0) {
                    iVar14 = 0;
                    uVar16 = 0;
                    do {
                      iVar15 = func_0x0c597210(puVar6,iVar14);
                      if (iVar15 == 0) break;
                      iVar10 = func_0x0c596168(iVar15,0x2cdfad60);
                      if (iVar10 != 0) {
                        if (uVar17 == uVar16) goto LAB_0c897b92;
                        uVar16 = uVar16 + 1;
                      }
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != iVar9);
                  }
                  iVar15 = 0;
LAB_0c897b92:
                  FUN_0c891be0(*(undefined4 *)(puVar6[0x22] + uVar17 * 4),iVar15);
                  iVar14 = puVar6[0x26];
                  uVar17 = uVar17 + 1;
                  iVar9 = iStack_2c;
                } while ((int)uVar17 < iVar14);
              }
            }
          }
        }
        else {
          iVar15 = iVar14 / 2;
          iVar10 = iVar15;
          iVar19 = iVar9;
          if (iVar15 < iVar14) {
            do {
              iStack_34 = iVar10;
              iStack_38 = iVar19;
              iVar10 = iVar15;
              if (iVar15 < 0) {
                iVar10 = iVar15 + iVar14;
              }
              iStack_30 = iVar15;
              iStack_2c = iVar9;
              iVar9 = func_0x0c596478(puVar6);
              if (iVar9 != 0) {
                iVar14 = 0;
                iVar15 = 0;
                while (iVar19 = func_0x0c597210(puVar6,iVar14), iVar19 != 0) {
                  iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                  if (iVar12 != 0) {
                    if (iVar10 == iVar15) {
                      piVar8 = *(int **)(puVar6[0x22] + iStack_2c * 4);
                      if (piVar8 != (int *)0x0) {
                        piVar8[0xc] = iVar19;
                        *(int **)(iVar19 + 0x34) = piVar8;
                        if (*piVar8 != 0) {
                          FUN_0c89015c(piVar8,iVar19);
                        }
                      }
                      break;
                    }
                    iVar15 = iVar15 + 1;
                  }
                  iVar14 = iVar14 + 1;
                  if (iVar9 == iVar14) break;
                }
              }
              iVar14 = puVar6[0x26];
              iVar9 = iStack_2c + 1;
              iVar15 = iStack_30 + 1;
              if ((int)puVar6[0x24] <= iVar9) {
                iVar9 = 0;
              }
              iVar10 = iStack_34;
              iVar19 = iStack_38;
            } while (iVar15 < iVar14);
          }
          iVar14 = iVar19;
          if (iVar19 == 0) {
            iVar14 = puVar6[0x24];
          }
          iVar10 = iVar10 + -1;
          iVar9 = iVar19;
          iVar14 = iVar14 + -1;
          if (-1 < iVar10) {
            do {
              iStack_2c = iVar14;
              iStack_30 = iVar19;
              iVar9 = func_0x0c596478(puVar6);
              if (iVar9 != 0) {
                iVar14 = 0;
                iVar15 = 0;
                while (iVar19 = func_0x0c597210(puVar6,iVar14), iVar19 != 0) {
                  iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
                  if (iVar12 != 0) {
                    if (iVar10 == iVar15) {
                      piVar8 = *(int **)(puVar6[0x22] + iStack_2c * 4);
                      if (piVar8 != (int *)0x0) {
                        piVar8[0xc] = iVar19;
                        *(int **)(iVar19 + 0x34) = piVar8;
                        if (*piVar8 != 0) {
                          FUN_0c89015c(piVar8,iVar19);
                        }
                      }
                      break;
                    }
                    iVar15 = iVar15 + 1;
                  }
                  iVar14 = iVar14 + 1;
                  if (iVar9 == iVar14) break;
                }
              }
              iStack_2c = iStack_2c + -1;
              if (iStack_2c < 0) {
                iStack_2c = puVar6[0x24] + -1;
              }
              bVar20 = iVar10 != 0;
              iVar10 = iVar10 + -1;
              iVar9 = iStack_30;
              iVar19 = iStack_30;
              iVar14 = iStack_2c;
            } while (bVar20);
          }
        }
        puVar6[0x21] = iVar9;
        uVar11 = *(undefined4 *)(*(int *)(puVar6[0x22] + iVar9 * 4) + 0x30);
        puVar6[0x20] = uVar11;
        uVar7 = func_0x0c595e18(puVar6);
        if (*(char *)((int)puVar6 + 0x97) == '\0') {
          *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) | 8;
          func_0x0c5960e0(uVar11,0);
          *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) & 0xf7;
        }
        else {
          if (*(char *)(puVar6 + 0x25) == '\0') {
            bVar2 = *(byte *)((int)puVar6 + 0x95);
            if (((bVar2 & 2) == 0) && ((int)((uint)bVar2 << 0x1f) < 0)) {
              func_0x0c596078(puVar6,0xf);
              *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) | 8;
              func_0x0c5960e0(uVar11,bVar2 & 2);
              *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) & 0xf7;
              func_0x0c596078(puVar6,uVar7);
              goto LAB_0c8978b8;
            }
          }
          *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) | 8;
          func_0x0c5960e0(uVar11,0);
          *(byte *)((int)puVar6 + 0xad) = *(byte *)((int)puVar6 + 0xad) & 0xf7;
        }
LAB_0c8978b8:
        FUN_0c895f38(puVar6,1);
        iVar14 = puVar6[0x21];
        iVar9 = iVar14 + 1;
        if ((((iVar9 != 0) && (puVar6[0x32] != 0)) && (iVar9 = puVar6[0x22], iVar9 != 0)) &&
           ((iVar14 != puVar6[0x33] && (iVar9 = *(int *)(iVar9 + iVar14 * 4), iVar9 != 0)))) {
          FUN_0c8ab63c(puVar6[0x32],*(undefined2 *)(iVar9 + 0x24));
          puVar6[0x33] = iVar14;
        }
        FUN_0c890aac(puVar6);
        iVar14 = puVar6[0x20];
        iStack_28 = iVar9;
        iVar9 = func_0x0c596478();
        if (iVar9 == 0) {
          puVar5 = (undefined4 *)0x0;
          iVar15 = 0;
        }
        else {
          iVar10 = 0;
          iVar15 = 0;
          do {
            iVar19 = func_0x0c597210(puVar6,iVar10);
            puVar5 = (undefined4 *)func_0x0c596168(iVar19,0x2cdfad60);
            iVar10 = iVar10 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              if (iVar14 == iVar19) break;
              iVar15 = iVar15 + 1;
            }
          } while (iVar9 != iVar10);
        }
        if (-1 < (int)((uint)*(byte *)((int)puVar6 + 0xad) << 0x19)) {
          puVar5 = (undefined4 *)FUN_0c890738(puVar6);
        }
        if (*(char *)(puVar6 + 0x25) == '\0') {
          iVar9 = func_0x0c596de8(puVar6);
          iVar10 = puVar6[0x21];
          iVar14 = func_0x0c595f78(puVar6);
          iVar14 = iVar14 + iVar10 * iVar9;
        }
        else {
          if (*(char *)(puVar6 + 0x25) != '\x01') {
            return puVar5;
          }
          iVar9 = func_0x0c596fa0(puVar6);
          iVar10 = puVar6[0x21];
          iVar14 = func_0x0c597318(puVar6);
          iVar14 = iVar14 + iVar10 * iVar9;
        }
        uVar17 = iVar14 - iVar15 * iVar9;
        if ((int)((uint)*(byte *)((int)puVar6 + 0x95) << 0x1e) < 0) {
          if ((int)uVar17 < 0) {
            uVar17 = iVar9 * puVar6[0x24] + uVar17;
          }
          else {
            uVar16 = iVar9 * (puVar6[0x24] + -1);
            if (uVar16 < uVar17) {
              uVar17 = uVar17 - (uVar16 + iVar9);
            }
          }
        }
        if (-1 < (int)((uint)*(byte *)(puVar6 + 0x16) << 0x1f)) {
          return puVar6;
        }
        puVar6[0x13] = uVar17;
        if (*(char *)(puVar6 + 0xf) == '\x02') {
          *(byte *)(puVar6 + 0x12) = *(byte *)(puVar6 + 0x12) | 1;
          func_0x0c5966b0(puVar6,&UNK_0c89d7ad);
          puStack_90 = (undefined4 *)func_0x0c596100(puVar6,0x20000,0x4d);
          uVar17 = (uint)puStack_90 & 0xff;
          func_0x0c595d30(&puStack_90);
          fStack_68 = (float)uVar17;
          uStack_5c = 100;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x437f0000;
          puStack_8c = &UNK_0c89d7ad;
          uStack_70 = 0x1c05e5c1;
          puStack_90 = puVar6;
          func_0x0c597680(&puStack_90);
          if (puVar6[0x11] != 0) {
            func_0x0c596470();
            func_0x0c596148(puVar6[0x11]);
          }
        }
        puVar6 = (undefined4 *)(*(code *)0x1c02b969)(puVar6);
        return puVar6;
      }
      iVar9 = 0;
LAB_0c8977fa:
      iVar14 = func_0x0c596478(puVar6);
      if (iVar14 != 0) {
        iVar15 = 0;
        iVar10 = 0;
        do {
          iVar19 = func_0x0c597210(puVar6,iVar15);
          if (iVar19 == 0) break;
          iVar12 = func_0x0c596168(iVar19,0x2cdfad60);
          if (iVar12 != 0) {
            if (iVar9 == iVar10) goto code_r0x0c897838;
            iVar10 = iVar10 + 1;
          }
          iVar15 = iVar15 + 1;
          if (iVar14 == iVar15) break;
        } while( true );
      }
      goto LAB_0c897ca6;
    }
    (**(code **)(piVar8[1] + 0x98))(piVar8[1],0);
    (**(code **)(piVar8[1] + 0x1ec))(piVar8[1],&UNK_0c7bae29,uVar7,0);
    (**(code **)(piVar8[1] + 0x1f0))(piVar8[1],&UNK_0c7badc9,uVar7,0);
    (**(code **)(piVar8[1] + 0x200))(piVar8[1],&UNK_0c7bad81,uVar7,0);
    *(undefined4 *)(*piVar8 + 0x34) = 0;
    if (piVar13 == (int *)0x0) {
      puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc97cbc,0x2cc93848,0x2cde56d4);
    }
    else {
      (**(code **)(piVar8[1] + 0xc))(piVar8[1],piVar13);
      iVar15 = piVar13[0xd];
      iVar14 = *piVar13;
      if (iVar15 == 0) {
        puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc9c4a4,0x2cc93848,0x2cde56d4);
      }
      else {
        func_0x0c596f60(uVar7,0,0);
        *(undefined4 *)(*piVar8 + 4) = uVar7;
        *(undefined4 **)*piVar8 = param_1;
        *(undefined1 *)(*piVar8 + 0x41) = 1;
        iVar10 = FUN_0c89472c(uVar7);
        *(int *)(*piVar8 + 8) = iVar10;
        if (iVar10 == 0) {
          puVar6 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc9c4c0,0x2cc93848,0x2cde56d4);
        }
        else {
          FUN_0c895e30(iVar10,0);
          FUN_0c895e70(iVar10,1);
          func_0x0c597290(iVar10,1,0);
          iVar19 = *piVar8;
          uVar3 = FUN_0c7a11ac(iVar15,0x15);
          *(undefined1 *)(iVar19 + 0x40) = uVar3;
          iVar19 = *piVar8;
          uVar3 = FUN_0c7a11ac(iVar15,0x1b);
          *(undefined1 *)(iVar19 + 0x43) = uVar3;
          cVar4 = FUN_0c76ba24(1);
          if (cVar4 == '\x02') {
            *(undefined1 *)(*piVar8 + 0x43) = 0;
          }
          if ((*(byte *)(piVar13 + 2) - 1 < 10) || (*(byte *)(piVar13 + 2) == 0x14)) {
            *(undefined1 *)(*piVar8 + 0x43) = 0;
          }
          lVar21 = FUN_0c76ba24(0xd);
          if (lVar21 != 0) {
            *(undefined1 *)(*piVar8 + 0x43) = 0;
          }
          if ((iVar14 == 0x32b) || (iVar14 == 0x32c)) {
            *(undefined1 *)(*piVar8 + 0x43) = 0;
          }
          if ((9 < *(byte *)(piVar13 + 2) - 1) && (*(byte *)(piVar13 + 2) != 0x14)) {
            iVar19 = *piVar8;
            uVar3 = FUN_0c7a11ac(iVar15,0x16);
            *(undefined1 *)(iVar19 + 0x3c) = uVar3;
          }
          FUN_0c7b31a4(auStack_78,piVar13);
          FUN_0c894748(iVar10,auStack_78);
          FUN_0c7ba6c0(auStack_c8,piVar13);
          func_0x0c595e30(auStack_78,auStack_c8,0x50);
          FUN_0c894748(iVar10,auStack_78);
          if ((cVar4 != '\x02') && (*(char *)(*piVar8 + 0x3c) != '\0')) {
            FUN_0c7b3e78(auStack_c8,iVar14);
            func_0x0c595e30(auStack_78,auStack_c8,0x50);
            FUN_0c894748(iVar10,auStack_78);
          }
          if (iVar9 == 0) {
            iVar15 = FUN_0c7785ec(iVar14);
            if (iVar15 == 0) {
              FUN_0c7b3f50(auStack_c8,0);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar10,auStack_78);
            }
            iVar15 = *piVar8;
            if (*(char *)(iVar15 + 0x3e) != '\0') {
              iVar15 = FUN_0c7785ec(iVar14);
              if (iVar15 == 0) {
                FUN_0c7b0d44(auStack_c8);
                func_0x0c595e30(auStack_78,auStack_c8,0x50);
                FUN_0c894748(iVar10,auStack_78);
              }
              iVar15 = *piVar8;
            }
            if ((*(char *)(iVar15 + 0x3f) != '\0') && (iVar14 = FUN_0c7785ec(iVar14), iVar14 == 0))
            {
              FUN_0c7b3fc8(auStack_c8);
              func_0x0c595e30(auStack_78,auStack_c8,0x50);
              FUN_0c894748(iVar10,auStack_78);
            }
          }
          iVar14 = FUN_0c899f14(iVar10);
          if (0 < iVar14) {
            FUN_0c899f3c(iVar10);
          }
          FUN_0c894cf0(iVar10);
          uVar7 = FUN_0c7b7d24();
          uVar11 = FUN_0c895424(iVar10);
          FUN_0c899f04(iVar10,1);
          FUN_0c885c28(uVar11,uVar7);
          FUN_0c885e8c(uVar11,0);
          FUN_0c88626c(uVar11,6);
          FUN_0c886028(uVar11,0);
          FUN_0c886488(uVar11,1);
          func_0x0c597290(uVar11,5,0,0xfffffffc);
          FUN_0c7ae51c(uVar11);
          func_0x0c595e50(iVar10,&UNK_0c7bae89,0);
          func_0x0c596cf0(iVar10,0x10);
          FUN_0c897cbc(iVar10,1,0);
          if (iVar9 != 0) {
            (**(code **)(piVar8[1] + 0x16c))(piVar8[1],&UNK_0c7bab81,iVar10,0);
          }
          (**(code **)(piVar8[1] + 0x128))(piVar8[1],&UNK_0c7bb989,iVar10,0);
          (**(code **)(piVar8[1] + 300))(piVar8[1],&UNK_0c7bb8d5,iVar10,0);
          (**(code **)(piVar8[1] + 0x140))(piVar8[1],&UNK_0c7bbaed,iVar10,0);
          (**(code **)(piVar8[1] + 0x148))(piVar8[1],&UNK_0c7bab51,iVar10,0);
          (**(code **)(piVar8[1] + 0x94))();
          puVar6 = (undefined4 *)(**(code **)(piVar8[1] + 0x70))();
        }
      }
    }
  }
  return puVar6;
code_r0x0c897838:
  piVar8 = *(int **)(iVar19 + 0x34);
  if (piVar8 != (int *)0x0) {
    piVar8[0xc] = iVar19;
    *(int **)(iVar19 + 0x34) = piVar8;
    if (*piVar8 != 0) {
      FUN_0c89015c(piVar8,iVar19);
    }
  }
  iVar9 = iVar9 + 1;
  if ((int)puVar6[0x26] <= iVar9) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar19 + 0x34) != 0) && (*(int *)(*(int *)(iVar19 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  iVar14 = puVar6[0x26];
  iVar15 = iVar15 + 1;
  iVar9 = iStack_2c;
  if (iVar14 <= iVar15) goto LAB_0c89768a;
  goto LAB_0c897630;
}


