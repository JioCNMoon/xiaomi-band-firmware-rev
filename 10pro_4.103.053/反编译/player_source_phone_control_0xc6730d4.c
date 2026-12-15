// player_source_phone_control @ 0xc6730d4  (thumb)

undefined4 player_source_phone_control(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = FUN_0c672480();
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc5ce00,0x2cc5eb3c,0x2cdccc74);
    return uVar2;
  }
  func_0x0c596b90(param_1 + 0x44,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))();
  func_0x0c596b90(param_1 + 100,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x20))();
  func_0x0c596b90(param_1 + 0x84,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x24))();
  func_0x0c596b90(param_1 + 0xa4,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x28))();
  func_0x0c596b90(param_1 + 0xc4,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x2c))();
  func_0x0c596b90(param_1 + 0xe4,uVar2);
  uVar2 = FUN_0c8f7330(0xc0004,&UNK_0c6733a5,param_1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0c5f575c(*(int *)(param_1 + 0x40),0xc672205,param_1,uVar2,unaff_r7,in_lr);
    return 1;
  }
  return 0;
}


