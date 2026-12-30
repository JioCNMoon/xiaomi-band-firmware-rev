// FUN_0c46c214 @ 0xc46c214  (thumb)

undefined4 FUN_0c46c214(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22154,0x2cc940dc);
    uVar3 = 0;
  }
  else {
    uVar1 = func_0x0c4c85b0(param_3);
    if (0x50 < uVar1) {
      return 0x50;
    }
    uVar2 = func_0x0c4c81e0(0);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar3,param_1);
    func_0x0c4c8bf8(uVar3,0);
    uVar4 = Keyboard(param_2);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c9490(uVar3,param_3);
    func_0x0c4c8090(uVar3);
    uVar3 = func_0x0c4c79b0(uVar3);
    func_0x0c4c8de8(uVar2);
  }
  return uVar3;
}


