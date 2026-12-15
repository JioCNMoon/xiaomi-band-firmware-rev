// indicatorBottom_3 @ 0xc649ad0  (thumb)

void indicatorBottom_3(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x30),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c649ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  return;
}


