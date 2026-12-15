// FUN_0c8f976c @ 0xc8f976c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c8f976c(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint auStack_54 [3];
  undefined1 auStack_48 [36];
  
  if (param_3 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd5098,0x2ccd5068,0x2ce0476c);
    uVar12 = 0;
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd50bc,0x2ccd5068,0x2ce0476c,param_1,param_2,param_3);
    if (param_2 == 0) {
      param_2 = param_1;
    }
    bVar6 = *param_3;
    auStack_54[0] = 0;
    auStack_54[1] = 0;
    auStack_54[2] = 0;
    while (uVar12 = (uint)bVar6, uVar12 == 0x2c) {
      param_3 = param_3 + 1;
      bVar6 = *param_3;
    }
    if (uVar12 != 0) {
      do {
        iVar3 = FUN_0ca4edf8(param_3,0x2c);
        if (iVar3 == 0) {
          uVar12 = func_0x0c5975d8(param_3);
        }
        else {
          uVar12 = iVar3 - (int)param_3;
        }
        pbVar7 = param_3 + uVar12;
        do {
          if ((int)(pbVar7 + (-1 - (int)param_3)) < 0) {
LAB_0c8f97f2:
            if (iVar3 == 0) {
              iVar4 = func_0x0c5975d8(param_3);
            }
            else {
              iVar4 = iVar3 - (int)param_3;
            }
            iVar4 = FUN_0c8f9678(auStack_54,auStack_54 + 1,auStack_54 + 2,param_1,param_3,iVar4);
            goto LAB_0c8f9810;
          }
          pbVar7 = pbVar7 + -1;
          if (*pbVar7 == 0x2f) goto LAB_0c8f97f2;
        } while (9 < *pbVar7 - 0x30);
        if (param_4 == 0) {
          pbVar7 = param_3 + (uVar12 - 1);
          do {
            pbVar8 = pbVar7;
            pbVar7 = param_3;
            if (pbVar8 == param_3) goto LAB_0c8f9978;
            pbVar7 = pbVar8 + -1;
          } while (*pbVar8 != 0x2f);
          pbVar7 = pbVar8 + 1;
LAB_0c8f9978:
          func_0x0c596e18(auStack_48,0,0x20);
          iVar4 = 0;
          bVar13 = false;
          uVar9 = (uint)*pbVar7;
LAB_0c8f9990:
          if (uVar9 != 0) {
            do {
              if (uVar12 <= (uint)((int)pbVar7 - (int)param_3)) break;
              if (uVar9 == 0x2e) {
                iVar4 = FUN_0c8f9678(auStack_54,auStack_54 + 1,auStack_54 + 2,param_2,0x2ccd5124,3);
                if (iVar4 < 0) {
                  return auStack_54[0];
                }
                bVar13 = true;
LAB_0c8f9a34:
                pbVar7 = pbVar7 + 1;
              }
              else {
                if (bVar13) {
                  uVar9 = uVar9 - 0x30;
                  func_0x0c596e18(auStack_48,0,0x20);
                  uVar11 = 0;
                  if (-1 < (int)uVar9) {
LAB_0c8f9ab2:
                    if ((int)uVar9 < 0x65) {
                      if (10 < (int)uVar9) {
                        uVar9 = (uVar9 / 10) * 10;
                      }
                    }
                    else {
                      uVar9 = (uVar9 / 100) * 100;
                    }
                    goto LAB_0c8f9aa4;
                  }
LAB_0c8f99bc:
                  FUN_0ca4ef40(3,0,0x2ccd50ec,0x2ccd5068,0x2ce04738,uVar9);
                }
                else {
                  uVar9 = FUN_0ca48520(pbVar7,0,10);
                  uVar11 = 0;
                  if (*pbVar7 == 0x30) {
                    uVar9 = uVar11;
                    if (pbVar7[1] - 0x30 < 10) goto LAB_0c8f9b14;
                    func_0x0c596e18(auStack_48,0,0x20);
                  }
                  else {
                    if (pbVar7[1] - 0x30 < 10) {
LAB_0c8f9b14:
                      pbVar8 = pbVar7 + 1;
                      iVar4 = FUN_0ca48520(pbVar8,0,10);
                      if (iVar4 == 0) {
                        if (pbVar7[1] != 0x30) goto LAB_0c8f9b3a;
                        do {
                          pbVar8 = pbVar8 + 1;
                        } while (*pbVar8 == 0x30);
                        uVar11 = 1;
                        pbVar7 = pbVar8;
                      }
                      else {
                        pbVar1 = pbVar8;
                        if (pbVar7[1] == 0x30) {
                          do {
                            pbVar8 = pbVar1;
                            pbVar1 = pbVar8 + 1;
                          } while (pbVar8[1] == 0x30);
LAB_0c8f9b3a:
                          uVar11 = 1;
                          pbVar7 = pbVar8;
                        }
                        else {
                          uVar11 = 0;
                        }
                      }
                    }
                    func_0x0c596e18(auStack_48,0,0x20);
                    if ((int)uVar9 < 0) goto LAB_0c8f99bc;
                    if ((int)uVar9 < 0x2711) {
                      if ((int)uVar9 < 0x3e9) goto LAB_0c8f9ab2;
                      uVar9 = ((int)uVar9 / 1000) * 1000;
                    }
                    else {
                      uVar9 = ((int)uVar9 / 10000) * 10000;
                    }
                  }
LAB_0c8f9aa4:
                  FUN_0ca46938(auStack_48,0x20,0x2cc8e008,uVar9);
                }
                uVar2 = func_0x0c5975d8(auStack_48);
                iVar4 = FUN_0c8f9678(auStack_54,auStack_54 + 1,auStack_54 + 2,param_2,auStack_48,
                                     uVar2);
                if (iVar4 < 0) {
                  return auStack_54[0];
                }
                if (uVar11 == 0) goto LAB_0c8f9a34;
              }
              uVar9 = (uint)*pbVar7;
              if (uVar9 != 0x2c) goto LAB_0c8f9990;
              do {
                pbVar7 = pbVar7 + 1;
                uVar9 = (uint)*pbVar7;
              } while (uVar9 == 0x2c);
              if (uVar9 == 0) break;
            } while( true );
          }
LAB_0c8f9810:
          if (iVar4 < 0) {
            return auStack_54[0];
          }
        }
        else if (param_4 == 1) {
          pbVar7 = param_3 + (uVar12 - 1);
          do {
            pbVar8 = pbVar7;
            pbVar7 = param_3;
            if (pbVar8 == param_3) goto LAB_0c8f9862;
            pbVar7 = pbVar8 + -1;
          } while (*pbVar8 != 0x2f);
          pbVar7 = pbVar8 + 1;
LAB_0c8f9862:
          func_0x0c596e18(auStack_48,0,0x20);
          iVar4 = 0;
          bVar6 = *pbVar7;
          while ((bVar6 != 0 && ((uint)((int)pbVar7 - (int)param_3) < uVar12))) {
            if (bVar6 == 0x2e) {
              iVar4 = FUN_0c8f9678(auStack_54,auStack_54 + 1,auStack_54 + 2,param_2,0x2ccd0500,5);
              if (iVar4 < 0) {
                return auStack_54[0];
              }
LAB_0c8f9b6a:
              pbVar7 = pbVar7 + 1;
            }
            else {
              iVar4 = FUN_0ca48520(pbVar7,0,10);
              if (*pbVar7 == 0x30) {
                iVar4 = 0;
                pbVar8 = pbVar7 + 1;
                if (pbVar7[1] - 0x30 < 10) goto LAB_0c8f98b2;
LAB_0c8f9ba4:
                func_0x0c596e18(auStack_48,0,0x20);
                bVar13 = false;
LAB_0c8f9906:
                FUN_0ca46938(auStack_48,0x20,0x2cc8e008,iVar4);
              }
              else {
                pbVar8 = pbVar7 + 1;
                if (iVar4 - 0xbU < 9) {
                  pbVar1 = pbVar7 + 2;
                  pbVar10 = pbVar7 + 2;
                  pbVar7 = pbVar8;
                  pbVar8 = pbVar10;
                  if (9 < *pbVar1 - 0x30) goto LAB_0c8f9ba4;
LAB_0c8f98b2:
                  iVar5 = FUN_0ca48520(pbVar8,0,10);
                  if (iVar5 == 0) {
                    bVar6 = *pbVar8;
                    pbVar7 = pbVar8;
                    while (bVar6 == 0x30) {
                      pbVar7 = pbVar7 + 1;
                      bVar6 = *pbVar7;
                    }
                  }
                  else {
                    if (pbVar7[1] != 0x30) goto LAB_0c8f98d0;
                    bVar6 = *pbVar8;
                    pbVar7 = pbVar8;
                    while (bVar6 == 0x30) {
                      pbVar7 = pbVar7 + 1;
                      bVar6 = *pbVar7;
                    }
                  }
                  bVar13 = true;
                }
                else {
                  if (pbVar7[1] - 0x30 < 10) goto LAB_0c8f98b2;
LAB_0c8f98d0:
                  bVar13 = false;
                }
                func_0x0c596e18(auStack_48,0,0x20);
                if (-1 < iVar4) {
                  if (iVar4 < 0x2711) {
                    if (iVar4 < 0x3e9) {
                      if (iVar4 < 0x65) {
                        if (0x14 < iVar4) {
                          iVar4 = (iVar4 / 10) * 10;
                        }
                      }
                      else {
                        iVar4 = (iVar4 / 100) * 100;
                      }
                    }
                    else {
                      iVar4 = (iVar4 / 1000) * 1000;
                    }
                  }
                  else {
                    iVar4 = (iVar4 / 10000) * 10000;
                  }
                  goto LAB_0c8f9906;
                }
                FUN_0ca4ef40(3,0,0x2ccd50ec,0x2ccd5068,0x2ce04720,iVar4);
              }
              uVar2 = func_0x0c5975d8(auStack_48);
              iVar4 = FUN_0c8f9678(auStack_54,auStack_54 + 1,auStack_54 + 2,param_2,auStack_48,uVar2
                                  );
              if (iVar4 < 0) {
                return auStack_54[0];
              }
              if (!bVar13) goto LAB_0c8f9b6a;
            }
            bVar6 = *pbVar7;
            while (bVar6 == 0x2c) {
              pbVar7 = pbVar7 + 1;
              bVar6 = *pbVar7;
            }
          }
          goto LAB_0c8f9810;
        }
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2ccd510c,0x2ccd5068,0x2ce0474c);
          return auStack_54[0];
        }
        param_3 = (byte *)(iVar3 + 1);
        bVar6 = *(byte *)(iVar3 + 1);
        while (bVar6 == 0x2c) {
          param_3 = param_3 + 1;
          bVar6 = *param_3;
        }
        uVar12 = auStack_54[0];
      } while (bVar6 != 0);
    }
  }
  return uVar12;
}


