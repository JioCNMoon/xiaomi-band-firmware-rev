// FUN_0c7f6a08 @ 0xc7f6a08  (thumb)

void FUN_0c7f6a08(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam20113d50;
  if (iRam20113d50 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20113d50 + 0x30);
    *(undefined4 *)(iRam20113d50 + 0x38) = 5;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7f6a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar1 + 0x40));
      return;
    }
  }
  return;
}


