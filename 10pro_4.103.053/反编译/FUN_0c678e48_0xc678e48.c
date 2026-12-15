// FUN_0c678e48 @ 0xc678e48  (thumb)

void FUN_0c678e48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    uStack_20 = 0x2cdcd02c;
    FUN_0ca4ef40(3,0,0x2cc5e064,0x2cc5eb3c);
  }
  else if (iRam20107c10 != 0) {
    if (*(int *)(iRam20107c10 + 0x10) != 0) {
      func_0x0c596b38();
    }
    *(undefined4 *)(iRam20107c10 + 0x10) = 0;
    func_0x0c5972e8(param_1);
    func_0x0c595e00(iRam20107c10 + 0xc,0,8);
    func_0x0c595e00(iRam20107c10,0,0xc);
    iVar1 = iRam20107c10;
    if (iRam20107c10 != 0) {
      if (iRam20107c10 != 0) {
        func_0x0c596e18(auStack_40,0,0x28);
        uStack_3c = 0xc678a01;
        uStack_38 = 0xc678a75;
        uStack_2c = 0xc678a11;
        uStack_28 = 0xc678c25;
        uStack_24 = 0xc678c35;
        uStack_34 = 0xc678b99;
        iVar2 = FUN_0c889960(param_1);
        *(int *)(iVar1 + 8) = iVar2;
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc5e02c,0x2cc5eb3c,0x2cdcd018);
          return;
        }
        FUN_0c678c44();
        FUN_0c88997c(*(undefined4 *)(iVar1 + 8),auStack_40);
        FUN_0c88b598(*(undefined4 *)(iVar1 + 8),0);
        uVar4 = *(undefined4 *)(iVar1 + 8);
        uVar3 = FUN_0ca41974(0x2cc5e050);
        FUN_0c889fb8(uVar4,uVar3,0,0,0);
        func_0x0c5964b8(*(undefined4 *)(iVar1 + 8),0x1000);
        func_0x0c596f00(*(undefined4 *)(iVar1 + 8),8,0);
        func_0x0c595d88(*(undefined4 *)(iVar1 + 8),0x18,0);
        FUN_0c889fd8(*(undefined4 *)(iVar1 + 8),1);
        FUN_0c8899d8(*(undefined4 *)(iVar1 + 8));
      }
      return;
    }
    return;
  }
  return;
}


