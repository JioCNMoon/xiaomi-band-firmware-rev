// FUN_0c8167c4 @ 0xc8167c4  (thumb)

void FUN_0c8167c4(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x10);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8167c5) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8167c5) {
LAB_0c816828:
                    /* WARNING: Could not recover jumptable at 0x0c81682e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8167c5) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8167c5) goto LAB_0c816828;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8167c5) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8167c5) goto LAB_0c816828;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8167c5) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8167c5) goto LAB_0c816828;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x10);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816826. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


