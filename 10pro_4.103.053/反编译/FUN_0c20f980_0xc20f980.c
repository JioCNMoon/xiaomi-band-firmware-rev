// FUN_0c20f980 @ 0xc20f980  (thumb)

void FUN_0c20f980(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    if (0xfffffffd < (uint)puVar1[1]) {
                    /* WARNING: Could not recover jumptable at 0x0c20f998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,*puVar1,puVar1[1] + 2);
      return;
    }
  }
  return;
}


