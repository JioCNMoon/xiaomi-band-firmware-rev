// FUN_0c816ad4 @ 0xc816ad4  (thumb)

void FUN_0c816ad4(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0xc);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816ad5) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816ad5) {
LAB_0c816b38:
                    /* WARNING: Could not recover jumptable at 0x0c816b3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816ad5) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816ad5) goto LAB_0c816b38;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816ad5) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816ad5) goto LAB_0c816b38;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816ad5) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0xc);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816ad5) goto LAB_0c816b38;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0xc);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816b36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


