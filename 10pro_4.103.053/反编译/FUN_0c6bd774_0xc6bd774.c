// FUN_0c6bd774 @ 0xc6bd774  (thumb)

void FUN_0c6bd774(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6bbc4c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd78e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(4,param_1);
    return;
  }
  return;
}


