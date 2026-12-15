// FUN_0c6efb68 @ 0xc6efb68  (thumb)

void FUN_0c6efb68(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efb78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x58))();
    return;
  }
  return;
}


