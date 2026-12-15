// FUN_0c3707a4 @ 0xc3707a4  (thumb)

void FUN_0c3707a4(undefined4 param_1,undefined4 param_2)

{
  FUN_0ca4ef40(6,0,0x2cc06ab0,0x2cda22f8,0x96);
  if (*(code **)(iRam20103250 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c3707d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20103250 + 0xc))(param_2);
    return;
  }
  return;
}


