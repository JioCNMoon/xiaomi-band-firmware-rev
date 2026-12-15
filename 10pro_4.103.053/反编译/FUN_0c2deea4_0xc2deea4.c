// FUN_0c2deea4 @ 0xc2deea4  (thumb)

void FUN_0c2deea4(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = *(int *)*param_1;
  if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
    (**(code **)(param_1[1] + 0xc))();
  }
  if (param_1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2de566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))();
    return;
  }
  return;
}


