// FUN_0c6efbf4 @ 0xc6efbf4  (thumb)

void FUN_0c6efbf4(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efc06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x84))();
    return;
  }
  return;
}


