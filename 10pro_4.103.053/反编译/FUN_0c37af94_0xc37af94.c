// FUN_0c37af94 @ 0xc37af94  (thumb)

undefined4 FUN_0c37af94(undefined4 param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == (short *)0x0) {
    return 0xffffffff;
  }
  sVar1 = *param_2;
  if (sVar1 == 2) {
    UNRECOVERED_JUMPTABLE = (code *)0xc37a805;
  }
  else if (sVar1 == 3) {
    UNRECOVERED_JUMPTABLE = (code *)0xc37a7e1;
  }
  else if (sVar1 == 4) {
    UNRECOVERED_JUMPTABLE = (code *)0xc37a7bd;
  }
  else {
    if (sVar1 != 5) {
      return 0xffffffff;
    }
    UNRECOVERED_JUMPTABLE = (code *)0xc37a799;
  }
                    /* WARNING: Could not recover jumptable at 0x0c37afc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}


