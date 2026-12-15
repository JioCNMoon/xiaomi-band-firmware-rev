// span_fit_unit_child @ 0xc4d9140  (thumb)

void span_fit_unit_child(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 4) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0xc4d9091) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4d915a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


