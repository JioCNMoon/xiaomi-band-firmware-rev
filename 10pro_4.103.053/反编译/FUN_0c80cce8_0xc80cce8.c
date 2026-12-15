// FUN_0c80cce8 @ 0xc80cce8  (thumb)

void FUN_0c80cce8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_40 [2];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  func_0x0c5972e8(uVar2);
  uVar1 = FUN_0c889960(uVar2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = FUN_0ca41974(0x2ccabd14);
  }
  else {
    uVar1 = FUN_0ca41974(0x2ccabd28);
  }
  uVar1 = FUN_0c89e6e4(uVar2,uVar1,1,0,0);
  FUN_0c5f9860(uVar1,0xffffff);
  aiStack_40[1] = 0xc80cc31;
  puStack_38 = &UNK_0c80d3f5;
  puStack_34 = &UNK_0c80d691;
  uStack_2c = 0xc80cc41;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_1c = 0;
  aiStack_40[0] = param_1;
  func_0x0c596568(*(undefined4 *)(param_1 + 8),0x40,0);
  func_0x0c595d88(*(undefined4 *)(param_1 + 8),0x20,0);
  *(int *)(*(int *)(param_1 + 8) + 0x18) = param_1;
  FUN_0c88997c(*(undefined4 *)(param_1 + 8),aiStack_40);
  FUN_0c8899d8(*(undefined4 *)(param_1 + 8));
  return;
}


