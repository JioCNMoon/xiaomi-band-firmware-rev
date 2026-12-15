// FUN_0c7a7cec @ 0xc7a7cec  (thumb)

undefined4
FUN_0c7a7cec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x80) + 0x80),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7a7d0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return 0;
}


