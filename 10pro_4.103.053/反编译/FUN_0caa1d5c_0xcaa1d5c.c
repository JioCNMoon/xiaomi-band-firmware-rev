// FUN_0caa1d5c @ 0xcaa1d5c  (thumb)

float FUN_0caa1d5c(float param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(param_1);
  fVar2 = param_1;
  if ((uint)fVar1 < 0x31800000) {
    if ((int)param_1 == 0) {
      if (param_3 == -1 && fVar1 == 0.0) {
        fVar2 = (float)FUN_0caa3d34();
        return 1.0 / fVar2;
      }
      if (param_3 == 1) {
        return param_1;
      }
      return -1.0 / param_1;
    }
  }
  else if (0x3f2ca13f < (uint)fVar1) {
    fVar3 = param_1;
    if ((int)param_1 < 0) {
      fVar3 = -param_1;
      param_2 = -param_2;
    }
    fVar2 = 3.7748947e-08 - param_2;
    param_2 = 0.0;
    fVar2 = fVar2 + (0.7853981 - fVar3);
  }
  fVar3 = fVar2 * fVar2;
  fVar4 = fVar3 * fVar3;
  fVar4 = param_2 + (param_2 +
                    (((((fVar4 * -1.8558638e-05 + 7.8179444e-05) * fVar4 + 0.00058804126) * fVar4 +
                      0.003592079) * fVar4 + 0.021869488) * fVar4 + 0.13333334 +
                    (((((fVar4 * 2.5907306e-05 + 7.140725e-05) * fVar4 + 0.00024646314) * fVar4 +
                      0.0014562095) * fVar4 + 0.00886324) * fVar4 + 0.053968254) * fVar3) *
                    fVar2 * fVar3) * fVar3 + fVar2 * fVar3 * 0.33333334;
  fVar3 = fVar2 + fVar4;
  if (0x3f2ca13f < (uint)fVar1) {
    return (float)(longlong)(int)(1 - ((int)param_1 >> 0x1e & 2U)) *
           ((float)(longlong)param_3 +
           -(fVar2 - ((fVar3 * fVar3) / (fVar3 + (float)(longlong)param_3) - fVar4)) * 2.0);
  }
  if (param_3 == 1) {
    return fVar3;
  }
  fVar1 = (float)((uint)(-1.0 / fVar3) & 0xfffff000);
  return fVar1 + ((float)((uint)fVar3 & 0xfffff000) * fVar1 + 1.0 +
                 (fVar4 - ((float)((uint)fVar3 & 0xfffff000) - fVar2)) * fVar1) * (-1.0 / fVar3);
}


