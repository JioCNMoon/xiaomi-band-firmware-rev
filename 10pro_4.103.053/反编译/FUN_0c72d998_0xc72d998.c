// FUN_0c72d998 @ 0xc72d998  (thumb)

void FUN_0c72d998(void)

{
  if (iRam2010c8fc != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c72d9aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010c8fc + 0x30))();
    return;
  }
  return;
}


