// FUN_0c6c1d7c @ 0xc6c1d7c  (thumb)

void FUN_0c6c1d7c(void)

{
  if (iRam20108e18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1d86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0xc))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1570);
  return;
}


