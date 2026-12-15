// FUN_0c283e1c @ 0xc283e1c  (thumb)

undefined4 FUN_0c283e1c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c283e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x14))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


