// FUN_0c20f7ec @ 0xc20f7ec  (thumb)

void FUN_0c20f7ec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  uint uVar1;
  
  uVar1 = (*(undefined4 **)(param_3 + 0x20))[1];
  if (0xfffffffd < uVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c20f802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,**(undefined4 **)(param_3 + 0x20),uVar1 + 2);
    return;
  }
  return;
}


