// FUN_0c32ea68 @ 0xc32ea68  (thumb)

undefined4 FUN_0c32ea68(int param_1,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c32ea7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    return uVar2;
  }
  return 0xffffffee;
}


