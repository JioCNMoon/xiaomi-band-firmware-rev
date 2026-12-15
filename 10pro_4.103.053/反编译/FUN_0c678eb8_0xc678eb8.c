// FUN_0c678eb8 @ 0xc678eb8  (thumb)

void FUN_0c678eb8(int param_1)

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
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cdccfc4;
    FUN_0ca4ef40(3,0,0x2cc5e0a4,0x2cc5eb3c);
  }
  else {
    if (iRam20107c10 == 0) {
      iRam20107c10 = func_0x0c596910(0x14);
      if (iRam20107c10 == 0) {
        uStack_18 = 0x2cdccfc4;
        FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c);
        return;
      }
    }
    iVar3 = FUN_0c67bca4();
    if (iVar3 != 0) {
      func_0x0c595e00(iRam20107c10 + 0xc,0,8);
      func_0x0c595e00(iRam20107c10,0,0xc);
      iVar3 = iRam20107c10;
      if (iRam20107c10 == 0) {
        return;
      }
      if (iRam20107c10 != 0) {
        func_0x0c596e18(auStack_40,0,0x28);
        uStack_3c = 0xc678a01;
        uStack_38 = 0xc678a75;
        uStack_2c = 0xc678a11;
        uStack_28 = 0xc678c25;
        uStack_24 = 0xc678c35;
        uStack_34 = 0xc678b99;
        iVar1 = FUN_0c889960(param_1);
        *(int *)(iVar3 + 8) = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc5e02c,0x2cc5eb3c,0x2cdcd018);
          return;
        }
        FUN_0c678c44();
        FUN_0c88997c(*(undefined4 *)(iVar3 + 8),auStack_40);
        FUN_0c88b598(*(undefined4 *)(iVar3 + 8),0);
        uVar4 = *(undefined4 *)(iVar3 + 8);
        uVar2 = FUN_0ca41974(0x2cc5e050);
        FUN_0c889fb8(uVar4,uVar2,0,0,0);
        func_0x0c5964b8(*(undefined4 *)(iVar3 + 8),0x1000);
        func_0x0c596f00(*(undefined4 *)(iVar3 + 8),8,0);
        func_0x0c595d88(*(undefined4 *)(iVar3 + 8),0x18,0);
        FUN_0c889fd8(*(undefined4 *)(iVar3 + 8),1);
        FUN_0c8899d8(*(undefined4 *)(iVar3 + 8));
      }
      return;
    }
  }
  return;
}


