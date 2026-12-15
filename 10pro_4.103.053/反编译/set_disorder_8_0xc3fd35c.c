// set_disorder_8 @ 0xc3fd35c  (thumb)

void set_disorder_8(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 8) + 0xa4);
                    /* WARNING: Could not recover jumptable at 0x0c3fd374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int **)(param_1 + 8),UNRECOVERED_JUMPTABLE,*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14));
  return;
}


