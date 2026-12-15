// FUN_0cadde94 @ 0xcadde94  (thumb)

float FUN_0cadde94(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 0.0;
  pfVar2 = param_1 + 99;
  do {
    pfVar1 = param_1 + 1;
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = fVar3 + ABS(*pfVar1 - fVar4);
  } while (pfVar2 != param_1);
  return fVar3;
}


