// FUN_0c6c61e8 @ 0xc6c61e8  (thumb)

void FUN_0c6c61e8(void)

{
  if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x10) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c61fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108e98 + 0x10))();
    return;
  }
  return;
}


