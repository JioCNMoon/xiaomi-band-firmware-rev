// FUN_0c6efb4c @ 0xc6efb4c  (thumb)

void FUN_0c6efb4c(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 100))();
    return;
  }
  return;
}


