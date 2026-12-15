// FUN_0c6efbbc @ 0xc6efbbc  (thumb)

void FUN_0c6efbbc(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efbcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x7c))();
    return;
  }
  return;
}


