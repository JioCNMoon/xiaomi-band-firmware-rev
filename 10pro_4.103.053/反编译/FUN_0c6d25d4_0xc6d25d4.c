// FUN_0c6d25d4 @ 0xc6d25d4  (thumb)

void FUN_0c6d25d4(int param_1)

{
  if (*(int *)(param_1 + 0x90) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d25e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x90) + 0x84))();
    return;
  }
  return;
}


