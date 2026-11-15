// sensor_accel0 @ 0xc1cbc3c  (FUN_0c3a2658)

undefined8 sensor_accel0(undefined4 param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004[1] == -1) {
    if (*(short *)(*in_stack_00000004 + 6) == 0x29) {
      uVar1 = func_0x0c1c8248();
      if ((int)uVar1 < 0) {
        return 0x600000000;
      }
    }
    else {
      uVar1 = *(byte *)(*in_stack_00000004 + 5) & 1;
    }
    if (uVar1 != 0) {
      return 0x100000001;
    }
  }
  else if (in_stack_00000008 != 0) {
    uVar2 = FUN_0c1ca20c(param_1,0x2cb3bc8c);
    return uVar2;
  }
  return 0x100000000;
}


