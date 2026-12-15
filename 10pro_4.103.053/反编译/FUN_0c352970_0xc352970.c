// FUN_0c352970 @ 0xc352970  (thumb)

void FUN_0c352970(int param_1)

{
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c352980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x60))(param_1,*(undefined4 *)(param_1 + 100));
    return;
  }
  return;
}


