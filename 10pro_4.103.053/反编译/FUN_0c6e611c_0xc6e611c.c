// FUN_0c6e611c @ 0xc6e611c  (thumb)

void FUN_0c6e611c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar1,0x2cc4cdd0);
    func_0x0c597290(uVar1,2,0,0x28);
    uVar1 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar1,0x144);
    FUN_0c909364(uVar1,0x20119e6c,0xff,0);
    func_0x0c595b38(uVar1,2,0);
    if (param_3 == 0) {
      uVar2 = FUN_0ca41974(0x2cc73ec8);
    }
    else if (param_3 == 2) {
      uVar2 = FUN_0ca41974(0x2cc73f00);
    }
    else {
      uVar2 = FUN_0ca41974(0x2cc73ee4);
    }
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c597290(uVar1,2,0,0xc0);
    uVar2 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar2,0xf0,0x60);
    uVar3 = FUN_0ca41974(0x2cc43384);
    FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
    uVar3 = FUN_0c909348(0x2011a0e8);
    FUN_0c87559c(uVar2,uVar3);
    FUN_0c87552c(uVar2,0x222222);
    FUN_0c875540(uVar2,0xffffff);
    func_0x0c596ac8(uVar2,uVar1,0xe,0,0x18);
    (*(code *)0x2c6c0d)(uVar2,0xc6e6109,7,0);
    return;
  }
  return;
}


