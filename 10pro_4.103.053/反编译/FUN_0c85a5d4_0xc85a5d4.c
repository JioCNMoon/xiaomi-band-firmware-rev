// FUN_0c85a5d4 @ 0xc85a5d4  (thumb)

void FUN_0c85a5d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccbe388,0x2ccbe0f8,0x2cdf6558);
  if (puRam20116644 != (undefined4 *)0x0) {
    FUN_0c8da45c(0x2ccbe39c,0x10);
    uStack_20 = 0xffffffff;
    uStack_1c = 0x2020203;
    (**(code **)(puRam20116644[3] + 0xc))(puRam20116644[3],4,&uStack_20);
    uVar3 = *puRam20116644;
    func_0x0c5974f0(uVar3);
    uVar1 = func_0x0c595bb0(uVar3);
    FUN_0c909258();
    uVar2 = func_0x0c596de8(uVar3);
    uVar3 = func_0x0c596fa0(uVar3);
    func_0x0c596248(uVar1,uVar2,uVar3);
    func_0x0c596cf0(uVar1,0x10);
    func_0x0c595b40(uVar1,0);
    func_0x0c597290(uVar1,2,0);
    uVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar2,0x2ccbe3ac);
    func_0x0c597290(uVar2,2,0,100);
    uVar2 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar2,0x144);
    func_0x0c596ca0(uVar2,0);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c595b38(uVar2,2,0);
    uVar3 = FUN_0ca41974(0x2ccbe3cc);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c597290(uVar2,2,0,0xcc);
    uVar1 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar1,0x148,0x58);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x70000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0xc160);
    FUN_0c87552c(uVar1,uStack_28);
    uVar3 = FUN_0ca41974(0x2ccbe3e4);
    FUN_0c8755f8(uVar1,uVar3);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    FUN_0c875540(uVar1,0xffffff);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,0xc85a209,7,0);
    func_0x0c596ac8(uVar1,uVar2,0xe,0,100);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6558,0x2ccbe24c);
  return;
}


