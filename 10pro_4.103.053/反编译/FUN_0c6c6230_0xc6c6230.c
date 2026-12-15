// FUN_0c6c6230 @ 0xc6c6230  (thumb)

void FUN_0c6c6230(void)

{
  if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x1c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c6244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108e98 + 0x1c))();
    return;
  }
  return;
}


