// FUN_0c8168a4 @ 0xc8168a4  (thumb)

void FUN_0c8168a4(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x20);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8168a5) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8168a5) {
LAB_0c816908:
                    /* WARNING: Could not recover jumptable at 0x0c81690e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8168a5) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8168a5) goto LAB_0c816908;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8168a5) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8168a5) goto LAB_0c816908;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8168a5) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x20);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8168a5) goto LAB_0c816908;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x20);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


