// FUN_0c6efc10 @ 0xc6efc10  (thumb)

void FUN_0c6efc10(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efc22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x88))();
    return;
  }
  return;
}


