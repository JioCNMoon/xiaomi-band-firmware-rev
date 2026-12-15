// FUN_0c6c8a90 @ 0xc6c8a90  (thumb)

void FUN_0c6c8a90(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x78) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c8aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 100))(param_2);
    return;
  }
  return;
}


