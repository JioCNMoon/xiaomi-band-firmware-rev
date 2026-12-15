// FUN_0c755418 @ 0xc755418  (thumb)

void FUN_0c755418(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d494 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddab44,0x2cc89004,0x2cc52434);
    }
    else {
      iVar1 = func_0x0c597408(param_1);
      if ((-1 < iVar1) && (iVar1 < iRam2010d388)) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 * 0x18 + 0x2010d39c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c755454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    }
  }
  return;
}


