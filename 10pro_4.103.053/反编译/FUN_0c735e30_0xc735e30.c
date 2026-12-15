// FUN_0c735e30 @ 0xc735e30  (thumb)

void FUN_0c735e30(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if ((param_1[1] != 0) &&
     (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1[1] + 0xa0),
     UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
    if (*param_1 == 5) {
                    /* WARNING: Could not recover jumptable at 0x0c735e66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(0,param_1);
      return;
    }
    if (*param_1 == 9) {
                    /* WARNING: Could not recover jumptable at 0x0c735e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(4,param_1);
      return;
    }
  }
  return;
}


