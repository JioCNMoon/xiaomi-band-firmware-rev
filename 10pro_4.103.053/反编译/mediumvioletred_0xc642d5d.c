// mediumvioletred @ 0xc642d5d  (thumb)

void mediumvioletred(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0ca57f88();
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c642d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18),4,0);
  return;
}


