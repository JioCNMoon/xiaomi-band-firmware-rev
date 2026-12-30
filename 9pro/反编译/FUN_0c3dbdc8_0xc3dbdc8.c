// FUN_0c3dbdc8 @ 0xc3dbdc8  (thumb)

undefined4 FUN_0c3dbdc8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1 = (undefined4 *)*param_1;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c758303);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1[1] + 0x14))(*param_1);
  }
  return uVar1;
}


