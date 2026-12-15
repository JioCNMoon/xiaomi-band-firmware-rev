// FUN_0c51b594 @ 0xc51b594  (thumb)

void FUN_0c51b594(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  
  iVar1 = FUN_0c4c1a00(param_3,param_4,uRam20103f48);
  if (0xfffffffd < *(uint *)(iVar1 + 0xc)) {
                    /* WARNING: Could not recover jumptable at 0x0c2176ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(iVar1 + 8));
    return;
  }
  return;
}


