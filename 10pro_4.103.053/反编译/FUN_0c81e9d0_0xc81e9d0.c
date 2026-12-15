// FUN_0c81e9d0 @ 0xc81e9d0  (thumb)

void FUN_0c81e9d0(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x14);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81e9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


