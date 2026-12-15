// FUN_0c825064 @ 0xc825064  (thumb)

void FUN_0c825064(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x1f0) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c825078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x6c))();
    return;
  }
  return;
}


