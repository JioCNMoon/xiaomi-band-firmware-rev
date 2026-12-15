// system_state_change_cb @ 0xc6903cc  (thumb)

void system_state_change_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c690194();
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    uVar1 = 0;
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0x24))();
    *(undefined4 *)(param_1 + 0x54) = uVar3;
    uVar3 = (**(code **)(*(int *)(param_1 + 0x30) + 0x28))();
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x30) + 0x1c))();
    *(undefined1 *)(param_1 + 0x5c) = uVar1;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x30) + 0x20))();
  }
  *(undefined1 *)(param_1 + 0x5d) = uVar1;
  func_0x0c597080(param_1 + 0x34,param_1 + 0x54);
  FUN_0c6901a8(*(undefined4 *)(param_1 + 0x30),&UNK_0c690481,param_1);
  uVar3 = FUN_0c8f7330(0x130001,0xc690361,param_1,0,param_4);
  *(undefined4 *)(param_1 + 0x1c) = 0xc690285;
  *(undefined4 *)(param_1 + 0xc) = 0xc690351;
  *(undefined4 *)(param_1 + 0x10) = 0xc690331;
  *(undefined4 *)(param_1 + 0x14) = 0xc6902f1;
  *(undefined4 *)(param_1 + 0x20) = 0xc6903c1;
  *(undefined4 *)(param_1 + 0x24) = 0xc690291;
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  *(undefined4 *)(param_1 + 0x18) = 0xc690269;
  *(undefined4 *)(param_1 + 0x28) = 0xc6902ad;
  return;
}


