// FUN_0ca1dfae @ 0xca1dfae  (thumb)

void FUN_0ca1dfae(code *UNRECOVERED_JUMPTABLE,undefined4 param_2,undefined4 param_3,
                 undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_4 + -6;
  piVar2 = (int *)*param_4;
  if (piVar2 != (int *)0x0) {
    (*UNRECOVERED_JUMPTABLE)(piVar1,param_2);
    while( true ) {
      piVar1 = piVar2 + -6;
      if (piVar1 == (int *)0x0) {
        return;
      }
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) break;
      (*UNRECOVERED_JUMPTABLE)(piVar1,param_2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0ca1dfea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,param_2);
  return;
}


