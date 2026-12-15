// FUN_0ca1dfa4 @ 0xca1dfa4  (thumb)

void FUN_0ca1dfa4(code *UNRECOVERED_JUMPTABLE,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((puRam2012e160 != (undefined4 *)0x0) && (puRam2012e160 != (undefined4 *)0x18)) {
    piVar1 = puRam2012e160 + -6;
    piVar2 = (int *)*puRam2012e160;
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
  return;
}


