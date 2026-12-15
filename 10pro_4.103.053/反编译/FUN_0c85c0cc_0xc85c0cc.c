// FUN_0c85c0cc @ 0xc85c0cc  (thumb)

undefined4
FUN_0c85c0cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_5 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf86dc,0x2cdf86cc);
  }
  else {
    if (*(code **)(param_1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c85c0ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x28))(param_2,param_3,param_4,param_5);
      return uVar1;
    }
    FUN_0ca4ef40(4,0,0x2ccbebe0,0x2ccbe684,0x2cdf86dc);
  }
  return 0xffffffff;
}


