// FUN_0c695878 @ 0xc695878  (thumb)

void FUN_0c695878(void)

{
  if ((iRam20108a80 != 0) && (*(code **)(iRam20108a80 + 0x38) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c69588c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108a80 + 0x38))();
    return;
  }
  return;
}


