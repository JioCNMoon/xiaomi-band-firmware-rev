// FUN_0c81e9f8 @ 0xc81e9f8  (thumb)

void FUN_0c81e9f8(undefined4 param_1,undefined4 param_2)

{
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
                    /* WARNING: Could not recover jumptable at 0x0c81ea12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20115364 + 0x10))(param_1,param_2);
  return;
}


