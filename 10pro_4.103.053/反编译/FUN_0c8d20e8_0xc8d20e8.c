// FUN_0c8d20e8 @ 0xc8d20e8  (thumb)

undefined4 FUN_0c8d20e8(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cccc060,0x2cc66bd0,0x2cdffa44);
    return 0xffffffff;
  }
  if ((*param_1 != 0) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8cb64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 4))(param_2,param_3);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cccab48,0x2cc66bd0,0x2cdff04c);
  return 0xffffffff;
}


