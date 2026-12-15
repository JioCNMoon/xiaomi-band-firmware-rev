// FUN_0c745434 @ 0xc745434  (thumb)

void FUN_0c745434(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d000 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98d0,0x2cc870a0,0x2cc52434);
    }
    else {
      iVar1 = func_0x0c597408(param_1);
      if ((-1 < iVar1) && (iVar1 < iRam2010ce60)) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 * 0x18 + 0x2010ce74);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c745470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    }
  }
  return;
}


