// FUN_0c85e948 @ 0xc85e948  (thumb)

undefined4 FUN_0c85e948(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((iRam20116668 != 0) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c85e968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iRam20116668 + 0x80))(iRam20116668,param_1,param_2);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf0f4,0x2ccbe684,0x2cdf8714);
  return 0xffffffff;
}


