// FUN_0c662344 @ 0xc662344  (thumb)

void FUN_0c662344(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(iRam20106e74 + 0xbc) = param_1;
  func_0x0c595b40(param_1,0);
  iVar1 = iRam20106e74;
  uVar3 = FUN_0c889960(param_1);
  iVar2 = iRam20106e74;
  *(undefined4 *)(iVar1 + 0xdc) = uVar3;
  if (*(int *)(iVar2 + 0xdc) != 0) {
    FUN_0c889fd8(*(int *)(iVar2 + 0xdc),1);
    FUN_0c88997c(*(undefined4 *)(iRam20106e74 + 0xdc),0x200dabdc);
    uVar4 = *(undefined4 *)(iRam20106e74 + 0xdc);
    uVar3 = FUN_0ca41974(0x2cc5940c);
    FUN_0c889fb8(uVar4,uVar3,1,0,0);
    FUN_0c8899d8(*(undefined4 *)(iRam20106e74 + 0xdc));
    uVar3 = FUN_0c8753e0(param_1);
    func_0x0c596248(uVar3,0x148,0x58);
    uVar4 = FUN_0ca41974(0x2cc59424);
    FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c597290(uVar3,5,0,0xfffffffc);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    FUN_0c875540(uVar3,0xffffff);
    (*(code *)0x2c6c0d)(uVar3,&UNK_0c662a75,7,0);
    return;
  }
  return;
}


