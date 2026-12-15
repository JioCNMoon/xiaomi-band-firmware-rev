// FUN_0caa2354 @ 0xcaa2354  (thumb)

float FUN_0caa2354(float param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = param_4 & 0x7fffffff;
  if (uVar1 == 0x3f800000) {
    return (float)((uint)((int)param_4 < 1) * 0x40490fdb);
  }
  if (uVar1 < 0x3f800001) {
    if (uVar1 < 0x3f000000) {
      if (uVar1 < 0x23000001) {
        return 1.5707964;
      }
      fVar3 = param_1 * param_1;
      return 1.5707963 -
             (param_1 -
             (-param_1 *
              (((((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 + -0.040055536) * fVar3 +
                  0.20121253) * fVar3 + -0.32556581) * fVar3 + 0.16666667) * fVar3) /
              ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3 + -2.403395) * fVar3
              + 1.0)) + 7.5497894e-08));
    }
    if (-1 < (int)param_4) {
      fVar4 = (1.0 - param_1) * 0.5;
      fVar2 = (float)FUN_0caa4680(fVar4);
      fVar3 = (float)((uint)fVar2 & 0xfffff000);
      fVar3 = fVar3 + (fVar4 + -fVar3 * fVar3) / (fVar2 + fVar3) +
                      fVar2 * (((((((fVar4 * 3.479331e-05 + 0.000791535) * fVar4 + -0.040055536) *
                                   fVar4 + 0.20121253) * fVar4 + -0.32556581) * fVar4 + 0.16666667)
                               * fVar4) /
                              ((((fVar4 * 0.077038154 + -0.688284) * fVar4 + 2.0209458) * fVar4 +
                               -2.403395) * fVar4 + 1.0));
      return fVar3 + fVar3;
    }
    fVar2 = (param_1 + 1.0) * 0.5;
    fVar3 = (float)FUN_0caa4680(fVar2);
    fVar3 = -(fVar3 * (((((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 + -0.040055536) * fVar2 +
                          0.20121253) * fVar2 + -0.32556581) * fVar2 + 0.16666667) * fVar2) /
                      ((((fVar2 * 0.077038154 + -0.688284) * fVar2 + 2.0209458) * fVar2 + -2.403395)
                       * fVar2 + 1.0)) + -7.5497894e-08 + fVar3) * 2.0 + 3.1415925;
  }
  else {
    fVar3 = (param_1 - param_1) / (param_1 - param_1);
  }
  return fVar3;
}


