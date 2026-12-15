// FUN_0c9ae354 @ 0xc9ae354  (thumb)

void FUN_0c9ae354(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uStack_28;
  char cStack_27;
  undefined4 uStack_24;
  undefined1 uStack_1c;
  
  uStack_28 = param_1;
  if (cRam2011f3c4 == '\x02') {
    uVar4 = (uint)bRam2011f3c6;
    if (uVar4 == 6) {
      uStack_24 = 0x2011f426;
      cStack_27 = cRam2011f424;
      uStack_28 = 0;
      cRam2011f3c4 = '\x01';
      (*pcRam2011f574)(0x67,&uStack_28);
    }
    else {
      if (uRam2011f578 < 5) {
        uRam2011f578 = uRam2011f578 + 1;
        iVar1 = FUN_0c99cb7c(*(short *)(iRam2011f3c8 + 2) + 0xd);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 2) = 0x50000;
          func_0x0cbbb388(iVar1,iRam2011f3c8,
                          (uint)*(ushort *)(iRam2011f3c8 + 4) + (uint)*(ushort *)(iRam2011f3c8 + 2)
                          + 8);
          uVar3 = *(short *)(iVar1 + 4) - 1;
          *(ushort *)(iVar1 + 4) = uVar3;
          *(char *)(iVar1 + (uint)uVar3 + 8) = (char)*(undefined2 *)(iVar1 + 2) + '\x01';
          *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
          iVar2 = FUN_0c9a961c(0,iVar1);
          if (iVar2 == 0) {
            uRam2011f3e4 = FUN_0c99d334(1,(uint)(iRam2011f3b0 * 1000) / 100,0x6a);
            uRam2011f3e2 = 1;
            return;
          }
          FUN_0c99cc54(iVar1);
        }
        uVar4 = (uint)bRam2011f3c6;
      }
      cRam2011f3c4 = '\x01';
      if (uVar4 < 10) {
        if (*(char *)(uVar4 + 0x2ce12374) == 'd') {
          uStack_1c = 8;
          if ((cRam2011f424 != '\0') &&
             ((sRam2011f426 == -0x774c ||
              ((cRam2011f424 != '\x01' &&
               ((sRam2011f428 == -0x774c ||
                ((cRam2011f424 != '\x02' &&
                 ((sRam2011f42a == -0x774c ||
                  ((cRam2011f424 != '\x03' &&
                   ((sRam2011f42c == -0x774c ||
                    ((cRam2011f424 != '\x04' &&
                     ((sRam2011f42e == -0x774c ||
                      ((cRam2011f424 != '\x05' &&
                       ((sRam2011f430 == -0x774c ||
                        ((cRam2011f424 != '\x06' &&
                         ((sRam2011f432 == -0x774c ||
                          ((cRam2011f424 != '\a' &&
                           ((sRam2011f434 == -0x774c ||
                            ((cRam2011f424 != '\b' &&
                             ((sRam2011f436 == -0x774c ||
                              ((cRam2011f424 != '\t' &&
                               ((sRam2011f438 == -0x774c ||
                                ((cRam2011f424 != '\n' &&
                                 ((sRam2011f43a == -0x774c ||
                                  ((cRam2011f424 != '\v' &&
                                   ((sRam2011f43c == -0x774c ||
                                    ((cRam2011f424 != '\f' &&
                                     ((sRam2011f43e == -0x774c ||
                                      ((cRam2011f424 != '\r' &&
                                       ((sRam2011f440 == -0x774c ||
                                        ((cRam2011f424 != '\x0e' &&
                                         ((sRam2011f442 == -0x774c ||
                                          ((cRam2011f424 != '\x0f' && (sRam2011f444 == -0x774c))))))
                                        )))))))))))))))))))))))))))))))))))))))))))))))))))))))) {
            uStack_1c = 0x14;
          }
        }
        (*pcRam2011f574)(*(char *)(uVar4 + 0x2ce12374),&uStack_28);
        return;
      }
    }
  }
  else {
    (*pcRam2011f574)(0x6a,&uStack_28);
  }
  return;
}


