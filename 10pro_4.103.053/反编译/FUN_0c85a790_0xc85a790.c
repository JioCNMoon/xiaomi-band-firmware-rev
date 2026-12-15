// FUN_0c85a790 @ 0xc85a790  (thumb)

void FUN_0c85a790(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccbe388,0x2ccbe0f8,0x2cdf6538);
  if (puRam20116644 != (undefined4 *)0x0) {
    FUN_0c8da45c(0x2ccbe3f8,0x10);
    uStack_28 = 0xffffffff;
    uStack_24 = 0x2020203;
    (**(code **)(puRam20116644[3] + 0xc))(puRam20116644[3],4,&uStack_28);
    uVar3 = *puRam20116644;
    func_0x0c5974f0(uVar3);
    uVar1 = func_0x0c595bb0(uVar3);
    FUN_0c909258();
    uVar2 = func_0x0c596de8(uVar3);
    uVar3 = func_0x0c596fa0(uVar3);
    func_0x0c596248(uVar1,uVar2,uVar3);
    func_0x0c596cf0(uVar1,0x10);
    func_0x0c595b40(uVar1,0);
    uVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar2,0x2ccbe3ac);
    func_0x0c597290(uVar2,2,0,0x49);
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c597290(uVar2,2,0,0xb1);
    func_0x0c595b38(uVar2,2,0);
    uVar3 = FUN_0ca41974(0x2ccbe40c);
    func_0x0c595c20(uVar2,uVar3);
    uVar3 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar3,0x148,0x58);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x70000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0xc160);
    FUN_0c87552c(uVar3,uStack_38);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x49);
    FUN_0c909364(uVar3,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbe420);
    FUN_0c8755f8(uVar3,uVar2);
    FUN_0c875540(uVar3,0xffffff);
    func_0x0c596cf0(uVar3,2);
    func_0x0c595e50(uVar3,0xc85a275,7,0);
    uVar1 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar1,0x148,0x50);
    FUN_0c87552c(uVar1,0x1a1a1a);
    func_0x0c596ac8(uVar1,uVar3,0xe,0,8);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbe3e4);
    FUN_0c8755f8(uVar1,uVar2);
    FUN_0c875540(uVar1,0xffffff);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,0xc85a209,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6538,0x2ccbe24c);
  return;
}


