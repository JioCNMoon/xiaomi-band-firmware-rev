// borderStyle @ 0xc9d01e0  (thumb)

undefined4 borderStyle(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_2);
    return uVar1;
  }
  FUN_0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe510);
  return 0xffffffff;
}


