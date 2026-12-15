// system_state_change_cb @ 0xc69ac15  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_state_change_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_1c [2];
  
  iVar4 = func_0x0c69a200();
  *(int *)(param_1 + 0x24) = iVar4;
  if (iVar4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69ad2c,_DAT_0c69ad20,_DAT_0c69ad04);
    return;
  }
  iVar4 = func_0x0c698768();
  *(char *)(param_1 + 0x108) = (char)iVar4;
  if (iVar4 == 0) {
    uVar6 = _DAT_0c69ad04;
  }
  else {
    iVar4 = func_0x0c698778();
    uVar6 = _DAT_0c69ad04;
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x24) = iVar4;
      func_0x0ca4ef40(6,0,_DAT_0c69ad28,_DAT_0c69ad20,uVar6);
    }
  }
  func_0x0c597080(param_1 + 0x28,0);
  func_0x0c597080(param_1 + 0x48,0);
  uVar5 = (**(code **)(*(int *)(param_1 + 0x24) + 0x44))();
  func_0x0c597080(param_1 + 0x68,uVar5);
  uVar5 = (**(code **)(*(int *)(param_1 + 0x24) + 0x48))();
  func_0x0c596b90(param_1 + 0x88,uVar5);
  auStack_1c[0] = 0;
  uVar5 = (**(code **)(*(int *)(param_1 + 0x24) + 0x58))(auStack_1c);
  func_0x0c597080(param_1 + 0xa8,auStack_1c[0]);
  func_0x0c596b90(param_1 + 200,uVar5);
  uVar5 = func_0x0c69a200();
  func_0x0c69a214(uVar5,_DAT_0c69ad08,param_1);
  uVar5 = _DAT_0c69ad0c;
  (**(code **)(*(int *)(param_1 + 0x24) + 0x7c))();
  (**(code **)(*(int *)(param_1 + 0x24) + 0x84))();
  uVar3 = _DAT_0c69ad30;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_0c69ad10;
  uVar2 = _DAT_0c69ad1c;
  uVar1 = _DAT_0c69ad18;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c69ad14;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  func_0x0ca4ef40(6,0,_DAT_0c69ad24,_DAT_0c69ad20,uVar6);
  return;
}


