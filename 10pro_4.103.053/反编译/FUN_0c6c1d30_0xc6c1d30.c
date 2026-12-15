// FUN_0c6c1d30 @ 0xc6c1d30  (thumb)

void FUN_0c6c1d30(undefined4 param_1)

{
  func_0x0c5971f8();
  func_0x0c597408(param_1);
  if (iRam20108e18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x14))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1594);
  return;
}


