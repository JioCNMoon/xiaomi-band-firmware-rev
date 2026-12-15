// FUN_0c5fc530 @ 0xc5fc530  (thumb)

void FUN_0c5fc530(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x34) + 0x34))();
    return;
  }
  return;
}


