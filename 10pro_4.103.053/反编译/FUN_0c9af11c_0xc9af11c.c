// FUN_0c9af11c @ 0xc9af11c  (thumb)

void FUN_0c9af11c(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  int iStack_2c;
  int iStack_28;
  byte bStack_24;
  
  iVar4 = *(ushort *)(param_2 + 4) + 8;
  uStack_30 = 3;
  bStack_24 = 8;
  iVar5 = param_2 + iVar4;
  if (*(char *)(param_2 + iVar4) == '\a') {
    if ((*(char *)(iVar5 + 9) == '\0') &&
       (iVar4 = FUN_0ca4ed90(param_1 + 0x96,iVar5 + 1), iVar4 == 0)) {
      if (((*(ushort *)(iVar5 + 0x1a) & 0xff) << 8 | (uint)(*(ushort *)(iVar5 + 0x1a) >> 8)) ==
          ((uint)*(byte *)(iVar5 + 0x19) +
           ((uint)*(byte *)(iVar5 + 0x18) +
            ((uint)*(byte *)(iVar5 + 0x17) +
             ((uint)*(byte *)(iVar5 + 0x16) +
              (uint)(ushort)((ushort)*(byte *)(iVar5 + 0xc) + (ushort)*(byte *)(iVar5 + 0xd) +
                             (ushort)*(byte *)(iVar5 + 0xe) + (ushort)*(byte *)(iVar5 + 0xf) +
                             (ushort)*(byte *)(iVar5 + 0x10) + (ushort)*(byte *)(iVar5 + 0x11) +
                             (ushort)*(byte *)(iVar5 + 0x12) + (ushort)*(byte *)(iVar5 + 0x13) +
                             (ushort)*(byte *)(iVar5 + 0x14) + (ushort)*(byte *)(iVar5 + 0x15)) &
             0xffff) & 0xffff) & 0xffff) & 0xffff)) {
        *(undefined1 *)(param_1 + 0x54) = 0;
        bVar1 = *(byte *)(iVar5 + 0xc);
        *(byte *)(param_1 + 0x55) = bVar1;
        if (bVar1 < 0x20) {
          *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(iVar5 + 0xd);
          *(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(iVar5 + 0xe);
          uVar3 = (ushort)((*(ushort *)(iVar5 + 0xf) & 0xff) << 8) | *(ushort *)(iVar5 + 0xf) >> 8;
          *(ushort *)(param_1 + 0x58) = uVar3;
          iStack_2c = (uint)uVar3 << 4;
          uStack_30 = 0;
          uStack_2f = 3;
          *(undefined1 *)(param_1 + 0x5a) = *(undefined1 *)(iVar5 + 0x15);
          cVar2 = *(char *)(iVar5 + 0x16);
          *(char *)(param_1 + 0x5b) = cVar2;
          iStack_28 = (uint)*(byte *)(iVar5 + 0x17) * 0x10000 +
                      ((*(ushort *)(iVar5 + 0x18) & 0xff) << 8 |
                      (uint)(*(ushort *)(iVar5 + 0x18) >> 8));
          *(int *)(param_1 + 0x5c) = iStack_28;
          if (cVar2 == '\0') {
            bStack_24 = 7;
          }
          else {
            bStack_24 = 6;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x54) = 3;
          uStack_30 = 0xe7;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x54) = 3;
      }
    }
    else {
      uStack_30 = 3;
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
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
                                  ((cRam2011f424 != '\x0f' && (sRam2011f444 == -0x774c))))))))))))))
                            )))))))))))))))))))))))))))))))))))))))))))))))) {
    bStack_24 = bStack_24 & 0xf7 | 0x14;
  }
  (*pcRam2011f574)(100,&uStack_30);
  FUN_0c99cc54(param_2);
  return;
}


