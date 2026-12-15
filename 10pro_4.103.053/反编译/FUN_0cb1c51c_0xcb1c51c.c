// FUN_0cb1c51c @ 0xcb1c51c  (thumb)

int FUN_0cb1c51c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [516];
  
  if (param_2 == 0) {
    iVar1 = 0x13;
  }
  else if (param_3 == 0) {
    iVar1 = 0x13;
  }
  else {
    func_0x0cbbb510(auStack_220,0,0x200);
    func_0x0cbbb388(auStack_220,param_2,param_3);
    iVar1 = func_0x0cbbb310(param_1,0x2cd12308);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb36798(param_2,param_3);
      if (iVar1 == 0) {
        FUN_0cb2a138(0x2cd12358,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x17c);
      }
      else {
        FUN_0cb2a138(0x2cd1231c,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x179);
      }
    }
    else {
      iVar1 = func_0x0cbbb310(param_1,0x2cd123a0);
      if (iVar1 == 0) {
        uStack_234 = 0;
        uStack_230 = 0;
        uStack_22c = 0;
        uStack_228 = 0;
        uStack_224 = 0;
        func_0x0cbbb388(&uStack_234,param_2,param_3);
        uVar2 = FUN_0ca4803c(&uStack_234);
        if (uVar2 == 0) {
          iVar1 = 0x18;
        }
        else {
          uVar3 = FUN_0cb2a17c();
          if (uVar2 < uVar3) {
            iRam201492ec = uVar3 - uVar2;
          }
          else {
            iRam201492ec = uVar2 - uVar3;
          }
          FUN_0cb2a138(0x2cd123ac,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x186,uVar3);
          uVar3 = uVar2;
          FUN_0cb2a138(0x2cd123d8,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x187,uVar2);
          if (0x1e < iRam201492ec) {
            FUN_0cb2a118(uVar2);
            uVar4 = FUN_0cb2a17c();
            if (uVar2 < uVar4) {
              iRam201492ec = uVar4 - uVar2;
            }
            else {
              iRam201492ec = uVar2 - uVar4;
            }
            if (0x1e < iRam201492ec) {
              FUN_0cb2a138(0x2cd12404,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x18d,uVar4,uVar2,
                           iRam201492ec);
              return 0x12;
            }
          }
          FUN_0cb2a138(0x2cd12448,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x191,uVar3);
          iVar1 = 0;
        }
      }
      else {
        iVar1 = func_0x0cbbb310(param_1,0x2cbc8da4);
        if (iVar1 == 0) {
          puVar6 = auStack_220;
          iVar5 = param_3;
          FUN_0cb2a138(0x2cd12484,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x194,param_3,puVar6);
          iVar1 = FUN_0cb367f8(6,param_2,param_3);
          if (iVar1 == 0) {
            FUN_0cb2a138(0x2cd124f8,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x196,iVar5,puVar6);
          }
          else {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x195,0x2cd124ac,puVar6);
          }
        }
        else {
          iVar1 = func_0x0cbbb310(param_1,0x2cd12528);
          if (iVar1 == 0) {
            puVar6 = auStack_220;
            iVar5 = param_3;
            FUN_0cb2a138(0x2cd12530,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x199,param_3,puVar6);
            iVar1 = FUN_0cb367f8(4,param_2,param_3);
            if (iVar1 == 0) {
              FUN_0cb2a138(0x2cd125ac,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x19b,iVar5,puVar6);
            }
            else {
              FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x19a,0x2cd1255c,puVar6);
            }
          }
          else {
            iVar1 = func_0x0cbbb310(param_1,0x2cd125e4);
            if (iVar1 == 0) {
              puVar6 = auStack_220;
              iVar5 = param_3;
              FUN_0cb2a138(0x2cd125f0,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x19e,param_3,puVar6);
              iVar1 = FUN_0cb367f8(3,param_2,param_3);
              if (iVar1 == 0) {
                FUN_0cb2a138(0x2cd1266c,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x1a0,iVar5,puVar6);
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x19f,0x2cd1261c,puVar6);
              }
            }
            else {
              iVar1 = func_0x0cbbb310(param_1,0x2cc55418);
              if (iVar1 == 0) {
                puVar6 = auStack_220;
                iVar5 = param_3;
                FUN_0cb2a138(0x2cd126a4,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x1a3,param_3,puVar6);
                iVar1 = FUN_0cb367f8(7,param_2,param_3);
                if (iVar1 == 0) {
                  FUN_0cb2a138(0x2cd1271c,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x1a5,iVar5,puVar6);
                }
                else {
                  FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928dc,0x1a4,0x2cd126d0,puVar6);
                }
              }
              else {
                FUN_0cb2a138(0x2cd1274c,0x2cbbff2c,0x2cd120dc,0x2ce928dc,0x1a8);
                iVar1 = 0x13;
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


