// FUN_0c6ae1c0 @ 0xc6ae1c0  (thumb)

void FUN_0c6ae1c0(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_2 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6ae1e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x98) + 0x24))(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6ae1d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x98) + 0x28))();
  return;
}


