// FUN_0c690290 @ 0xc690290  (thumb)

void FUN_0c690290(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6902a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x30) + 0x3c))();
    return;
  }
  return;
}


