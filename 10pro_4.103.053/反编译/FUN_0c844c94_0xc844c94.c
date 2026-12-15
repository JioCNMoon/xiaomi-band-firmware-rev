// FUN_0c844c94 @ 0xc844c94  (thumb)

int FUN_0c844c94(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 unaff_r4;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x10) = unaff_r4;
  iVar2 = 0x11;
  if ((iRam20116108 != 0) && (*(int *)(iRam20116108 + 0x30) != 0)) {
    iVar3 = func_0x0c595db0(param_2);
    if ((iVar3 == 0) && (iVar3 = *(int *)(iRam20116108 + 0x2c), iVar3 == 0)) {
      iVar2 = 0;
    }
    else {
      *(int *)(iRam20116108 + 8) = iVar3;
      FUN_0c846ba0();
      FUN_0c84649c();
      iVar2 = FUN_0c849760();
      if (piRam20116104 != (int *)0x0) {
        iVar6 = *piRam20116104;
        while (iVar6 != 0) {
          iVar2 = FUN_0c895e0c(iVar6);
          if (iVar2 != 0) {
            iVar2 = FUN_0c895dfc();
            if (iVar6 == iVar2) {
              iVar2 = FUN_0c843888();
              goto LAB_0c844cfe;
            }
            break;
          }
          iVar6 = func_0x0c597298(iVar6);
          iVar2 = iVar6;
        }
      }
      uRam200ea290 = 1;
LAB_0c844cfe:
      if (((cRam20116100 != '\0') && (piRam20116104 != (int *)0x0)) &&
         (iVar2 = piRam20116104[0x529], iVar2 != 0)) {
        pcVar5 = *(char **)(iRam20116108 + 0x30);
        cVar1 = *pcVar5;
        if (cVar1 != '\0') {
          if (iVar3 == *(int *)(pcVar5 + 4)) {
            *(undefined1 *)(piRam20116104 + 0x52a) = 1;
            FUN_0c897cbc(iVar2,0);
            iVar2 = piRam20116104[0x52e];
            *(undefined1 *)(piRam20116104 + 0x52a) = 0;
            if (iVar2 != 0) {
              uVar4 = 0xff;
SUB_0c596708:
              iVar2 = (*(code *)0x2c5ca5)(iVar2,uVar4,0);
              return iVar2;
            }
          }
          else if (cVar1 != '\x01') {
            if (*(int *)(pcVar5 + 8) == iVar3) {
              uVar4 = 1;
            }
            else {
              if (cVar1 == '\x02') {
                return iVar2;
              }
              if (*(int *)(pcVar5 + 0xc) == iVar3) {
                uVar4 = 2;
              }
              else {
                if (cVar1 == '\x03') {
                  return iVar2;
                }
                if (iVar3 == *(int *)(pcVar5 + 0x10)) {
                  uVar4 = 3;
                }
                else {
                  if (cVar1 == '\x04') {
                    return iVar2;
                  }
                  if (iVar3 == *(int *)(pcVar5 + 0x14)) {
                    uVar4 = 4;
                  }
                  else {
                    if (cVar1 == '\x05') {
                      return iVar2;
                    }
                    if (iVar3 == *(int *)(pcVar5 + 0x18)) {
                      uVar4 = 5;
                    }
                    else {
                      if (cVar1 == '\x06') {
                        return iVar2;
                      }
                      if (iVar3 == *(int *)(pcVar5 + 0x1c)) {
                        uVar4 = 6;
                      }
                      else {
                        if (cVar1 == '\a') {
                          return iVar2;
                        }
                        if (iVar3 == *(int *)(pcVar5 + 0x20)) {
                          uVar4 = 7;
                        }
                        else {
                          if (cVar1 == '\b') {
                            return iVar2;
                          }
                          if (iVar3 == *(int *)(pcVar5 + 0x24)) {
                            uVar4 = 8;
                          }
                          else {
                            if (cVar1 == '\t') {
                              return iVar2;
                            }
                            if (*(int *)(pcVar5 + 0x28) != iVar3) {
                              return iVar2;
                            }
                            uVar4 = 9;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            *(undefined1 *)(piRam20116104 + 0x52a) = 1;
            FUN_0c897cbc(iVar2,uVar4,0);
            iVar2 = piRam20116104[0x52e];
            *(undefined1 *)(piRam20116104 + 0x52a) = 0;
            if (iVar2 != 0) {
              uVar4 = 0x66;
              goto SUB_0c596708;
            }
          }
        }
      }
    }
  }
  return iVar2;
}


