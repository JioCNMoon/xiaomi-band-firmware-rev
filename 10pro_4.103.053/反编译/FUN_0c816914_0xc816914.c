// FUN_0c816914 @ 0xc816914  (thumb)

void FUN_0c816914(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x14);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816915) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816915) {
LAB_0c816978:
                    /* WARNING: Could not recover jumptable at 0x0c81697e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816915) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816915) goto LAB_0c816978;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816915) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816915) goto LAB_0c816978;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816915) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x14);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816915) goto LAB_0c816978;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x14);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816976. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


