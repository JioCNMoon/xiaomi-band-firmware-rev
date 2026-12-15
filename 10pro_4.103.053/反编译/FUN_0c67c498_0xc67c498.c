// FUN_0c67c498 @ 0xc67c498  (thumb)

void FUN_0c67c498(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam20107c34 != 0) {
    func_0x0c5972e8();
    if (iRam20107c38 != 0) {
      func_0x0c596e18(iRam20107c38,0,0x20);
    }
    if (iRam20107c3c != 0) {
      FUN_0c88e50c();
      iRam20107c3c = 0;
    }
    iVar3 = iRam20107c34;
    if (iRam20107c34 != 0) {
      uRam20107c4c = 0;
      uRam20107c48 = 0;
      func_0x0c596e18(auStack_40,0,0x28);
      uStack_3c = 0xc67bcc5;
      uStack_38 = 0xc67c221;
      uStack_34 = 0xc67c139;
      uStack_28 = 0xc67c211;
      puStack_24 = &UNK_0c67c4e5;
      uStack_2c = 0xc67bce5;
      iRam20107c3c = FUN_0c88e4f4();
      iVar1 = iRam20107c38;
      uVar2 = FUN_0c889960(iVar3);
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      iVar3 = *(int *)(iRam20107c38 + 0x1c);
      if (iVar3 != 0) {
        FUN_0c88997c(iVar3,auStack_40);
        FUN_0c88b598(*(undefined4 *)(iRam20107c38 + 0x1c),0);
        uVar4 = *(undefined4 *)(iRam20107c38 + 0x1c);
        uVar2 = FUN_0ca41974(0x2cc5efd0);
        FUN_0c889fb8(uVar4,uVar2,0,0,0);
        func_0x0c5964b8(*(undefined4 *)(iRam20107c38 + 0x1c),0x1000);
        func_0x0c596f00(*(undefined4 *)(iRam20107c38 + 0x1c),8,0);
        func_0x0c595d88(*(undefined4 *)(iRam20107c38 + 0x1c),4,0);
        FUN_0c8899d8(*(undefined4 *)(iRam20107c38 + 0x1c));
        return;
      }
      func_0x0c596b38();
      iRam20107c38 = iVar3;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5efa0,0x2cc5eb3c,0x2cdcd3ac);
    return;
  }
  return;
}


