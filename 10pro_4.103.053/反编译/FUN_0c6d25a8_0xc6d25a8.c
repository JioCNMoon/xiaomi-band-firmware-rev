// FUN_0c6d25a8 @ 0xc6d25a8  (thumb)

void FUN_0c6d25a8(int param_1)

{
  if (*(int *)(param_1 + 0x90) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d25bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x90) + 0x88))();
    return;
  }
  return;
}


