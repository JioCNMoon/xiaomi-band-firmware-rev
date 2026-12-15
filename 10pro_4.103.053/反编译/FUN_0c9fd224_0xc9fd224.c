// FUN_0c9fd224 @ 0xc9fd224  (thumb)

void FUN_0c9fd224(int param_1,int param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_2 == 0) && (param_3 != -1)) && (*(char *)(param_1 + 0x70) != '\0')) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x88) + 8);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9fd244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}


