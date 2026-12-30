// FUN_0c3dbdf6 @ 0xc3dbdf6  (thumb)

undefined4 FUN_0c3dbdf6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    FUN_0c06b0e8(3,0x2c754cc7,0x2c69dc67,0x2c7587e3);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_4 + 4) + 4))(param_2,param_3);
  }
  return uVar1;
}


