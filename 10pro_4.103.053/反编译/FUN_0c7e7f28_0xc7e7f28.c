// FUN_0c7e7f28 @ 0xc7e7f28  (thumb)

void FUN_0c7e7f28(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((iRam20112308 != 0) && (*(int *)(iRam20112308 + 4) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20112308 + 4) + 0x120),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7e7f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


