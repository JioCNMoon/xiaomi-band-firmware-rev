// FUN_0c566f4c @ 0xc566f4c  (thumb)

undefined4
FUN_0c566f4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd9360,0x2cbe5e7c,0x2cd376a8);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8a70(uVar1,0xffffff,0);
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8830(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cbd937c);
    func_0x0c4c9490(uVar1,uVar2);
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 0x12) {
      uVar2 = FUN_0c125c38(0x2cbd937c);
      func_0x0c4c8d60(uVar1,0x2cbd938c,uVar2);
    }
    func_0x0c4c8ef0(uVar1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


