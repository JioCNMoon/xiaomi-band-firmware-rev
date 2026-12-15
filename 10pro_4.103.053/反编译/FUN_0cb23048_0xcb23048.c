// FUN_0cb23048 @ 0xcb23048  (thumb)

int FUN_0cb23048(char *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_103c;
  undefined4 uStack_1038;
  int iStack_1034;
  undefined4 uStack_1030;
  undefined4 uStack_102c;
  undefined4 uStack_1028;
  char acStack_1024 [4096];
  undefined4 uStack_24;
  
  FUN_0cb2a138(0x2cd15c88,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x19a);
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (undefined1 *)0x0)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x19b,0x2cd16b34);
    iVar2 = 99;
  }
  else {
    func_0x0cbbb510(0x2014a034,0,0x584);
    uVar1 = func_0x0cbbb1f8(param_1);
    func_0x0cbbb388(0x2014a0b8,param_1,uVar1);
    func_0x0cbbb510(param_2,0,0x4a9);
    *(undefined2 *)(param_2 + 1) = uRam2cc1b9f4;
    iVar2 = FUN_0cb229a8(param_1,param_2);
    FUN_0cb2a138(0x2cd16b7c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1b9,iVar2);
    if (iVar2 == 0) {
      iVar4 = iRam2014a0b4;
      FUN_0cb2a138(0x2cd16bbc,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1be,iRam2014a0b4);
      if (iRam2014a0b4 == 4) {
        FUN_0cb2a138(0x2cd16bf8,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1c0,iVar4);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 1) = uRam2cd1a488;
      }
      else if (iRam2014a0b4 == 1) {
        FUN_0cb2a138(0x2cd16c20,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1c7,iVar4);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 1) = uRam2cd1a488;
      }
      else if (iRam2014a0b4 == 5) {
        FUN_0cb2a138(0x2cd16c4c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1ce,iVar4);
        *param_2 = 1;
        *(undefined2 *)(param_2 + 1) = uRam2cd1a488;
      }
      else {
        uStack_24 = 0x60;
        iVar2 = FUN_0cb367d8(6,0x2014a054);
        if (iVar2 == 0) {
          if (cRam2014a054 == '\0') {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1d6,0x2cd1603c);
            iVar2 = 2;
          }
          else {
            FUN_0cb2a138(0x2cd16c7c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1d7,uStack_24,0x2014a054);
            uVar1 = FUN_0cb1a458();
            uVar3 = FUN_0cb1a410(0x2014a034);
            FUN_0cb1a390(uVar1,0x2cd169e0,uVar3);
            uVar3 = FUN_0cb1a410(0x2014a054);
            FUN_0cb1a390(uVar1,0x2cbc8da4,uVar3);
            if (iRam2014a0b4 == 2) {
              uVar3 = FUN_0cb1a410(0x2cd168f4);
              FUN_0cb1a390(uVar1,0x2cd16a04,uVar3);
            }
            else if (iRam2014a0b4 == 3) {
              uVar3 = FUN_0cb1a410(0x2cd169f4);
              FUN_0cb1a390(uVar1,0x2cd16a04,uVar3);
              uVar3 = FUN_0cb1a410(0x2014a518);
              FUN_0cb1a390(uVar1,0x2cd16a0c,uVar3);
            }
            uVar3 = FUN_0cb1a410(0x2014a0b8);
            FUN_0cb1a390(uVar1,0x2cd15ce4,uVar3);
            uVar3 = FUN_0cb1a444();
            FUN_0cb1a386(uVar3,uVar1);
            iVar2 = FUN_0cb1a35c(uVar3);
            FUN_0cb19f08(uVar3);
            if (iVar2 == 0) {
              FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1ea,0x2cd16068);
              iVar2 = 0x1d;
            }
            else {
              FUN_0cb2a138(0x2cd1607c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1eb,iVar2);
              FUN_0cb2eed0(0x2cd16ca4);
              func_0x0cbbb510(acStack_1024,0,0x1000);
              func_0x0cbbb510(acStack_1024,0,0x1000);
              uStack_1028 = 0x1000;
              uStack_1030 = 0;
              uStack_102c = 0;
              uStack_103c = 0x2cd16ca4;
              uStack_1038 = 1;
              iStack_1034 = iVar2;
              uStack_1030 = func_0x0cbbb1f8(iVar2);
              uStack_102c = 0x10;
              iVar4 = FUN_0cb2eae8(&uStack_103c,acStack_1024,&uStack_1028);
              FUN_0cb1a490(iVar2);
              if (iVar4 == 0) {
                if (acStack_1024[0] == '\0') {
                  FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1fb,0x2cd160c0);
                  iVar2 = 99;
                }
                else {
                  FUN_0cb2a138(0x2cd160d8,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x1fc,acStack_1024);
                  iVar2 = FUN_0cb1a350(acStack_1024);
                  if (iVar2 == 0) {
                    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1ff,0x2cd15d90);
                    iVar2 = 0x1d;
                  }
                  else {
                    iVar4 = FUN_0cb1a37c(iVar2,0x2cbc4d90);
                    if (iVar4 == 0) {
                      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x202,0x2cd16680);
                      iVar2 = 0x1a;
                    }
                    else if (*(int *)(iVar4 + 0xc) == 2) {
                      FUN_0cb2a138(0x2cd16bbc,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x205,iRam2014a0b4);
                      if (iRam2014a0b4 == 3) {
                        iVar4 = FUN_0cb1a37c(iVar2,0x2cd125e4);
                        uVar3 = *(undefined4 *)(iVar4 + 0x10);
                        FUN_0cb2a138(0x2cd15ed8,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x209,uVar3);
                        uVar1 = func_0x0cbbb1f8(uVar3);
                        func_0x0cbbb388(param_2 + 9,uVar3,uVar1);
                        iVar4 = FUN_0cb1a37c(iVar2,0x2cd15f0c);
                        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x10), iVar4 != 0)) {
                          FUN_0cb2a138(0x2cd15f14,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x210,iVar4);
                          uVar1 = func_0x0cbbb1f8(iVar4);
                          func_0x0cbbb388(param_2 + 0x89,iVar4,uVar1);
                        }
                      }
                      else {
                        iVar4 = FUN_0cb1a37c(iVar2,0x2cd16214);
                        if (iVar4 == 0) {
                          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x215,0x2cd16cd8)
                          ;
                          return 0x1a;
                        }
                        uVar3 = *(undefined4 *)(iVar4 + 0x10);
                        FUN_0cb2a138(0x2cd16224,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x217,uVar3);
                        uVar1 = func_0x0cbbb1f8(uVar3);
                        func_0x0cbbb388(param_2 + 9,uVar3,uVar1);
                        iVar4 = FUN_0cb1a37c(iVar2,0x2cd16250);
                        if (iVar4 == 0) {
                          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x21b,0x2cd16cf0)
                          ;
                          return 0x1a;
                        }
                        uVar3 = *(undefined4 *)(iVar4 + 0x10);
                        FUN_0cb2a138(0x2cd16260,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x21d,uVar3);
                        uVar1 = func_0x0cbbb1f8(uVar3);
                        func_0x0cbbb388(param_2 + 0x89,uVar3,uVar1);
                        iVar4 = FUN_0cb1a37c(iVar2,0x2cd16320);
                        if (iVar4 == 0) {
                          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x221,0x2cd16d08)
                          ;
                          return 0x1a;
                        }
                        uVar3 = *(undefined4 *)(iVar4 + 0x10);
                        FUN_0cb2a138(0x2cd1632c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x223,uVar3);
                        uVar1 = func_0x0cbbb1f8(uVar3);
                        func_0x0cbbb388(0x2014a4b8,uVar3,uVar1);
                      }
                      *param_2 = 1;
                      *(undefined2 *)(param_2 + 1) = uRam2cd1a488;
                      FUN_0cb2a138(0x2cd16d20,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x229,param_2 + 1);
                      FUN_0cb2a138(0x2cd16d4c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x22b,param_2 + 9);
                      FUN_0cb2a138(0x2cd16d74,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x22c,param_2 + 0x89)
                      ;
                      FUN_0cb2a138(0x2cd16d9c,0x2cbbff2c,0x2cd15c70,0x2ce9327c,0x22d,param_2 + 0x489
                                  );
                      FUN_0cb19f08(iVar2);
                      iVar2 = 0;
                    }
                    else {
                      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x203,0x2cd16aac);
                      iVar2 = 0x1a;
                    }
                  }
                }
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1fa,0x2cd160ac);
                iVar2 = 7;
              }
            }
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce9327c,0x1d5,0x2cd15fe0);
          iVar2 = 2;
        }
      }
    }
  }
  return iVar2;
}


