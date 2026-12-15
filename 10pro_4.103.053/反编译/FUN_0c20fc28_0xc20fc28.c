// FUN_0c20fc28 @ 0xc20fc28  (thumb)

void FUN_0c20fc28(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    if (0xfffffffd < (uint)puVar1[1]) {
      (*UNRECOVERED_JUMPTABLE)(param_1,*puVar1,param_3,puVar1[1] + 2);
    }
    if (0xfffffffd < (uint)puVar1[3]) {
                    /* WARNING: Could not recover jumptable at 0x0c20fc52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,puVar1[2]);
      return;
    }
  }
  return;
}


