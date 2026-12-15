// FUN_0c33cef8 @ 0xc33cef8  (thumb)

void FUN_0c33cef8(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1a) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c33cf0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0xc))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c33cf12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))();
  return;
}


