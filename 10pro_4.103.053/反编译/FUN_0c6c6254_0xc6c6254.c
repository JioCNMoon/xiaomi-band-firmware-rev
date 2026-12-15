// FUN_0c6c6254 @ 0xc6c6254  (thumb)

void FUN_0c6c6254(void)

{
  if ((iRam20108e98 != 0) && (*(code **)(iRam20108e98 + 0x20) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6c6268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108e98 + 0x20))();
    return;
  }
  return;
}


