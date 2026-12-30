// FUN_0c567c04 @ 0xc567c04  (thumb)

undefined4
FUN_0c567c04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [64];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd9564,0x2cbe5e7c,0x2cd37668);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar1,0x144);
    func_0x0c4c8bf8(uVar1,3);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8a70(uVar1,0x999999,0);
    func_0x0c4c8830(uVar1,2,0);
    if (param_5 == '\0') {
      uVar2 = FUN_0c125c38(0x2cbd9580);
      func_0x0c4c9490(uVar1,uVar2);
    }
    else {
      FUN_0c465344(param_3,param_4,auStack_58,0x40);
      func_0x0c4c9490(uVar1,auStack_58);
    }
    func_0x0c4c8090(uVar1);
  }
  return uVar1;
}


