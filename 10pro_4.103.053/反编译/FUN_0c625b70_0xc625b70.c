// FUN_0c625b70 @ 0xc625b70  (thumb)

void FUN_0c625b70(void)

{
  if ((iRam20105d44 != 0) && (*(code **)(iRam20105d44 + 0x38) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c625b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20105d44 + 0x38))();
    return;
  }
  return;
}


