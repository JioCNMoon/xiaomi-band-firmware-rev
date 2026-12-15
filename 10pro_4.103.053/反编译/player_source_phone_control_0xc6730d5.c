// player_source_phone_control @ 0xc6730d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 player_source_phone_control(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar1 = func_0x0c672480();
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
    uVar2 = func_0x0ca4ef40(3,0,_DAT_0c67318c,_DAT_0c673188,_DAT_0c673184);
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
  uVar2 = func_0x0c8f7330(_DAT_0c673180,_DAT_0c67317c,param_1,0);
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  func_0x0c5f575c(*(int *)(param_1 + 0x40),_DAT_0c6725bc,param_1,uVar2,unaff_r7,unaff_lr);
  return 1;
}


