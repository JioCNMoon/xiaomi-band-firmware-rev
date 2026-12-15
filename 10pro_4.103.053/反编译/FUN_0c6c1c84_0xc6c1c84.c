// FUN_0c6c1c84 @ 0xc6c1c84  (thumb)

void FUN_0c6c1c84(int param_1)

{
  if (iRam20108e18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x18))
              (*(int *)(iRam20108e18 + 0xc),*(undefined4 *)(param_1 + 0xc));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd15e0);
  return;
}


