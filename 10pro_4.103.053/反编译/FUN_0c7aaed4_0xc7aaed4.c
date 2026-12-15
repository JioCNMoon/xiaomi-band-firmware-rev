// FUN_0c7aaed4 @ 0xc7aaed4  (thumb)

void FUN_0c7aaed4(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x4c) + 0x20),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7aaee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a648,0x2cc9a444,0x2cde4180);
  return;
}


