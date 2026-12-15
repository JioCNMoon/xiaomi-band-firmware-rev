// FUN_0c6bf6d4 @ 0xc6bf6d4  (thumb)

void FUN_0c6bf6d4(void)

{
  if (iRam20108e08 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bf6de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20108e08 + 8) + 0x1c))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1298);
  return;
}


