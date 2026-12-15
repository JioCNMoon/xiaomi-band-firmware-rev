// FUN_0c81eaf0 @ 0xc81eaf0  (thumb)

void FUN_0c81eaf0(undefined4 param_1)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x2c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81eb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x2c))(param_1);
    return;
  }
  return;
}


