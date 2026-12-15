// system_state_change_cb @ 0xc6903cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_state_change_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = func_0x0c690194();
  *(int *)(param_1 + 0x30) = iVar5;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    uVar4 = 0;
  }
  else {
    uVar6 = (**(code **)(iVar5 + 0x24))();
    *(undefined4 *)(param_1 + 0x54) = uVar6;
    uVar6 = (**(code **)(*(int *)(param_1 + 0x30) + 0x28))();
    *(undefined4 *)(param_1 + 0x58) = uVar6;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x30) + 0x1c))();
    *(undefined1 *)(param_1 + 0x5c) = uVar4;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x30) + 0x20))();
  }
  *(undefined1 *)(param_1 + 0x5d) = uVar4;
  func_0x0c597080(param_1 + 0x34,param_1 + 0x54);
  func_0x0c6901a8(*(undefined4 *)(param_1 + 0x30),_DAT_0c690454,param_1);
  uVar7 = func_0x0c8f7330(_DAT_0c69045c,_DAT_0c690458,param_1,0,param_4);
  uVar2 = _DAT_0c69046c;
  uVar1 = _DAT_0c690468;
  uVar6 = _DAT_0c690460;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_0c690464;
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  uVar3 = _DAT_0c690474;
  uVar6 = _DAT_0c690470;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar2 = _DAT_0c69047c;
  uVar1 = _DAT_0c690478;
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x60) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}


