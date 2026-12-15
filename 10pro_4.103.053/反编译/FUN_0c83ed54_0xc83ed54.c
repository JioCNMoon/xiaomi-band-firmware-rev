// FUN_0c83ed54 @ 0xc83ed54  (thumb)

void FUN_0c83ed54(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(iRam20116078 + 0xf0) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20116078 + 0xf0) + 0x4c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83ed6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


