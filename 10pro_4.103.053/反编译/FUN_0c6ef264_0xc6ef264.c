// FUN_0c6ef264 @ 0xc6ef264  (thumb)

void FUN_0c6ef264(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ef276. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x50) + 0x8c))();
    return;
  }
  return;
}


