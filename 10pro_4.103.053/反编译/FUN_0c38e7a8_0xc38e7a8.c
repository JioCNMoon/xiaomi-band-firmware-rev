// FUN_0c38e7a8 @ 0xc38e7a8  (thumb)

float FUN_0c38e7a8(float param_1,int param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x1a) {
    param_1 = param_1 - 1.0;
    return param_1 * param_1 * param_1 * param_1 * param_1 + 1.0;
  }
  if (sVar1 == 0x1b) {
    param_1 = param_1 + param_1;
    if (-1 < (int)((uint)(param_1 < 1.0) << 0x1f)) {
      param_1 = param_1 - 2.0;
      return (param_1 * param_1 * param_1 * param_1 * param_1 + 2.0) * 0.5;
    }
    param_1 = param_1 * 0.5 * param_1 * param_1 * param_1 * param_1;
  }
  else {
    if (sVar1 != 0x19) {
      return 1.0;
    }
    param_1 = param_1 * param_1 * param_1 * param_1 * param_1;
  }
  return param_1;
}


