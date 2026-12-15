// FUN_0c81ea7c @ 0xc81ea7c  (thumb)

void FUN_0c81ea7c(void)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81ea90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x20))();
    return;
  }
  return;
}


