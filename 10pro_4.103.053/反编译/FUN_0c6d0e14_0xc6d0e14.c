// FUN_0c6d0e14 @ 0xc6d0e14  (thumb)

void FUN_0c6d0e14(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d0e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x98) + 4))();
    return;
  }
  return;
}


