// FUN_0c816834 @ 0xc816834  (thumb)

void FUN_0c816834(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x28);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816835) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816835) {
LAB_0c816898:
                    /* WARNING: Could not recover jumptable at 0x0c81689e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816835) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816835) goto LAB_0c816898;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816835) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816835) goto LAB_0c816898;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816835) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x28);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816835) goto LAB_0c816898;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x28);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


