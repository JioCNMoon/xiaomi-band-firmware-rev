// FUN_0c6efcb0 @ 0xc6efcb0  (thumb)

undefined4 FUN_0c6efcb0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [124];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c13083c(param_1,0x2cd897ec);
  if (iVar1 == 0) {
    FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0xff,0x2cd8981c);
    uStack_c = 99;
  }
  else {
    uStack_120 = 0;
    func_0x0c4c8980(auStack_11c,0,0xfc);
    iVar1 = FUN_0c6f31b0(param_1,0x2cd89844,&uStack_120);
    if ((iVar1 == 0) && ((char)uStack_120 != '\0')) {
      FUN_0c6f2da4(0x2cd898a0,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x102,&uStack_120);
      iVar1 = FUN_0c13083c(&uStack_120,0x2cd89ac0);
      if ((iVar1 == 0) || (iVar1 = FUN_0c13083c(&uStack_120,0x2cd89ac4), iVar1 == 0)) {
        FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x104,0x2cd89ac8);
        uStack_c = 99;
      }
      else {
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        iVar1 = FUN_0c6f31b0(&uStack_120,0x2cd89b14,&uStack_140);
        if ((iVar1 == 0) && ((char)uStack_140 != '\0')) {
          FUN_0c6f2da4(0x2cd89b6c,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x107,&uStack_140);
          iVar1 = func_0x0c4c9518(&uStack_140,0x2cd89b94);
          if (iVar1 == 0) {
            uStack_1c0 = 0;
            func_0x0c4c8980(auStack_1bc,0,0x7c);
            iVar1 = FUN_0c6f31b0(&uStack_120,0x2cd89bb4,&uStack_1c0);
            if ((iVar1 == 0) && ((char)uStack_1c0 != '\0')) {
              puVar3 = &uStack_1c0;
              FUN_0c6f2da4(0x2cd89c08,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x10c,puVar3);
              uVar2 = func_0x0c4c85b0(&uStack_1c0);
              if (uVar2 < 7) {
                func_0x0c4c7f10(param_2,&uStack_1c0);
                uStack_c = 0;
              }
              else {
                iVar1 = FUN_0c6f18c0(0x2cd89c30,&uStack_1c0);
                if (iVar1 != 0) {
                  FUN_0c6f2da4(0x2cd89c38,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x113,puVar3);
                  func_0x0c4c7f10(&uStack_1c0,auStack_1bc);
                }
                puStack_1c4 = (undefined4 *)0x0;
                iStack_14 = FUN_0c6f1704(&uStack_1c0,0x7e,&puStack_1c4);
                uStack_c = 0;
                if (iStack_14 < 5) {
                  FUN_0c6f2da4(0x2cd89c60,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x11c,iStack_14);
                  uStack_c = 99;
                }
                else {
                  FUN_0c6f2da4(0x2cd89c94,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x120,*puStack_1c4);
                  FUN_0c6f2da4(0x2cd89cbc,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x121,puStack_1c4[1]);
                  FUN_0c6f2da4(0x2cd89ce4,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x122,puStack_1c4[2]);
                  FUN_0c6f2da4(0x2cd89d0c,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x123,puStack_1c4[3]);
                  FUN_0c6f2da4(0x2cd89d34,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x124,puStack_1c4[4]);
                  iStack_18 = puStack_1c4[3];
                  iStack_1c = FUN_0c130bb0(iStack_18,0x5f);
                  if (iStack_1c == 0) {
                    FUN_0c6f2da4(0x2cd89d5c,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x129,iStack_18);
                    uStack_c = 99;
                  }
                  else {
                    iStack_20 = iStack_1c - iStack_18;
                    if (iStack_20 == 0) {
                      FUN_0c6f2da4(0x2cd89d5c,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x130,iStack_18);
                      uStack_c = 99;
                    }
                    else {
                      func_0x0c4c8db0(param_2,iStack_18,iStack_20);
                      *(undefined1 *)(iStack_20 + param_2) = 0;
                      FUN_0c6f2da4(0x2cd89d90,0x2cd89440,0x2cd89424,0x2cd8a9f8,0x136,param_2);
                      uRam20137750 = 1;
                    }
                  }
                }
                if (puStack_1c4 != (undefined4 *)0x0) {
                  for (iStack_10 = 0; iStack_10 < iStack_14; iStack_10 = iStack_10 + 1) {
                    if (puStack_1c4[iStack_10] != 0) {
                      FUN_0c6f2d8e(puStack_1c4[iStack_10]);
                    }
                  }
                  FUN_0c6f2d8e(puStack_1c4);
                }
              }
            }
            else {
              FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x10b,0x2cd89bb8);
              uStack_c = 99;
            }
          }
          else {
            FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x108,0x2cd89b98);
            uStack_c = 99;
          }
        }
        else {
          FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x106,0x2cd89b18);
          uStack_c = 99;
        }
      }
    }
    else {
      FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9f8,0x101,0x2cd8984c);
      uStack_c = 99;
    }
  }
  return uStack_c;
}


