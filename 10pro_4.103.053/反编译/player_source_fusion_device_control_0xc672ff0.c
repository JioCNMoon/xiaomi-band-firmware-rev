// player_source_fusion_device_control @ 0xc672ff0  (thumb)

undefined4 player_source_fusion_device_control(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c672480();
  *(int *)(param_1 + 0x48) = iVar1;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc5cdb4,0x2cc5eb3c,0x2cdccca4);
    return uVar2;
  }
  iVar1 = FUN_0c6704cc();
  if ((iVar1 != 0) && (iVar1 = FUN_0c6704dc(), iVar1 != 0)) {
    *(int *)(param_1 + 0x48) = iVar1;
    FUN_0ca4ef40(6,0,0x2cc5cde4,0x2cc5eb3c,0x2cdccca4);
  }
  func_0x0c596b90(param_1 + 0x4c,0);
  func_0x0c596b90(param_1 + 0x6c,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x50))();
  func_0x0c597080(param_1 + 0x8c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x54))();
  func_0x0c597080(param_1 + 0xac,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x58))();
  func_0x0c597080(param_1 + 0xcc,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x38))();
  func_0x0c597080(param_1 + 0xec,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x34))();
  func_0x0c596b90(param_1 + 0x10c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x30))();
  func_0x0c596b90(param_1 + 300,uVar2);
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0c5f575c(*(int *)(param_1 + 0x48),0xc672205,param_1);
    return 1;
  }
  return 0;
}


