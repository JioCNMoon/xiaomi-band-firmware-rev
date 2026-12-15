// system_state_change_cb_2 @ 0xc69ac14  (thumb)

void system_state_change_cb_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c69a200();
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64d80,0x2cc65e90,0x2cdcf0f0);
    return;
  }
  iVar1 = FUN_0c698768();
  *(char *)(param_1 + 0x108) = (char)iVar1;
  if ((iVar1 != 0) && (iVar1 = FUN_0c698778(), iVar1 != 0)) {
    *(int *)(param_1 + 0x24) = iVar1;
    FUN_0ca4ef40(6,0,0x2cc64db0,0x2cc65e90,0x2cdcf0f0);
  }
  func_0x0c597080(param_1 + 0x28,0);
  func_0x0c597080(param_1 + 0x48,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x24) + 0x44))();
  func_0x0c597080(param_1 + 0x68,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x24) + 0x48))();
  func_0x0c596b90(param_1 + 0x88,uVar2);
  auStack_1c[0] = 0;
  uVar2 = (**(code **)(*(int *)(param_1 + 0x24) + 0x58))(auStack_1c);
  func_0x0c597080(param_1 + 0xa8,auStack_1c[0]);
  func_0x0c596b90(param_1 + 200,uVar2);
  uVar2 = FUN_0c69a200();
  FUN_0c69a214(uVar2,&UNK_0c69ae6d,param_1);
  (**(code **)(*(int *)(param_1 + 0x24) + 0x7c))();
  (**(code **)(*(int *)(param_1 + 0x24) + 0x84))();
  *(undefined4 *)(param_1 + 0x1c) = 0xc69a8e9;
  *(undefined4 *)(param_1 + 0xc) = 0xc69a929;
  *(undefined4 *)(param_1 + 0x10) = 0xc69a919;
  *(undefined4 *)(param_1 + 0x20) = 0xc69a8d1;
  *(undefined4 *)(param_1 + 0x14) = 0xc69a909;
  *(undefined4 *)(param_1 + 0x18) = 0xc69a8f9;
  FUN_0ca4ef40(6,0,0x2cc64ddc,0x2cc65e90,0x2cdcf0f0);
  return;
}


