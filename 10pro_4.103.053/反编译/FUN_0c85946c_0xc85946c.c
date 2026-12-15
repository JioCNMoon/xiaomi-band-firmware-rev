// FUN_0c85946c @ 0xc85946c  (thumb)

void FUN_0c85946c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (puRam20116630 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6320,0x2ccbdf18);
  }
  else {
    (**(code **)(puRam20116630[1] + 8))(auStack_30,puRam20116630[1],10,0);
    (**(code **)(puRam20116630[1] + 8))(auStack_30,puRam20116630[1],5,0);
    FUN_0c8da45c(0x2ccbe0bc,0x10);
    uStack_1c = 0x2020202;
    uStack_20 = 0;
    (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],4,&uStack_20);
    (**(code **)(puRam20116630[1] + 0xc))(puRam20116630[1],0xd,0x2cbf83b4);
    func_0x0c5972e8(*puRam20116630);
    func_0x0c5964b8(*puRam20116630,0x10);
    uVar1 = func_0x0c5965a8(*puRam20116630);
    func_0x0c5963e8(uVar1,0x2ccbe0cc);
    func_0x0c597290(uVar1,2,0,0x79);
    uVar1 = func_0x0c597170(*puRam20116630);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    func_0x0c597290(uVar1,2,0,0xe1);
    uVar2 = FUN_0ca41974(0x2ccbe0ec);
    func_0x0c595c20(uVar1,uVar2);
    uVar1 = FUN_0c8753e0(*puRam20116630);
    func_0x0c596248(uVar1,0x148,0x58);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    FUN_0c87552c(uVar1,uStack_28);
    func_0x0c596f60(uVar1,0x19,0);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbdecc);
    FUN_0c8755f8(uVar1,uVar2);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
    FUN_0c875540(uVar1,uStack_24);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,0xc859455,7,0);
  }
  return;
}


