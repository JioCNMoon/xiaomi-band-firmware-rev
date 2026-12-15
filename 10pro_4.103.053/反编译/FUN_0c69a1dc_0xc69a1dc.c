// FUN_0c69a1dc @ 0xc69a1dc  (thumb)

void FUN_0c69a1dc(void)

{
  if ((iRam20108b40 != 0) && (*(code **)(iRam20108b40 + 0xa4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c69a1f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108b40 + 0xa4))();
    return;
  }
  return;
}


