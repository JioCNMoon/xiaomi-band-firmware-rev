// FUN_0c6cbc70 @ 0xc6cbc70  (thumb)

void FUN_0c6cbc70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc6d618,0x2cc6cf4c,0x2cdd2030);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d63c,0x2cc6cf4c,0x2cdd2030);
    return;
  }
  if (iRam20108ec8 != 0) {
    if (iRam20108ecc == param_1) goto LAB_0c6cbcc0;
    FUN_0ca4ef40(6,0,0x2cc6d650,0x2cc6cf4c,0x2cdd2030);
    FUN_0c6cbc04();
    if (iRam20108ec8 != 0) goto LAB_0c6cbcc0;
  }
  iRam20108ec8 = FUN_0c6c933c();
  if (iRam20108ec8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6cf4c,0x2cdd2030);
    return;
  }
LAB_0c6cbcc0:
  uStack_1c = uStack_1c & 0xff000000;
  iRam20108ecc = param_1;
  func_0x0c5964d0(param_1,uStack_1c,0);
  func_0x0c596f60(param_1,0xff,0);
  func_0x0c595b40(param_1,0);
  func_0x0c5964b8(param_1,0x10);
  uVar1 = FUN_0c90125c();
  uVar2 = FUN_0c901270();
  func_0x0c596248(param_1,uVar1,uVar2);
  if (iRam20108ed0 == 0) {
    iRam20108ed0 = func_0x0c595bb0();
    FUN_0c909258();
  }
  if (iRam20108f00 == 0) {
    iRam20108f00 = func_0x0c595bb0();
    if (iRam20108f00 == 0) {
      FUN_0ca4ef40(4,0,0x2cc6d59c,0x2cc6cf4c,0x2cdd2030);
    }
    else {
      FUN_0c909258();
    }
  }
  uVar1 = func_0x0c597298(param_1);
  func_0x0c5964a8(uVar1,&UNK_0c6cbf3d);
  func_0x0c595e50(uVar1,&UNK_0c6cbf3d,0,0x20108ec8);
  iRam20108ed8 = (**(code **)(iRam20108ec8 + 0x54))(iRam20108ec8,0xc6cadc1,param_1,0x20108ec8);
  iRam20108edc = (**(code **)(iRam20108ec8 + 0x58))(iRam20108ec8,0xc6ca42d,param_1,0x20108ec8);
  uRam20108ee0 = (**(code **)(iRam20108ec8 + 0x5c))(iRam20108ec8,0xc6cb1ed,param_1,0x20108ec8);
  uRam20108ee4 = (**(code **)(iRam20108ec8 + 0x60))(iRam20108ec8,0xc6cb26d,param_1,0x20108ec8);
  uRam20108ee8 = (**(code **)(iRam20108ec8 + 100))(iRam20108ec8,0xc6cb4c5,param_1,0x20108ec8);
  uRam20108eec = (**(code **)(iRam20108ec8 + 0x68))(iRam20108ec8,0xc6cb029,param_1,0x20108ec8);
  uRam20108ef0 = (**(code **)(iRam20108ec8 + 0x6c))(iRam20108ec8,0xc6ca461,param_1,0x20108ec8);
  uRam20108ef4 = (**(code **)(iRam20108ec8 + 0x70))(iRam20108ec8,0xc6c9e39,param_1,0x20108ec8);
  iVar3 = func_0x0c597210(iRam20108ed0,0);
  if (iVar3 != 0) {
    iVar4 = FUN_0c6cee00();
    func_0x0c5963f0(iVar3,param_1);
    if (iVar4 != 0) {
      func_0x0c5963f0(iVar4,param_1);
    }
    uRam20108efd = 1;
    iRam20108ed4 = iVar3;
    return;
  }
  if (((iRam20108ecc != 0) && (iRam20108ed8 != 0)) && (iRam20108edc != 0)) {
    FUN_0c6ca324(0x20108ec8);
  }
  uRam20108efd = 1;
  return;
}


