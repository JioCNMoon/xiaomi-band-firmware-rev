// FUN_0c5fc50c @ 0xc5fc50c  (thumb)

void FUN_0c5fc50c(void)

{
  if ((iRam2010525c != 0) && (*(code **)(iRam2010525c + 0x4c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010525c + 0x4c))();
    return;
  }
  return;
}


