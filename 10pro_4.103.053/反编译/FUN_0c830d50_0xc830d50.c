// FUN_0c830d50 @ 0xc830d50  (thumb)

void FUN_0c830d50(int param_1)

{
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c830d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1c))();
    return;
  }
  return;
}


