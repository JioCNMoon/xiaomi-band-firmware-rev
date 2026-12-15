// FUN_0c2c4570 @ 0xc2c4570  (thumb)

undefined4 FUN_0c2c4570(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_60 [16];
  char acStack_50 [48];
  
  if (param_3 < 4) {
    return 0x16;
  }
  param_2 = param_2 + 1;
  uVar3 = FUN_0ca4ea34(param_2,0x2cbe7b38);
  puVar7 = (undefined1 *)(param_2 + uVar3);
  if (param_3 - 2 != uVar3) {
    if (*(char *)(param_2 + uVar3) != '%') {
      return 0x16;
    }
    iVar6 = uVar3 + 1;
    iVar8 = param_2 + iVar6;
    iVar4 = FUN_0ca4eea8(iVar8,0x2ccf4090,2);
    if (((iVar4 == 0) && (acStack_50[0] = *(char *)(iVar8 + 2), acStack_50[0] != '\0')) &&
       (acStack_50[0] != ']')) {
      iVar8 = iVar8 + 2;
    }
    else {
      acStack_50[0] = *(char *)(param_2 + iVar6);
      if (acStack_50[0] == '\0') {
        return 0x16;
      }
      if (acStack_50[0] == ']') {
        return 0x16;
      }
    }
    cVar1 = *(char *)(iVar8 + 1);
    if (cVar1 == '\0') {
      return 0x16;
    }
    if (cVar1 == ']') {
      iVar4 = 1;
    }
    else {
      cVar2 = *(char *)(iVar8 + 2);
      if (cVar2 == '\0') {
        return 0x16;
      }
      acStack_50[1] = cVar1;
      if (cVar2 == ']') {
        iVar4 = 2;
      }
      else {
        cVar1 = *(char *)(iVar8 + 3);
        if (cVar1 == '\0') {
          return 0x16;
        }
        acStack_50[2] = cVar2;
        if (cVar1 == ']') {
          iVar4 = 3;
        }
        else {
          cVar2 = *(char *)(iVar8 + 4);
          if (cVar2 == '\0') {
            return 0x16;
          }
          acStack_50[3] = cVar1;
          if (cVar2 == ']') {
            iVar4 = 4;
          }
          else {
            cVar1 = *(char *)(iVar8 + 5);
            if (cVar1 == '\0') {
              return 0x16;
            }
            acStack_50[4] = cVar2;
            if (cVar1 == ']') {
              iVar4 = 5;
            }
            else {
              cVar2 = *(char *)(iVar8 + 6);
              if (cVar2 == '\0') {
                return 0x16;
              }
              acStack_50[5] = cVar1;
              if (cVar2 == ']') {
                iVar4 = 6;
              }
              else {
                cVar1 = *(char *)(iVar8 + 7);
                if (cVar1 == '\0') {
                  return 0x16;
                }
                acStack_50[6] = cVar2;
                if (cVar1 == ']') {
                  iVar4 = 7;
                }
                else {
                  cVar2 = *(char *)(iVar8 + 8);
                  if (cVar2 == '\0') {
                    return 0x16;
                  }
                  acStack_50[7] = cVar1;
                  if (cVar2 == ']') {
                    iVar4 = 8;
                  }
                  else {
                    cVar1 = *(char *)(iVar8 + 9);
                    if (cVar1 == '\0') {
                      return 0x16;
                    }
                    acStack_50[8] = cVar2;
                    if (cVar1 == ']') {
                      iVar4 = 9;
                    }
                    else {
                      cVar2 = *(char *)(iVar8 + 10);
                      if (cVar2 == '\0') {
                        return 0x16;
                      }
                      acStack_50[9] = cVar1;
                      if (cVar2 == ']') {
                        iVar4 = 10;
                      }
                      else {
                        cVar1 = *(char *)(iVar8 + 0xb);
                        if (cVar1 == '\0') {
                          return 0x16;
                        }
                        acStack_50[10] = cVar2;
                        if (cVar1 == ']') {
                          iVar4 = 0xb;
                        }
                        else {
                          cVar2 = *(char *)(iVar8 + 0xc);
                          if (cVar2 == '\0') {
                            return 0x16;
                          }
                          acStack_50[0xb] = cVar1;
                          if (cVar2 == ']') {
                            iVar4 = 0xc;
                          }
                          else {
                            cVar1 = *(char *)(iVar8 + 0xd);
                            if (cVar1 == '\0') {
                              return 0x16;
                            }
                            acStack_50[0xc] = cVar2;
                            if (cVar1 == ']') {
                              iVar4 = 0xd;
                            }
                            else {
                              cVar2 = *(char *)(iVar8 + 0xe);
                              if (cVar2 == '\0') {
                                return 0x16;
                              }
                              acStack_50[0xd] = cVar1;
                              if (cVar2 == ']') {
                                iVar4 = 0xe;
                              }
                              else {
                                if (*(char *)(iVar8 + 0xf) == '\0') {
                                  return 0x16;
                                }
                                if (*(char *)(iVar8 + 0xf) != ']') {
                                  return 0x16;
                                }
                                iVar4 = 0xf;
                                acStack_50[0xe] = cVar2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    acStack_50[iVar4] = '\0';
    iVar4 = (*pcRam200d300c)(acStack_50);
    *(int *)(param_1 + 0x14) = iVar4;
    if (iVar4 == 0) {
      return 7;
    }
    *(undefined1 *)(param_2 + iVar6) = 0;
  }
  *(undefined1 *)(param_2 + uVar3) = 0;
  iVar4 = FUN_0ca4402c(10,param_2,auStack_60);
  if (iVar4 != 1) {
    return 0x16;
  }
  iVar4 = FUN_0ca43fc0(10,auStack_60,acStack_50,0x2e);
  if ((iVar4 != 0) && (uVar5 = func_0x0c5975d8(acStack_50), uVar5 < uVar3)) {
    func_0x0c596378(param_2,acStack_50);
    iVar4 = func_0x0c5975d8(acStack_50);
    puVar7 = (undefined1 *)(param_2 + iVar4);
    puVar7[1] = 0;
  }
  *puVar7 = 0x5d;
  return 0;
}


