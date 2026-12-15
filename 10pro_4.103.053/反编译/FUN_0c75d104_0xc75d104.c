// FUN_0c75d104 @ 0xc75d104  (thumb)

void FUN_0c75d104(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d838 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb1e8,0x2cc89fc8,0x2cc52434);
    }
    else {
      iVar1 = func_0x0c597408(param_1);
      if ((-1 < iVar1) && (iVar1 < iRam2010d774)) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 * 0x1c + 0x2010d788);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c75d140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    }
  }
  return;
}


