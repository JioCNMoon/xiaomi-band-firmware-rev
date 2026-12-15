// FUN_0cb30438 @ 0xcb30438  (thumb)

undefined4 FUN_0cb30438(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  FUN_0cb2a138(0x2cd18db0,0x2cbbff2c,0x2cd18d98,0x2ce98768,0xd,param_1);
  FUN_0cb2eed0(param_1);
  uVar1 = FUN_0cb1a444();
  FUN_0cb1a386(uVar1,param_2);
  iVar2 = FUN_0cb1a35c(uVar1);
  iVar4 = iVar2;
  FUN_0cb2a138(0x2cd18de0,0x2cbbff2c,0x2cd18d98,0x2ce98768,0x12,iVar2);
  FUN_0cb19f08(uVar1);
  iStack_24 = 0x2000;
  iVar3 = FUN_0cb2a128();
  if (iVar3 == 0) {
    FUN_0cb2a138(0x2cd18e08,0x2cd11cc8,0x2cd18d98,0x2ce98768,0x19,iVar4);
    uVar1 = 99;
  }
  else {
    func_0x0cbbb510(iVar3,0,iStack_24);
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_34 = 1;
    uStack_38 = param_1;
    iStack_30 = iVar2;
    uStack_2c = func_0x0cbbb1f8(iVar2);
    uStack_28 = 0x10;
    iVar4 = FUN_0cb2eae8(&uStack_38,iVar3,&iStack_24);
    if (iVar4 == 0) {
      if (iStack_24 < 1) {
        FUN_0cb2a138(0x2cd18e78,0x2cd11cc8,0x2cd18d98,0x2ce98768,0x2d);
        uVar1 = 7;
      }
      else {
        iVar4 = FUN_0cb1a350(iVar3);
        *param_3 = iVar4;
        if (iVar4 == 0) {
          FUN_0cb2a138(0x2cd18eb0,0x2cd11cc8,0x2cd18d98,0x2ce98768,0x34);
          uVar1 = 0x1d;
        }
        else {
          uVar1 = 0;
        }
      }
    }
    else {
      FUN_0cb2a138(0x2cd18e34,0x2cd11cc8,0x2cd18d98,0x2ce98768,0x27,iVar4);
      uVar1 = 7;
    }
  }
  if (iVar2 != 0) {
    FUN_0cb1a490(iVar2);
  }
  if (iVar3 != 0) {
    FUN_0cb2a130(iVar3);
  }
  return uVar1;
}


