// FUN_0c625b94 @ 0xc625b94  (thumb)

void FUN_0c625b94(void)

{
  if ((iRam20105d44 != 0) && (*(code **)(iRam20105d44 + 0x3c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c625ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20105d44 + 0x3c))();
    return;
  }
  return;
}


