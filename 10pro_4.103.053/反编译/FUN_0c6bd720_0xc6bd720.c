// FUN_0c6bd720 @ 0xc6bd720  (thumb)

void FUN_0c6bd720(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc))(param_1);
    return;
  }
  return;
}


