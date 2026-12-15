// set_disorder_9 @ 0xc3fd3e4  (thumb)

void set_disorder_9(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 8) + 0xa0);
                    /* WARNING: Could not recover jumptable at 0x0c3fd3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int **)(param_1 + 8),UNRECOVERED_JUMPTABLE,*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14));
  return;
}


