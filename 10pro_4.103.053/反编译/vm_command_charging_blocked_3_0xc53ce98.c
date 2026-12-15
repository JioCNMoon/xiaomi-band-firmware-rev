// vm_command_charging_blocked_3 @ 0xc53ce98  (thumb)

void vm_command_charging_blocked_3(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c53ceaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    return;
  }
  return;
}


