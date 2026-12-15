// FUN_0c690268 @ 0xc690268  (thumb)

void FUN_0c690268(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c690278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x30) + 0x2c))();
    return;
  }
  return;
}


