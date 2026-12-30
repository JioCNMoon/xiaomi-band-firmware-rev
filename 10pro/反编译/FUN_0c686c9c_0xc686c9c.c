// FUN_0c686c9c @ 0xc686c9c  (thumb)

float FUN_0c686c9c(float param_1)

{
  int iVar1;
  uint in_r3;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s8;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s15;
  
  fVar4 = param_1 * param_1 * in_s5;
  fVar3 = in_s6 + ((((in_s8 + fVar4 * in_s4) * fVar4 + -7.9365076e-05) * fVar4 + 0.0015873016) *
                   fVar4 + -0.033333335) * fVar4;
  fVar2 = -(param_1 * in_s5) * fVar3 + 3.0;
  fVar2 = ((fVar3 - fVar2) / (-param_1 * fVar2 + 6.0)) * fVar4;
  if (in_r3 == 0) {
    return param_1 - (-fVar4 + param_1 * fVar2);
  }
  fVar4 = (-in_s15 + (fVar2 - in_s15) * param_1) - fVar4;
  if (in_r3 == 0xffffffff) {
    return (param_1 - fVar4) * in_s5 + -0.5;
  }
  if (in_r3 == 1) {
    if ((int)((uint)(param_1 < -0.25) << 0x1f) < 0) {
      return (fVar4 - (param_1 + in_s5)) * -2.0;
    }
    return in_s6 + (param_1 - fVar4) * 2.0;
  }
  iVar1 = in_r3 * 0x800000;
  if (in_r3 + 1 < 0x3a) {
    if ((int)in_r3 < 0x17) {
      return (float)(iVar1 + (int)((float)(0x3f800000 - (0x1000000 >> (in_r3 & 0xff))) -
                                  (fVar4 - param_1)));
    }
    return (float)((int)((param_1 - (fVar4 + (float)((0x7f - in_r3) * 0x800000))) + in_s6) + iVar1);
  }
  return (float)(iVar1 + (int)(in_s6 - (fVar4 - param_1))) - in_s6;
}


