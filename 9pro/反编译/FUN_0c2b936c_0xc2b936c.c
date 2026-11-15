//  @ 0xc2b936c  (thumb)

void FUN_0c2b936c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar1 = func_0x0c1f020a();
  if (iVar1 != 4) {
    func_0x0c1f029c(param_1);
    uVar2 = func_0x0c2f3b20(0x200ca8d0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c62996e);
    uVar2 = func_0x0c2f3b20(0x200c9098);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c62996e);
    uVar2 = func_0x0c2f3b20(0x200ca8d0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c62996e);
    uVar2 = func_0x0c2f3b20(0x200c9098);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c62996e);
    func_0x0c1f0240(param_1,1);
  }
  if (param_2 == 0) {
    func_0x0c1f1f04(param_1,0,0x2c65575d);
    uVar2 = func_0x0c0645e0(0x2c6d65dc);
    func_0x0c1f1f04(param_1,1,uVar2,0);
    func_0x0c1f1f04(param_1,2,0x2c65575d);
    uVar2 = func_0x0c0645e0(0x2c6d65f5);
    uVar4 = 0;
  }
  else {
    uVar4 = (param_2 / 0x3c) % 0x3c;
    if (param_2 < 0xe10) {
      func_0x0c1f1f04(param_1,0,0x2c62996e);
      func_0x0c1f1f04(param_1,1,0x2c62996e);
    }
    else {
      func_0x0c1f1f04(param_1,0,0x2c69c717);
      uVar2 = func_0x0c0645e0(0x2c6d65dc);
      func_0x0c1f1f04(param_1,1,uVar2,(param_2 / 0x3c) / 0x3c);
    }
    if (uVar4 == 0) {
      func_0x0c1f1f04(param_1,2,0x2c62996e);
      func_0x0c1f1f04(param_1,3,0x2c62996e);
      goto LAB_0c2b9434;
    }
    func_0x0c1f1f04(param_1,2,0x2c69c717,uVar4);
    uVar2 = func_0x0c0645e0(0x2c6d65f5);
  }
  func_0x0c1f1f04(param_1,3,uVar2,uVar4);
LAB_0c2b9434:
  func_0x0c1bafe2(param_1,0,0,0xfffffff6);
  func_0x0c1e17d8(param_3,0x2c6d6610);
  iVar1 = func_0x0c1baf34(param_3,0);
  uVar2 = 0x10;
  if (iVar1 != 1) {
    uVar2 = 0x13;
  }
  func_0x0c1bc8b8(param_3,param_1,uVar2,0,0x10);
  return;
}


