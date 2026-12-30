// FUN_0c6729fc @ 0xc6729fc  (thumb)

void FUN_0c6729fc(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int unaff_r5;
  undefined1 uVar5;
  int unaff_r6;
  undefined2 *unaff_r7;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  
  iVar4 = FUN_0c130b48(param_1 + 0x96);
  if (iVar4 == 0) {
    if (((*(ushort *)(unaff_r6 + 0x1a) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r6 + 0x1a) >> 8)) ==
        ((uint)*(byte *)(unaff_r6 + 0x19) +
         ((uint)*(byte *)(unaff_r6 + 0x18) +
          ((uint)*(byte *)(unaff_r6 + 0x17) +
           ((uint)*(byte *)(unaff_r6 + 0x16) +
            (uint)(ushort)((ushort)*(byte *)(unaff_r6 + 0xc) + (ushort)*(byte *)(unaff_r6 + 0xd) +
                           (ushort)*(byte *)(unaff_r6 + 0xe) + (ushort)*(byte *)(unaff_r6 + 0xf) +
                           (ushort)*(byte *)(unaff_r6 + 0x10) + (ushort)*(byte *)(unaff_r6 + 0x11) +
                           (ushort)*(byte *)(unaff_r6 + 0x12) + (ushort)*(byte *)(unaff_r6 + 0x13) +
                           (ushort)*(byte *)(unaff_r6 + 0x14) + (ushort)*(byte *)(unaff_r6 + 0x15))
           & 0xffff) & 0xffff) & 0xffff) & 0xffff)) {
      *(undefined1 *)(unaff_r5 + 0x54) = 0;
      bVar1 = *(byte *)(unaff_r6 + 0xc);
      *(byte *)(unaff_r5 + 0x55) = bVar1;
      if (bVar1 < 0x20) {
        *(undefined1 *)(unaff_r5 + 0x56) = *(undefined1 *)(unaff_r6 + 0xd);
        *(undefined1 *)(unaff_r5 + 0x57) = *(undefined1 *)(unaff_r6 + 0xe);
        uVar3 = (ushort)((*(ushort *)(unaff_r6 + 0xf) & 0xff) << 8) |
                *(ushort *)(unaff_r6 + 0xf) >> 8;
        *(ushort *)(unaff_r5 + 0x58) = uVar3;
        *(uint *)(unaff_r7 + 2) = (uint)uVar3 << 4;
        uVar5 = *(undefined1 *)(unaff_r6 + 0x15);
        *unaff_r7 = 0x300;
        *(undefined1 *)(unaff_r5 + 0x5a) = uVar5;
        cVar2 = *(char *)(unaff_r6 + 0x16);
        *(char *)(unaff_r5 + 0x5b) = cVar2;
        iVar4 = (uint)*(byte *)(unaff_r6 + 0x17) * 0x10000 +
                ((*(ushort *)(unaff_r6 + 0x18) & 0xff) << 8 |
                (uint)(*(ushort *)(unaff_r6 + 0x18) >> 8));
        *(int *)(unaff_r5 + 0x5c) = iVar4;
        *(int *)(unaff_r7 + 4) = iVar4;
        if (cVar2 == '\0') {
          uVar5 = 0x17;
          *(undefined1 *)(unaff_r7 + 6) = unaff_r9;
        }
        else {
          uVar5 = 0x16;
          *(undefined1 *)(unaff_r7 + 6) = 6;
        }
        goto LAB_0c672908;
      }
      *(undefined1 *)(unaff_r5 + 0x54) = unaff_r8;
      *(undefined1 *)unaff_r7 = 0xe7;
    }
    else {
      *(undefined1 *)(unaff_r5 + 0x54) = unaff_r8;
    }
  }
  uVar5 = 0x14;
LAB_0c672908:
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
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
    *(undefined1 *)(unaff_r7 + 6) = uVar5;
  }
  (*pcRam20128a0c)(100);
  FUN_0c6608d8();
  return;
}


