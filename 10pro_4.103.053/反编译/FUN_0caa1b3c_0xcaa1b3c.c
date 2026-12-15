// FUN_0caa1b3c @ 0xcaa1b3c  (thumb)

float FUN_0caa1b3c(float param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((0x31ffffff < (uint)ABS(param_1)) || ((int)param_1 != 0)) {
    fVar3 = param_1 * param_1;
    fVar1 = param_1 * fVar3;
    fVar2 = (((fVar3 * 1.589691e-10 + -2.505076e-08) * fVar3 + 2.7557314e-06) * fVar3 +
            -0.0001984127) * fVar3 + 0.008333334;
    if (param_3 == 0) {
      return param_1 + (fVar3 * fVar2 + -0.16666667) * fVar1;
    }
    param_1 = param_1 - (-param_2 + (-(fVar2 * fVar1) + param_2 * 0.5) * fVar3 + fVar1 * 0.16666667)
    ;
  }
  return param_1;
}


