// FUN_0c816b44 @ 0xc816b44  (thumb)

void FUN_0c816b44(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x18);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816b45) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816b45) {
LAB_0c816ba8:
                    /* WARNING: Could not recover jumptable at 0x0c816bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816b45) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816b45) goto LAB_0c816ba8;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816b45) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816b45) goto LAB_0c816ba8;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816b45) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x18);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816b45) goto LAB_0c816ba8;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x18);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


