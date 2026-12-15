// FUN_0c6bd698 @ 0xc6bd698  (thumb)

void FUN_0c6bd698(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x18))(param_1,param_2);
    return;
  }
  return;
}


