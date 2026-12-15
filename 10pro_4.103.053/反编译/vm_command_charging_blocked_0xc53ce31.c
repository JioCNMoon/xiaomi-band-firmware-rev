// vm_command_charging_blocked @ 0xc53ce31  (thumb)

void vm_command_charging_blocked(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c5341a8();
  }
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c53ce50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))();
  return;
}


