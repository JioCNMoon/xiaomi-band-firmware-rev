// FUN_0c2c9830 @ 0xc2c9830  (thumb)

undefined4 FUN_0c2c9830(void)

{
  undefined4 uVar1;
  
  if (cRam20101834 == '\0') {
    cRam20101834 = 1;
                    /* WARNING: Could not recover jumptable at 0x0c2c984a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iRam200d31b8 + 0x10))();
    return uVar1;
  }
  return 1;
}


