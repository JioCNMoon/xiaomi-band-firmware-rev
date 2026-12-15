// FUN_0c3733e0 @ 0xc3733e0  (thumb)

undefined4 FUN_0c3733e0(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_2 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)0xc3731ad;
  }
  else {
    if (*param_2 != 1) {
      return 0xffffffff;
    }
    UNRECOVERED_JUMPTABLE = (code *)0xc372f05;
  }
                    /* WARNING: Could not recover jumptable at 0x0c373400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}


