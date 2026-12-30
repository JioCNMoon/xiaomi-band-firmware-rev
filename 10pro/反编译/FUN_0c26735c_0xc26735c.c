// FUN_0c26735c @ 0xc26735c  (thumb)

undefined4 FUN_0c26735c(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_60 [16];
  char acStack_50 [48];
  
  if (param_3 < 4) {
    return 0x16;
  }
  param_2 = param_2 + 1;
  uVar3 = FUN_0c130810(param_2,0x2cb4051c);
  puVar7 = (undefined1 *)(param_2 + uVar3);
  if (param_3 - 2 == uVar3) goto LAB_0c2673d2;
  if (*(char *)(param_2 + uVar3) != '%') {
    return 0x16;
  }
  iVar6 = uVar3 + 1;
  iVar5 = param_2 + iVar6;
  if ((*(char *)(param_2 + iVar6) == '2') && (*(char *)(iVar5 + 1) == '5')) {
    acStack_50[0] = *(char *)(iVar5 + 2);
    if ((acStack_50[0] == '\0') || (acStack_50[0] == ']')) {
      acStack_50[0] = '2';
      goto LAB_0c2673f0;
    }
    iVar5 = iVar5 + 2;
  }
  else {
    acStack_50[0] = *(char *)(param_2 + iVar6);
LAB_0c2673f0:
    if (acStack_50[0] == '\0') {
      return 0x16;
    }
    if (acStack_50[0] == ']') {
      return 0x16;
    }
  }
  cVar1 = *(char *)(iVar5 + 1);
  if (cVar1 == '\0') {
    return 0x16;
  }
  if (cVar1 == ']') {
    iVar5 = 1;
  }
  else {
    cVar2 = *(char *)(iVar5 + 2);
    if (cVar2 == '\0') {
      return 0x16;
    }
    acStack_50[1] = cVar1;
    if (cVar2 == ']') {
      iVar5 = 2;
    }
    else {
      cVar1 = *(char *)(iVar5 + 3);
      if (cVar1 == '\0') {
        return 0x16;
      }
      acStack_50[2] = cVar2;
      if (cVar1 == ']') {
        iVar5 = 3;
      }
      else {
        cVar2 = *(char *)(iVar5 + 4);
        if (cVar2 == '\0') {
          return 0x16;
        }
        acStack_50[3] = cVar1;
        if (cVar2 == ']') {
          iVar5 = 4;
        }
        else {
          cVar1 = *(char *)(iVar5 + 5);
          if (cVar1 == '\0') {
            return 0x16;
          }
          acStack_50[4] = cVar2;
          if (cVar1 == ']') {
            iVar5 = 5;
          }
          else {
            cVar2 = *(char *)(iVar5 + 6);
            if (cVar2 == '\0') {
              return 0x16;
            }
            acStack_50[5] = cVar1;
            if (cVar2 == ']') {
              iVar5 = 6;
            }
            else {
              cVar1 = *(char *)(iVar5 + 7);
              if (cVar1 == '\0') {
                return 0x16;
              }
              acStack_50[6] = cVar2;
              if (cVar1 == ']') {
                iVar5 = 7;
              }
              else {
                cVar2 = *(char *)(iVar5 + 8);
                if (cVar2 == '\0') {
                  return 0x16;
                }
                acStack_50[7] = cVar1;
                if (cVar2 == ']') {
                  iVar5 = 8;
                }
                else {
                  cVar1 = *(char *)(iVar5 + 9);
                  if (cVar1 == '\0') {
                    return 0x16;
                  }
                  acStack_50[8] = cVar2;
                  if (cVar1 == ']') {
                    iVar5 = 9;
                  }
                  else {
                    cVar2 = *(char *)(iVar5 + 10);
                    if (cVar2 == '\0') {
                      return 0x16;
                    }
                    acStack_50[9] = cVar1;
                    if (cVar2 == ']') {
                      iVar5 = 10;
                    }
                    else {
                      cVar1 = *(char *)(iVar5 + 0xb);
                      if (cVar1 == '\0') {
                        return 0x16;
                      }
                      acStack_50[10] = cVar2;
                      if (cVar1 == ']') {
                        iVar5 = 0xb;
                      }
                      else {
                        cVar2 = *(char *)(iVar5 + 0xc);
                        if (cVar2 == '\0') {
                          return 0x16;
                        }
                        acStack_50[0xb] = cVar1;
                        if (cVar2 == ']') {
                          iVar5 = 0xc;
                        }
                        else {
                          cVar1 = *(char *)(iVar5 + 0xd);
                          if (cVar1 == '\0') {
                            return 0x16;
                          }
                          acStack_50[0xc] = cVar2;
                          if (cVar1 == ']') {
                            iVar5 = 0xd;
                          }
                          else {
                            cVar2 = *(char *)(iVar5 + 0xe);
                            if (cVar2 == '\0') {
                              return 0x16;
                            }
                            acStack_50[0xd] = cVar1;
                            if (cVar2 == ']') {
                              iVar5 = 0xe;
                            }
                            else {
                              if (*(char *)(iVar5 + 0xf) == '\0') {
                                return 0x16;
                              }
                              if (*(char *)(iVar5 + 0xf) != ']') {
                                return 0x16;
                              }
                              iVar5 = 0xf;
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
  acStack_50[iVar5] = '\0';
  iVar5 = (*pcRam200c9ae4)(acStack_50);
  *(int *)(param_1 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return 7;
  }
  *(undefined1 *)(param_2 + iVar6) = 0;
LAB_0c2673d2:
  *(undefined1 *)(param_2 + uVar3) = 0;
  iVar5 = FUN_0c128aa8(10,param_2,auStack_60);
  if (iVar5 != 1) {
    return 0x16;
  }
  iVar5 = Disposition(10,auStack_60,acStack_50,0x2e);
  if ((iVar5 != 0) && (uVar4 = func_0x0c4c85b0(acStack_50), uVar4 < uVar3)) {
    puVar7 = (undefined1 *)(param_2 + uVar4);
    func_0x0c4c8db0(param_2,acStack_50,uVar4 + 1);
    puVar7[1] = 0;
  }
  *puVar7 = 0x5d;
  return 0;
}


