// FUN_0c4594d6 @ 0xc4594d6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4594d6(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = uRam2011060c;
  if (param_1 < 0xb) {
    if (param_1 == 0) {
      if (cRam20110514 != '\0') {
        cRam20110514 = 0;
        return iRam20110518;
      }
      if (iRam20110518 != 0) {
        piVar1 = (int *)(iRam20110518 + 4);
        iRam20110518 = *piVar1;
        return *piVar1;
      }
    }
    else {
      if (*(char *)(param_1 * 8 + 0x20110514) != '\0') {
        *(undefined1 *)(param_1 * 8 + 0x20110514) = 0;
        return *(int *)(param_1 * 8 + 0x20110518);
      }
      iVar5 = *(int *)((param_1 - 1 & 0xff) * 0x48 + 0x20110614);
      if (uRam2011060c != 0) {
        iVar4 = *(int *)(param_1 * 8 + 0x20110518);
        if (iVar4 == 0) {
          return 0;
        }
        uVar6 = 0;
        do {
          iVar4 = *(int *)(iVar4 + 4);
          *(int *)(param_1 * 8 + 0x20110518) = iVar4;
          if (iVar4 == 0) {
            return 0;
          }
          cVar2 = *(char *)(iVar4 + 0xe);
          if (cVar2 != '\0') {
            if (iVar5 == *(int *)(iVar4 + 0x10)) {
              return iVar4;
            }
            if (cVar2 != '\x01') {
              if (iVar5 == *(int *)(iVar4 + 0x14)) {
                return iVar4;
              }
              if (cVar2 != '\x02') {
                if (iVar5 == *(int *)(iVar4 + 0x18)) {
                  return iVar4;
                }
                if (cVar2 != '\x03') {
                  if (iVar5 == *(int *)(iVar4 + 0x1c)) {
                    return iVar4;
                  }
                  if (cVar2 != '\x04') {
                    if (iVar5 == *(int *)(iVar4 + 0x20)) {
                      return iVar4;
                    }
                    if (cVar2 != '\x05') {
                      if (iVar5 == *(int *)(iVar4 + 0x24)) {
                        return iVar4;
                      }
                      if (cVar2 != '\x06') {
                        if (iVar5 == *(int *)(iVar4 + 0x28)) {
                          return iVar4;
                        }
                        if (cVar2 != '\a') {
                          if (iVar5 == *(int *)(iVar4 + 0x2c)) {
                            return iVar4;
                          }
                          if (cVar2 != '\b') {
                            if (iVar5 == *(int *)(iVar4 + 0x30)) {
                              return iVar4;
                            }
                            if (cVar2 != '\t') {
                              if (iVar5 == *(int *)(iVar4 + 0x34)) {
                                return iVar4;
                              }
                              if (cVar2 != '\n') {
                                FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206c4,10);
                                return 0;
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
          uVar6 = uVar6 + 1 & 0xffff;
        } while (uVar6 < uVar3);
      }
      FUN_0c130d20(3,_FUN_0c45962c,0x2cb9886c,0x2cd206c4,param_1);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd206c4,param_1);
  }
  return 0;
}


