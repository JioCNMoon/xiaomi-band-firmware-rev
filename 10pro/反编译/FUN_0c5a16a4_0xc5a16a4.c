// FUN_0c5a16a4 @ 0xc5a16a4  (thumb)

void FUN_0c5a16a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbe575c,0x2cb8d474,0x2cd3dc98);
  iVar1 = FUN_0c5a7370();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    func_0x0c4c8de8();
    uVar2 = FUN_0c5a7350();
    uVar3 = (**(code **)(iRam200eb688 + 0xc))();
    uVar2 = mapWidgetTree(uVar3,uVar2,&UNK_0c662351,&UNK_0c661455,0,7);
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    FUN_0c98831c(uVar2,&UNK_0c6616a5,0);
    return;
  }
  FUN_0c130d20(6,0x2cbe5778,0x2cb8d474,0x2cd3dc98);
  return;
}


