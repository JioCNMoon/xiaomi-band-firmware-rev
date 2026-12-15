// FUN_0c67bdd8 @ 0xc67bdd8  (thumb)

void FUN_0c67bdd8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5efa0,0x2cc5eb3c,0x2cdcd3ac);
    return;
  }
  uRam20107c4c = 0;
  uRam20107c48 = 0;
  func_0x0c596e18(auStack_40,0,0x28);
  uStack_3c = 0xc67bcc5;
  puStack_38 = &UNK_0c67c221;
  puStack_34 = &UNK_0c67c139;
  puStack_28 = &UNK_0c67c211;
  puStack_24 = &UNK_0c67c4e5;
  uStack_2c = 0xc67bce5;
  uRam20107c3c = FUN_0c88e4f4();
  iVar2 = iRam20107c38;
  uVar1 = FUN_0c889960(param_1);
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  iVar2 = *(int *)(iRam20107c38 + 0x1c);
  if (iVar2 != 0) {
    FUN_0c88997c(iVar2,auStack_40);
    FUN_0c88b598(*(undefined4 *)(iRam20107c38 + 0x1c),0);
    uVar3 = *(undefined4 *)(iRam20107c38 + 0x1c);
    uVar1 = FUN_0ca41974(0x2cc5efd0);
    FUN_0c889fb8(uVar3,uVar1,0,0,0);
    func_0x0c5964b8(*(undefined4 *)(iRam20107c38 + 0x1c),0x1000);
    func_0x0c596f00(*(undefined4 *)(iRam20107c38 + 0x1c),8,0);
    func_0x0c595d88(*(undefined4 *)(iRam20107c38 + 0x1c),4,0);
    FUN_0c8899d8(*(undefined4 *)(iRam20107c38 + 0x1c));
    return;
  }
  func_0x0c596b38();
  iRam20107c38 = iVar2;
  return;
}


