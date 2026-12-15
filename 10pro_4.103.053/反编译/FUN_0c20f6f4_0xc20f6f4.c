// FUN_0c20f6f4 @ 0xc20f6f4  (thumb)

void FUN_0c20f6f4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  if (0xfffffffd < *(uint *)(param_3 + 0x24)) {
                    /* WARNING: Could not recover jumptable at 0x0c20f708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(param_3 + 0x20));
    return;
  }
  return;
}


