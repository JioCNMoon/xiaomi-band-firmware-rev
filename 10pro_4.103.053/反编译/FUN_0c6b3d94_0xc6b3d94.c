// FUN_0c6b3d94 @ 0xc6b3d94  (thumb)

void FUN_0c6b3d94(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c596998();
  iVar4 = func_0x0c5971f8(param_1);
  if (iVar3 != 0x18) {
    return;
  }
  pcVar5 = (char *)func_0x0c596908(param_1);
  if (pcVar5 == (char *)0x0) {
    return;
  }
  if (*pcVar5 == '\x02') {
    return;
  }
  if (iVar4 != 0) {
    iStack_30 = func_0x0c596100(iVar4,0,0x2d);
    if (iStack_30 != 0) {
      *pcVar5 = '\x02';
      return;
    }
    iVar3 = func_0x0c596100(iVar4,0,0xc);
    iStack_30 = iVar3;
    iVar6 = func_0x0c596100(iVar4,0,0x68);
    iStack_30 = iVar6;
    func_0x0c596100(iVar4,0,0x69);
    uStack_28 = *(undefined4 *)(iVar4 + 0x24);
    uStack_24 = *(undefined4 *)(iVar4 + 0x28);
    iStack_30 = *(int *)(iVar4 + 0x1c);
    uStack_2c = *(undefined4 *)(iVar4 + 0x20);
    func_0x0c595d98(&iStack_30,iVar6);
    iVar3 = func_0x0c596d08(*(undefined4 *)(pcVar5 + 4),&iStack_30,iVar3);
    if ((((iVar3 != 0) && (bVar1 = func_0x0c596100(iVar4,0,0x44), 0xfc < bVar1)) &&
        (bVar1 = func_0x0c596100(iVar4,0,0x5f), 0xfc < bVar1)) &&
       ((cVar2 = func_0x0c596100(iVar4,0,0x20), cVar2 == '\0' ||
        ((bVar1 = func_0x0c596100(iVar4,0,0x25), 0xfc < bVar1 &&
         (((iVar3 = func_0x0c596100(iVar4,0,0x26), iVar3 == 0 ||
           (cVar2 = *(char *)(iVar3 + 0x50), cVar2 == '\0')) ||
          ((0xfc < *(byte *)(iVar3 + 3) &&
           ((cVar2 == '\x01' ||
            ((0xfc < *(byte *)(iVar3 + 8) &&
             ((cVar2 == '\x02' ||
              ((0xfc < *(byte *)(iVar3 + 0xd) &&
               ((cVar2 == '\x03' ||
                ((0xfc < *(byte *)(iVar3 + 0x12) &&
                 ((cVar2 == '\x04' ||
                  ((0xfc < *(byte *)(iVar3 + 0x17) &&
                   ((cVar2 == '\x05' ||
                    ((0xfc < *(byte *)(iVar3 + 0x1c) &&
                     ((cVar2 == '\x06' ||
                      ((0xfc < *(byte *)(iVar3 + 0x21) &&
                       ((cVar2 == '\a' ||
                        ((0xfc < *(byte *)(iVar3 + 0x26) &&
                         ((cVar2 == '\b' ||
                          ((0xfc < *(byte *)(iVar3 + 0x2b) &&
                           ((cVar2 == '\t' ||
                            ((0xfc < *(byte *)(iVar3 + 0x30) &&
                             ((cVar2 == '\n' ||
                              ((0xfc < *(byte *)(iVar3 + 0x35) &&
                               ((cVar2 == '\v' ||
                                ((0xfc < *(byte *)(iVar3 + 0x3a) &&
                                 ((cVar2 == '\f' ||
                                  ((0xfc < *(byte *)(iVar3 + 0x3f) &&
                                   ((cVar2 == '\r' ||
                                    ((0xfc < *(byte *)(iVar3 + 0x44) &&
                                     ((cVar2 == '\x0e' ||
                                      ((0xfc < *(byte *)(iVar3 + 0x49) &&
                                       ((cVar2 == '\x0f' || (0xfc < *(byte *)(iVar3 + 0x4e))))))))))
                                    ))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) {
      *pcVar5 = '\0';
      return;
    }
    *pcVar5 = '\x01';
    return;
  }
  return;
}


