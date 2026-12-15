// FUN_0c16c29c @ 0xc16c29c  (thumb)

void FUN_0c16c29c(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = func_0x0c195d2c(param_1,0,0x16);
  uVar1 = uVar1 & 0xff;
  if ((uVar1 != 0) && (uVar1 <= uRam2010136c)) {
                    /* WARNING: Could not recover jumptable at 0x0c16c2d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20101370 + uVar1 * 8))(param_1,*(undefined4 *)(iRam20101370 + uVar1 * 8 + 4));
    return;
  }
  return;
}


