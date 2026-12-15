// FUN_0c81eaa0 @ 0xc81eaa0  (thumb)

void FUN_0c81eaa0(undefined4 param_1)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x24) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81eab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x24))(param_1);
    return;
  }
  return;
}


