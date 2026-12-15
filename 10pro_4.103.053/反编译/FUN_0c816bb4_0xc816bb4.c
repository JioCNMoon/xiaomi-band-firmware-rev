// FUN_0c816bb4 @ 0xc816bb4  (thumb)

void FUN_0c816bb4(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x1c);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816bb5) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816bb5) {
LAB_0c816c18:
                    /* WARNING: Could not recover jumptable at 0x0c816c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816bb5) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816bb5) goto LAB_0c816c18;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816bb5) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816bb5) goto LAB_0c816c18;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816bb5) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x1c);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816bb5) goto LAB_0c816c18;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x1c);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


