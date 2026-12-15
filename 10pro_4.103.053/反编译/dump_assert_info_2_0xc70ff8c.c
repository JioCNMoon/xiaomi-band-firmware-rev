// dump_assert_info_2 @ 0xc70ff8c  (thumb)

void dump_assert_info_2(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd6044);
  }
  else if (*(int *)(iRam2010a2f8 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc7af40,0x2cc7b4b4,0x2cdd6044,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*(byte *)(iRam2010a2f8 + 0x20) * 0xc + 0x2cdd6194);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(param_2);
    }
    FUN_0ca4ef40(6,0,0x2cc7af70,0x2cc7b4b4,0x2cdd6044,param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 0xc + 0x2cdd6190);
    *(char *)(iRam2010a2f8 + 0x20) = (char)param_1;
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c70ffea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2);
      return;
    }
  }
  return;
}


