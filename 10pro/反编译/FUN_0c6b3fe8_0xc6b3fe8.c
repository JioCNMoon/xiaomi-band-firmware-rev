// FUN_0c6b3fe8 @ 0xc6b3fe8  (thumb)

float FUN_0c6b3fe8(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != (float *)0x0) {
    fVar2 = param_2[1];
    fVar3 = -(fVar2 * fVar2) + *param_2 * param_2[2];
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
      if (fVar3 < -0.0001 != NAN(fVar3)) goto LAB_0c6b402e;
    }
    else if (0.0001 < fVar3) {
LAB_0c6b402e:
      fVar1 = (-(param_2[4] * fVar2) + *param_2 * param_2[3]) / fVar3;
      fVar3 = (-(param_2[3] * fVar2) + param_2[2] * param_2[4]) / fVar3;
      param_2[5] = fVar1;
      param_2[6] = fVar3;
      return fVar3 + fVar1 * param_1;
    }
  }
  return -1.0;
}


