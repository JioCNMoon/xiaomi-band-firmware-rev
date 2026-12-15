// FUN_0c4c7e0c @ 0xc4c7e0c  (thumb)

void FUN_0c4c7e0c(int *param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x10);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)&UNK_0c4c7e65) {
LAB_0c4c7e56:
                    /* WARNING: Could not recover jumptable at 0x0c4c7e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)&UNK_0c4c7e65) {
LAB_0c4c7e46:
                    /* WARNING: Could not recover jumptable at 0x0c4c7e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    piVar1 = (int *)piVar1[0x13];
    if (piVar1 != (int *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)&UNK_0c4c7e65) goto LAB_0c4c7e56;
      piVar1 = (int *)piVar1[0x13];
      if (piVar1 != (int *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar1 + 0x10);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)&UNK_0c4c7e65) {
          if ((int *)piVar1[0x13] == (int *)0x0) {
            return;
          }
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piVar1[0x13] + 0x10);
        }
        goto LAB_0c4c7e46;
      }
    }
  }
  return;
}


