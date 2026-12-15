// FUN_0c81ea28 @ 0xc81ea28  (thumb)

undefined4 FUN_0c81ea28(undefined4 param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x18);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x18);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81ea40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
    return uVar1;
  }
  return 0;
}


