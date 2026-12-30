// FUN_0c352550 @ 0xc352550  (thumb)

float FUN_0c352550(float param_1,int param_2)

{
  short sVar1;
  float fVar2;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x18) {
    param_1 = param_1 - 1.0;
    param_1 = -(param_1 * param_1 * param_1 * param_1 + -1.0);
  }
  else {
    if (sVar1 == 0x19) {
      param_1 = param_1 + param_1;
      if (-1 < (int)((uint)(param_1 < 1.0) << 0x1f)) {
        param_1 = param_1 - 2.0;
        return (param_1 * param_1 * param_1 * param_1 + -2.0) * -0.5;
      }
      fVar2 = param_1 * 0.5 * param_1;
    }
    else {
      if (sVar1 != 0x17) {
        return 1.0;
      }
      fVar2 = param_1 * param_1;
    }
    param_1 = fVar2 * param_1 * param_1;
  }
  return param_1;
}


