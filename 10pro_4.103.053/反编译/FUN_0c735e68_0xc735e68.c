// FUN_0c735e68 @ 0xc735e68  (thumb)

void FUN_0c735e68(int param_1,undefined4 param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_3 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(param_3 + 0xa0), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
    if (param_1 == 3) {
                    /* WARNING: Could not recover jumptable at 0x0c735ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(2);
      return;
    }
    if (param_1 == 4) {
                    /* WARNING: Could not recover jumptable at 0x0c735e9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(3);
      return;
    }
    if (param_1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0c735e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(1);
      return;
    }
  }
  return;
}


