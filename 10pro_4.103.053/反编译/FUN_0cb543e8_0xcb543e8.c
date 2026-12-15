// FUN_0cb543e8 @ 0xcb543e8  (thumb)

void FUN_0cb543e8(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (float)FUN_0ca9f204(param_1[2] * param_1[2] + param_1[1] * param_1[1] +
                              param_1[3] * param_1[3] + *param_1 * *param_1);
  fVar3 = fRam2ce9b974;
  fVar2 = fRam2ce9b970;
  fVar1 = fRam2ce9b96c;
  if (fVar4 == 1.1920929e-07 || fVar4 < 1.1920929e-07 != NAN(fVar4)) {
    *param_1 = fRam2ce9b968;
    param_1[1] = fVar1;
    param_1[2] = fVar2;
    param_1[3] = fVar3;
  }
  else {
    fVar4 = 1.0 / fVar4;
    param_1[1] = param_1[1] * fVar4;
    param_1[2] = param_1[2] * fVar4;
    param_1[3] = param_1[3] * fVar4;
    *param_1 = *param_1 * fVar4;
  }
  return;
}


