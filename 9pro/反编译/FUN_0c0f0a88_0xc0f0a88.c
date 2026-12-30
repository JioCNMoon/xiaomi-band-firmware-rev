// FUN_0c0f0a88 @ 0xc0f0a88  (thumb)

undefined4 FUN_0c0f0a88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam200ba50c == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6499b5,0x2c640bac);
  }
  else if (iRam200ba508 != 0) {
    FUN_0c0f09a0(param_1,1);
    uVar1 = (**(code **)(iRam200ba50c + 0x24))(iRam200ba508,param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0xffffffff;
}


