// FUN_0c3dbe56 @ 0xc3dbe56  (thumb)

undefined4 FUN_0c3dbe56(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    FUN_0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c75868d);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_4 + 4) + 8))(param_2);
  }
  return uVar1;
}


