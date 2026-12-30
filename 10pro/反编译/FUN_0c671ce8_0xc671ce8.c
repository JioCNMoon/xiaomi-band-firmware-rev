// FUN_0c671ce8 @ 0xc671ce8  (thumb)

void FUN_0c671ce8(int param_1,int param_2,uint param_3,int param_4)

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
  
  if (cRam20128896 != '\0') {
    FUN_0c66e950(0x20128880);
  }
  if ((bRam201288e7 & 2) != 0) {
    bRam201288e7 = bRam201288e7 & 0xfd;
    uRam2012885c = 1;
    return;
  }
  if ((bRam201288e7 & 4) != 0) {
    bRam201288e7 = bRam201288e7 & 0xfb;
    uVar3 = (uint)bRam201288bc;
    bStack_2f = bRam201288bc;
    if (((param_1 == 0) && (param_2 != 0)) && (0x12 < param_3)) {
      bStack_2f = bRam201288bc + 1;
      bRam201288bc = bStack_2f;
      *(ushort *)(uVar3 * 2 + 0x201288be) =
           (ushort)((*(ushort *)(param_4 + 0x11) & 0xff) << 8) | *(ushort *)(param_4 + 0x11) >> 8;
    }
    iStack_2c = 0x201288be;
    uStack_30 = 0;
    uRam2012885c = 1;
    (*pcRam20128a0c)(0x67,&uStack_30);
    return;
  }
  if ((bRam201288e7 & 8) != 0) {
    bRam201288e7 = bRam201288e7 & 0xf7;
    if ((param_1 == 0) && (param_1 = param_2, param_2 != 0)) {
      iVar1 = FUN_0c660800(0x1c);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 2) = 0x50000;
        *(undefined1 *)(iVar1 + 0xd) = 6;
        _uRam201288de = *(undefined4 *)(param_4 + 1);
        _uRam201288e2 = *(undefined4 *)(param_4 + 5);
        if (iVar1 + 0xdfed772fU < 3) {
          *(undefined1 *)(iVar1 + 0xe) = (undefined1)uRam201288de;
          *(undefined1 *)(iVar1 + 0xf) = uRam201288de._1_1_;
          *(undefined1 *)(iVar1 + 0x10) = uRam201288e0;
          *(undefined1 *)(iVar1 + 0x11) = uRam201288e1;
          *(undefined1 *)(iVar1 + 0x12) = (undefined1)uRam201288e2;
          *(undefined1 *)(iVar1 + 0x13) = uRam201288e2._1_1_;
          *(undefined1 *)(iVar1 + 0x14) = uRam201288e4;
          *(undefined1 *)(iVar1 + 0x15) = uRam201288e5;
        }
        else {
          *(undefined4 *)(iVar1 + 0xe) = _uRam201288de;
          *(undefined4 *)(iVar1 + 0x12) = _uRam201288e2;
        }
        *(undefined2 *)(iVar1 + 2) = 0xf;
        *(undefined2 *)(iVar1 + 0x1a) = 0x80;
        uVar3 = (iRam2012884c + iRam20128850) * 100;
        *(undefined4 *)(iVar1 + 0x16) = 0x1000b01;
        uRam20128a10 = 0;
        func_0x0c4c8db0(uRam20128860,iVar1,
                        (uint)*(ushort *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 2) + 8);
        uRam2012885e = 0;
        uRam2012885c = 2;
        iVar4 = uVar3 / 10000000 + uVar3 / 1000000 + 10;
        uVar2 = *(short *)(iVar1 + 4) - 1;
        iRam20128848 = iVar4;
        *(ushort *)(iVar1 + 4) = uVar2;
        *(char *)(iVar1 + (uint)uVar2 + 8) = (char)*(undefined2 *)(iVar1 + 2) + '\x01';
        *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
        iVar1 = FUN_0c66ced4(0,iVar1);
        if (iVar1 == 0) {
          FUN_0c66e924(0x20128864,0x6a,iVar4);
          return;
        }
      }
      param_1 = 3;
    }
    uStack_30 = (undefined1)param_1;
    uRam2012885c = 1;
    uStack_24 = 8;
    if ((bRam201288bc != 0) &&
       ((sRam201288be == -0x774c ||
        ((bRam201288bc != 1 &&
         ((sRam201288c0 == -0x774c ||
          ((bRam201288bc != 2 &&
           ((sRam201288c2 == -0x774c ||
            ((bRam201288bc != 3 &&
             ((sRam201288c4 == -0x774c ||
              ((bRam201288bc != 4 &&
               ((sRam201288c6 == -0x774c ||
                ((bRam201288bc != 5 &&
                 ((sRam201288c8 == -0x774c ||
                  ((bRam201288bc != 6 &&
                   ((sRam201288ca == -0x774c ||
                    ((bRam201288bc != 7 &&
                     ((sRam201288cc == -0x774c ||
                      ((bRam201288bc != 8 &&
                       ((sRam201288ce == -0x774c ||
                        ((bRam201288bc != 9 &&
                         ((sRam201288d0 == -0x774c ||
                          ((bRam201288bc != 10 &&
                           ((sRam201288d2 == -0x774c ||
                            ((bRam201288bc != 0xb &&
                             ((sRam201288d4 == -0x774c ||
                              ((bRam201288bc != 0xc &&
                               ((sRam201288d6 == -0x774c ||
                                ((bRam201288bc != 0xd &&
                                 ((sRam201288d8 == -0x774c ||
                                  ((bRam201288bc != 0xe &&
                                   ((sRam201288da == -0x774c ||
                                    ((bRam201288bc != 0xf && (sRam201288dc == -0x774c)))))))))))))))
                              ))))))))))))))))))))))))))))))))))))))))))))))) {
      uStack_24 = 0x14;
    }
    (*pcRam20128a0c)(100,&uStack_30);
    return;
  }
  uStack_30 = (undefined1)param_1;
  if (param_1 == 0) {
    uStack_2e = (undefined1)param_2;
    bStack_2f = uRam201288e6;
    uStack_2d = (undefined1)param_3;
    iStack_2c = param_4;
  }
  uRam2012885c = 1;
  (*pcRam20128a0c)(0x66,&uStack_30);
  return;
}


