// FUN_0ca3614c @ 0xca3614c  (thumb)

undefined4 FUN_0ca3614c(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0xa0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca3615c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0xa0))();
    return uVar1;
  }
  return 1;
}


