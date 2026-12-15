// FUN_0c678d6c @ 0xc678d6c  (thumb)

void FUN_0c678d6c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 != 0) {
    func_0x0c596e18(auStack_40,0,0x28);
    uStack_3c = 0xc678a01;
    uStack_38 = 0xc678a75;
    uStack_2c = 0xc678a11;
    uStack_28 = 0xc678c25;
    uStack_24 = 0xc678c35;
    uStack_34 = 0xc678b99;
    iVar1 = FUN_0c889960(param_1);
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5e02c,0x2cc5eb3c,0x2cdcd018);
      return;
    }
    FUN_0c678c44();
    FUN_0c88997c(*(undefined4 *)(param_2 + 8),auStack_40);
    FUN_0c88b598(*(undefined4 *)(param_2 + 8),0);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar2 = FUN_0ca41974(0x2cc5e050);
    FUN_0c889fb8(uVar3,uVar2,0,0,0);
    func_0x0c5964b8(*(undefined4 *)(param_2 + 8),0x1000);
    func_0x0c596f00(*(undefined4 *)(param_2 + 8),8,0);
    func_0x0c595d88(*(undefined4 *)(param_2 + 8),0x18,0);
    FUN_0c889fd8(*(undefined4 *)(param_2 + 8),1);
    FUN_0c8899d8(*(undefined4 *)(param_2 + 8));
  }
  return;
}


