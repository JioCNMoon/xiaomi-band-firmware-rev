// FUN_0c85a444 @ 0xc85a444  (thumb)

void FUN_0c85a444(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2ccbe34c,0x2ccbe0f8,0x2cdf63b0);
  if (iRam20116644 != 0) {
    uVar1 = FUN_0c85a2ec(param_1);
    iVar2 = func_0x0c596de8(param_1);
    func_0x0c5964c0(uVar1,iVar2 + 1);
    func_0x0c5964b8(uVar1,0x10);
    uVar3 = func_0x0c595bb0(uVar1);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5964d0(uVar3,0xffffff,0);
    func_0x0c597288(uVar3,0);
    func_0x0c597238(uVar3,0x1e,0);
    func_0x0c596248(uVar3,0x116);
    func_0x0c597290(uVar3,2,0,0x73);
    *(undefined4 *)(iRam20116644 + 4) = uVar3;
    FUN_0c859a0c(0x2ccbdc78,0x14);
    uVar1 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    func_0x0c597290(uVar1,2,0,0x24);
    uVar3 = FUN_0ca41974(0x2ccbd51c);
    (*(code *)0x1c075625)(uVar1,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf63b0,0x2ccbe24c);
  return;
}


