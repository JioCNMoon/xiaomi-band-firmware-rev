// FUN_0c416eb8 @ 0xc416eb8  (thumb)

float FUN_0c416eb8(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 != 0) {
    fVar4 = 0.0;
    pfVar1 = param_1 + param_2;
    pfVar2 = param_1;
    do {
      fVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar4 = fVar4 + fVar3;
    } while (pfVar2 != pfVar1);
    fVar3 = 0.0;
    do {
      fVar5 = *param_1;
      param_1 = param_1 + 1;
      fVar5 = fVar5 - fVar4 / (float)(longlong)param_2;
      if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
        fVar5 = -fVar5;
      }
      fVar3 = fVar3 + fVar5;
    } while (param_1 != pfVar1);
    return fVar3 / (float)(longlong)param_2;
  }
  return -NAN;
}


