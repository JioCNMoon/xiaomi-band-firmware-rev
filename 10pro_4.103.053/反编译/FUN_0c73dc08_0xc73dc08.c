// FUN_0c73dc08 @ 0xc73dc08  (thumb)

void FUN_0c73dc08(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_40 [2];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
    if (*(int *)(iVar3 + 0x38) != 0) {
      (**(code **)(*(int *)(iVar3 + 0x38) + 0xc))();
    }
    FUN_0c73d790(iVar3);
    func_0x0c595bd0(0);
    func_0x0c5972e8(*(undefined4 *)(iVar3 + 0x28));
    *(undefined4 *)(iVar3 + 0x30) = 0;
    uVar1 = FUN_0c889960(*(undefined4 *)(iVar3 + 0x28));
    aiStack_40[1] = 0xc73d1a9;
    puStack_38 = &UNK_0c73dd99;
    uStack_2c = 0xc73d9fd;
    puStack_28 = &UNK_0c73dca9;
    puStack_34 = &UNK_0c73e0fd;
    *(undefined4 *)(iVar3 + 0x30) = uVar1;
    puStack_24 = &UNK_0c73dc4d;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_30 = 0;
    aiStack_40[0] = iVar3;
    FUN_0c88997c(uVar1,aiStack_40);
    FUN_0c88b598(uVar1,0);
    uVar2 = FUN_0ca41974(0x2cc85cdc);
    FUN_0c889fb8(uVar1,uVar2,1,0,0);
    func_0x0c5964b8(uVar1,0x1000);
    func_0x0c596568(uVar1,0x38,0);
    func_0x0c596f00(uVar1,8,0);
    func_0x0c595d88(uVar1,0x20,0);
    FUN_0c8899d8(uVar1);
    return;
  }
  return;
}


