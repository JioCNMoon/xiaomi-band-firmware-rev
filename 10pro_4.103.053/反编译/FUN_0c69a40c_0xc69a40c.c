// FUN_0c69a40c @ 0xc69a40c  (thumb)

void FUN_0c69a40c(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x68))();
    return;
  }
  return;
}


