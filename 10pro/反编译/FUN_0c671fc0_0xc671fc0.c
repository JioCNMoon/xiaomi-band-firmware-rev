// FUN_0c671fc0 @ 0xc671fc0  (thumb)

void FUN_0c671fc0(void)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uStack_20;
  char cStack_1f;
  undefined4 uStack_1c;
  undefined1 uStack_14;
  
  if (cRam2012885c == '\x02') {
    uVar4 = (uint)bRam2012885e;
    if (uVar4 == 6) {
      uStack_1c = 0x201288be;
      cStack_1f = cRam201288bc;
      uStack_20 = 0;
      cRam2012885c = '\x01';
      (*pcRam20128a0c)(0x67,&uStack_20);
    }
    else {
      if (uRam20128a10 < 5) {
        uRam20128a10 = uRam20128a10 + 1;
        iVar1 = FUN_0c660800(*(short *)(iRam20128860 + 2) + 0xd);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 2) = 0x50000;
          func_0x0c4c8db0(iVar1,iRam20128860,
                          (uint)*(ushort *)(iRam20128860 + 4) + (uint)*(ushort *)(iRam20128860 + 2)
                          + 8);
          uVar3 = *(short *)(iVar1 + 4) - 1;
          *(ushort *)(iVar1 + 4) = uVar3;
          *(char *)(iVar1 + (uint)uVar3 + 8) = (char)*(undefined2 *)(iVar1 + 2) + '\x01';
          *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
          iVar2 = FUN_0c66ced4(0,iVar1);
          if (iVar2 == 0) {
            FUN_0c66e924(0x20128864,0x6a,uRam20128848);
            return;
          }
          FUN_0c6608d8(iVar1);
        }
        uVar4 = (uint)bRam2012885e;
      }
      cRam2012885c = '\x01';
      if (uVar4 < 10) {
        uStack_20 = 0xb2;
        if (((*(char *)(uVar4 + 0x2cd50270) == 'd') && (uStack_14 = 8, cRam201288bc != '\0')) &&
           ((sRam201288be == -0x774c ||
            ((cRam201288bc != '\x01' &&
             ((sRam201288c0 == -0x774c ||
              ((cRam201288bc != '\x02' &&
               ((sRam201288c2 == -0x774c ||
                ((cRam201288bc != '\x03' &&
                 ((sRam201288c4 == -0x774c ||
                  ((cRam201288bc != '\x04' &&
                   ((sRam201288c6 == -0x774c ||
                    ((cRam201288bc != '\x05' &&
                     ((sRam201288c8 == -0x774c ||
                      ((cRam201288bc != '\x06' &&
                       ((sRam201288ca == -0x774c ||
                        ((cRam201288bc != '\a' &&
                         ((sRam201288cc == -0x774c ||
                          ((cRam201288bc != '\b' &&
                           ((sRam201288ce == -0x774c ||
                            ((cRam201288bc != '\t' &&
                             ((sRam201288d0 == -0x774c ||
                              ((cRam201288bc != '\n' &&
                               ((sRam201288d2 == -0x774c ||
                                ((cRam201288bc != '\v' &&
                                 ((sRam201288d4 == -0x774c ||
                                  ((cRam201288bc != '\f' &&
                                   ((sRam201288d6 == -0x774c ||
                                    ((cRam201288bc != '\r' &&
                                     ((sRam201288d8 == -0x774c ||
                                      ((cRam201288bc != '\x0e' &&
                                       ((sRam201288da == -0x774c ||
                                        ((cRam201288bc != '\x0f' && (sRam201288dc == -0x774c))))))))
                                     )))))))))))))))))))))))))))))))))))))))))))))))))))))) {
          uStack_14 = 0x14;
        }
        (*pcRam20128a0c)(*(char *)(uVar4 + 0x2cd50270),&uStack_20);
        return;
      }
    }
  }
  else {
    uStack_20 = 0xb2;
    (*pcRam20128a0c)(0x6a,&uStack_20);
  }
  return;
}


