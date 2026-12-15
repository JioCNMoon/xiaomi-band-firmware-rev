// FUN_0c871bec @ 0xc871bec  (thumb)

void FUN_0c871bec(int param_1)

{
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c87040a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1c))();
    return;
  }
  return;
}


