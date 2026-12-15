// FUN_0c6c620c @ 0xc6c620c  (thumb)

void FUN_0c6c620c(void)

{
  if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x14) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c6220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108e98 + 0x14))();
    return;
  }
  return;
}


