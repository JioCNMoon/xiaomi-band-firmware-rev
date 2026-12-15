// FUN_0c6b57fc @ 0xc6b57fc  (thumb)

void FUN_0c6b57fc(undefined4 param_1)

{
  if (iRam20108c84 == 0) {
    return;
  }
  func_0x0c5974a0(iRam20108c84,0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b581e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x24))();
    return;
  }
  return;
}


