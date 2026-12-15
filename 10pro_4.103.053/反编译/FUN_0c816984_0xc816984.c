// FUN_0c816984 @ 0xc816984  (thumb)

void FUN_0c816984(int param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)(param_1 + 4) + 0x2c);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816985) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816985) {
LAB_0c8169e8:
                    /* WARNING: Could not recover jumptable at 0x0c8169ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816985) {
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816985) goto LAB_0c8169e8;
      piVar1 = (int *)piVar1[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816985) {
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816985) goto LAB_0c8169e8;
        piVar1 = (int *)piVar1[1];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816985) {
          piVar1 = (int *)piVar1[1];
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x2c);
          if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816985) goto LAB_0c8169e8;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[1] + 0x2c);
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c8169e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


