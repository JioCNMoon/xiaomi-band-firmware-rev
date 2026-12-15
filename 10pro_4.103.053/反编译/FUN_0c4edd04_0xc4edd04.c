// FUN_0c4edd04 @ 0xc4edd04  (thumb)

void FUN_0c4edd04(undefined4 param_1,undefined4 *param_2)

{
  int *apiStack_14 [2];
  
  apiStack_14[0] = (int *)*param_2;
  *param_2 = 0;
  FUN_0c4edbd0(param_1,apiStack_14);
  if (apiStack_14[0] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4edd2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*apiStack_14[0] + 4))();
    return;
  }
  return;
}


