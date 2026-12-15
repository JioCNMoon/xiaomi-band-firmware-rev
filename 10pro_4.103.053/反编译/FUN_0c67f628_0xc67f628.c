// FUN_0c67f628 @ 0xc67f628  (thumb)

void FUN_0c67f628(int param_1,int param_2,undefined4 param_3)

{
  FUN_0ca4ef40(6,0,0x2cc5fc80,0x2cc5fa10,0x2cdcd78c);
  dnd_rule_set_enable_2(param_1,param_2,param_3);
  if ((param_2 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c67f668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x28))(param_1,param_2,param_3,0);
    return;
  }
  return;
}


