// FUN_0c8251f8 @ 0xc8251f8  (thumb)

void FUN_0c8251f8(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82520c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0xa4))();
    return;
  }
  return;
}


