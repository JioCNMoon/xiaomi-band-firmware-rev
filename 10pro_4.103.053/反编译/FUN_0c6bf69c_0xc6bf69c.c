// FUN_0c6bf69c @ 0xc6bf69c  (thumb)

void FUN_0c6bf69c(void)

{
  if (iRam20108e08 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bf6a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e08 + 8) + 0x40))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd12ac);
  return;
}


