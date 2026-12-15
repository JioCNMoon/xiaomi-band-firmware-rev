// FUN_0c6ef248 @ 0xc6ef248  (thumb)

void FUN_0c6ef248(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ef258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x50) + 0x68))();
    return;
  }
  return;
}


