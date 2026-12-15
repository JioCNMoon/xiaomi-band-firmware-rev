// FUN_0c7660aa @ 0xc7660aa  (thumb)

void FUN_0c7660aa(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 in_r3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uRam2010e01a = in_r3;
  uRam2010e01b = in_r3;
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x6c))();
  }
  FUN_0c7636c0(1);
  if (iRam2010e00c != 0) {
    func_0x0c597748();
    iRam2010e00c = 0;
  }
  if (iRam2010e010 != 0) {
    FUN_0c7635e4();
    func_0x0c5972e8(iRam2010e010);
    func_0x0c596f60(iRam2010e010,0xff,0);
    func_0x0c595b40(iRam2010e010,0);
    iVar1 = iRam2010e010;
    func_0x0c5975c0(iRam2010e010,0);
    func_0x0c595bc8(iVar1,0);
    func_0x0c596568(iVar1,0);
    func_0x0c595d88(iVar1,0);
    uVar2 = FUN_0c89e6c8(iRam2010e010);
    func_0x0c596248(uVar2,0x150,0x1e0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c596798(uVar2,0x2cc8abc4,0);
    if (iRam2010e00c != 0) {
      func_0x0c597748();
      iRam2010e00c = 0;
    }
    uVar3 = FUN_0ca41974(0x2cc8af58);
    iRam2010e00c = FUN_0c5f96d8(uVar2,uVar3,5,0xc765e25,0);
    func_0x0c596f60(iRam2010e00c,0,0);
    uStack_24 = uStack_24 & 0xff000000;
    FUN_0c5f9860(iRam2010e00c,uStack_24);
    uVar3 = FUN_0ca41974(uRam2cdc3dec);
    uVar3 = FUN_0c763450(uVar2,uVar3);
    func_0x0c597290(uVar3,2,0,0x48);
    func_0x0c595e50(uVar3,0xc765e39,7,1);
    uVar4 = FUN_0ca41974(uRam2cdc3df4);
    uVar4 = FUN_0c763450(uVar2,uVar4);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
    func_0x0c595e50(uVar4,0xc765e39,7,2);
    uVar3 = FUN_0ca41974(uRam2cdc3de4);
    uVar3 = FUN_0c763450(uVar2,uVar3);
    func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
    func_0x0c595e50(uVar3,0xc765e39,7,3);
    uVar3 = FUN_0c89e6c8(iRam2010e010);
    func_0x0c596248(uVar3,0x150,0x1e0);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c596f60(uVar3,0xff,0);
    uVar4 = func_0x0c595bb0(uVar3);
    func_0x0c597388();
    func_0x0c596248(uVar4,0x144,0x154);
    func_0x0c597290(uVar4,2,0,8);
    uVar4 = func_0x0c597170(uVar4);
    func_0x0c5964c0(uVar4,0x144);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ca0(uVar4,0);
    func_0x0c597290(uVar4,9,0,0);
    uVar4 = func_0x0c595bb0(uVar3);
    func_0x0c5975c0(uVar4,0,0);
    func_0x0c595bc8(uVar4,0,0);
    func_0x0c596568(uVar4,0,0);
    func_0x0c595d88(uVar4,0,0);
    func_0x0c597288(uVar4,0,0);
    func_0x0c596248(uVar4,0xa0,0x58);
    func_0x0c597238(uVar4,100,0);
    func_0x0c596f60(uVar4,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x1f0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x1f1f);
    func_0x0c5964d0(uVar4,uStack_2c,0);
    func_0x0c597290(uVar4,4,4,0xfffffffc);
    func_0x0c595e50(uVar4,0xc765f61,7,0);
    uVar4 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(uVar4,0x2cc46fd4);
    func_0x0c597290(uVar4,9,0,0);
    uVar4 = func_0x0c595bb0(uVar3);
    func_0x0c5975c0(uVar4,0,0);
    func_0x0c595bc8(uVar4,0,0);
    func_0x0c596568(uVar4,0,0);
    func_0x0c595d88(uVar4,0,0);
    func_0x0c597288(uVar4,0,0);
    func_0x0c596248(uVar4,0xa0,0x58);
    func_0x0c597238(uVar4,100,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
    func_0x0c5964d0(uVar4,uStack_30,0);
    func_0x0c597290(uVar4,6,0xfffffffc);
    func_0x0c595e50(uVar4,0xc765fc9,7,0);
    uVar4 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(uVar4,0x2cc46ffc);
    func_0x0c597290(uVar4,9,0,0);
    FUN_0c89e70c(uVar2,1);
    (*(code *)0x1c029299)(uVar3,1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8b678,0x2cbe2cf8,0x2cddbd04);
  return;
}


