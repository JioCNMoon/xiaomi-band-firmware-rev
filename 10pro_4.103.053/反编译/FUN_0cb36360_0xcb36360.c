// FUN_0cb36360 @ 0xcb36360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb36360(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  uint uStack_390;
  undefined1 auStack_38c [128];
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [128];
  undefined1 auStack_268 [256];
  undefined1 auStack_168 [256];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0cb2a138(_FUN_0cb36618,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,8);
  if (param_1 == 0) {
    FUN_0cb2a138(_FUN_0cb3663c,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0xb);
    uVar2 = 0x13;
  }
  else {
    func_0x0cbbb510(&uStack_48,0,0x20);
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    func_0x0cbbb510(auStack_168,0,0x100);
    func_0x0cbbb510(auStack_268,0,0x100);
    func_0x0cbbb510(auStack_2e8,0,0x80);
    func_0x0cbbb510(auStack_168,0,0x100);
    uStack_2ec = 0x100;
    iVar1 = FUN_0cb3591c(2,auStack_168,&uStack_2ec);
    if (iVar1 == 0) {
      FUN_0cb2a138(_FUN_0cb3661c,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x19,uStack_2ec);
      uStack_2f0 = 0x20;
      iVar1 = FUN_0cb3591c(1,&uStack_48,&uStack_2f0);
      if (iVar1 == 0) {
        uStack_58 = uStack_48;
        uStack_54 = uStack_44;
        uStack_50 = uStack_40;
        uStack_4c = uStack_3c;
        uStack_68 = uStack_38;
        uStack_64 = uStack_34;
        uStack_60 = uStack_30;
        uStack_5c = uStack_2c;
        FUN_0cb2a138(0x2cd1b644,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x1f,uStack_2f0);
        func_0x0cbbb510(auStack_268,0,0x100);
        uStack_2f4 = 0x100;
        iVar1 = FUN_0cb2baca(auStack_168,uStack_2ec,auStack_268,&uStack_2f4,&uStack_68,0x10);
        if (iVar1 == 0) {
          func_0x0cbbb510(auStack_2e8,0,0x80);
          uStack_2f8 = 0x80;
          iVar1 = FUN_0cb2baca(auStack_268,uStack_2f4,auStack_2e8,&uStack_2f8,&uStack_58,0x10);
          if (iVar1 == 0) {
            FUN_0cb2a138(0x2cd12fc4,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x28);
            uStack_30c = 0;
            uStack_308 = 0;
            uStack_304 = 0;
            uStack_300 = 0;
            uStack_2fc = 0;
            func_0x0cbbb510(auStack_38c,0,0x80);
            uStack_390 = 0;
            FUN_0ca46c20(auStack_2e8,0x2cd1b798,&uStack_30c,auStack_38c,&uStack_390);
            uVar5 = uStack_390;
            FUN_0cb2a138(0x2cd1b7b4,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x31,&uStack_30c,uStack_390);
            uVar2 = func_0x0cbbb1f8(&uStack_30c);
            uVar3 = func_0x0cbbb1f8(auStack_38c);
            if ((int)uStack_390 < 1) {
              FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x35,0x2cd1b7e8,uVar5);
              uVar2 = 99;
            }
            else {
              uVar4 = FUN_0c61c1c0();
              FUN_0cb2a138(0x2cd1b7f8,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x38,uVar4,uVar5);
              uVar4 = uVar4 / uStack_390;
              uStack_3a4 = 0;
              uStack_3a0 = 0;
              uStack_39c = 0;
              uStack_398 = 0;
              uStack_394 = 0;
              uStack_3a8 = 0x14;
              iVar1 = FUN_0cb35eb4(auStack_38c,uVar3,&uStack_3a4,&uStack_3a8);
              if (iVar1 == 0) {
                uStack_3b0 = 0;
                uStack_3ac = 0;
                uStack_3b4 = 8;
                iVar1 = FUN_0cb361b8(&uStack_3a4,uStack_3a8,uVar4,0,6,&uStack_3b0,&uStack_3b4);
                if (iVar1 == 0) {
                  iVar1 = FUN_0cb35ff8(&uStack_30c,uVar2,&uStack_3b0,uStack_3b4,0x6b,param_1,param_2
                                      );
                  if (iVar1 == 0) {
                    FUN_0cb2a138(0x2cd1b988,0x2cbbff2c,0x2cd1b4f4,0x2ce990b8,0x47,*param_2);
                    uVar2 = 0;
                  }
                  else {
                    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x46,0x2cd1b8e4);
                    uVar2 = 0x10;
                  }
                }
                else {
                  FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x43,0x2cd1b880);
                  uVar2 = 99;
                }
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x3e,0x2cd1b820);
                uVar2 = 99;
              }
            }
          }
          else {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x27,0x2cd1b70c);
            uVar2 = 0x11;
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x23,0x2cd1b67c);
          uVar2 = 0x11;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x1c,_FUN_0cb36648);
        uVar2 = 2;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b4f4,0x2ce990b8,0x18,_FUN_0cb36640);
      uVar2 = 2;
    }
  }
  return uVar2;
}


