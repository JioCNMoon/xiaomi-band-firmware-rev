// handle_game_mode_send_gameevent @ 0xc5aaad4  (FUN_0c3a2658)

void handle_game_mode_send_gameevent(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (*(int *)(param_1 + 0x4c) == 1) {
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x10),1);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x18),1);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x10),1);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x18),1);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (iVar3 == 2) {
    func_0x0c4c91b0(uVar1,1);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x20),1);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x24),1);
    iVar3 = func_0x0c135784(0x2cbe7398,0);
    if (iVar3 == 0) {
      iVar3 = func_0x0c12abe0(0x2cbe7398);
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(6,0x2cbe73b4,0x2cbe6f9c,0x2cd3e3b8,*puVar2);
      }
      else {
        func_0x0c130d20(6,0x2cbe73dc,0x2cbe6f9c,0x2cd3e3b8);
      }
    }
    uStack_7c = 0x2cbe7398;
    uStack_78 = 0x2cbe7404;
    uStack_74 = 0;
    func_0x0c130d20(6,0x2cbe7430,0x2cbe6f9c,0x2cd3e3b8);
    func_0x0c5aa220(&uStack_7c);
    func_0x0c4c80f0(*(undefined4 *)(param_1 + 0x28));
    func_0x0c4c82c0(*(undefined4 *)(param_1 + 0x28));
    func_0x0c4c90a8(*(undefined4 *)(param_1 + 0x24),0,0);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    func_0x0c4c8930(&uStack_70);
    puStack_6c = &UNK_0c66aa89;
    uStack_48 = 0x80000000;
    uStack_44 = 100;
    uStack_40 = 5000;
    uStack_4c = 0;
    uStack_70 = uVar1;
    func_0x0c4c7ce0(&uStack_70);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    func_0x0c4c8960();
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x20),1);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x24),1);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  if (iVar3 == 5) {
    func_0x0c4c91b0(uVar1,1);
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x44);
  }
  else {
    func_0x0c4c8960();
    iVar3 = *(int *)(param_1 + 0x4c);
    uVar1 = *(undefined4 *)(param_1 + 0x44);
  }
  if (iVar3 == 6) {
    func_0x0c4c91b0(uVar1,1);
    return;
  }
  func_0x0c4c8960();
  return;
}


