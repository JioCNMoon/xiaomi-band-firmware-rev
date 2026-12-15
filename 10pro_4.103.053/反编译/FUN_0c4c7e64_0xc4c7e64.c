// FUN_0c4c7e64 @ 0xc4c7e64  (thumb)

void FUN_0c4c7e64(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x10);
    if (UNRECOVERED_JUMPTABLE != (code *)0xc4c7e65) {
LAB_0c4c7e96:
                    /* WARNING: Could not recover jumptable at 0x0c4c7e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    piVar1 = (int *)piVar1[0x13];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x10) != (code *)0xc4c7e65) {
                    /* WARNING: Could not recover jumptable at 0x0c4c7eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x10))();
        return;
      }
      piVar1 = (int *)piVar1[0x13];
      if (piVar1 != (int *)0x0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x10);
        if (UNRECOVERED_JUMPTABLE == (code *)0xc4c7e65) {
          if ((int *)piVar1[0x13] == (int *)0x0) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)piVar1[0x13] + 0x10);
        }
        goto LAB_0c4c7e96;
      }
    }
  }
  return;
}


