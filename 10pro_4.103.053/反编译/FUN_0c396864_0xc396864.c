// FUN_0c396864 @ 0xc396864  (thumb)

void FUN_0c396864(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c396876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 0x1c))();
    return;
  }
  return;
}


