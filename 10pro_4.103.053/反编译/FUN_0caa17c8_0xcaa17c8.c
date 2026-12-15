// FUN_0caa17c8 @ 0xcaa17c8  (thumb)

float FUN_0caa17c8(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x32000000) {
    if ((int)param_1 == 0) {
      return 1.0;
    }
    fVar3 = param_1 * param_1;
    fVar3 = fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * (fVar3 * -1.1359648e-11 + 2.0875723e-09) +
                                               -2.7557314e-07) + 2.4801588e-05) + -0.0013888889) +
                    0.041666668);
  }
  else {
    fVar4 = param_1 * param_1;
    fVar3 = (((((fVar4 * -1.1359648e-11 + 2.0875723e-09) * fVar4 + -2.7557314e-07) * fVar4 +
              2.4801588e-05) * fVar4 + -0.0013888889) * fVar4 + 0.041666668) * fVar4;
    if (0x3e999999 < (uint)fVar1) {
      if ((uint)fVar1 < 0x3f480001) {
        fVar1 = (float)((int)fVar1 - 0x1000000);
        fVar2 = 1.0 - fVar1;
      }
      else {
        fVar2 = 0.71875;
        fVar1 = 0.28125;
      }
      return fVar2 - ((-fVar1 + fVar4 * 0.5) - (-(param_2 * param_1) + fVar4 * fVar3));
    }
  }
  return 1.0 - (-(-(param_2 * param_1) + param_1 * param_1 * fVar3) + param_1 * param_1 * 0.5);
}


