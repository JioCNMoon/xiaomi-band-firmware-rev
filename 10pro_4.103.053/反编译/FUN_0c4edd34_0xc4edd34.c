// FUN_0c4edd34 @ 0xc4edd34  (thumb)

void FUN_0c4edd34(int param_1,undefined4 *param_2)

{
  int *apiStack_14 [2];
  
  apiStack_14[0] = (int *)*param_2;
  *param_2 = 0;
  FUN_0c4edbd0(param_1 + -0x20,apiStack_14);
  if (apiStack_14[0] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4edd5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*apiStack_14[0] + 4))();
    return;
  }
  return;
}


