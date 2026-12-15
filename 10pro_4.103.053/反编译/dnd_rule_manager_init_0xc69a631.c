// dnd_rule_manager_init @ 0xc69a631  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_manager_init(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(*(int *)(param_1 + 0x24) + 0x80))();
    (**(code **)(*(int *)(param_1 + 0x24) + 0x88))();
    uVar1 = func_0x0c69a200();
    func_0x0c69a230(uVar1,param_1);
  }
  func_0x0c5973e8(param_1 + 0x28);
  func_0x0c5973e8(param_1 + 0x48);
  func_0x0c5973e8(param_1 + 0x68);
  func_0x0c5973e8(param_1 + 0x88);
  func_0x0c5973e8(param_1 + 0xa8);
  uVar1 = _DAT_0c69a69c;
  func_0x0c5973e8(param_1 + 200);
  func_0x0ca4ef40(6,0,_DAT_0c69a6a4,_DAT_0c69a6a0,uVar1);
  return;
}


