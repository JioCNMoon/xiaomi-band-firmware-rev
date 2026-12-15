// FUN_0c8169f4 @ 0xc8169f4  (thumb)

void FUN_0c8169f4(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x24);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8169f5) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8169f5) {
LAB_0c816a58:
                    /* WARNING: Could not recover jumptable at 0x0c816a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8169f5) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8169f5) goto LAB_0c816a58;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8169f5) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8169f5) goto LAB_0c816a58;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc8169f5) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x24);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc8169f5) goto LAB_0c816a58;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x24);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c816a56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


