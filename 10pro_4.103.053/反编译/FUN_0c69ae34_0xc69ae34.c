// FUN_0c69ae34 @ 0xc69ae34  (thumb)

void FUN_0c69ae34(int param_1,int param_2)

{
  if (*(int *)(param_1 + 200) == 0) {
    return;
  }
  func_0x0c596140(param_1 + 0x16c,0);
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69ae5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 0x90))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c69ae68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 200) + 0x8c))();
  return;
}


