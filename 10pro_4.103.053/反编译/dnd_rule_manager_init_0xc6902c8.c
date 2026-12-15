// dnd_rule_manager_init @ 0xc6902c8  (thumb)

void dnd_rule_manager_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  
  FUN_0c6901c0(*(undefined4 *)(param_1 + 0x30),param_1);
  uVar1 = extraout_r1;
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x60) = 0;
    uVar1 = extraout_r1_00;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x34,uVar1,param_3,param_4);
  return;
}


