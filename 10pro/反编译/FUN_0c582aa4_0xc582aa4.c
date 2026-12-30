// FUN_0c582aa4 @ 0xc582aa4  (thumb)

void FUN_0c582aa4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = func_0x0c4c8be0();
  if (iVar1 != 4) {
    func_0x0c4c9338(param_1);
    uVar2 = Keyboard(0x2010d060);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb31d9c);
    uVar2 = Keyboard(0x2010d024);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb31d9c);
    uVar2 = Keyboard(0x2010d060);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb31d9c);
    uVar2 = Keyboard(0x2010d024);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb31d9c);
    func_0x0c4c8208(param_1,1);
  }
  if (param_2 == 0) {
    func_0x0c4c7af8(param_1,0,0x2cb2de68);
    uVar2 = FUN_0c125c38(0x2cbdfb34);
    func_0x0c4c7af8(param_1,1,uVar2,0);
    func_0x0c4c7af8(param_1,2,0x2cb2de68);
    uVar2 = FUN_0c125c38(0x2cbdfb50);
    func_0x0c4c7af8(param_1,3,uVar2,0);
  }
  else {
    uVar3 = (param_2 / 0x3c) / 0x3c;
    uVar4 = (param_2 / 0x3c) % 0x3c;
    if (param_2 < 0xe10) {
      func_0x0c4c7af8(param_1,0,0x2cb31d9c);
      func_0x0c4c7af8(param_1,1,0x2cb31d9c);
    }
    else {
      func_0x0c4c7af8(param_1,0,0x2cb75ab0,uVar3);
      uVar2 = FUN_0c125c38(0x2cbdfb34);
      func_0x0c4c7af8(param_1,1,uVar2,uVar3);
    }
    if (uVar4 == 0) {
      func_0x0c4c7af8(param_1,2,0x2cb31d9c);
      func_0x0c4c7af8(param_1,3,0x2cb31d9c);
    }
    else {
      func_0x0c4c7af8(param_1,2,0x2cb75ab0,uVar4);
      uVar2 = FUN_0c125c38(0x2cbdfb50);
      func_0x0c4c7af8(param_1,3,uVar2,uVar4);
    }
  }
  func_0x0c4c9188(param_1,0,4);
  func_0x0c4c7fa0(param_3,0x2cbdfb6c);
  func_0x0c4c9448(param_3,0,0x27);
  func_0x0c4c8ef0(param_3,param_1);
  return;
}


