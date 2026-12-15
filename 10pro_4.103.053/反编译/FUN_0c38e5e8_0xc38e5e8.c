// FUN_0c38e5e8 @ 0xc38e5e8  (thumb)

float FUN_0c38e5e8(float param_1,int param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x14) {
    return -(param_1 * (param_1 - 2.0));
  }
  if (sVar1 == 0x15) {
    param_1 = param_1 + param_1;
    if (-1 < (int)((uint)(param_1 < 1.0) << 0x1f)) {
      return ((param_1 - 1.0) * ((param_1 - 1.0) - 2.0) + -1.0) * -0.5;
    }
    param_1 = param_1 * 0.5 * param_1;
  }
  else {
    if (sVar1 != 0x13) {
      return 1.0;
    }
    param_1 = param_1 * param_1;
  }
  return param_1;
}


