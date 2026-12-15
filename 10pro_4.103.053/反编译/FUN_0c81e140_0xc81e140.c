// FUN_0c81e140 @ 0xc81e140  (thumb)

void FUN_0c81e140(int param_1)

{
  if ((param_1 != 0) && (iRam20115318 != 0)) {
    iRam20115318 = iRam20115318 + -1;
    if (iRam20115318 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c81e15a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x14))();
      return;
    }
  }
  return;
}


