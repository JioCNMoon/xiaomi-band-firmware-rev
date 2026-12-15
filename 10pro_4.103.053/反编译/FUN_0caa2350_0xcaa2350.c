// FUN_0caa2350 @ 0xcaa2350  (thumb)

float FUN_0caa2350(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    return (float)((uint)((int)param_1 < 1) * 0x40490fdb);
  }
  if ((uint)fVar1 < 0x3f800001) {
    if ((uint)fVar1 < 0x3f000000) {
      if ((uint)fVar1 < 0x23000001) {
        return 1.5707964;
      }
      fVar1 = param_1 * param_1;
      return 1.5707963 -
             (param_1 -
             (-param_1 *
              (((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 + -0.040055536) * fVar1 +
                  0.20121253) * fVar1 + -0.32556581) * fVar1 + 0.16666667) * fVar1) /
              ((((fVar1 * 0.077038154 + -0.688284) * fVar1 + 2.0209458) * fVar1 + -2.403395) * fVar1
              + 1.0)) + 7.5497894e-08));
    }
    if (-1 < (int)param_1) {
      fVar3 = (1.0 - param_1) * 0.5;
      fVar2 = (float)FUN_0caa4680(fVar3);
      fVar1 = (float)((uint)fVar2 & 0xfffff000);
      fVar1 = fVar1 + (fVar3 + -fVar1 * fVar1) / (fVar2 + fVar1) +
                      fVar2 * (((((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 + -0.040055536) *
                                   fVar3 + 0.20121253) * fVar3 + -0.32556581) * fVar3 + 0.16666667)
                               * fVar3) /
                              ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 +
                               -2.403395) * fVar3 + 1.0));
      return fVar1 + fVar1;
    }
    fVar2 = (param_1 + 1.0) * 0.5;
    fVar1 = (float)FUN_0caa4680(fVar2);
    fVar1 = -(fVar1 * (((((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 + -0.040055536) * fVar2 +
                          0.20121253) * fVar2 + -0.32556581) * fVar2 + 0.16666667) * fVar2) /
                      ((((fVar2 * 0.077038154 + -0.688284) * fVar2 + 2.0209458) * fVar2 + -2.403395)
                       * fVar2 + 1.0)) + -7.5497894e-08 + fVar1) * 2.0 + 3.1415925;
  }
  else {
    fVar1 = (param_1 - param_1) / (param_1 - param_1);
  }
  return fVar1;
}


