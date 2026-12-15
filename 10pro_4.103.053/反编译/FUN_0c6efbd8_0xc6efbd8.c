// FUN_0c6efbd8 @ 0xc6efbd8  (thumb)

void FUN_0c6efbd8(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efbea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x80))();
    return;
  }
  return;
}


