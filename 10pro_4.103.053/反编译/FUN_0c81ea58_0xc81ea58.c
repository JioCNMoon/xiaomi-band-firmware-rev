// FUN_0c81ea58 @ 0xc81ea58  (thumb)

void FUN_0c81ea58(void)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81ea6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x1c))();
    return;
  }
  return;
}


