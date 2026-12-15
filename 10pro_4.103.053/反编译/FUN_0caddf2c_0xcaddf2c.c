// FUN_0caddf2c @ 0xcaddf2c  (thumb)

float FUN_0caddf2c(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 0.0;
  pfVar1 = param_1 + 200;
  do {
    fVar2 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = fVar3 + ABS(fVar2);
  } while (pfVar1 != param_1);
  return fVar3 / 200.0;
}


