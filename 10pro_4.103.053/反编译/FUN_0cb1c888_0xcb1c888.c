// FUN_0cb1c888 @ 0xcb1c888  (thumb)

int FUN_0cb1c888(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  FUN_0cb2a138(0x2cd12784,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1af);
  uVar10 = param_1;
  FUN_0cb2a138(0x2cd127bc,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1b2,param_1);
  iVar2 = FUN_0cb1a350(param_1);
  if (iVar2 == 0) {
    FUN_0cb2a138(0x2cd11d90,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1b5,uVar10);
    iVar3 = 0x13;
  }
  else {
    iVar3 = FUN_0cb1a37c(iVar2,0x2cd12308);
    iVar4 = FUN_0cb1a37c(iVar2,0x2cd123a0);
    iVar5 = FUN_0cb1a37c(iVar2,0x2cbc8da4);
    iVar6 = FUN_0cb1a37c(iVar2,0x2cd12528);
    iVar7 = FUN_0cb1a37c(iVar2,0x2cd125e4);
    iVar8 = FUN_0cb1a37c(iVar2,0x2cc55418);
    iVar9 = FUN_0cb1a37c(iVar2,0x2cd127f0);
    if (((((iVar3 == 0) || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))) ||
       (iVar8 == 0)) {
      FUN_0cb2a138(0x2cd127f8,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1c1);
      iVar3 = 0x13;
    }
    else {
      uVar10 = *(undefined4 *)(iVar3 + 0x10);
      uVar1 = func_0x0cbbb1f8(uVar10);
      iVar3 = FUN_0cb1c51c(0x2cd12308,uVar10,uVar1);
      if (iVar3 == 0) {
        uVar10 = *(undefined4 *)(iVar4 + 0x10);
        uVar1 = func_0x0cbbb1f8(uVar10);
        iVar3 = FUN_0cb1c51c(0x2cd123a0,uVar10,uVar1);
        if (iVar3 == 0) {
          uVar10 = *(undefined4 *)(iVar5 + 0x10);
          uVar1 = func_0x0cbbb1f8(uVar10);
          iVar3 = FUN_0cb1c51c(0x2cbc8da4,uVar10,uVar1);
          if (iVar3 == 0) {
            uVar10 = *(undefined4 *)(iVar6 + 0x10);
            uVar1 = func_0x0cbbb1f8(uVar10);
            iVar3 = FUN_0cb1c51c(0x2cd12528,uVar10,uVar1);
            if (iVar3 == 0) {
              uVar10 = *(undefined4 *)(iVar7 + 0x10);
              uVar1 = func_0x0cbbb1f8(uVar10);
              iVar3 = FUN_0cb1c51c(0x2cd125e4,uVar10,uVar1);
              if (iVar3 == 0) {
                uVar10 = *(undefined4 *)(iVar8 + 0x10);
                uVar1 = func_0x0cbbb1f8(uVar10);
                iVar3 = FUN_0cb1c51c(0x2cc55418,uVar10,uVar1);
                if (iVar3 == 0) {
                  if ((iVar9 == 0) ||
                     (iVar4 = func_0x0cbbb310(*(undefined4 *)(iVar9 + 0x10),0x2cc2bd68), iVar4 != 0)
                     ) {
                    FUN_0cb2a138(0x2cd12abc,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1d1);
                    uRam201492f0 = 0;
                  }
                  else {
                    FUN_0cb2a138(0x2cd12a80,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1cd);
                    uRam201492f0 = 1;
                  }
                }
                else {
                  FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1ca,0x2cd12a24);
                }
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1c9,0x2cd129c0);
              }
            }
            else {
              FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1c8,0x2cd12960);
            }
          }
          else {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1c7,0x2cd1290c);
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1c6,0x2cd128a4);
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd120dc,0x2ce928f0,0x1c5,0x2cd12828);
      }
      FUN_0cb2a138(0x2cd12afc,0x2cbbff2c,0x2cd120dc,0x2ce928f0,0x1d5,iVar3);
      FUN_0cb19f08(iVar2);
    }
  }
  return iVar3;
}


