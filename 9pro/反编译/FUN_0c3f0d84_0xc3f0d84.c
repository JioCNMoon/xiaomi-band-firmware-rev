// FUN_0c3f0d84 @ 0xc3f0d84  (thumb)

float FUN_0c3f0d84(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  if (1 < param_2) {
    fVar2 = *param_1;
    pfVar1 = param_1 + 1;
    do {
      fVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      if ((int)((uint)(fVar3 < fVar2) << 0x1f) < 0) {
        fVar2 = fVar3;
      }
    } while (param_1 + param_2 != pfVar1);
    return fVar2;
  }
  return *param_1;
}


