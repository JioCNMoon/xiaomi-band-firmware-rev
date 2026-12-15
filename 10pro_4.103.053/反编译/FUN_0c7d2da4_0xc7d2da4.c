// FUN_0c7d2da4 @ 0xc7d2da4  (thumb)

void FUN_0c7d2da4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((piRam2011213c != (int *)0x0) && (*piRam2011213c != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*piRam2011213c + 0x18),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7d2dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


