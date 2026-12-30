// FUN_0c6728dc @ 0xc6728dc  (thumb)

void FUN_0c6728dc(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  iVar4 = *(ushort *)(param_2 + 4) + 8;
  uStack_30 = 3;
  uStack_24 = 8;
  iVar6 = param_2 + iVar4;
  if (((*(char *)(param_2 + iVar4) == '\a') && (*(char *)(iVar6 + 9) == '\0')) &&
     (iVar4 = FUN_0c130b48(param_1 + 0x96,iVar6 + 1), iVar4 == 0)) {
    if (((*(ushort *)(iVar6 + 0x1a) & 0xff) << 8 | (uint)(*(ushort *)(iVar6 + 0x1a) >> 8)) ==
        ((uint)*(byte *)(iVar6 + 0x19) +
         ((uint)*(byte *)(iVar6 + 0x18) +
          ((uint)*(byte *)(iVar6 + 0x17) +
           ((uint)*(byte *)(iVar6 + 0x16) +
            (uint)(ushort)((ushort)*(byte *)(iVar6 + 0xc) + (ushort)*(byte *)(iVar6 + 0xd) +
                           (ushort)*(byte *)(iVar6 + 0xe) + (ushort)*(byte *)(iVar6 + 0xf) +
                           (ushort)*(byte *)(iVar6 + 0x10) + (ushort)*(byte *)(iVar6 + 0x11) +
                           (ushort)*(byte *)(iVar6 + 0x12) + (ushort)*(byte *)(iVar6 + 0x13) +
                           (ushort)*(byte *)(iVar6 + 0x14) + (ushort)*(byte *)(iVar6 + 0x15)) &
           0xffff) & 0xffff) & 0xffff) & 0xffff)) {
      *(undefined1 *)(param_1 + 0x54) = 0;
      bVar1 = *(byte *)(iVar6 + 0xc);
      *(byte *)(param_1 + 0x55) = bVar1;
      if (bVar1 < 0x20) {
        *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(iVar6 + 0xd);
        *(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(iVar6 + 0xe);
        uVar3 = (ushort)((*(ushort *)(iVar6 + 0xf) & 0xff) << 8) | *(ushort *)(iVar6 + 0xf) >> 8;
        *(ushort *)(param_1 + 0x58) = uVar3;
        iStack_2c = (uint)uVar3 << 4;
        uStack_30 = 0;
        uStack_2f = 3;
        *(undefined1 *)(param_1 + 0x5a) = *(undefined1 *)(iVar6 + 0x15);
        cVar2 = *(char *)(iVar6 + 0x16);
        *(char *)(param_1 + 0x5b) = cVar2;
        iStack_28 = (uint)*(byte *)(iVar6 + 0x17) * 0x10000 +
                    ((*(ushort *)(iVar6 + 0x18) & 0xff) << 8 |
                    (uint)(*(ushort *)(iVar6 + 0x18) >> 8));
        *(int *)(param_1 + 0x5c) = iStack_28;
        if (cVar2 == '\0') {
          uVar5 = 0x17;
          uStack_24 = 7;
        }
        else {
          uVar5 = 0x16;
          uStack_24 = 6;
        }
        goto LAB_0c672908;
      }
      *(undefined1 *)(param_1 + 0x54) = 3;
      uStack_30 = 0xe7;
    }
    else {
      *(undefined1 *)(param_1 + 0x54) = 3;
    }
  }
  uVar5 = 0x14;
LAB_0c672908:
  *(undefined1 *)(param_1 + 0x14) = 1;
  if ((cRam201288bc != '\0') &&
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
                                  ((cRam201288bc != '\x0f' && (sRam201288dc == -0x774c))))))))))))))
                            )))))))))))))))))))))))))))))))))))))))))))))))) {
    uStack_24 = uVar5;
  }
  (*pcRam20128a0c)(100,&uStack_30);
  FUN_0c6608d8(param_2);
  return;
}


