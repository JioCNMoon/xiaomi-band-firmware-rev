// FUN_0c9ae51c @ 0xc9ae51c  (thumb)

void FUN_0c9ae51c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_30;
  byte bStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int iStack_2c;
  undefined1 uStack_24;
  
  if (cRam2011f3fe != '\0') {
    FUN_0c9ab144(0x2011f3e8);
  }
  if ((bRam2011f44f & 2) != 0) {
    bRam2011f44f = bRam2011f44f & 0xfd;
    uRam2011f3c4 = 1;
    return;
  }
  if ((bRam2011f44f & 4) != 0) {
    bRam2011f44f = bRam2011f44f & 0xfb;
    uVar3 = (uint)bRam2011f424;
    bStack_2f = bRam2011f424;
    if (((param_1 == 0) && (param_2 != 0)) && (0x12 < param_3)) {
      bStack_2f = bRam2011f424 + 1;
      bRam2011f424 = bStack_2f;
      *(ushort *)(uVar3 * 2 + 0x2011f426) =
           (ushort)((*(ushort *)(param_4 + 0x11) & 0xff) << 8) | *(ushort *)(param_4 + 0x11) >> 8;
    }
    iStack_2c = 0x2011f426;
    uStack_30 = 0;
    uRam2011f3c4 = 1;
    (*pcRam2011f574)(0x67,&uStack_30);
    return;
  }
  if ((bRam2011f44f & 8) != 0) {
    bRam2011f44f = bRam2011f44f & 0xf7;
    if ((param_1 == 0) && (param_1 = param_2, param_2 != 0)) {
      iVar1 = FUN_0c99cb7c(0x1c);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 2) = 0x50000;
        *(undefined1 *)(iVar1 + 0xd) = 6;
        _uRam2011f446 = *(undefined4 *)(param_4 + 1);
        _uRam2011f44a = *(undefined4 *)(param_4 + 5);
        if (iVar1 + 0xdfee0bc7U < 3) {
          *(undefined1 *)(iVar1 + 0xe) = (undefined1)uRam2011f446;
          *(undefined1 *)(iVar1 + 0xf) = uRam2011f446._1_1_;
          *(undefined1 *)(iVar1 + 0x10) = uRam2011f448;
          *(undefined1 *)(iVar1 + 0x11) = uRam2011f449;
          *(undefined1 *)(iVar1 + 0x12) = (undefined1)uRam2011f44a;
          *(undefined1 *)(iVar1 + 0x13) = uRam2011f44a._1_1_;
          *(undefined1 *)(iVar1 + 0x14) = uRam2011f44c;
          *(undefined1 *)(iVar1 + 0x15) = uRam2011f44d;
        }
        else {
          *(undefined4 *)(iVar1 + 0xe) = _uRam2011f446;
          *(undefined4 *)(iVar1 + 0x12) = _uRam2011f44a;
        }
        *(undefined2 *)(iVar1 + 2) = 0xf;
        *(undefined2 *)(iVar1 + 0x1a) = 0x80;
        uVar3 = (iRam2011f3b4 + iRam2011f3b8) * 100;
        *(undefined4 *)(iVar1 + 0x16) = 0x1000b01;
        uRam2011f578 = 0;
        func_0x0cbbb388(uRam2011f3c8,iVar1,
                        (uint)*(ushort *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 2) + 8);
        uRam2011f3c6 = 0;
        uRam2011f3c4 = 2;
        iVar4 = uVar3 / 10000000 + uVar3 / 1000000 + 10;
        uVar2 = *(short *)(iVar1 + 4) - 1;
        iRam2011f3b0 = iVar4;
        *(ushort *)(iVar1 + 4) = uVar2;
        *(char *)(iVar1 + (uint)uVar2 + 8) = (char)*(undefined2 *)(iVar1 + 2) + '\x01';
        *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
        iVar1 = FUN_0c9a961c(0,iVar1);
        if (iVar1 == 0) {
          uRam2011f3e4 = FUN_0c99d334(1,(uint)(iVar4 * 1000) / 100,0x6a);
          uRam2011f3e2 = 1;
          return;
        }
      }
      param_1 = 3;
    }
    uStack_30 = (undefined1)param_1;
    uRam2011f3c4 = 1;
    uStack_24 = 8;
    if ((bRam2011f424 != 0) &&
       ((sRam2011f426 == -0x774c ||
        ((bRam2011f424 != 1 &&
         ((sRam2011f428 == -0x774c ||
          ((bRam2011f424 != 2 &&
           ((sRam2011f42a == -0x774c ||
            ((bRam2011f424 != 3 &&
             ((sRam2011f42c == -0x774c ||
              ((bRam2011f424 != 4 &&
               ((sRam2011f42e == -0x774c ||
                ((bRam2011f424 != 5 &&
                 ((sRam2011f430 == -0x774c ||
                  ((bRam2011f424 != 6 &&
                   ((sRam2011f432 == -0x774c ||
                    ((bRam2011f424 != 7 &&
                     ((sRam2011f434 == -0x774c ||
                      ((bRam2011f424 != 8 &&
                       ((sRam2011f436 == -0x774c ||
                        ((bRam2011f424 != 9 &&
                         ((sRam2011f438 == -0x774c ||
                          ((bRam2011f424 != 10 &&
                           ((sRam2011f43a == -0x774c ||
                            ((bRam2011f424 != 0xb &&
                             ((sRam2011f43c == -0x774c ||
                              ((bRam2011f424 != 0xc &&
                               ((sRam2011f43e == -0x774c ||
                                ((bRam2011f424 != 0xd &&
                                 ((sRam2011f440 == -0x774c ||
                                  ((bRam2011f424 != 0xe &&
                                   ((sRam2011f442 == -0x774c ||
                                    ((bRam2011f424 != 0xf && (sRam2011f444 == -0x774c)))))))))))))))
                              ))))))))))))))))))))))))))))))))))))))))))))))) {
      uStack_24 = 0x14;
    }
    (*pcRam2011f574)(100,&uStack_30);
    return;
  }
  uStack_30 = (undefined1)param_1;
  if (param_1 == 0) {
    uStack_2e = (undefined1)param_2;
    bStack_2f = uRam2011f44e;
    uStack_2d = (undefined1)param_3;
    iStack_2c = param_4;
  }
  uRam2011f3c4 = 1;
  (*pcRam2011f574)(0x66,&uStack_30);
  return;
}


