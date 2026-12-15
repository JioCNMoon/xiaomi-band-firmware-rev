// FUN_0c20ff7c @ 0xc20ff7c  (thumb)

void FUN_0c20ff7c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  if (*(int *)(param_3 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c20ff8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0xc));
    return;
  }
  return;
}


