// dnd_rule_manager_init_2 @ 0xc69a630  (thumb)

void dnd_rule_manager_init_2(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(*(int *)(param_1 + 0x24) + 0x80))();
    (**(code **)(*(int *)(param_1 + 0x24) + 0x88))();
    uVar1 = FUN_0c69a200();
    FUN_0c69a230(uVar1,param_1);
  }
  func_0x0c5973e8(param_1 + 0x28);
  func_0x0c5973e8(param_1 + 0x48);
  func_0x0c5973e8(param_1 + 0x68);
  func_0x0c5973e8(param_1 + 0x88);
  func_0x0c5973e8(param_1 + 0xa8);
  func_0x0c5973e8(param_1 + 200);
  FUN_0ca4ef40(6,0,0x2cc64d34,0x2cc65e90,0x2cdcf104);
  return;
}


