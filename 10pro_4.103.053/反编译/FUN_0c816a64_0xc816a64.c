// FUN_0c816a64 @ 0xc816a64  (thumb)

void FUN_0c816a64(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 8);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816a65) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816a65) {
LAB_0c816ac8:
                    /* WARNING: Could not recover jumptable at 0x0c816ace. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816a65) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816a65) goto LAB_0c816ac8;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816a65) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816a65) goto LAB_0c816ac8;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816a65) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 8);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816a65) goto LAB_0c816ac8;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 8);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


