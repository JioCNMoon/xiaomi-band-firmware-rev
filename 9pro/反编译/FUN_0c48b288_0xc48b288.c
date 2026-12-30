// FUN_0c48b288 @ 0xc48b288  (thumb)

float FUN_0c48b288(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    return param_1 * -4.371139e-08 + param_1 * 1.5707964;
  }
  if ((uint)fVar1 < 0x3f800001) {
    if ((uint)fVar1 < 0x3f000000) {
      if (0x31ffffff < (uint)fVar1) {
        fVar1 = param_1 * param_1;
        return param_1 + param_1 * (((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 + -0.040055536
                                        ) * fVar1 + 0.20121253) * fVar1 + -0.32556581) * fVar1 +
                                     0.16666667) * fVar1) /
                                   ((((fVar1 * 0.077038154 + -0.688284) * fVar1 + 2.0209458) * fVar1
                                    + -2.403395) * fVar1 + 1.0));
      }
      fVar2 = param_1 + 1e+30;
      if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) {
        return param_1;
      }
    }
    fVar2 = (float)FUN_0c48c2d4();
    fVar4 = (1.0 - fVar2) * 0.5;
    fVar3 = (((fVar4 * 0.077038154 + -0.688284) * fVar4 + 2.0209458) * fVar4 + -2.403395) * fVar4 +
            1.0;
    fVar2 = (float)FUN_0c48cbac(fVar4);
    fVar5 = (((((fVar4 * 3.479331e-05 + 0.000791535) * fVar4 + -0.040055536) * fVar4 + 0.20121253) *
              fVar4 + -0.32556581) * fVar4 + 0.16666667) * fVar4;
    if ((uint)fVar1 < 0x3f79999a) {
      fVar1 = (float)((uint)fVar2 & 0xfffff000);
      fVar1 = 0.7853982 -
              ((-(-((fVar4 + -fVar1 * fVar1) / (fVar2 + fVar1)) * 2.0 + -4.371139e-08) +
               (fVar2 + fVar2) * (fVar5 / fVar3)) - (-fVar1 * 2.0 + 0.7853982));
    }
    else {
      fVar1 = 1.5707964 - ((fVar2 + fVar2 * (fVar5 / fVar3)) * 2.0 + 4.371139e-08);
    }
    if ((int)param_1 < 1) {
      return -fVar1;
    }
  }
  else {
    fVar1 = (param_1 - param_1) / (param_1 - param_1);
  }
  return fVar1;
}


