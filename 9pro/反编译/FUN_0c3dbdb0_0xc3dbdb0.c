// FUN_0c3dbdb0 @ 0xc3dbdb0  (thumb)

undefined4
FUN_0c3dbdb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x2c758498;
    uVar1 = 0x2c6c56db;
  }
  else {
    param_1 = (undefined4 *)*param_1;
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = (**(code **)(param_1[1] + 0x14))(*param_1);
      return uVar1;
    }
    uVar2 = 0x2c758303;
    uVar1 = 0x2c6c56f5;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,uVar2,param_4);
  return 0;
}


