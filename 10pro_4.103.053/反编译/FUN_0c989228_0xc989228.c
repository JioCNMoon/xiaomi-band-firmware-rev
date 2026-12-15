// FUN_0c989228 @ 0xc989228  (thumb)

void FUN_0c989228(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0ca4ef40(7,0,0x2ccf0ad8);
  FUN_0c27b8c0();
  iVar1 = FUN_0c27ac24();
  if (*(code **)(iVar1 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c989262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xa0))(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}


