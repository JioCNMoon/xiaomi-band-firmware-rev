// FUN_0c6b5802 @ 0xc6b5802  (thumb)

void FUN_0c6b5802(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c5974a0(param_4,0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b581e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x24))();
    return;
  }
  return;
}


