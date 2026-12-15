// FUN_0c38e6b8 @ 0xc38e6b8  (thumb)

float FUN_0c38e6b8(float param_1,int param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x17) {
    param_1 = param_1 - 1.0;
    return -(param_1 * param_1 * param_1 * param_1 + -1.0);
  }
  if (sVar1 == 0x18) {
    param_1 = param_1 + param_1;
    if (-1 < (int)((uint)(param_1 < 1.0) << 0x1f)) {
      param_1 = param_1 - 2.0;
      return (param_1 * param_1 * param_1 * param_1 + -2.0) * -0.5;
    }
    param_1 = param_1 * 0.5 * param_1 * param_1 * param_1;
  }
  else {
    if (sVar1 != 0x16) {
      return 1.0;
    }
    param_1 = param_1 * param_1 * param_1 * param_1;
  }
  return param_1;
}


