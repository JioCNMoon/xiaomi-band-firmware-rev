// FUN_0c9a5d88 @ 0xc9a5d88  (thumb)

void FUN_0c9a5d88(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((((param_3 & 0xff00) == 0x800) && ((param_3 & 0xff) < 5)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)((param_3 & 0xff) * 4 + 0x2011eed8),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not emulate address calculation at 0x0c9a5daa */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


