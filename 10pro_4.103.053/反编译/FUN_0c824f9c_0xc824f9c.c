// FUN_0c824f9c @ 0xc824f9c  (thumb)

void FUN_0c824f9c(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c824fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x54))();
    return;
  }
  return;
}


