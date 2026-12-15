// FUN_0c6e5fa8 @ 0xc6e5fa8  (thumb)

void FUN_0c6e5fa8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597170(param_2);
  if (iVar1 != 0) {
    func_0x0c596248(iVar1,0x144,0x30);
    FUN_0c909364(iVar1,0x20119f80,0xff,0);
    func_0x0c595b38(iVar1,2,0);
    func_0x0c596ca0(iVar1,0);
    uVar2 = FUN_0ca41974(0x2cc73eb0);
    func_0x0c5973b8(iVar1,uVar2,5);
    func_0x0c597290(iVar1,2,0,0xb4);
    iVar1 = FUN_0c8753e0(param_2);
    if (iVar1 != 0) {
      func_0x0c596248(iVar1,0x148,0x58);
      uVar2 = FUN_0ca41974(0x2cc43384);
      FUN_0c8755f8(iVar1,0x2cbe8de4,uVar2);
      uVar2 = FUN_0c909348(0x20119f80);
      FUN_0c87559c(iVar1,uVar2);
      FUN_0c87552c(iVar1,0x222222);
      func_0x0c597290(iVar1,2,0,0x184);
      (*(code *)0x2c6c0d)(iVar1,0xc6e5f95,7,0);
      return;
    }
  }
  return;
}


