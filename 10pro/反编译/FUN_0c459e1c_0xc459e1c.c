// FUN_0c459e1c @ 0xc459e1c  (thumb)

int FUN_0c459e1c(uint param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = uRam2011060c;
  uVar2 = uRam20110510;
  if (param_1 < 0xb) {
    uVar6 = (uint)uRam20110510;
    if (param_1 == 0) {
      if ((uRam2011060c & 0xffff) <= uVar6) goto LAB_0c459f32;
      if (cRam20110514 != '\0') {
        cRam20110514 = '\0';
        iVar5 = iRam20110518;
        if (iRam20110518 == 0) {
          cRam20110514 = 0;
          return 0;
        }
        goto LAB_0c459f12;
      }
      if (iRam20110518 == 0) {
        return 0;
      }
      iVar5 = *(int *)(iRam20110518 + 4);
      iRam20110518 = iVar5;
    }
    else {
      iVar4 = (param_1 - 1 & 0xff) * 0x48;
      if (*(ushort *)(iVar4 + 0x20110618) <= uVar6) goto LAB_0c459f32;
      if (*(char *)(param_1 * 8 + 0x20110514) == '\0') {
        iVar4 = *(int *)(iVar4 + 0x20110614);
        if (uRam2011060c != 0) {
          iVar5 = *(int *)(param_1 * 8 + 0x20110518);
          uVar6 = 0;
          if (iVar5 == 0) {
            return 0;
          }
          do {
            iVar5 = *(int *)(iVar5 + 4);
            *(int *)(param_1 * 8 + 0x20110518) = iVar5;
            if (iVar5 == 0) {
              return 0;
            }
            cVar1 = *(char *)(iVar5 + 0xe);
            if (cVar1 != '\0') {
              if (*(int *)(iVar5 + 0x10) == iVar4) goto LAB_0c459f12;
              if (cVar1 != '\x01') {
                if (*(int *)(iVar5 + 0x14) == iVar4) goto LAB_0c459f12;
                if (cVar1 != '\x02') {
                  if (iVar4 == *(int *)(iVar5 + 0x18)) goto LAB_0c459f12;
                  if (cVar1 != '\x03') {
                    if (iVar4 == *(int *)(iVar5 + 0x1c)) goto LAB_0c459f12;
                    if (cVar1 != '\x04') {
                      if (iVar4 == *(int *)(iVar5 + 0x20)) goto LAB_0c459f12;
                      if (cVar1 != '\x05') {
                        if (iVar4 == *(int *)(iVar5 + 0x24)) goto LAB_0c459f12;
                        if (cVar1 != '\x06') {
                          if (iVar4 == *(int *)(iVar5 + 0x28)) goto LAB_0c459f12;
                          if (cVar1 != '\a') {
                            if (iVar4 == *(int *)(iVar5 + 0x2c)) goto LAB_0c459f12;
                            if (cVar1 != '\b') {
                              if (iVar4 == *(int *)(iVar5 + 0x30)) goto LAB_0c459f12;
                              if (cVar1 != '\t') {
                                if (iVar4 == *(int *)(iVar5 + 0x34)) goto LAB_0c459f12;
                                if (cVar1 != '\n') {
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
        FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd206c4,param_1);
        return 0;
      }
      iVar5 = *(int *)(param_1 * 8 + 0x20110518);
      *(undefined1 *)(param_1 * 8 + 0x20110514) = 0;
    }
    if (iVar5 != 0) {
LAB_0c459f12:
      uRam20110510 = uVar2 + 1;
      return iVar5 + 8;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750,param_1);
    uVar6 = (uint)uRam20110510;
LAB_0c459f32:
    FUN_0c130d20(3,0x2cb9abc0,0x2cb9886c,0x2cd206e0,uVar6);
  }
  return 0;
}


