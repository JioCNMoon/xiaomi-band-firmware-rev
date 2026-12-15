// FUN_0c73aea0 @ 0xc73aea0  (thumb)

void FUN_0c73aea0(void)

{
  if (iRam2010cb40 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c73aeb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010cb40 + 0x10))();
    return;
  }
  return;
}


