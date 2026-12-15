// FUN_0c767f8c @ 0xc767f8c  (thumb)

void FUN_0c767f8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c767af4();
  *(int *)(param_1 + 0x54) = iVar1;
  uVar2 = (**(code **)(iVar1 + 0x28))();
  func_0x0c596b90(param_1 + 0x58,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x54) + 0x2c))();
  func_0x0c596b90(param_1 + 0x78,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x54) + 0x20))();
  func_0x0c596b90(param_1 + 0x98,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x54) + 0x1c))();
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  func_0x0c597080(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0x15c) = 0;
  func_0x0c597080(param_1 + 0xd8,0);
  func_0x0c596b90(param_1 + 0xf8,0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x54) + 0x38))();
  iVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x3c))();
  func_0x0c596b90(param_1 + 0x118,uVar3 | iVar1 << 1);
  func_0x0c596b90(param_1 + 0x138,0);
  FUN_0c767a04(*(undefined4 *)(param_1 + 0x54),0xc767e99,param_1);
  *(undefined4 *)(param_1 + 0xc) = 0xc767bed;
  *(undefined4 *)(param_1 + 0x10) = 0xc767bfd;
  *(undefined **)(param_1 + 0x14) = &UNK_0c7680bd;
  *(undefined4 *)(param_1 + 0x18) = 0xc767e79;
  *(undefined4 *)(param_1 + 0x28) = 0xc767c59;
  *(undefined4 *)(param_1 + 0x2c) = 0xc767e25;
  *(undefined4 *)(param_1 + 0x1c) = 0xc767c21;
  *(undefined4 *)(param_1 + 0x24) = 0xc767c49;
  *(undefined4 *)(param_1 + 0x30) = 0xc767d49;
  *(undefined4 *)(param_1 + 0x34) = 0xc767d39;
  *(undefined4 *)(param_1 + 0x38) = 0xc767d29;
  *(undefined4 *)(param_1 + 0x3c) = 0xc767d19;
  *(undefined4 *)(param_1 + 0x40) = 0xc767d09;
  *(undefined4 *)(param_1 + 0x44) = 0xc767cf9;
  *(undefined4 *)(param_1 + 0x48) = 0xc767ce9;
  *(undefined4 *)(param_1 + 0x4c) = 0xc767cd5;
  *(undefined4 *)(param_1 + 0x20) = 0xc767c35;
  *(undefined4 *)(param_1 + 0x50) = 0xc767cc1;
  return;
}


