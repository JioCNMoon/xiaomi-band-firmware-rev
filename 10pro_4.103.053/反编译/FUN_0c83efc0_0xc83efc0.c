// FUN_0c83efc0 @ 0xc83efc0  (thumb)

void FUN_0c83efc0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20115f70 + 4) + 0x28),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83d998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


