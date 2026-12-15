// FUN_0c825274 @ 0xc825274  (thumb)

void FUN_0c825274(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x1f0) != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c825288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x48))();
    return;
  }
  return;
}


