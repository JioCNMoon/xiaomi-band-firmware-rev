// FUN_0c85e8f8 @ 0xc85e8f8  (thumb)

undefined4 FUN_0c85e8f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((iRam20116668 == 0) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbf0f4,0x2ccbe684,0x2cdf8724);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iRam20116668 + 0x74))(iRam20116668,param_1,param_2,param_3,param_4,0);
  }
  return uVar1;
}


