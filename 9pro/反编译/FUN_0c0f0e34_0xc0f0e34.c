// FUN_0c0f0e34 @ 0xc0f0e34  (thumb)

undefined4 FUN_0c0f0e34(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649ce8,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uVar1 = 0x2c68ec59;
    if (param_2 == 0) {
      uVar1 = 0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c647713,0x2c7439c5,0x2c649ce8,uVar1);
    uVar1 = (**(code **)(iRam200bad94 + 0xe4))(iRam200bad90,param_1,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


