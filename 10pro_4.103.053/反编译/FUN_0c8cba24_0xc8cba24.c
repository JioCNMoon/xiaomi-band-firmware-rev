// FUN_0c8cba24 @ 0xc8cba24  (thumb)

undefined4 FUN_0c8cba24(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8cba3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1[1] + 0x18))(*param_1);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfef30);
  return 0;
}


