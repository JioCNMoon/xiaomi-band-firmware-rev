// FUN_0c352302 @ 0xc352302  (thumb)

float FUN_0c352302(float param_1,int param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x1b) {
    param_1 = param_1 - 1.0;
    param_1 = param_1 * param_1 * param_1 * param_1 * param_1 + 1.0;
  }
  else if (sVar1 == 0x1c) {
    param_1 = param_1 + param_1;
    if ((int)((uint)(param_1 < 1.0) << 0x1f) < 0) {
      param_1 = param_1 * 0.5 * param_1 * param_1 * param_1 * param_1;
    }
    else {
      param_1 = param_1 - 2.0;
      param_1 = (param_1 * param_1 * param_1 * param_1 * param_1 + 2.0) * 0.5;
    }
  }
  else if (sVar1 == 0x1a) {
    param_1 = param_1 * param_1 * param_1 * param_1 * param_1;
  }
  else {
    param_1 = 1.0;
  }
  return param_1;
}


