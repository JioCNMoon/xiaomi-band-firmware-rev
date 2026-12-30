// FUN_0c0864b8 @ 0xc0864b8  (thumb)

int FUN_0c0864b8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *apcStack_80 [2];
  uint uStack_78;
  int iStack_68;
  int iStack_64;
  
  iVar1 = func_0x0c434c78(*param_3,0x2c7423f3);
  if (iVar1 == 0) {
    if (1 < param_2) {
      iVar1 = FUN_0c0864b8(param_1,param_2 + -1,param_3 + 1);
      return -(uint)(iVar1 == 0);
    }
    goto LAB_0c0867c0;
  }
  if (*(char *)*param_3 == '-') {
    if (param_2 < 2) goto LAB_0c0867c0;
    iVar1 = func_0x0c434c78((char *)*param_3,0x2c5ea744);
    if (iVar1 == 0) {
      iVar1 = func_0x0c434888(param_3[1]);
      iVar1 = -(uint)(iVar1 == 0);
    }
    else {
      iVar1 = func_0x0c434c78(*param_3,0x2c5ea747);
      if (iVar1 == 0) {
        iVar1 = func_0x0c434888(param_3[1]);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        iVar1 = -iVar1;
      }
      else {
        iVar1 = FUN_0c07c894(param_1,param_3[1]);
        if (iVar1 != 0) {
          iVar3 = maxSize(iVar1,apcStack_80);
          FUN_0c07bbb2(iVar1);
          if (iVar3 == 0) {
            iVar1 = func_0x0c434c78(*param_3,0x2c5ea74a);
            if (iVar1 == 0) {
              iVar1 = (uStack_78 & 0xf000) - 0x6000;
              bVar4 = iVar1 == 0;
            }
            else {
              iVar1 = func_0x0c434c78(*param_3,0x2c5e8d7e);
              if (iVar1 == 0) {
                iVar1 = (uStack_78 & 0xf000) - 0x2000;
                bVar4 = iVar1 == 0;
              }
              else {
                iVar1 = func_0x0c434c78(*param_3,0x2c5e8cfd);
                if (iVar1 == 0) {
                  iVar1 = (uStack_78 & 0xf000) - 0x4000;
                  bVar4 = iVar1 == 0;
                }
                else {
                  iVar1 = func_0x0c434c78(*param_3,0x2c5ea74d);
                  if (iVar1 == 0) goto LAB_0c086518;
                  iVar1 = func_0x0c434c78(*param_3,0x2c5ea750);
                  if (iVar1 != 0) {
                    iVar1 = func_0x0c434c78(*param_3,0x2c5e8005);
                    if (iVar1 == 0) {
                      uStack_78 = uStack_78 & 0x124;
LAB_0c086612:
                      if (uStack_78 == 0) {
                        iVar1 = -1;
                      }
                      else {
                        iVar1 = 0;
                      }
                    }
                    else {
                      iVar1 = func_0x0c434c78(*param_3,0x2c706be7);
                      if (iVar1 == 0) {
                        if (iStack_64 < (int)(uint)(iStack_68 == 0)) {
                          iVar1 = -1;
                        }
                        else {
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar1 = func_0x0c434c78(*param_3,0x2c5ea753);
                        if (iVar1 == 0) {
                          uStack_78 = uStack_78 & 0x92;
                          goto LAB_0c086612;
                        }
                        iVar1 = 1;
                      }
                    }
                    goto LAB_0c086518;
                  }
                  iVar1 = (uStack_78 & 0xf000) - 0x8000;
                  bVar4 = iVar1 == 0;
                }
              }
            }
            if (!bVar4) {
              iVar1 = -1;
            }
            goto LAB_0c086518;
          }
        }
        iVar1 = -1;
      }
    }
LAB_0c086518:
    iVar3 = 2;
  }
  else {
    if (param_2 < 3) goto LAB_0c0867c0;
    iVar1 = func_0x0c434c78(param_3[1],0x2c5ea757);
    if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(param_3[1],0x2c697f1b), iVar1 == 0)) {
      iVar1 = func_0x0c434c78(*param_3,param_3[2]);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      iVar1 = -iVar1;
    }
    else {
      iVar1 = func_0x0c434c78(param_3[1],0x2c5ea756);
      if (iVar1 == 0) {
        iVar1 = func_0x0c434c78(*param_3,param_3[2]);
        iVar1 = -(uint)(iVar1 == 0);
      }
      else {
        iVar3 = FUN_0c065a9c(*param_3,apcStack_80,0);
        if ((((*(char *)*param_3 == '\0') || (*apcStack_80[0] != '\0')) ||
            (iVar2 = FUN_0c065a9c(param_3[2],apcStack_80), *(char *)param_3[2] == '\0')) ||
           (*apcStack_80[0] != '\0')) {
LAB_0c0866b0:
          iVar1 = 1;
        }
        else {
          iVar1 = func_0x0c434c78(param_3[1],0x2c5ea759);
          if (iVar1 == 0) {
            iVar1 = iVar3 - iVar2;
            if (iVar1 != 0) {
              iVar1 = -1;
            }
          }
          else {
            iVar1 = func_0x0c434c78(param_3[1],0x2c5ea75d);
            if (iVar1 == 0) {
              iVar1 = -1;
              if (iVar2 <= iVar3) {
                iVar1 = 0;
              }
            }
            else {
              iVar1 = func_0x0c434c78(param_3[1],0x2c5ea761);
              if (iVar1 == 0) {
                iVar1 = -1;
                if (iVar2 < iVar3) {
                  iVar1 = 0;
                }
              }
              else {
                iVar1 = func_0x0c434c78(param_3[1],0x2c5ea765);
                if (iVar1 == 0) {
                  iVar1 = -1;
                  if (iVar3 <= iVar2) {
                    iVar1 = 0;
                  }
                }
                else {
                  iVar1 = func_0x0c434c78(param_3[1],0x2c5ea769);
                  if (iVar1 == 0) {
                    iVar1 = -1;
                    if (iVar3 < iVar2) {
                      iVar1 = 0;
                    }
                  }
                  else {
                    iVar1 = func_0x0c434c78(param_3[1],0x2c5ea76d);
                    if (iVar1 != 0) goto LAB_0c0866b0;
                    iVar1 = -1;
                    if (iVar3 != iVar2) {
                      iVar1 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar3 = 3;
  }
  if (iVar1 == 1) {
LAB_0c0867c0:
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea3bb,0x2c5eb064);
    return -1;
  }
  if (param_2 <= iVar3) {
    return iVar1;
  }
  iVar2 = func_0x0c434c78(param_3[iVar3],0x2c75a0f9);
  if (iVar2 == 0) {
    if (iVar1 != 0) {
      return -1;
    }
  }
  else {
    iVar2 = func_0x0c434c78(param_3[iVar3],0x2c5ea771);
    if (iVar2 != 0) goto LAB_0c0867c0;
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0c0864b8(param_1,param_2 - (iVar3 + 1),param_3 + iVar3 + 1);
  return iVar1;
}


