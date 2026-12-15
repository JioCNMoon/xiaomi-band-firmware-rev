// FUN_0c85c130 @ 0xc85c130  (thumb)

int FUN_0c85c130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) < 1)) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf86bc,0x2cdf86ac);
    return -1;
  }
  iVar1 = (**(code **)(param_1 + 0x5c))();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccbec5c,0x2ccbe684,0x2cdf86bc,param_2,param_3,param_4);
  }
  else {
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x24))(param_2,param_3,param_4,param_5,param_6);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c85c170;
    }
    FUN_0ca4ef40(4,0,0x2ccbec20,0x2ccbe684,0x2cdf86bc);
  }
  iVar1 = -1;
LAB_0c85c170:
  FUN_0ca4ef40(3,0,0x2ccbec98,0x2ccbe684,0x2cdf86bc,0x2cdf86ac);
  return iVar1;
}


