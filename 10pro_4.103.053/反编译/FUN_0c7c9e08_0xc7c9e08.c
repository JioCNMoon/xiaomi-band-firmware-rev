// FUN_0c7c9e08 @ 0xc7c9e08  (thumb)

void FUN_0c7c9e08(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6304);
    uVar1 = CONCAT44(uRam200e6818._4_4_,(undefined4)uRam200e6818);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cc9a444,0x2cde6304);
    uVar1 = CONCAT44(uRam200e6818._4_4_,(undefined4)uRam200e6818);
  }
  else {
    if (*(int *)(iVar2 + 0x50) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    FUN_0c76e098();
    FUN_0c77d974(0x10);
    uVar3 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(iVar2 + 0x50) = uVar3;
    uVar3 = func_0x0c5965a8();
    func_0x0c5963e8(uVar3,0x2cc9ed68);
    func_0x0c597290(uVar3,2,0,0x58);
    uVar3 = func_0x0c597170(*(undefined4 *)(iVar2 + 0x50));
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    func_0x0c5964c0(uVar3,0xec);
    func_0x0c597290(uVar3,2,0,0xe0);
    func_0x0c595b38(uVar3,2,0);
    iVar4 = FUN_0c7cd5b0(*(undefined1 *)(iVar2 + 0xe8));
    if (iVar4 == 0) {
      uVar5 = FUN_0ca41974(0x2cc9edb0);
      func_0x0c595c20(uVar3,uVar5);
    }
    else {
      uVar5 = FUN_0ca41974(0x2cc9ed9c);
      func_0x0c595c20(uVar3,uVar5);
    }
    uVar3 = FUN_0c8753e0(*(undefined4 *)(iVar2 + 0x50));
    func_0x0c596248(uVar3,0x148,0x58);
    FUN_0c87552c(uVar3,0x222222);
    func_0x0c597290(uVar3,2,0,0x184);
    func_0x0c595e50(uVar3,&UNK_0c7caa8d,4,0);
    iVar2 = FUN_0c8753fc(uVar3);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c5966a0(iVar2,0xffffff,0);
    uVar3 = FUN_0ca41990(uRam2cddd2bc,uRam2cddd2c0,3);
    func_0x0c5973b8(iVar2,uVar3,3);
    func_0x0c596ca0(iVar2,2);
    uStack_30 = 1;
    uStack_2c = 0;
    uStack_1c = 0;
    puStack_24 = &UNK_0c7ca9f9;
    uStack_20 = 1;
    iStack_28 = iVar2;
    uRam200e6818 = FUN_0c8ed49c(&uStack_30);
    *(undefined4 *)(iVar2 + 0x18) = 3;
    func_0x0c595e50(iVar2,0xc7c9fd9,0x27);
    uVar1 = uRam200e6818;
  }
  uRam200e6818._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200e6818._0_4_ = (undefined4)uVar1;
  return;
}


