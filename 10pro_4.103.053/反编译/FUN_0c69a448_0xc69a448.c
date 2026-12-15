// FUN_0c69a448 @ 0xc69a448  (thumb)

void FUN_0c69a448(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a45e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x94))(param_2);
    return;
  }
  return;
}


