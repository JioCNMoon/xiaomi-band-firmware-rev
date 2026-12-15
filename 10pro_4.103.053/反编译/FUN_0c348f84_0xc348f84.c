// FUN_0c348f84 @ 0xc348f84  (thumb)

void FUN_0c348f84(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    param_1[1] = 0;
    param_1[2] = param_2;
    *param_1 = param_2;
                    /* WARNING: Could not recover jumptable at 0x0c348f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 8))();
    return;
  }
  return;
}


