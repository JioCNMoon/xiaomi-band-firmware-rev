// FUN_0c6ee64c @ 0xc6ee64c  (thumb)

void FUN_0c6ee64c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c6ee008();
                    /* WARNING: Could not recover jumptable at 0x0c6ee66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x10))(param_3,param_4,param_5);
  return;
}


