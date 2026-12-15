// FUN_0c8975ec @ 0xc8975ec  (thumb)

void FUN_0c8975ec(uint param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  bool bVar15;
  uint uStack_90;
  undefined *puStack_8c;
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
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    uStack_48 = 0x2ccc2224;
    func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
    return;
  }
  if (*(int *)(param_1 + 0x90) <= param_2) {
    param_2 = *(int *)(param_1 + 0x90) + -1;
  }
  iVar7 = *(int *)(param_1 + 0x98);
  if (param_2 < 0) {
    if (iVar7 < 1) {
LAB_0c897856:
      FUN_0c895f38(param_1,1);
      iVar7 = *(int *)(param_1 + 0x84);
      if ((((iVar7 != -1) && (*(int *)(param_1 + 200) != 0)) && (*(int *)(param_1 + 0x88) != 0)) &&
         ((iVar7 != *(int *)(param_1 + 0xcc) &&
          (iVar14 = *(int *)(*(int *)(param_1 + 0x88) + iVar7 * 4), iVar14 != 0)))) {
        FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar14 + 0x24));
        *(int *)(param_1 + 0xcc) = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0x7c);
      if (iVar7 == 0) {
        return;
      }
      iVar14 = *(int *)(param_1 + 0x84);
      if (iVar14 != -1) {
        cVar11 = *(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar14 * 4) + 0x1c);
        if (cVar11 == '\0') {
          cVar11 = '\x01';
        }
        if (*(int *)(param_1 + 0xc4) != iVar14) {
          FUN_0c88ff14();
          iVar7 = *(int *)(param_1 + 0x7c);
          *(int *)(param_1 + 0xc4) = iVar14;
        }
        FUN_0c885d70(iVar7,iVar14);
        FUN_0c885e08(*(undefined4 *)(param_1 + 0x7c),cVar11);
        uVar5 = *(undefined4 *)(param_1 + 0x7c);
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
  }
  else if (iVar7 != 1) {
    if (0 < iVar7) {
      iVar14 = 0;
      iStack_2c = param_2;
LAB_0c897630:
      iVar7 = func_0x0c596478(param_1);
      if (iVar7 != 0) {
        iVar10 = 0;
        iVar12 = 0;
        do {
          iVar3 = func_0x0c597210(param_1,iVar10);
          if (iVar3 == 0) break;
          iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
          if (iVar4 != 0) {
            if (iVar14 == iVar12) goto code_r0x0c89766e;
            iVar12 = iVar12 + 1;
          }
          iVar10 = iVar10 + 1;
          if (iVar7 == iVar10) break;
        } while( true );
      }
LAB_0c897ca6:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc897caa);
      (*pcVar1)();
    }
LAB_0c89768a:
    uVar9 = *(byte *)(param_1 + 0x95) & 2;
    if ((*(byte *)(param_1 + 0x95) & 2) == 0) {
      if (param_2 == 0) {
        if (0 < iVar7) {
          iVar7 = 0;
          iStack_2c = param_2;
          do {
            iVar14 = func_0x0c596478(param_1);
            if (iVar14 != 0) {
              iVar12 = 0;
              iVar10 = 0;
              do {
                iVar3 = func_0x0c597210(param_1,iVar10);
                if (iVar3 == 0) break;
                iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                if (iVar4 != 0) {
                  if (iVar7 == iVar12) goto LAB_0c8979a2;
                  iVar12 = iVar12 + 1;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 != iVar14);
            }
            iVar3 = 0;
LAB_0c8979a2:
            FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar7 * 4),iVar3);
            iVar7 = iVar7 + 1;
            param_2 = iStack_2c;
          } while (iVar7 < *(int *)(param_1 + 0x98));
        }
      }
      else {
        iVar14 = *(int *)(param_1 + 0x90) + -1;
        if (iVar14 == param_2) {
          iVar14 = iVar7 + -1;
          if (-1 < iVar14) {
            iStack_2c = param_2 << 2;
            iStack_30 = (iVar7 - param_2) + -1;
            iStack_34 = param_2;
            do {
              iVar7 = func_0x0c596478(param_1);
              if (iVar7 != 0) {
                iVar12 = 0;
                iVar10 = 0;
                do {
                  iVar3 = func_0x0c597210(param_1,iVar12);
                  if (iVar3 == 0) break;
                  iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                  if (iVar4 != 0) {
                    if (iVar14 == iVar10) goto LAB_0c897c04;
                    iVar10 = iVar10 + 1;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 != iVar7);
              }
              iVar3 = 0;
LAB_0c897c04:
              iVar7 = iStack_2c;
              FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iStack_2c),iVar3);
              param_2 = iStack_34;
              if (iStack_30 == iVar14) break;
              iVar14 = iVar14 + -1;
              iStack_2c = iVar7 + -4;
            } while (iVar14 != -1);
          }
        }
        else {
          iVar10 = iVar7 / 2;
          if (iVar10 < param_2) {
            if (iVar7 - iVar10 < *(int *)(param_1 + 0x90) - param_2) {
              iVar14 = iVar7;
              iVar12 = param_2;
              iStack_2c = iVar10;
              if (iVar10 < iVar7) {
                do {
                  iStack_34 = iVar14;
                  iStack_38 = iVar10;
                  iStack_3c = iVar12;
                  iVar14 = iStack_2c;
                  if (iStack_2c < 0) {
                    iVar14 = iVar7 + iStack_2c;
                  }
                  iStack_30 = param_2;
                  iVar7 = func_0x0c596478(param_1);
                  if (iVar7 != 0) {
                    iVar12 = 0;
                    iVar10 = 0;
                    do {
                      iVar3 = func_0x0c597210(param_1,iVar12);
                      if (iVar3 == 0) break;
                      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                      if (iVar4 != 0) {
                        if (iVar14 == iVar10) goto LAB_0c897a6e;
                        iVar10 = iVar10 + 1;
                      }
                      iVar12 = iVar12 + 1;
                    } while (iVar7 != iVar12);
                  }
                  iVar3 = 0;
LAB_0c897a6e:
                  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iStack_30 * 4),iVar3);
                  param_2 = iStack_30 + 1;
                  if (*(int *)(param_1 + 0x90) <= param_2) {
                    param_2 = 0;
                  }
                  iVar7 = *(int *)(param_1 + 0x98);
                  iStack_2c = iStack_2c + 1;
                  iVar14 = iStack_34;
                  iVar10 = iStack_38;
                  iVar12 = iStack_3c;
                } while (iStack_2c < iVar7);
              }
              iStack_2c = iVar12 + -1;
              param_2 = iVar12;
              if (1 < iVar14) {
                iVar7 = 0;
                iStack_34 = iVar12;
                iStack_30 = iVar10;
                do {
                  iVar14 = func_0x0c596478(param_1);
                  if (iVar14 != 0) {
                    iVar12 = 0;
                    iVar10 = 0;
                    do {
                      iVar3 = func_0x0c597210(param_1,iVar12);
                      if (iVar3 == 0) break;
                      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                      if (iVar4 != 0) {
                        if (iVar7 == iVar10) goto LAB_0c897af4;
                        iVar10 = iVar10 + 1;
                      }
                      iVar12 = iVar12 + 1;
                    } while (iVar12 != iVar14);
                  }
                  iVar3 = 0;
LAB_0c897af4:
                  iVar14 = iStack_2c;
                  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iStack_2c * 4),iVar3);
                  iStack_2c = iVar14 + -1;
                  if (iStack_2c < 0) {
                    iStack_2c = *(int *)(param_1 + 0x90) + -1;
                  }
                  iVar7 = iVar7 + 1;
                  param_2 = iStack_34;
                } while (iVar7 < iStack_30);
              }
            }
            else {
              iVar10 = iVar7 + -1;
              if (-1 < iVar10) {
                iStack_2c = iVar14 * 4;
                iStack_30 = iVar14 - iVar7;
                iStack_34 = param_2;
                do {
                  iVar7 = func_0x0c596478(param_1);
                  if (iVar7 != 0) {
                    iVar14 = 0;
                    iVar12 = 0;
                    do {
                      iVar3 = func_0x0c597210(param_1,iVar14);
                      if (iVar3 == 0) break;
                      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
                      if (iVar4 != 0) {
                        if (iVar10 == iVar12) goto LAB_0c897c7e;
                        iVar12 = iVar12 + 1;
                      }
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != iVar7);
                  }
                  iVar3 = 0;
LAB_0c897c7e:
                  iVar7 = iStack_2c;
                  FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + iStack_2c),iVar3);
                  param_2 = iStack_34;
                  if (iStack_30 + iVar10 < 0) break;
                  iVar10 = iVar10 + -1;
                  iStack_2c = iVar7 + -4;
                } while (iVar10 != -1);
              }
            }
          }
          else {
            do {
              iStack_2c = param_2;
              param_2 = iStack_2c;
              if (iVar7 <= (int)uVar9) break;
              iVar7 = func_0x0c596478(param_1);
              if (iVar7 != 0) {
                iVar14 = 0;
                uVar8 = 0;
                do {
                  iVar10 = func_0x0c597210(param_1,iVar14);
                  if (iVar10 == 0) break;
                  iVar12 = func_0x0c596168(iVar10,0x2cdfad60);
                  if (iVar12 != 0) {
                    if (uVar9 == uVar8) goto LAB_0c897b92;
                    uVar8 = uVar8 + 1;
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar14 != iVar7);
              }
              iVar10 = 0;
LAB_0c897b92:
              FUN_0c891be0(*(undefined4 *)(*(int *)(param_1 + 0x88) + uVar9 * 4),iVar10);
              iVar7 = *(int *)(param_1 + 0x98);
              uVar9 = uVar9 + 1;
              param_2 = iStack_2c;
            } while ((int)uVar9 < iVar7);
          }
        }
      }
    }
    else {
      iVar14 = iVar7 / 2;
      iVar10 = iVar14;
      iVar12 = param_2;
      if (iVar14 < iVar7) {
        do {
          iStack_34 = iVar10;
          iStack_38 = iVar12;
          iVar10 = iVar14;
          if (iVar14 < 0) {
            iVar10 = iVar14 + iVar7;
          }
          iStack_30 = iVar14;
          iStack_2c = param_2;
          iVar7 = func_0x0c596478(param_1);
          if (iVar7 != 0) {
            iVar14 = 0;
            iVar12 = 0;
            while (iVar3 = func_0x0c597210(param_1,iVar14), iVar3 != 0) {
              iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
              if (iVar4 != 0) {
                if (iVar10 == iVar12) {
                  piVar6 = *(int **)(*(int *)(param_1 + 0x88) + iStack_2c * 4);
                  if (piVar6 != (int *)0x0) {
                    piVar6[0xc] = iVar3;
                    *(int **)(iVar3 + 0x34) = piVar6;
                    if (*piVar6 != 0) {
                      FUN_0c89015c(piVar6,iVar3);
                    }
                  }
                  break;
                }
                iVar12 = iVar12 + 1;
              }
              iVar14 = iVar14 + 1;
              if (iVar7 == iVar14) break;
            }
          }
          iVar7 = *(int *)(param_1 + 0x98);
          param_2 = iStack_2c + 1;
          iVar14 = iStack_30 + 1;
          if (*(int *)(param_1 + 0x90) <= param_2) {
            param_2 = 0;
          }
          iVar10 = iStack_34;
          iVar12 = iStack_38;
        } while (iVar14 < iVar7);
      }
      iVar7 = iVar12;
      if (iVar12 == 0) {
        iVar7 = *(int *)(param_1 + 0x90);
      }
      iVar10 = iVar10 + -1;
      param_2 = iVar12;
      iVar7 = iVar7 + -1;
      if (-1 < iVar10) {
        do {
          iStack_2c = iVar7;
          iStack_30 = iVar12;
          iVar7 = func_0x0c596478(param_1);
          if (iVar7 != 0) {
            iVar14 = 0;
            iVar12 = 0;
            while (iVar3 = func_0x0c597210(param_1,iVar14), iVar3 != 0) {
              iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
              if (iVar4 != 0) {
                if (iVar10 == iVar12) {
                  piVar6 = *(int **)(*(int *)(param_1 + 0x88) + iStack_2c * 4);
                  if (piVar6 != (int *)0x0) {
                    piVar6[0xc] = iVar3;
                    *(int **)(iVar3 + 0x34) = piVar6;
                    if (*piVar6 != 0) {
                      FUN_0c89015c(piVar6,iVar3);
                    }
                  }
                  break;
                }
                iVar12 = iVar12 + 1;
              }
              iVar14 = iVar14 + 1;
              if (iVar7 == iVar14) break;
            }
          }
          iStack_2c = iStack_2c + -1;
          if (iStack_2c < 0) {
            iStack_2c = *(int *)(param_1 + 0x90) + -1;
          }
          bVar15 = iVar10 != 0;
          iVar10 = iVar10 + -1;
          param_2 = iStack_30;
          iVar12 = iStack_30;
          iVar7 = iStack_2c;
        } while (bVar15);
      }
    }
    *(int *)(param_1 + 0x84) = param_2;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x88) + param_2 * 4) + 0x30);
    *(undefined4 *)(param_1 + 0x80) = uVar13;
    uVar5 = func_0x0c595e18(param_1);
    if (*(char *)(param_1 + 0x97) == '\0') {
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(uVar13,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
    else {
      if (*(char *)(param_1 + 0x94) == '\0') {
        bVar2 = *(byte *)(param_1 + 0x95);
        if (((bVar2 & 2) == 0) && ((int)((uint)bVar2 << 0x1f) < 0)) {
          func_0x0c596078(param_1,0xf);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(uVar13,bVar2 & 2);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
          func_0x0c596078(param_1,uVar5);
          goto LAB_0c8978b8;
        }
      }
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(uVar13,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
    }
LAB_0c8978b8:
    FUN_0c895f38(param_1,1);
    iVar14 = *(int *)(param_1 + 0x84);
    iVar7 = iVar14 + 1;
    if ((((iVar7 != 0) && (*(int *)(param_1 + 200) != 0)) &&
        (iVar7 = *(int *)(param_1 + 0x88), iVar7 != 0)) &&
       ((iVar14 != *(int *)(param_1 + 0xcc) && (iVar7 = *(int *)(iVar7 + iVar14 * 4), iVar7 != 0))))
    {
      FUN_0c8ab63c(*(int *)(param_1 + 200),*(undefined2 *)(iVar7 + 0x24));
      *(int *)(param_1 + 0xcc) = iVar14;
    }
    FUN_0c890aac(param_1);
    iVar14 = *(int *)(param_1 + 0x80);
    iStack_28 = iVar7;
    iVar7 = func_0x0c596478();
    if (iVar7 == 0) {
      iVar10 = 0;
    }
    else {
      iVar12 = 0;
      iVar10 = 0;
      do {
        iVar3 = func_0x0c597210(param_1,iVar12);
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar12 = iVar12 + 1;
        if (iVar4 != 0) {
          if (iVar14 == iVar3) break;
          iVar10 = iVar10 + 1;
        }
      } while (iVar7 != iVar12);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x19)) {
      FUN_0c890738(param_1);
    }
    if (*(char *)(param_1 + 0x94) == '\0') {
      iVar7 = func_0x0c596de8(param_1);
      iVar12 = *(int *)(param_1 + 0x84);
      iVar14 = func_0x0c595f78(param_1);
      iVar14 = iVar14 + iVar12 * iVar7;
    }
    else {
      if (*(char *)(param_1 + 0x94) != '\x01') {
        return;
      }
      iVar7 = func_0x0c596fa0(param_1);
      iVar12 = *(int *)(param_1 + 0x84);
      iVar14 = func_0x0c597318(param_1);
      iVar14 = iVar14 + iVar12 * iVar7;
    }
    uVar9 = iVar14 - iVar10 * iVar7;
    if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) {
      if ((int)uVar9 < 0) {
        uVar9 = iVar7 * *(int *)(param_1 + 0x90) + uVar9;
      }
      else {
        uVar8 = iVar7 * (*(int *)(param_1 + 0x90) + -1);
        if (uVar8 < uVar9) {
          uVar9 = uVar9 - (uVar8 + iVar7);
        }
      }
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
      return;
    }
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
  iVar7 = 0;
LAB_0c8977fa:
  iVar14 = func_0x0c596478(param_1);
  if (iVar14 != 0) {
    iVar10 = 0;
    iVar12 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar10);
      if (iVar3 == 0) break;
      iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
      if (iVar4 != 0) {
        if (iVar7 == iVar12) goto code_r0x0c897838;
        iVar12 = iVar12 + 1;
      }
      iVar10 = iVar10 + 1;
      if (iVar14 == iVar10) break;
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
  iVar7 = iVar7 + 1;
  if (*(int *)(param_1 + 0x98) <= iVar7) goto LAB_0c897856;
  goto LAB_0c8977fa;
code_r0x0c89766e:
  if ((*(int *)(iVar3 + 0x34) != 0) && (*(int *)(*(int *)(iVar3 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  iVar7 = *(int *)(param_1 + 0x98);
  iVar14 = iVar14 + 1;
  param_2 = iStack_2c;
  if (iVar7 <= iVar14) goto LAB_0c89768a;
  goto LAB_0c897630;
}


