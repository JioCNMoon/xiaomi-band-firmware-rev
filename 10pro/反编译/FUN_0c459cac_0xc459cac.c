// FUN_0c459cac @ 0xc459cac  (thumb)

undefined4 FUN_0c459cac(uint param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = iRam201108e4;
  uRam20110510 = 0;
  if (param_1 < 0xb) {
    *(undefined1 *)(param_1 * 8 + 0x20110514) = 0;
    *(undefined4 *)(param_1 * 8 + 0x20110518) = 0;
    if (param_1 == 0) {
      uRam20110514 = 1;
      iRam20110518 = iVar4;
      return 1;
    }
    iVar1 = (param_1 - 1 & 0xff) * 0x48;
    iVar3 = *(int *)(iVar1 + 0x20110614);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb9a9ac,0x2cb9886c,0x2cd206fc,param_1);
    }
    else if (*(int *)(iVar1 + 0x20110618) == 0) {
      FUN_0c130d20(3,0x2cb9a9c8,0x2cb9886c,0x2cd206fc,param_1);
    }
    else if (uRam2011060c == 0) {
LAB_0c459de2:
      FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206fc,param_1);
    }
    else if (iVar4 != 0) {
      uVar5 = 0;
      do {
        cVar2 = *(char *)(iVar4 + 0xe);
        if (cVar2 != '\0') {
          if (*(int *)(iVar4 + 0x10) == iVar3) {
LAB_0c459db0:
            *(int *)(param_1 * 8 + 0x20110518) = iVar4;
            *(undefined1 *)(param_1 * 8 + 0x20110514) = 1;
            return 1;
          }
          if (cVar2 != '\x01') {
            if (iVar3 == *(int *)(iVar4 + 0x14)) goto LAB_0c459db0;
            if (cVar2 != '\x02') {
              if (iVar3 == *(int *)(iVar4 + 0x18)) goto LAB_0c459db0;
              if (cVar2 != '\x03') {
                if (iVar3 == *(int *)(iVar4 + 0x1c)) goto LAB_0c459db0;
                if (cVar2 != '\x04') {
                  if (iVar3 == *(int *)(iVar4 + 0x20)) goto LAB_0c459db0;
                  if (cVar2 != '\x05') {
                    if (iVar3 == *(int *)(iVar4 + 0x24)) goto LAB_0c459db0;
                    if (cVar2 != '\x06') {
                      if (iVar3 == *(int *)(iVar4 + 0x28)) goto LAB_0c459db0;
                      if (cVar2 != '\a') {
                        if (iVar3 == *(int *)(iVar4 + 0x2c)) goto LAB_0c459db0;
                        if (cVar2 != '\b') {
                          if (iVar3 == *(int *)(iVar4 + 0x30)) goto LAB_0c459db0;
                          if (cVar2 != '\t') {
                            if (iVar3 == *(int *)(iVar4 + 0x34)) goto LAB_0c459db0;
                            if (cVar2 != '\n') {
                              FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd206fc,10);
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
        uVar5 = uVar5 + 1 & 0xffff;
        iVar4 = *(int *)(iVar4 + 4);
        if (uRam2011060c <= uVar5) goto LAB_0c459de2;
      } while (iVar4 != 0);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd206fc,param_1);
  }
  return 0;
}


