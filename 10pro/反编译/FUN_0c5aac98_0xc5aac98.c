// FUN_0c5aac98 @ 0xc5aac98  (thumb)

void FUN_0c5aac98(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = screen_init(0x54);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe7478);
  func_0x0c4c91b0(param_2,0x10);
  uVar2 = FUN_0c125c38(0x2cbe7484);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,0xd);
  iVar5 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar5 + 0x10) == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8420(uVar2,0x144);
    uVar3 = FUN_0c125c38(0x2cbe7490);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c9188(uVar2,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 0x10) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x18);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe74a4);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66ac3d,0x277afa,0x140,0x50,5,0,0xfffffff6,iVar5);
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x1c);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cbe74b8);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c9188(uVar2,9,0,0xffffffc4);
    iVar4 = *(int *)(iVar5 + 0x20);
    *(undefined4 *)(iVar5 + 0x1c) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x20);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8a70(uVar2,0xaaaaaa,0);
    uVar3 = FUN_0c125c38(0x2cbe74c8);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    iVar4 = *(int *)(iVar5 + 0x24);
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x24);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c80d0(param_2);
    func_0x0c4c8628(uVar2,0x104,10);
    func_0x0c4c83d8(uVar2,0,100);
    func_0x0c4c90a8(uVar2,0,0);
    func_0x0c4c8cb8(uVar2,0xaaaaaa,0);
    func_0x0c4c8cb8(uVar2,0xffffff,0x20000);
    func_0x0c4c9188(uVar2,9,0,0x3c);
    iVar4 = *(int *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x24) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x28);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c7ed0(&UNK_0c66ac51,5000,iVar5);
    *(undefined4 *)(iVar5 + 0x28) = uVar2;
    func_0x0c4c7ba8();
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x40);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x40);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cbe74e0);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    *(undefined4 *)(iVar5 + 0x40) = uVar2;
    iVar5 = *(int *)(param_1 + 0x3c);
  }
  if (*(int *)(iVar5 + 0x44) == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cbe7338);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    *(undefined4 *)(iVar5 + 0x44) = uVar2;
  }
  *(undefined4 *)(iVar1 + 0x4c) = 1;
  handle_game_mode_send_gameevent(iVar1);
  FUN_0c5ac018();
  handle_tv_course(param_2);
  iVar1 = FUN_0c135784(0x2cbe74f4,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c1105e8(0x2cbe74f4,0x1b6);
  return;
}


