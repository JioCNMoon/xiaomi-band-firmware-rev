// FUN_0c46c220 @ 0xc46c220  (thumb)

undefined4 FUN_0c46c220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c4c85b0(param_3);
  if (uVar1 < 0x51) {
    uVar2 = func_0x0c4c81e0(0);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar3,param_1);
    func_0x0c4c8bf8(uVar3,0);
    uVar4 = Keyboard(param_2);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c9490(uVar3);
    func_0x0c4c8090(uVar3);
    uVar3 = func_0x0c4c79b0(uVar3);
    func_0x0c4c8de8(uVar2);
    return uVar3;
  }
  return 0x50;
}


