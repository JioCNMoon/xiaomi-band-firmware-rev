// FUN_0c85a3a4 @ 0xc85a3a4  (thumb)

void FUN_0c85a3a4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2ccbe318,0x2ccbe0f8,0x2cdf63ec);
  if (iRam20116644 != 0) {
    uVar1 = FUN_0c85a2ec(param_1);
    *(undefined4 *)(iRam20116644 + 8) = uVar1;
    FUN_0c859ac8(0x2ccbe338);
    uVar1 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    func_0x0c597290(uVar1,2,0,0x24);
    uVar2 = FUN_0ca41974(0x2ccbd51c);
    (*(code *)0x1c075625)(uVar1,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf63ec,0x2ccbe24c);
  return;
}


