// FUN_0c1f1fac @ 0xc1f1fac  (thumb)

void FUN_0c1f1fac(char *param_1,uint param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  
  cVar6 = *param_1;
  if (cVar6 == '\x01') {
    cVar6 = param_1[2];
    if (cVar6 == '\f') {
      cVar4 = param_1[1];
      if (cVar4 == '\x1c') {
        FUN_0ca42cbc(0x2cbd2f74,param_1,param_2);
      }
      else if (cVar4 == '\x1a') {
        FUN_0ca42cbc(0x2cbd2f94,param_1,param_2);
      }
      else if (cVar4 == 'G') {
        FUN_0ca42cbc(0x2cbd2fac,param_1,param_2);
      }
      else {
        if (cVar4 == '\x7f') {
          return;
        }
        if (cVar4 == '6') {
          return;
        }
        if (cVar4 == -0x7a) {
          return;
        }
        if (cVar4 == '>') {
          return;
        }
        if (cVar4 == '<') {
          return;
        }
LAB_0c1f1b6a:
        if (cVar4 == '=') {
          if (cVar6 != ' ') {
            return;
          }
          FUN_0ca42cbc(0x2cbd3050,param_1,param_2);
        }
        else if (cVar4 == '9') {
          if (cVar6 != ' ') {
            return;
          }
          FUN_0ca42cbc(0x2cbd3064,param_1,param_2);
        }
        else {
          if (cVar4 != 'A') {
            return;
          }
          if (cVar6 != ' ') {
            return;
          }
          FUN_0ca42cbc(0x2cbd3080,param_1,param_2);
        }
      }
    }
    else {
      if (cVar6 != ' ') {
        return;
      }
      cVar4 = param_1[1];
      if (cVar4 == '\x1c') {
        return;
      }
      if (cVar4 == '\x1a') {
        return;
      }
      if (cVar4 == 'G') {
        return;
      }
      if (cVar4 == '\x7f') {
        FUN_0ca42cbc(0x2cbd2fc8,param_1,param_2);
      }
      else if (cVar4 == '6') {
        FUN_0ca42cbc(0x2cbd2fe4,param_1,param_2);
      }
      else if (cVar4 == -0x7a) {
        FUN_0ca42cbc(0x2cbd3000,param_1,param_2);
      }
      else if (cVar4 == '>') {
        FUN_0ca42cbc(0x2cbd301c,param_1,param_2);
      }
      else {
        if (cVar4 != '<') goto LAB_0c1f1b6a;
        FUN_0ca42cbc(0x2cbd3038,param_1,param_2);
      }
    }
    cVar6 = *param_1;
  }
  if (cVar6 != '\x04') {
    return;
  }
  cVar6 = param_1[1];
  if (cVar6 != '\x03') {
    if (cVar6 == '\x04') {
      if (param_1[2] != '\n') {
        return;
      }
      uVar3 = 0x2cbd30c0;
      goto LAB_0c1f1b02;
    }
    if (cVar6 == '\x14') {
      if (param_1[2] != '\x06') {
        return;
      }
      uVar3 = 0x2cbd30e0;
      goto LAB_0c1f1b02;
    }
    if (cVar6 == ',') {
      if (param_1[2] != '\x11') {
        return;
      }
      uVar3 = 0x2cbd30f8;
      goto LAB_0c1f1b02;
    }
    if (cVar6 != '\x05') {
      if (cVar6 != '>') {
        return;
      }
      cVar6 = param_1[3];
      if (((cVar6 == '\x01') || (cVar6 == '\n')) || (cVar6 == ')')) {
        if ((0xc < param_2) && (param_1[4] == '\0')) {
          FUN_0c1f19bc(param_1);
        }
        uVar3 = 0x2cbd3150;
        goto LAB_0c1f1b02;
      }
      if (cVar6 == '\x03') {
        uVar3 = 0x2cbd3174;
        goto LAB_0c1f1b02;
      }
      if (cVar6 != '\x12') {
        return;
      }
      if ((8 < param_2) && (param_1[4] == '\0')) {
        sVar2 = *(short *)(param_1 + 6);
        if ((cRam200feae0 == '\0') || (iVar7 = 0, sRam200feae2 != sVar2)) {
          if ((cRam200feaee == '\0') || (sRam200feaf0 != sVar2)) {
            if ((cRam200feafc == '\0') || (sRam200feafe != sVar2)) {
              if ((cRam200feb0a == '\0') || (sRam200feb0c != sVar2)) {
                if ((cRam200feb18 == '\0') || (sRam200feb1a != sVar2)) {
                  if ((cRam200feb26 == '\0') || (sRam200feb28 != sVar2)) {
                    if ((cRam200feb34 == '\0') || (sRam200feb36 != sVar2)) {
                      if ((cRam200feb42 == '\0') || (sRam200feb44 != sVar2)) {
                        if ((cRam200feb50 == '\0') || (sRam200feb52 != sVar2)) {
                          if ((cRam200feb5e == '\0') || (sRam200feb60 != sVar2)) goto LAB_0c1f1afc;
                          iVar7 = 9;
                        }
                        else {
                          iVar7 = 8;
                        }
                      }
                      else {
                        iVar7 = 7;
                      }
                    }
                    else {
                      iVar7 = 6;
                    }
                  }
                  else {
                    iVar7 = 5;
                  }
                }
                else {
                  iVar7 = 4;
                }
              }
              else {
                iVar7 = 3;
              }
            }
            else {
              iVar7 = 2;
            }
          }
          else {
            iVar7 = 1;
          }
        }
        *(undefined1 *)(iVar7 * 0xe + 0x200feaec) = 1;
        FUN_0ca4ef40(4,0,0x2cbd31a0,iVar7,sVar2);
      }
LAB_0c1f1afc:
      uVar3 = 0x2cbd31bc;
      goto LAB_0c1f1b02;
    }
    if (6 < param_2) {
      sVar2 = *(short *)(param_1 + 4);
      if ((cRam200feae0 == '\0') || (sRam200feae2 != sVar2)) {
        if ((cRam200feaee == '\0') || (sRam200feaf0 != sVar2)) {
          if ((cRam200feafc == '\0') || (sRam200feafe != sVar2)) {
            if ((cRam200feb0a == '\0') || (sRam200feb0c != sVar2)) {
              if ((cRam200feb18 == '\0') || (sRam200feb1a != sVar2)) {
                if ((cRam200feb26 == '\0') || (sRam200feb28 != sVar2)) {
                  if ((cRam200feb34 == '\0') || (sRam200feb36 != sVar2)) {
                    if ((cRam200feb42 == '\0') || (sRam200feb44 != sVar2)) {
                      if ((cRam200feb50 == '\0') || (sRam200feb52 != sVar2)) {
                        if ((cRam200feb5e == '\0') || (sRam200feb60 != sVar2)) goto LAB_0c1f1bd6;
                        iVar7 = 9;
                      }
                      else {
                        iVar7 = 8;
                      }
                    }
                    else {
                      iVar7 = 7;
                    }
                  }
                  else {
                    iVar7 = 6;
                  }
                }
                else {
                  iVar7 = 5;
                }
              }
              else {
                iVar7 = 4;
              }
            }
            else {
              iVar7 = 3;
            }
          }
          else {
            iVar7 = 2;
          }
        }
        else {
          iVar7 = 1;
        }
      }
      else {
        iVar7 = 0;
      }
      cVar6 = param_1[6];
      *(undefined1 *)(iVar7 * 0xe + 0x200feae0) = 0;
      uRam200feaeb = 0;
      uRam200feaf9 = 0;
      uRam200feb07 = 0;
      uRam200feb15 = 0;
      uRam200feb23 = 0;
      uRam200feb31 = 0;
      uRam200feb3f = 0;
      uRam200feb4d = 0;
      uRam200feb5b = 0;
      uRam200feb69 = 0;
      *(char *)(iVar7 * 0xe + 0x200feaea) = cVar6;
      *(undefined1 *)(iVar7 * 0xe + 0x200feaeb) = 1;
      FUN_0ca4ef40(4,0,0x2cbd310c,iVar7,sVar2);
    }
LAB_0c1f1bd6:
    if (param_1[2] != '\x04') {
      return;
    }
    uVar3 = 0x2cbd312c;
    goto LAB_0c1f1b02;
  }
  if (param_1[2] != '\v') {
    return;
  }
  if ((0xc < param_2) && (param_1[3] == '\0')) {
    uVar1 = *(undefined2 *)(param_1 + 4);
    if (cRam200feae0 == '\0') {
      iVar7 = 0;
    }
    else if (cRam200feaee == '\0') {
      iVar7 = 1;
    }
    else if (cRam200feafc == '\0') {
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
      if (cRam200feb0a != '\0') {
        if (cRam200feb18 == '\0') {
          iVar7 = 4;
        }
        else if (cRam200feb26 == '\0') {
          iVar7 = 5;
        }
        else if (cRam200feb34 == '\0') {
          iVar7 = 6;
        }
        else if (cRam200feb42 == '\0') {
          iVar7 = 7;
        }
        else if (cRam200feb50 == '\0') {
          iVar7 = 8;
        }
        else {
          if (cRam200feb5e != '\0') {
            FUN_0ca4ef40(4,0,0x2cbd2f58);
            goto LAB_0c1f1bae;
          }
          iVar7 = 9;
        }
      }
    }
    *(undefined2 *)(iVar7 * 0xe + 0x200feae2) = uVar1;
    iVar5 = iVar7 * 0xe;
    *(undefined4 *)(iVar5 + 0x200feae4) = *(undefined4 *)(param_1 + 6);
    *(undefined2 *)(iVar5 + 0x200feae8) = *(undefined2 *)(param_1 + 10);
    *(undefined1 *)(iVar7 * 0xe + 0x200feaea) = 0;
    *(undefined2 *)(iVar5 + 0x200feaeb) = 0;
    *(undefined1 *)(iVar5 + 0x200feae0) = 1;
    FUN_0ca4ef40(4,0,0x2cbd2f3c,iVar7,uVar1);
  }
LAB_0c1f1bae:
  uVar3 = 0x2cbd30a0;
LAB_0c1f1b02:
  FUN_0ca42e10(uVar3,&stack0xffffffe8,1);
  return;
}


