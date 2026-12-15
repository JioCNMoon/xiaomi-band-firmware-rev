// FUN_0c33ced0 @ 0xc33ced0  (thumb)

void FUN_0c33ced0(int param_1)

{
  if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c33ceea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c33cef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))();
  return;
}


