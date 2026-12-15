// FUN_0c6bd670 @ 0xc6bd670  (thumb)

void FUN_0c6bd670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))(param_1,param_2,param_3);
    return;
  }
  return;
}


