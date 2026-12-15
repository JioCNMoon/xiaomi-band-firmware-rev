// FUN_0c60e894 @ 0xc60e894  (thumb)

void FUN_0c60e894(void)

{
  if ((iRam20105594 != 0) && (*(code **)(iRam20105594 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60e8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20105594 + 8))();
    return;
  }
  return;
}


