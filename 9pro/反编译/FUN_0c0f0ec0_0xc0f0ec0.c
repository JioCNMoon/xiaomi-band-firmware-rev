// FUN_0c0f0ec0 @ 0xc0f0ec0  (thumb)

undefined4 FUN_0c0f0ec0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649cce,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uVar1 = (**(code **)(iRam200bad94 + 0x38))(iRam200bad90,param_1,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


