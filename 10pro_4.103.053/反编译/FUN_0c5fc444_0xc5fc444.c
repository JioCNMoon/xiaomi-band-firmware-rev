// FUN_0c5fc444 @ 0xc5fc444  (thumb)

void FUN_0c5fc444(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c5fa790();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(param_1);
    return;
  }
  return;
}


