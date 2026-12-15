// FUN_0c6ee614 @ 0xc6ee614  (thumb)

void FUN_0c6ee614(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c6ee008();
                    /* WARNING: Could not recover jumptable at 0x0c6ee634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))(param_3,param_4,param_5);
  return;
}


