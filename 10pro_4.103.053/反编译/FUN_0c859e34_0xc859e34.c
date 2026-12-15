// FUN_0c859e34 @ 0xc859e34  (thumb)

void FUN_0c859e34(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [62];
  undefined1 auStack_a2 [66];
  undefined1 auStack_60 [64];
  
  FUN_0ca4ef40(6,0,0x2ccbe2a4,0x2ccbe0f8,0x2cdf6438);
  if (iRam20116644 != 0) {
    func_0x0c5974f0(param_1);
    uVar1 = func_0x0c595bb0(param_1);
    FUN_0c909258();
    uVar2 = func_0x0c596de8(param_1);
    uVar3 = func_0x0c596fa0(param_1);
    func_0x0c596248(uVar1,uVar2,uVar3);
    func_0x0c596cf0(uVar1,0x10);
    func_0x0c595b40(uVar1,0);
    func_0x0c5964b8(uVar1,0x10);
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c597290(uVar2,2,0,0x18);
    uVar3 = FUN_0ca41974(0x2ccbe2c0);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c596e18(auStack_e0,0,0x40);
    uStack_f4 = 0x40;
    uStack_f0 = 0;
    puStack_f8 = auStack_e0;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 4))
              (auStack_108,*(int *)(iRam20116644 + 0xc),2,&puStack_f8);
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c596248(uVar2,0x144,0x2a);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c596ca0(uVar2,1);
    func_0x0c597290(uVar2,2,0,0xad);
    func_0x0c595c20(uVar2,auStack_e0);
    func_0x0c596e18(auStack_a2 + 2,0,0x40);
    func_0x0c596e18(auStack_60,0,0x40);
    uStack_e4 = 0;
    iStack_e8 = 0x40;
    puStack_ec = auStack_a2 + 2;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 4))
              (auStack_108,*(int *)(iRam20116644 + 0xc),3,&puStack_ec);
    if (iStack_e8 - 3U < 0x3e) {
      FUN_0ca46938(auStack_60,0x40,0x2ccbe2d0,auStack_a2[2],auStack_a2[iStack_e8],
                   auStack_a2[iStack_e8 + 1]);
    }
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c596248(uVar2,0x144,0x2a);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c597290(uVar2,2,0,0xdf);
    func_0x0c595c20(uVar2,auStack_60);
    uVar1 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar1,0x148,0x58);
    uStack_100 = CONCAT13(uStack_100._3_1_,0xffffff);
    FUN_0c87552c(uVar1,uStack_100);
    func_0x0c596f60(uVar1,0x19,0);
    func_0x0c597290(uVar1,2,0,0x174);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbde7c);
    FUN_0c8755f8(uVar1,uVar2);
    uStack_fc = CONCAT13(uStack_fc._3_1_,0xffffff);
    FUN_0c875540(uVar1,uStack_fc);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,&UNK_0c85a295,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6438,0x2ccbe24c);
  return;
}


