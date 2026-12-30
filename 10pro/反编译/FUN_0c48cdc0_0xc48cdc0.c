// FUN_0c48cdc0 @ 0xc48cdc0  (thumb)

void FUN_0c48cdc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c4c8f30();
  if (iVar1 == 0) {
    uVar2 = 0x2cba8e78;
  }
  else {
    uVar2 = FUN_0c125c38(0x2cba8e88);
    func_0x0c4c9490(iVar1,uVar2);
    func_0x0c4c8420(iVar1,0x144);
    uVar2 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar1,uVar2,0);
    func_0x0c4c9188(iVar1,2,0,0xc);
    func_0x0c4c8830(iVar1,1,6);
    iVar3 = func_0x0c4c8f30(param_1);
    if (iVar3 == 0) {
      uVar2 = 0x2cba8e9c;
    }
    else {
      uVar2 = FUN_0c125c38(0x2cba8eb4);
      func_0x0c4c9490(iVar3,uVar2);
      func_0x0c4c8420(iVar3,0x144);
      func_0x0c4c8ef0(iVar3,iVar1,0xe,0,8);
      uVar2 = Keyboard(0x2010ce2c);
      func_0x0c4c8e78(iVar3,uVar2,0);
      func_0x0c4c8830(iVar3,1,6);
      func_0x0c4c8a70(iVar3,0x999999,0);
      iVar1 = func_0x0c4c8f30(param_1);
      if (iVar1 == 0) {
        uVar2 = 0x2cba8ed0;
      }
      else {
        uVar2 = FUN_0c125c38(0x2cba8ee4);
        func_0x0c4c9490(iVar1,uVar2);
        func_0x0c4c8420(iVar1,0x144);
        uVar2 = Keyboard(0x2010ce2c);
        func_0x0c4c8e78(iVar1,uVar2,0);
        func_0x0c4c8ef0(iVar1,iVar3,0xe,0,0x10);
        func_0x0c4c8830(iVar1,1,6);
        iVar3 = func_0x0c4c8f30(param_1);
        if (iVar3 != 0) {
          uVar2 = FUN_0c125c38(0x2cba8f18);
          func_0x0c4c9490(iVar3,uVar2);
          func_0x0c4c8420(iVar3,0x144);
          func_0x0c4c8ef0(iVar3,iVar1,0xe,0,8);
          func_0x0c4c8830(iVar3,1,6);
          uVar2 = Keyboard(0x2010ce2c);
          func_0x0c4c8e78(iVar3,uVar2,0);
          func_0x0c4c8a70(iVar3,0x999999,0);
          return;
        }
        uVar2 = 0x2cba8efc;
      }
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24354,uVar2);
  return;
}


