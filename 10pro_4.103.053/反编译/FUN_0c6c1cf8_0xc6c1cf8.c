// FUN_0c6c1cf8 @ 0xc6c1cf8  (thumb)

void FUN_0c6c1cf8(void)

{
  if (iRam20108e18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1d02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x1c))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd15a8);
  return;
}


