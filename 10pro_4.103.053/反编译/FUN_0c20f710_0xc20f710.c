// FUN_0c20f710 @ 0xc20f710  (thumb)

void FUN_0c20f710(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  if (*(int *)(param_3 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c20f720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


