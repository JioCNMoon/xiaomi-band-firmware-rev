// FUN_0c69589c @ 0xc69589c  (thumb)

void FUN_0c69589c(void)

{
  if ((iRam20108a80 != 0) && (*(code **)(iRam20108a80 + 0x3c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6958b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108a80 + 0x3c))();
    return;
  }
  return;
}


