// FUN_0c6c1cc0 @ 0xc6c1cc0  (thumb)

void FUN_0c6c1cc0(void)

{
  if (iRam20108e18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x40))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd15bc);
  return;
}


