// FUN_0c05c862 @ 0xc05c862  (thumb)

float FUN_0c05c862(undefined4 param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float in_s15;
  
  do {
    fVar1 = *param_3;
    param_3 = param_3 + 1;
    if (in_s15 < fVar1 == (NAN(in_s15) || NAN(fVar1))) {
      if (param_4 == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = (in_s15 - fVar1) / (*(float *)(param_2 + param_4 * 4 + -4) - fVar1);
        if (0x27 < param_4) {
          return (float)(longlong)(param_4 + -0x28) - fVar1;
        }
      }
      return (float)(longlong)(param_4 + -0x28) - fVar1;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0xa6);
  fVar1 = 126.0;
  if (-1 < (int)((uint)(in_s15 < 7.21) << 0x1f)) {
    fVar1 = -666.0;
  }
  return fVar1;
}


