// FUN_0c618cd0 @ 0xc618cd0  (thumb)

void FUN_0c618cd0(int param_1,int param_2)

{
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c618ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x60))();
    return;
  }
  return;
}


