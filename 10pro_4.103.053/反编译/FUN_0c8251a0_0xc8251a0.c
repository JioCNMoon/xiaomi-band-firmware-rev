// FUN_0c8251a0 @ 0xc8251a0  (thumb)

void FUN_0c8251a0(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8251b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0xb4))();
    return;
  }
  return;
}


