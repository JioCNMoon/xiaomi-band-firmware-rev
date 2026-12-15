// FUN_0ca5cbf0 @ 0xca5cbf0  (thumb)

undefined4 FUN_0ca5cbf0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    if ((param_2 != 0) && (param_3 != 0)) {
      if (*(int *)(param_1 + 8) != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x10);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0xffffffa1;
        }
                    /* WARNING: Could not recover jumptable at 0x0ca5cc0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)();
        return uVar1;
      }
      FUN_0ca3dfe4(0x2ccfe3ac,0x65,0);
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


