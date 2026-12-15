// FUN_0c787660 @ 0xc787660  (thumb)

void FUN_0c787660(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c787674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x214) + 0x5c))();
    return;
  }
  return;
}


