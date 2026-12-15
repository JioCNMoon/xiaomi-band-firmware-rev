// FUN_0c6632cc @ 0xc6632cc  (thumb)

void FUN_0c6632cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uRam20106e84 = param_3;
  uRam20106e8c = param_2;
  FUN_0c6630c8();
  iRam20106e88 = FUN_0c661228();
  if (iRam20106e88 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6632f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106e88 + 0x48))(iRam20106e88,5);
    return;
  }
  return;
}


