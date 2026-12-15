// FUN_0c81eacc @ 0xc81eacc  (thumb)

void FUN_0c81eacc(void)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81eae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x28))();
    return;
  }
  return;
}


