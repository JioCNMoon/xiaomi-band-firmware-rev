// FUN_0c6bd6d0 @ 0xc6bd6d0  (thumb)

void FUN_0c6bd6d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(param_1);
    return;
  }
  return;
}


